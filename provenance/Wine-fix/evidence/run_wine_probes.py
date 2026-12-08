#!/usr/bin/env python3
"""Run the compiled probes against the original and the fixed DLLs under Wine.

usage: run_wine_probes.py ORIGINAL_DIR FIXED_DIR PROBE_DIR WORK_DIR WINEPREFIX OUT_JSON [-- wine launcher...]
Each run happens in a fresh directory holding one probe, one DLL and the stock
dgVoodoo.conf, inside a Wine virtual desktop, with the DLL forced to "native".
The result is judged on the PASS line in the probe's own probe.log; a
virtual-desktop launch forwards neither stdout nor the exit code.
"""
import json, shutil, subprocess, sys, time
from pathlib import Path
args = sys.argv[1:]; launcher = ['wine']
if '--' in args: launcher = args[args.index('--')+1:]; args = args[:args.index('--')]
orig, fixed, probes, work, prefix, out = map(Path, args)
TESTS = [  # dll, probe, extra argv
 ('MS/x86/DDraw.dll', 'probe_ddraw_x86.exe', []), ('MS/x86/D3D8.dll', 'probe_d3d8_x86.exe', []),
 ('MS/x86/D3D9.dll', 'probe_d3d9_x86.exe', []), ('3Dfx/x86/Glide.dll', 'probe_glide1_x86.exe', []),
 ('3Dfx/x86/Glide2x.dll', 'probe_glide_x86.exe', ['2']), ('3Dfx/x86/Glide3x.dll', 'probe_glide_x86.exe', ['3']),
 ('3Dfx/x86/Napalm/Glide3x.dll', 'probe_glide_x86.exe', ['3']),
 ('MS/x64/D3D9.dll', 'probe_d3d9_x86_64.exe', []), ('3Dfx/x64/Glide.dll', 'probe_glide1_x86_64.exe', []),
 ('3Dfx/x64/Glide2x.dll', 'probe_glide_x86_64.exe', ['2']), ('3Dfx/x64/Glide3x.dll', 'probe_glide_x86_64.exe', ['3']),
]
only = None
results = []
for dll, probe, extra in TESTS:
    for kind, base in (('original', orig), ('fixed', fixed)):
        d = work/kind/dll.replace('/', '_'); shutil.rmtree(d, ignore_errors=True); d.mkdir(parents=True)
        shutil.copy2(base/dll, d/Path(dll).name); shutil.copy2(probes/probe, d/probe); shutil.copy2(base/'dgVoodoo.conf', d/'dgVoodoo.conf')
        stem = Path(dll).stem.lower()
        cmd = launcher[:-1] + [f'WINEPREFIX={prefix}', 'WINEDEBUG=-all', f'WINEDLLOVERRIDES={stem}=n', launcher[-1],
               'explorer', f'/desktop=dgvprobe{int(time.time())%100000},800x600', probe, Path(dll).name] + extra
        t = time.time()
        try:
            p = subprocess.run(cmd, cwd=d, capture_output=True, text=True, timeout=90); rc = p.returncode; so = p.stdout; se = p.stderr
        except subprocess.TimeoutExpired as e:
            rc = 'timeout'; so = (e.stdout or b'').decode(errors='replace') if isinstance(e.stdout, bytes) else (e.stdout or ''); se = ''
        log = d/'probe.log'; so = log.read_text(errors='replace') if log.exists() else ''
        passed = 'PASS:' in so
        results.append(dict(dll=dll, kind=kind, probe=probe, passed=passed, launcher_exit=rc, seconds=round(time.time()-t, 1), stdout=so, stderr=se[-2000:]))
        print(f'{dll:30} {kind:9} {"PASS" if passed else "FAIL"}  ({rc}, {time.time()-t:.0f}s)  last: {so.strip().splitlines()[-1] if so.strip() else "<no output>"}', flush=True)
out.write_text(json.dumps(results, indent=2)+'\n')
