#!/usr/bin/env python3
"""Run the textured drawing probes (texprobe_d3d8.c, texprobe_d3d9.c) under Wine.

usage: run_texture_probes.py ORIGINAL_DIR FIXED_DIR PROBE_DIR DXVK_DIR WORK_DIR WINEPREFIX OUT_JSON
                             [--previous OLD_FIXED_DIR] [-- wine launcher...]
DXVK_DIR holds x32/ and x64/ with d3d11.dll and dxgi.dll. Each run happens in a
fresh directory with one probe, one dgVoodoo DLL, the stock dgVoodoo.conf and,
for the DXVK runs, DXVK's d3d11.dll and dxgi.dll, inside a Wine virtual desktop.
The probe draws a coloured triangle, five textured quads (five texture upload
paths) and a transformed quad, reads the back buffer and writes texprobe.log.
"reference" runs use Wine's own d3d8/d3d9 without dgVoodoo.
"""
import json, shutil, subprocess, sys, time
from pathlib import Path
args = sys.argv[1:]; launcher = ['wine']; previous = None
if '--' in args: launcher = args[args.index('--')+1:]; args = args[:args.index('--')]
if '--previous' in args: i = args.index('--previous'); previous = Path(args[i+1]); del args[i:i+2]
orig, fixed, probes, dxvk, work, prefix, out = map(Path, args)
PROBES = [('MS/x86/D3D8.dll', 'texprobe_d3d8.exe', 'x32'), ('MS/x86/D3D9.dll', 'texprobe_d3d9_x86.exe', 'x32'),
          ('MS/x64/D3D9.dll', 'texprobe_d3d9_x64.exe', 'x64')]
KINDS = [('fixed', fixed, True), ('fixed, Wine D3D11 instead of DXVK', fixed, False), ('original', orig, True),
         ('reference: Wine d3d8/d3d9, no dgVoodoo', None, False)]
if previous: KINDS.insert(1, ('previously released fixed package', previous, True))
results = []
for dll, probe, arch in PROBES:
    for kind, base, use_dxvk in KINDS:
        d = work/kind.split(':')[0].replace(' ', '_').replace(',', '')/dll.replace('/', '_'); shutil.rmtree(d, ignore_errors=True); d.mkdir(parents=True)
        shutil.copy2(probes/probe, d/probe); stem = Path(dll).stem.lower(); overrides = f'{stem}=b'
        if base:
            shutil.copy2(base/dll, d/Path(dll).name); shutil.copy2(base/'dgVoodoo.conf', d/'dgVoodoo.conf'); overrides = f'{stem}=n'
        if use_dxvk:
            for f in ('d3d11.dll', 'dxgi.dll'): shutil.copy2(dxvk/arch/f, d/f)
            overrides = f'{stem},d3d11,dxgi=n'
        cmd = launcher[:-1] + [f'WINEPREFIX={prefix}', 'WINEDEBUG=-all', f'WINEDLLOVERRIDES={overrides}', launcher[-1],
               'explorer', f'/desktop=dgvtex{int(time.time())%100000},800x600', probe, '3']
        t = time.time()
        try: rc = subprocess.run(cmd, cwd=d, capture_output=True, text=True, timeout=90).returncode
        except subprocess.TimeoutExpired: rc = 'timeout'
        log = d/'texprobe.log'; text = log.read_text(errors='replace') if log.exists() else ''
        lines = text.strip().splitlines(); tex_ok = sum(l.startswith('Texture [') and l.endswith(' ok') for l in lines)
        results.append(dict(dll=dll, kind=kind, probe=probe, dxvk=use_dxvk, passed='PASS:' in text, textures_ok=tex_ok,
                            launcher_exit=rc, seconds=round(time.time()-t, 1), log=text))
        print(f'{dll:16} {kind:40} {"PASS" if "PASS:" in text else "FAIL"}  textures ok {tex_ok}/5  last: {lines[-1][:90] if lines else "<no output>"}', flush=True)
        subprocess.run(launcher[:-1] + [f'WINEPREFIX={prefix}', 'wineserver', '-k'], capture_output=True); time.sleep(1)
out.write_text(json.dumps(dict(results=results), indent=2)+'\n')
