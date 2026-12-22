#!/usr/bin/env python3
"""Find existing orphan instruction starts referenced by pointer-shaped PE data.

Run after an initial hybrid export and before the recovery export. This never
linear-sweeps undecoded bytes or creates functions. It supplies evidence-backed
candidates for the separate Ghidra recovery step. Existing per-job discovery
evidence and seed files are preserved on reruns after recovery.

Second evidence class (added for 2.87.8): an address that already-decoded ARM64
code of the same view materialises with `adrp xN,page` + `add xM,xN,#offset`,
and that lies 4-byte aligned inside executable bytes of the selected
architecture where nothing has been decoded yet. ARM64EC code calls a function
this way when the call goes through the indirect-call checker, so such a
function has no direct `bl` and Ghidra does not find it. The referencing
instruction is recorded in inventory/hybrid_code_reference_evidence.json; the
Ghidra step disassembles from that address only.
"""

import argparse
import csv
import json
import bisect
import pathlib
import re

import pefile


def code_references(out):
    """Aligned adrp+add targets inside undecoded executable bytes of this view."""
    with (out / 'executable_without_instructions.tsv').open() as file:
        ranges = [(int(r['start'], 16), int(r['end_inclusive'], 16)) for r in csv.DictReader(file, delimiter='\t')]
    starts = [r[0] for r in ranges]
    pages, function, found = {}, None, {}
    with (out / 'assembly.tsv').open() as file:
        for row in csv.DictReader(file, delimiter='\t'):
            if row['function'] != function:
                pages, function = {}, row['function']
            text = row['instruction'].replace(' ', '').lower()
            match = re.fullmatch(r'adrp(x\d+),0x([0-9a-f]+)', text)
            if match:
                pages[match.group(1)] = (int(match.group(2), 16), row['address']); continue
            match = re.fullmatch(r'add(x\d+),(x\d+),#0x([0-9a-f]+)', text)
            if match and match.group(2) in pages:
                page, adrp_at = pages[match.group(2)]
                target = page + int(match.group(3), 16)
                index = bisect.bisect_right(starts, target) - 1
                if target % 4 == 0 and index >= 0 and ranges[index][0] <= target <= ranges[index][1]:
                    found.setdefault(target, []).append({'adrp': '0x' + adrp_at, 'add': '0x' + row['address'], 'in_function': '0x' + row['function'],
                                                         'undecoded_range': [hex(ranges[index][0]), hex(ranges[index][1])]})
                continue
            operands = row['instruction'].lower().split(None, 1)
            match = re.match(r'([xw]\d+)\s*,', operands[1]) if len(operands) > 1 else None
            if match:    # any other instruction whose first operand is the register ends the pairing
                pages.pop('x' + match.group(1)[1:], None)
            if operands[0] in ('bl', 'blr'):    # a call does not preserve x0-x18
                pages = {k: v for k, v in pages.items() if int(k[1:]) > 18}
    return [{'address': hex(a), 'references': refs} for a, refs in sorted(found.items())]


def main(root):
    manifest = json.loads((root / 'inventory/hybrid_jobs.json').read_text())
    source = pathlib.Path(manifest['source_root'])
    report_path = root / 'inventory/hybrid_orphan_pointer_evidence.json'
    result = json.loads(report_path.read_text()) if report_path.exists() else []
    prior = {row['job']: row for row in result}
    for job in manifest['jobs']:
        if job['id'] in prior:
            print(job['id'], 'preserved initial pointer evidence and seeds')
            continue
        path = root / 'decompiled' / job['id'] / 'instructions_outside_functions.tsv'
        if not path.exists():
            continue
        pe_path = root / 'binaries/unpacked' / job['source_relative_path']
        if not pe_path.exists():
            pe_path = source / job['source_relative_path']
        pe = pefile.PE(str(pe_path))
        image_path = root / 'binaries/hybrid' / pathlib.Path(job['input_path']).name
        image = image_path.read_bytes()
        width = 4 if job['kind'] == 'chpe_x86' else 8
        sections = [section for section in pe.sections if not section.Characteristics & 0x20000000]
        with path.open() as file:
            orphans = list(csv.DictReader(file, delimiter='\t'))
        found, unmatched = [], []
        for row in orphans:
            address = int(row['start'], 16)
            pattern = address.to_bytes(width, 'little')
            references = []
            for section in sections:
                start = section.VirtualAddress
                end = start + section.Misc_VirtualSize
                position = image.find(pattern, start, end)
                while position >= 0:
                    if position % width == 0:
                        references.append({'rva': hex(position), 'section': section.Name.rstrip(b'\0').decode()})
                    position = image.find(pattern, position + 1, end)
            record = {'address': hex(address), 'length': int(row['length']), 'references': references}
            (found if references else unmatched).append(record)
        if orphans:
            result.append({'job': job['id'], 'pointer_width': width,
                           'with_data_references': found, 'without_data_references': unmatched})
            seeds = root / 'inventory/hybrid' / (job['id'] + '.additional_pointer_seeds.tsv')
            seeds.write_text(''.join(f"{int(record['address'], 16):x}\tFUN_{int(record['address'], 16):x}\n" for record in found))
            print(job['id'], 'orphan ranges', len(orphans), 'data-pointer candidates', len(found), 'unmatched', len(unmatched))
    serialized = json.dumps(result, indent=2) + '\n'
    if not report_path.exists() or report_path.read_text() != serialized:
        report_path.write_text(serialized)
    code_path = root / 'inventory/hybrid_code_reference_evidence.json'
    code_result = json.loads(code_path.read_text()) if code_path.exists() else []
    done = {row['job'] for row in code_result}
    for job in manifest['jobs']:
        out = root / 'decompiled' / job['id']
        if job['id'] in done or job['architecture'] not in ('arm64', 'arm64ec') or not (out / 'assembly.tsv').exists():
            continue
        targets = code_references(out)
        code_result.append({'job': job['id'], 'targets': targets})
        if targets:
            seeds = root / 'inventory/hybrid' / (job['id'] + '.code_reference_seeds.tsv')
            seeds.write_text(''.join(f"{int(t['address'], 16):x}\tFUN_{int(t['address'], 16):x}\n" for t in targets))
        print(job['id'], 'code-referenced undecoded targets', len(targets))
    code_path.write_text(json.dumps(code_result, indent=2) + '\n')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--root', type=pathlib.Path, default=pathlib.Path(__file__).resolve().parents[1])
    args = parser.parse_args()
    main(args.root.resolve())
