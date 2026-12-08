#!/usr/bin/env python3
"""Turn the decompiler failures of a first export into evidence-backed repair instructions.

Run after the first `decompile_all.py` pass and before the second one. For every function that only
produced an assembly fallback it records one of two repairs in `inventory/decompiler_repairs.json`:

* "relax_signature": Ghidra's own inferred signature made the decompiler fail (for example
  `Overlapping input varnodes`). `RepairDecompilerFailure.java` relaxes inferred information only.
* "compact_switch": a native ARM64 function in a CHPE image dispatches through a table of signed bytes
      adr x9,table ; ldrsb x8,[x9,w10,uxtw] ; add x8,x9,x8,lsl #2 ; br x8
  which triggers `Trying to build dynamic symbol on locked varnode`. The table is decoded from the
  unchanged mapped image and written to `inventory/hybrid_switch_table_evidence.json` and
  `notes/switch-table-evidence.json`; `RepairSwitchTable.java` installs the destinations as a
  jump-table override.

Nothing is guessed: a failure that matches neither shape is listed under "unhandled" and left alone.
Existing records are kept on reruns, because a repaired function no longer shows up as a failure.
No target binary is modified or executed.
"""
import csv
import hashlib
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()

def rows(path):
    with open(path, newline='') as handle:
        yield from csv.DictReader(handle, delimiter='\t')

def jobs():
    manifest = json.loads((ROOT / 'inventory/manifest.json').read_text())
    for f in manifest['files']:
        if 'chpe' in f['path'] or '/arm64x/' in f['path']:
            continue
        yield dict(id=f['path'], input=ROOT / f['prepared_path'], source=f['path'], source_sha256=f['source_sha256'], hybrid=False)
    for j in json.loads((ROOT / 'inventory/hybrid_jobs.json').read_text())['jobs']:
        detail = json.loads((ROOT / 'inventory/hybrid' / (j['id'].rsplit('.', 1)[0] + '.json')).read_text())
        yield dict(id=j['id'], input=ROOT / 'binaries/hybrid' / Path(j['input_path']).name, source=j['source_relative_path'],
                   source_sha256=detail['source_sha256'], hybrid=True, base=int(j['image_base'], 16), arch=j['architecture'])

def decode_switch(job, function, listing):
    image = job['input'].read_bytes(); base = job['base']
    body = [r for r in listing if r['function'] == function]
    branches = [i for i, r in enumerate(body) if r['instruction'].startswith('br ')]
    if len(branches) != 1:
        return None
    i = branches[0]
    text = [r['instruction'].replace(' ', '').lower() for r in body[max(0, i-8):i+1]]
    adr = re.fullmatch(r'adrx9,0x([0-9a-f]+)', text[-4]) if len(text) >= 4 else None
    if not adr or text[-3] != 'ldrsbx8,[x9,w10,uxtw]' or text[-2] != 'addx8,x9,x8,lsl#0x2' or text[-1] != 'brx8' or not text[-5].startswith('subw10,') or not text[-5].endswith(',#0x1'):
        return None
    bound = [re.fullmatch(r'ccmp(w\d+),#0x([0-9a-f]+),#0xa,cs', t) for t in text[:-5]]
    bound = [b for b in bound if b]
    if not bound or not text[-6].startswith('b.hi'):
        return None
    count = int(bound[-1].group(2), 16); table = int(adr.group(1), 16)
    addresses = {int(r['address'], 16) for r in body}
    data = image[table-base:table-base+count]; entries = []; literals = []
    for index, value in enumerate(data):
        signed = value - 256 if value > 127 else value; target = table + 4*signed
        if target not in addresses:
            return None
        entries.append(dict(case_value=index+1, index=index, byte=f'0x{value:02x}', signed_displacement=signed, target_va=hex(target)))
        first = next(r for r in body if int(r['address'], 16) == target)['instruction'].replace(' ', '').lower()
        lit = re.fullmatch(r'ldrx1,0x([0-9a-f]+)', first)
        if lit:
            at = int(lit.group(1), 16)
            literals.append(dict(selector=index+1, literal_va=hex(at), value_u64='0x%016x' % int.from_bytes(image[at-base:at-base+8], 'little')))
    start = min(addresses); size = sum(len(r['bytes'])//2 for r in body)
    return dict(source_relative_path=job['source'], source_sha256=job['source_sha256'], view=job['id'],
                mapped_input_sha256=sha(job['input']), function_va=hex(int(function, 16)), indirect_branch_va=hex(int(body[i]['address'], 16)),
                table_va=hex(table), table_bytes_hex=data.hex(), entries=entries,
                observed_index_expression='w10 = bounded_case_value - 1',
                observed_target_expression='x8 = table_va + 4 * sign_extend(table[w10])',
                bounds_evidence=f'cmp value,#1; ccmp value,#{count},#0xa,cs; b.hi default',
                function_bytes=size, function_bytes_sha256=hashlib.sha256(image[start-base:start-base+size]).hexdigest(),
                switch_literals=literals)

def main():
    path = ROOT / 'inventory/decompiler_repairs.json'
    plan = json.loads(path.read_text()) if path.exists() else {'repairs': {}, 'unhandled': []}
    plan['unhandled'] = []
    for job in jobs():
        out = ROOT / 'decompiled' / job['id']
        if not (out / 'functions.tsv').exists():
            continue
        failed = [r for r in rows(out / 'functions.tsv') if r['status'] != 'decompiled']
        if not failed:
            continue
        listing = list(rows(out / 'assembly.tsv')) if any('locked varnode' in r['error'] for r in failed) else []
        for r in failed:
            record = dict(function=r['address'], original_error=r['error'], input_sha256=sha(job['input']))
            if 'locked varnode' in r['error'] and job['hybrid'] and job.get('arch') == 'arm64':
                switch = decode_switch(job, r['address'], listing)
                if switch:
                    record.update(kind='compact_switch', switch=switch)
            elif 'Overlapping input varnodes' in r['error']:
                record.update(kind='relax_signature')
            if 'kind' not in record:
                plan['unhandled'].append(dict(job=job['id'], **record)); continue
            entries = [x for x in plan['repairs'].get(job['id'], []) if x['function'] != r['address']]
            plan['repairs'][job['id']] = entries + [record]
    path.write_text(json.dumps(plan, indent=2) + '\n')
    switches = [x['switch'] for records in plan['repairs'].values() for x in records if x['kind'] == 'compact_switch']
    switches.sort(key=lambda s: s['source_relative_path'])
    (ROOT / 'inventory/hybrid_switch_table_evidence.json').write_text(json.dumps(
        [{k: s[k] for k in ('source_relative_path', 'source_sha256', 'function_va', 'indirect_branch_va', 'table_va', 'table_bytes_hex',
                            'entries', 'observed_index_expression', 'observed_target_expression', 'bounds_evidence')} for s in switches], indent=2) + '\n')
    (ROOT / 'notes/switch-table-evidence.json').write_text(json.dumps({
        'status': 'Static evidence; table bytes are data, not absolute addresses',
        'tables': [dict(source=s['source_relative_path'], view=s['view'], entry_va=s['function_va'], branch_va=s['indirect_branch_va'],
                        table_va=s['table_va'], table_bytes=s['table_bytes_hex'], source_sha256=s['source_sha256'],
                        mapped_input_sha256=s['mapped_input_sha256'],
                        decoded_rows=[dict(selector=e['case_value'], signed_byte=e['signed_displacement'], destination_va=e['target_va']) for e in s['entries']],
                        method='Destination = table VA + sign_extend_8(table[selector - 1]) * 4. Table bytes read from unchanged mapped image.',
                        function_bytes=s['function_bytes'], function_bytes_sha256=s['function_bytes_sha256'],
                        switch_literals=s['switch_literals']) for s in switches]}, indent=1) + '\n')
    for job_id, records in plan['repairs'].items():
        for x in records:
            print(job_id, x['function'], x['kind'], x.get('switch', {}).get('table_bytes_hex', ''))
    print('unhandled failures:', len(plan['unhandled']))

if __name__ == '__main__':
    main()
