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
 '6e23424c85ebe8004bca7cd54fbcbf0a4eb074f352c17aa424803197a601ad9d': ('2.8', 0, 0, 0),
 '15f95a5c163f74105a03479fb2e868c04c432680e0892bf559198a93a7cd1c25': ('2.8.1', 0, 0, 0),
 'd79aaa2d0805941a4529913f10a995d3b1e3e3244852d9bad03fc4eb16408b46': ('2.8.2', 0, 0, 0),
 '13c84b6e3b19bb5e38afdb67f2d1ee3c1b6291284a0043a6a40061d2c6e7c18c': ('2.81.1', 0, 0, 0),
 '5d0407917dcaadeb9f8796355aba10bc51a875812868f4549f624e7bbe0d8dbf': ('2.81.2', 0, 0, 0),
 'e601bee89d7a1d2e459184aaa081eb662bdcf8f925ab70781e65c00597ab449f': ('2.81.3', 0, 0, 0),
 '1965bc89e73e5487fc77b75efb7d97ffc8a9fe9ebed70b2875742594a49ce81e': ('2.81.3', 0, 0, 0),
 '1e68d05444d13ae0579bb03e9465ebeb1d3cc78be5b74cbd77bdcd4223c46ad9': ('2.82', 15, 16, 0),
 '7a0efd13011cf137905aa0705ffaac3b31214a4324c580870e259500ed1fdd2c': ('2.82.1', 15, 16, 0),
 'f7584313ec56154f4b33d6f185210efeee35da36bfd493fe3c107909691a9eda': ('2.82.2', 15, 16, 0),
 'd16a07e540ef14d7f1e1ac48b8091bc708d5d078cb560c25a6c5e153157c7c4b': ('2.82.4', 15, 16, 0),
 '9c162d1189764b24412e39e7219e802b2b2a63488f1c7ab6332a23ef02a0cf25': ('2.83', 15, 16, 0),
 '340004ddec51c53a014ec9b577556e2ce2bad2af69a9f481f28f208b4e04d3dc': ('2.83.2', 15, 16, 0),
 '371a00c4d1f23241e55941fab4ecf26f97f0b5c9efd7b9b14e66bbf5754bf96c': ('2.86', 22, 23, 0),
 'c879bb2d048969de39c15a2155b4bd9131f10f83266a0b9f95d4400c77b3b517': ('2.86.1', 22, 23, 0),
 '8fa6d4a034ded63a4fd1e281cef8b96b50d4af83750538f0bae45950c18bb8a7': ('2.86.2', 22, 23, 0),
 'dc965a3298b4fd53942b576fc25a1aa2e36a6b39aafbd78ecabfa4e7e5c9c258': ('2.86.3', 22, 23, 0),
 '76b6893a0be81e3905a03f30f25202d6dc6128c3b8f7a21f2c33bcfabfa75ddf': ('2.86.5', 22, 23, 0),
 '1d644f7ec2a2754e63e99ddcfb1a8ac096a126544c28f38cd584d249d26c2c20': ('2.87.1', 22, 23, 0),
 '4fa57fd44c5436f68ec152bee95cc36cb3539450916f163d0e5b7e6607e47bec': ('2.87.2', 22, 23, 0),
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
