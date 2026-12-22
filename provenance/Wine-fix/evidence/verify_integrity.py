#!/usr/bin/env python3
"""Integrity summary of a fixed tree.

usage: verify_integrity.py ORIGINAL_DIR FIXED_DIR [--second-run DIR] [--previous OLD_FIXED_DIR] [--tested NAME=FILE:REL ...]
Checks the fixed tree against the official files and its own patch manifest and
prints PASS/FAIL lines. --second-run: an independent run of the patcher.
--previous: an earlier fixed package of the same version, to list what differs.
--tested: a DLL copy that was used in a runtime test and the path it must equal.
"""
import hashlib, json, sys
from pathlib import Path
args = sys.argv[1:]; second = previous = None; tested = []
while len(args) > 2:
    if args[2] == '--second-run': second = Path(args[3]); del args[2:4]
    elif args[2] == '--previous': previous = Path(args[3]); del args[2:4]
    elif args[2] == '--tested': tested.append(args[3]); del args[2:4]
    else: sys.exit('unknown argument ' + args[2])
orig, fixed = Path(args[0]), Path(args[1])
sha = lambda p: hashlib.sha256(Path(p).read_bytes()).hexdigest()
m = json.loads((fixed/'Wine-fix/patch-manifest.json').read_text()); src = json.loads((fixed/'Wine-fix/source-sha256.json').read_text())
ok = True
def line(cond, text):
    global ok; ok &= bool(cond); print(('PASS: ' if cond else 'FAIL: ') + text)
line(all(sha(orig/p) == h for p, h in src.items()), f'all {len(src)} source file hashes match the recorded official {m["dgvoodoo_version"]} release files.')
line(all((fixed/p).is_file() for p in src), f'all {len(src)} source files are present in the fixed tree.')
touched = {f['path'] for f in m['files'] if f['patches'] or f.get('concealed_routine_patches')}; same = sorted(p for p in src if p not in touched)
line(all(sha(fixed/p) == src[p] for p in same), f'{len(same)} unaffected files are byte-identical to the originals: ' + ', '.join(same))
nfile = npred = nconc = nbytes = 0; good = True
for f in m['files']:
    ps = f['patches']; cs = f.get('concealed_routine_patches', [])
    if not ps and not cs: continue
    nfile += 1; npred += len(ps); nconc += len(cs)
    data = bytearray((fixed/f['path']).read_bytes()); good &= hashlib.sha256(data).hexdigest() == f['fixed_sha256']
    for p in ps + cs:
        off = int(p['file_offset'], 16); a = bytes.fromhex(p['after']); b = bytes.fromhex(p['before'])
        good &= data[off:off+len(a)] == a; nbytes += sum(x != y for x, y in zip(a, b)); data[off:off+len(b)] = b
    want = f.get('unpacked_sha256', f['source_sha256']); good &= hashlib.sha256(data).hexdigest() == want
line(good, f'{nfile} DLLs patched: {npred} predicate instructions and {nconc} concealed-routine strings, {nbytes} changed bytes relative to the unpacked originals; reverting them reproduces the unpacked/original hashes.')
if second: line(all(sha(second/p) == sha(fixed/p) for p in src), 'independent second run of the patcher reproduces every file of the fixed tree byte for byte.')
if previous:
    diff = {p: sum(x != y for x, y in zip((previous/p).read_bytes(), (fixed/p).read_bytes())) for p in src if sha(previous/p) != sha(fixed/p)}
    line(all((previous/p).stat().st_size == (fixed/p).stat().st_size for p in diff), f'against the previously released fixed package: {len(src)-len(diff)} files identical, {len(diff)} differ in {sum(diff.values())} bytes: ' + ', '.join(f'{p} ({n})' for p, n in sorted(diff.items())))
for t in tested:
    name, rest = t.split('=', 1); file, rel = rest.rsplit(':', 1)
    line(sha(file) == sha(fixed/rel), f'{name}: the DLL used is byte-identical to {rel} of this tree.')
sys.exit(0 if ok else 1)
