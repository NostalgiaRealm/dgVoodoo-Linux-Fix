#!/usr/bin/env python3
"""Check the unpacked x86/x64 DLLs against what the packed originals unpack to themselves.

usage: verify_unpack_emulation.py ORIGINAL_DIR FIXED_DIR UPX [OUTPUT_DIR]
Needs pefile and unicorn. Imports patch_dgvoodoo.py from FIXED_DIR/Wine-fix.

Why: from v2.87.8 on the UPX pack header of the packed DLLs holds no usable
value, so `upx -d` works from a header this project rebuilt (lengths and
checksums from the stream, filter and marker byte from the stub). UPX accepts a
wrong filter marker without complaint and then writes wrong code bytes. This
check does not rely on the rebuilt header at all: it runs the *original* packed
DLL's own decompression stub (its DllMain entry, reason DLL_PROCESS_ATTACH) in
the Unicorn CPU emulator at the preferred image base, with the four or five
kernel32 functions the stub calls replaced by recording stand-ins, stops at the
jump to the original entry point, and compares the resulting memory with the
`upx -d` output section by section.

Nothing from the distribution is run natively.
"""
import hashlib, importlib.util, json, struct, subprocess, sys, tempfile
sys.dont_write_bytecode = True
from pathlib import Path
import pefile
from unicorn import Uc, UcError, UC_ARCH_X86, UC_MODE_32, UC_MODE_64, UC_HOOK_CODE
from unicorn.x86_const import *

orig_dir, fixed_dir, upx = Path(sys.argv[1]).resolve(), Path(sys.argv[2]).resolve(), Path(sys.argv[3]).resolve()
outdir = Path(sys.argv[4]).resolve() if len(sys.argv) > 4 else Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location('patcher', fixed_dir/'Wine-fix/patch_dgvoodoo.py')
patcher = importlib.util.module_from_spec(spec); spec.loader.exec_module(patcher)
manifest = json.loads((fixed_dir/'Wine-fix/patch-manifest.json').read_text())

API, FAKE, STACK, STOP = 0x7f000000, 0x7e000000, 0x7d000000, 0x7c000000
NARGS = {'LoadLibraryA': 1, 'GetProcAddress': 2, 'VirtualProtect': 4, 'VirtualAlloc': 4, 'VirtualFree': 3, 'ExitProcess': 1}

def unpacked_image(rec):
    """The `upx -d` result for this file, before the Wine fix."""
    if rec['patches']:
        data = bytearray((fixed_dir/rec['path']).read_bytes())
        for p in rec['patches'] + rec.get('concealed_routine_patches', []):
            off = int(p['file_offset'], 16); data[off:off+len(p['before'])//2] = bytes.fromhex(p['before'])
    else:   # stays packed in the fixed tree: unpack a copy the same way the patcher does
        restored, _ = patcher.restore_upx((orig_dir/rec['path']).read_bytes(), rec['path'])
        with tempfile.TemporaryDirectory() as tmp:
            w = Path(tmp)/'u.bin'; w.write_bytes(restored)
            r = subprocess.run([str(upx), '-d', str(w)], stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
            assert r.returncode == 0, r.stdout
            data = w.read_bytes()
    assert hashlib.sha256(data).hexdigest() == rec['unpacked_sha256'], ('unpacked hash', rec['path'])
    return bytes(data)

def run_stub(packed):
    pe = pefile.PE(data=packed); x64 = pe.FILE_HEADER.Machine == 0x8664
    base = pe.OPTIONAL_HEADER.ImageBase; size = (pe.OPTIONAL_HEADER.SizeOfImage+0xfff) & ~0xfff
    uc = Uc(UC_ARCH_X86, UC_MODE_64 if x64 else UC_MODE_32)
    uc.mem_map(base, size); uc.mem_write(base, pe.get_memory_mapped_image())
    for addr in (API, FAKE, STACK, STOP):
        uc.mem_map(addr, 0x100000)
    uc.mem_write(API, b'\xc3'*0x1000); uc.mem_write(STOP, b'\xf4'*16)
    apis = {}; ptr = 8 if x64 else 4
    for entry in pe.DIRECTORY_ENTRY_IMPORT:
        for imp in entry.imports:
            a = API + 0x10*len(apis); apis[a] = imp.name.decode() if imp.name else f'{entry.dll.decode()}#{imp.ordinal}'
            uc.mem_write(imp.address, a.to_bytes(ptr, 'little'))
    state = dict(libs=[], procs={}, calls=[], lib=None, oep=None)
    def cstr(a):
        s = b''
        while (c := bytes(uc.mem_read(a, 1))) != b'\0': s += c; a += 1
        return s.decode('latin1')
    def api_hook(uc, address, _size, _user):
        name = apis.get(address)
        if name is None or name not in NARGS:
            state['error'] = f'unexpected call target {address:#x} ({name})'; uc.emu_stop(); return
        sp = uc.reg_read(UC_X86_REG_RSP if x64 else UC_X86_REG_ESP)
        ret = int.from_bytes(uc.mem_read(sp, ptr), 'little')
        if x64:
            args = [uc.reg_read(r) for r in (UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_R8, UC_X86_REG_R9)]
        else:
            args = [int.from_bytes(uc.mem_read(sp+4+4*i, 4), 'little') for i in range(NARGS[name])]
        state['calls'].append(name); result = 1
        if name == 'LoadLibraryA':
            state['lib'] = cstr(args[0]); state['libs'].append(state['lib']); result = 0x70000000 + 0x10000*len(state['libs'])
        elif name == 'GetProcAddress':
            sym = f'#{args[1]}' if args[1] < 0x10000 else cstr(args[1])
            result = FAKE + 8*len(state['procs']); state['procs'][result] = (state['lib'].lower(), sym)
        elif name == 'ExitProcess':
            state['error'] = 'stub called ExitProcess'; uc.emu_stop(); return
        if x64:
            uc.reg_write(UC_X86_REG_RAX, result); uc.reg_write(UC_X86_REG_RSP, sp+8); uc.reg_write(UC_X86_REG_RIP, ret)
        else:
            uc.reg_write(UC_X86_REG_EAX, result); uc.reg_write(UC_X86_REG_ESP, sp+4+4*NARGS[name]); uc.reg_write(UC_X86_REG_EIP, ret)
    uc.hook_add(UC_HOOK_CODE, api_hook, begin=API, end=API+0x1000)
    first = pe.sections[0]; lo = base+first.VirtualAddress; hi = lo+first.Misc_VirtualSize
    def oep_hook(uc, address, _size, _user):
        state['oep'] = address-base; uc.emu_stop()
    uc.hook_add(UC_HOOK_CODE, oep_hook, begin=lo, end=hi-1)
    sp = STACK+0x80000
    if x64:
        uc.mem_write(sp, STOP.to_bytes(8, 'little'))
        uc.reg_write(UC_X86_REG_RSP, sp); uc.reg_write(UC_X86_REG_RCX, base); uc.reg_write(UC_X86_REG_RDX, 1); uc.reg_write(UC_X86_REG_R8, 0)
    else:
        uc.mem_write(sp, struct.pack('<IIII', STOP, base, 1, 0)); uc.reg_write(UC_X86_REG_ESP, sp)
    try:
        uc.emu_start(base+pe.OPTIONAL_HEADER.AddressOfEntryPoint, STOP, count=2_000_000_000)
    except UcError as e:
        state['error'] = f'{e} at {uc.reg_read(UC_X86_REG_RIP if x64 else UC_X86_REG_EIP):#x}'
    return base, bytes(uc.mem_read(base, size)), state

results = []; ok = True
for rec in manifest['files']:
    if not rec.get('packed'):
        continue
    unpacked = unpacked_image(rec); upe = pefile.PE(data=unpacked)
    base, mem, st = run_stub((orig_dir/rec['path']).read_bytes())
    ptr = 8 if upe.FILE_HEADER.Machine == 0x8664 else 4
    r = dict(path=rec['path'], header=rec['upx'].get('header'), stub_error=st.get('error'), stub_calls={n: st['calls'].count(n) for n in sorted(set(st['calls']))},
             reached_original_entry=st['oep'] == upe.OPTIONAL_HEADER.AddressOfEntryPoint, original_entry_rva=hex(upe.OPTIONAL_HEADER.AddressOfEntryPoint),
             image_base_equal=base == upe.OPTIONAL_HEADER.ImageBase, sections=[])
    # imports: every slot the stub filled must be the slot of the same function in the rebuilt import table
    want = {}
    for entry in upe.DIRECTORY_ENTRY_IMPORT:
        for imp in entry.imports:
            want[imp.address-base] = (entry.dll.decode().lower(), imp.name.decode() if imp.name else f'#{imp.ordinal}')
    got = {}
    for rva in want:
        v = int.from_bytes(mem[rva:rva+ptr], 'little')
        if v in st['procs']: got[rva] = st['procs'][v]
    r.update(import_slots=len(want), import_slots_filled_by_stub_with_same_function=sum(got.get(k) == v for k, v in want.items()),
             functions_resolved_by_stub=len(st['procs']))
    iat = set()
    for rva in want: iat.update(range(rva, rva+ptr))
    code_equal = True
    for s in upe.sections:
        n = min(s.Misc_VirtualSize, s.SizeOfRawData); a = s.VirtualAddress
        disk = unpacked[s.PointerToRawData:s.PointerToRawData+n]; live = mem[a:a+n]
        diff = [i for i in range(n) if disk[i] != live[i]]
        outside_iat = [i for i in diff if a+i not in iat]
        is_code = bool(s.Characteristics & 0x20000000)
        if is_code and diff: code_equal = False
        r['sections'].append(dict(name=s.Name.rstrip(b'\0').decode(), rva=hex(a), compared_bytes=n, executable=is_code,
                                  differing_bytes=len(diff), differing_outside_import_slots=len(outside_iat),
                                  first_difference_outside_import_slots=hex(a+outside_iat[0]) if outside_iat else None))
    r['passed'] = bool(not st.get('error') and r['reached_original_entry'] and r['image_base_equal'] and code_equal
                       and r['import_slots'] == r['import_slots_filled_by_stub_with_same_function'] == r['functions_resolved_by_stub'])
    ok &= r['passed']; results.append(r)
    print(f"{rec['path']:30} {'PASS' if r['passed'] else 'FAIL'}  header={r['header']}  imports {r['import_slots_filled_by_stub_with_same_function']}/{r['import_slots']}  " +
          '  '.join(f"{s['name']}:{s['differing_bytes']}/{s['differing_outside_import_slots']}" for s in r['sections']) + (f"  ERROR {st['error']}" if st.get('error') else ''), flush=True)
(outdir/'unpack-emulation.json').write_text(json.dumps(dict(passed=ok, files=results), indent=2)+'\n')
print('ALL PASSED' if ok else 'FAILED', len(results), 'packed files')
sys.exit(0 if ok else 1)
