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

* "word_switch" (first seen in 2.87.8): a native ARM64 function in a CHPE image dispatches through a table
  of signed 32-bit words that follows the function
      adr xT,table ; ldrsw xV,[xT,wI,uxtw #2] ; adr xT,base ; add xV,xT,xV,lsl #2 ; br xV
  and Ghidra reads more table entries than the preceding bounds check allows. The surplus words are other
  data; the destinations computed from them lie outside the function, and the export rejects the C
  (`decompiler instruction origins outside selected architecture`). The switch is accepted as the cause
  only when every rejected origin equals base + 4 * (a word behind the bounded table). The bounded table
  is decoded from the unchanged mapped image and installed by `RepairSwitchTable.java` like the byte form.

Nothing is guessed: a failure that matches none of these shapes is listed under "unhandled" and left alone.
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

def decode_word_switches(job, function, listing, stray):
    """Word-table switches of `function` whose over-read explains rejected origins in `stray`."""
    image = job['input'].read_bytes(); base = job['base']
    body = [r for r in listing if r['function'] == function]
    addresses = {int(r['address'], 16) for r in body}
    start = min(addresses); size = sum(len(r['bytes'])//2 for r in body)
    found = []
    for i, r in enumerate(body):
        if not r['instruction'].startswith('br '):
            continue
        text = [x['instruction'].replace(' ', '').lower() for x in body[max(0, i-12):i+1]]
        if len(text) < 7:
            continue
        adr1 = re.fullmatch(r'adr(x\d+),0x([0-9a-f]+)', text[-5]); adr2 = re.fullmatch(r'adr(x\d+),0x([0-9a-f]+)', text[-3])
        load = re.fullmatch(r'ldrsw(x\d+),\[(x\d+),(w\d+),uxtw#0x2\]', text[-4])
        if not (adr1 and adr2 and load) or adr1.group(1) != load.group(2) or adr2.group(1) != adr1.group(1):
            continue
        v, t = load.group(1), adr1.group(1)
        if text[-2] != f'add{v},{t},{v},lsl#0x2' or text[-1] != f'br{v}' or not text[-6].startswith('b.hi'):
            continue
        cmp = re.fullmatch(r'cmp(w\d+),#0x([0-9a-f]+)(?:,lsl#(\d+))?', text[-7])
        if not cmp:
            continue
        limit = int(cmp.group(2), 16) << int(cmp.group(3) or 0); bounds = f'{body[i-6]["instruction"]}; {body[i-5]["instruction"]} default'
        mask = re.fullmatch(rf'and{cmp.group(1)},(w\d+),#0x([0-9a-f]+)', text[-8]) if len(text) >= 8 else None
        if mask:    # the compared value is a masked bit field: count its possible values up to the limit
            m = int(mask.group(2), 16); shift = (m & -m).bit_length() - 1
            if limit & ((1 << shift) - 1) or limit & ~m:
                continue
            count = (limit >> shift) + 1; bounds = f'{body[i-7]["instruction"]}; ' + bounds
        elif cmp.group(1) == load.group(3):
            count = limit + 1
        else:
            continue
        table = int(adr1.group(2), 16); origin = int(adr2.group(2), 16)
        words = [int.from_bytes(image[table-base+4*k:table-base+4*k+4], 'little', signed=True) for k in range(count+64)]
        targets = [origin + 4*w for w in words]
        if any(x not in addresses for x in targets[:count]):
            continue
        beyond = {targets[k]: k for k in range(count+63, count-1, -1)}
        explained = [dict(rejected_origin_va=hex(o), table_index=beyond[o], word=f'0x{words[beyond[o]] & 0xffffffff:08x}') for o in sorted(stray) if o in beyond]
        if len(explained) != len(stray) or not stray:
            continue
        data = image[table-base:table-base+4*count]
        found.append(dict(source_relative_path=job['source'], source_sha256=job['source_sha256'], view=job['id'],
                mapped_input_sha256=sha(job['input']), function_va=hex(int(function, 16)), indirect_branch_va=hex(int(r['address'], 16)),
                table_va=hex(table), base_va=hex(origin), entry_bytes=4, table_bytes_hex=data.hex(),
                entries=[dict(case_value=k, index=k, word=f'0x{words[k] & 0xffffffff:08x}', signed_displacement=words[k], target_va=hex(targets[k])) for k in range(count)],
                observed_index_expression=(f'{load.group(3)} (zero-extended); the bounds check tests the masked field {mask.group(1)} & 0x{int(mask.group(2), 16):x}, '
                                           f'which allows {count} values; that {load.group(3)} holds this field is inferred, not traced' if mask
                                           else f'{load.group(3)} (zero-extended), bounded to 0..{count-1}'),
                observed_target_expression='destination = base_va + 4 * sign_extend_32(table[index])',
                bounds_evidence=bounds + f' ({count} values)',
                overread_evidence=explained,
                first_word_behind_table=dict(table_index=count, word=f'0x{words[count] & 0xffffffff:08x}', would_be_target_va=hex(targets[count]),
                                             inside_function=targets[count] in addresses),
                function_bytes=size, function_bytes_sha256=hashlib.sha256(image[start-base:start-base+size]).hexdigest(),
                switch_literals=[]))
    return found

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
        OUTSIDE = 'instruction origins outside selected architecture'
        listing = list(rows(out / 'assembly.tsv')) if any('locked varnode' in r['error'] or OUTSIDE in r['error'] for r in failed) else []
        for r in failed:
            record = dict(function=r['address'], original_error=r['error'], input_sha256=sha(job['input']))
            if 'locked varnode' in r['error'] and job['hybrid'] and job.get('arch') == 'arm64':
                switch = decode_switch(job, r['address'], listing)
                if switch:
                    record.update(kind='compact_switch', switch=switch)
            elif OUTSIDE in r['error'] and job['hybrid'] and job.get('arch') == 'arm64':
                stray = {int(x['instruction_origin'], 16) for x in rows(out / 'pcode_origins.tsv')
                         if x['function'] == r['address'] and x['inside_executable_view'] == 'false'}
                found = decode_word_switches(job, r['address'], listing, stray)
                if len(found) == 1:
                    record.update(kind='word_switch', switch=found[0])
            elif 'Overlapping input varnodes' in r['error']:
                record.update(kind='relax_signature')
            if 'kind' not in record:
                plan['unhandled'].append(dict(job=job['id'], **record)); continue
            entries = [x for x in plan['repairs'].get(job['id'], []) if x['function'] != r['address']]
            plan['repairs'][job['id']] = entries + [record]
    path.write_text(json.dumps(plan, indent=2) + '\n')
    switches = [x['switch'] for records in plan['repairs'].values() for x in records if x['kind'] in ('compact_switch', 'word_switch')]
    switches.sort(key=lambda s: s['source_relative_path'])
    (ROOT / 'inventory/hybrid_switch_table_evidence.json').write_text(json.dumps(
        [{k: s[k] for k in ('source_relative_path', 'source_sha256', 'function_va', 'indirect_branch_va', 'table_va', 'base_va', 'entry_bytes',
                            'table_bytes_hex', 'entries', 'observed_index_expression', 'observed_target_expression', 'bounds_evidence',
                            'overread_evidence', 'first_word_behind_table') if k in s} for s in switches], indent=2) + '\n')
    (ROOT / 'notes/switch-table-evidence.json').write_text(json.dumps({
        'status': 'Static evidence; table bytes are data, not absolute addresses',
        'tables': [dict(source=s['source_relative_path'], view=s['view'], entry_va=s['function_va'], branch_va=s['indirect_branch_va'],
                        table_va=s['table_va'], table_bytes=s['table_bytes_hex'], source_sha256=s['source_sha256'],
                        mapped_input_sha256=s['mapped_input_sha256'],
                        base_va=s.get('base_va', s['table_va']), entry_bytes=s.get('entry_bytes', 1),
                        decoded_rows=[dict(selector=e['case_value'], signed_value=e['signed_displacement'], destination_va=e['target_va']) for e in s['entries']],
                        method=('Destination = base VA + sign_extend_32(table[selector]) * 4. Table words read from unchanged mapped image.' if s.get('entry_bytes') == 4
                                else 'Destination = table VA + sign_extend_8(table[selector - 1]) * 4. Table bytes read from unchanged mapped image.'),
                        bounds_evidence=s['bounds_evidence'], overread_evidence=s.get('overread_evidence'), first_word_behind_table=s.get('first_word_behind_table'),
                        function_bytes=s['function_bytes'], function_bytes_sha256=s['function_bytes_sha256'],
                        switch_literals=s['switch_literals']) for s in switches]}, indent=1) + '\n')
    for job_id, records in plan['repairs'].items():
        for x in records:
            print(job_id, x['function'], x['kind'], x.get('switch', {}).get('table_bytes_hex', ''))
    print('unhandled failures:', len(plan['unhandled']))

if __name__ == '__main__':
    main()
