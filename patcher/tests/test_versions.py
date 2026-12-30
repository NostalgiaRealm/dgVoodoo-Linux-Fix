#!/usr/bin/env python3
"""Run the patcher on every official dgVoodoo2 ZIP in a folder and check the result.

usage: test_versions.py PATCHER ZIP_DIR UPX [VERSION=RELEASED_FIXED_DIR ...]
A ZIP that is not in the table below is skipped. Checks per ZIP: the patcher
recognises it without --allow-unknown, the numbers of fixed files, predicates and
concealed routines, that --repack output unpacks to the plain output again, and
that --unpack leaves no packed DLL. A RELEASED_FIXED_DIR (a published fixed
package, unpacked; e.g. 2.87.8=dir) must be reproduced byte for byte, its
Wine-fix folder aside.
"""
import hashlib, json, subprocess, sys, tempfile, zipfile
from pathlib import Path

# ZIP sha256 (as published by the Scoop "games" bucket, or of the GitHub release asset) -> expected result
EXPECT = {
 '952bcae953b02979229f2366f286775238d5132a562a2cc385bb1328546dd5fd': ('2.78', 0, 0, 0),
 '3e08ae53b348a03a88921dc4668d6281491c6525c11bdc0f791a0ab3c97519f7': ('2.78.1', 0, 0, 0),
 'b75f2f2e5a08de29027b3858c68c361cf3337981de4aeaffdb37dba577bfcd95': ('2.78.2', 0, 0, 0),
 '67e5ff5f647555f5cd39c6cee9ffa2ecadcd7c9f4fe3b75e33c17486223e2d41': ('2.79.3', 0, 0, 0),
 'e601bee89d7a1d2e459184aaa081eb662bdcf8f925ab70781e65c00597ab449f': ('2.81.3', 0, 0, 0),
 '1965bc89e73e5487fc77b75efb7d97ffc8a9fe9ebed70b2875742594a49ce81e': ('2.81.3', 0, 0, 0),
 '340004ddec51c53a014ec9b577556e2ce2bad2af69a9f481f28f208b4e04d3dc': ('2.83.2', 15, 16, 0),
 '76b6893a0be81e3905a03f30f25202d6dc6128c3b8f7a21f2c33bcfabfa75ddf': ('2.86.5', 22, 23, 0),
 '74aeb464d829db80e3f4aa8fae235e6e3b38fc01188776c5c2376bb0dea0956e': ('2.87.4', 22, 23, 0),
 '5ffde6927f7355ca3fdd5d785b581256a8e6539fa13e395a891ade6ba1040850': ('2.87.5', 22, 23, 0),
 '9afa493396feec7108f42a2d97661eef96bbaac5addf0dfb5cfbc3001cd76a0a': ('2.87.6', 22, 23, 0),
 '8f711a0cadd8d9b74a5092c2cc2805a07c5ace9940d5acd5e2eaf8007c979b9f': ('2.87.8', 22, 23, 9),
 '687f42f07d3f3313002eb6458cc67d5a402cead2e9b8c0e1298a8a9e2a86fe5c': ('2.87.4 dbg', 22, 23, 0),
 'a1ce4eabf29b955e0f5d870b5e7c38c55f9c5f755b550f25032bea65fd8138ff': ('2.87.5 dbg', 22, 23, 0),
 'ecc9470f307ca4e050646a69ae54d29888303398092a715146aa57a54a6a6459': ('2.87.6 dbg', 22, 23, 0),
 '8b369c5d0c86727f93f79a8fad6b046bf2675398ab846ce9a3869b447ee7f65d': ('2.87.8 dbg', 22, 23, 9),
}
patcher, zips, upx = Path(sys.argv[1]).resolve(), Path(sys.argv[2]), sys.argv[3]
released = {a.split('=', 1)[0]: Path(a.split('=', 1)[1]) for a in sys.argv[4:]}
sha = lambda p: hashlib.sha256(Path(p).read_bytes()).hexdigest()
tree = lambda d: {p.relative_to(d).as_posix(): sha(p) for p in sorted(Path(d).rglob('*')) if p.is_file() and 'Wine-fix' not in p.parts}

def run(src, dst, *opts):
    r = subprocess.run([sys.executable, '-I', str(patcher), str(src), str(dst), '--upx', upx, *opts], capture_output=True, text=True)
    assert r.returncode == 0, r.stdout + r.stderr
    return json.loads((dst/'Wine-fix/patch-manifest.json').read_text())

done = 0
for z in sorted(zips.rglob('*.zip')):
    if sha(z) not in EXPECT:
        continue
    version, nfiles, npred, nconc = EXPECT[sha(z)]
    with tempfile.TemporaryDirectory() as tmp:
        tmp = Path(tmp); zipfile.ZipFile(z).extractall(tmp/'src')
        m = run(tmp/'src', tmp/'plain')
        assert (m['dgvoodoo_version'], m['patched_files'], m['predicates'], m['concealed_routines']) == (version, nfiles, npred, nconc), (z.name, m['dgvoodoo_version'])
        plain = tree(tmp/'plain'); notes = []
        if version in released:
            assert plain == tree(released[version]), (z.name, 'differs from the released fixed package'); notes.append('equals the released package')
        m1 = run(tmp/'src', tmp/'unpacked', '--unpack')
        assert not [r['path'] for r in m1['files'] if r['packed'] and r['status'].startswith('unchanged')], (z.name, 'a DLL stayed packed')
        notes.append(f"--unpack unpacks {sum(r['packed'] for r in m1['files'])} DLLs")
        if nfiles:
            m2 = run(tmp/'src', tmp/'repacked', '--repack')
            for rec in m2['files']:
                if 'repacked_with' in rec:
                    f = tmp/'repacked'/rec['path']; subprocess.run([upx, '-d', '-qq', str(f)], check=True, capture_output=True)
                    assert sha(f) == plain[rec['path']] == rec['fixed_unpacked_sha256'], (z.name, rec['path'])
            notes.append(f"{sum('repacked_with' in r for r in m2['files'])} repacked DLLs unpack to the plain result")
        print(f'PASS {z.name}: {version}, {nfiles} files, {npred} predicates, {nconc} concealed routines' + ''.join('; ' + n for n in notes)); done += 1
print(f'{done} ZIPs checked')
