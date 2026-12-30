#!/usr/bin/env python3
"""Disassemble and execute every original and patched "wine_get" predicate copy.

usage: verify_predicates.py FIXED_DIR [OUTPUT_DIR]
Needs pefile, capstone and unicorn. Reads FIXED_DIR/Wine-fix/patch-manifest.json.
The original (unpatched, unpacked) image is rebuilt in memory by reverting the
recorded bytes; its SHA-256 must equal the manifest's unpacked/source hash.
Nothing from the distribution is run natively: the predicate machine code is
executed in the Unicorn CPU emulator at the PE's preferred image base.
"""
import hashlib, json, random, struct, sys
from pathlib import Path
import pefile
from capstone import Cs, CS_ARCH_X86, CS_ARCH_ARM64, CS_MODE_32, CS_MODE_64, CS_MODE_ARM
from unicorn import Uc, UcError, UC_ARCH_ARM64, UC_ARCH_X86, UC_MODE_ARM, UC_MODE_32, UC_MODE_64
from unicorn.x86_const import *
from unicorn.arm64_const import *

fixed = Path(sys.argv[1]).resolve()
outdir = Path(sys.argv[2]).resolve() if len(sys.argv) > 2 else Path(__file__).resolve().parent
manifest = json.loads((fixed/'Wine-fix/patch-manifest.json').read_text())
cases = [(b'wine_get_version', 1), (b'wine_get_build_id', 1), (b'__wine_get_unix_file_name', 1),
         (b'prefix_wine_get_suffix', 1), (b'NtCreateFile', 0), (b'LdrGetProcedureAddress', 0),
         (b'ordinary_long_export_name', 0), (b'', 0), (b'wine_get', 0), (b'wine_geX_version', 0)]
# The original uses i < length-8, so an exact 8-byte string deliberately returns false.
rng = random.Random(2876)
for n in range(30):
    name = bytes(rng.choice(b'abcdefghijklmno') for _ in range(rng.randrange(1, 50)))
    cases.append((name, 0)); cases.append((name+b'wine_get_version', 1))

# (first bytes, how many of them precede the entry); v2.83 x64 starts with cmp edx,8 right behind the int3 padding
STARTS = {'x86': [(bytes.fromhex('558bec'), 0)], 'x64': [(bytes.fromhex('4c8bd183fa08'), 0), (bytes.fromhex('cc83fa08'), 1)],
          'arm64': [(bytes.fromhex('3f200071'), 0)]}
results = []; asm = []; executions = 0; inlined = []
for rec in manifest['files']:
    if not rec['patches']:
        continue
    patched = (fixed/rec['path']).read_bytes(); original = bytearray(patched)
    for p in rec['patches']:
        off = int(p['file_offset'], 16); assert original[off:off+len(p['after'])//2] == bytes.fromhex(p['after'])
        original[off:off+len(p['before'])//2] = bytes.fromhex(p['before'])
    for p in rec.get('concealed_routine_patches', []):      # the second fix (v2.87.8) changes data bytes, not the predicate
        off = int(p['file_offset'], 16); assert original[off:off+8] == bytes.fromhex(p['after'])
        original[off:off+8] = bytes.fromhex(p['before'])
    want = rec.get('unpacked_sha256', rec['source_sha256'])
    assert hashlib.sha256(original).hexdigest() == want, ('revert hash', rec['path'])
    pe = pefile.PE(data=bytes(original), fast_load=True); base = pe.OPTIONAL_HEADER.ImageBase
    image = pe.get_memory_mapped_image()
    for p in rec['patches']:
        kind = p['form'].split()[0]; rva = int(p['rva'], 16); sig = int(p['signature_rva'], 16)
        start = max(image.rfind(s, rva-0x100, sig) + skip for s, skip in STARTS[kind] if s in image[rva-0x100:sig])  if any(s in image[rva-0x100:sig] for s, _ in STARTS[kind]) else -1
        if start < 0:      # the check is part of its caller here (v2.83 x64 Glide): no function to call
            assert p['form'].endswith('je found -> je next'), ('predicate start', rec['path'])
            inlined.append(rec['path']); results.append(dict(path=rec['path'], patch_rva=p['rva'], emulated=False, reason='inlined into its caller'))
            asm.append(f"{rec['path']}  inlined copy, not emulated  patch {rva:#x} ({p['before']} -> {p['after']})  constants {sig:#x}\n")
            print(rec['path'], 'inlined copy: not emulated'); continue
        if kind == 'arm64': assert start % 4 == 0
        end = max(rva, sig) + 16
        md = Cs(CS_ARCH_ARM64, CS_MODE_ARM) if kind == 'arm64' else Cs(CS_ARCH_X86, CS_MODE_64 if kind == 'x64' else CS_MODE_32)
        md.skipdata = True
        asm.append(f"{rec['path']}  predicate {start:#x}  patch {rva:#x} ({p['before']} -> {p['after']})  constants {sig:#x}")
        for i in md.disasm(image[start:end], start):
            asm.append(f"{i.address:08x}: {i.bytes.hex():<18} {i.mnemonic} {i.op_str}{'    ; <-- patched instruction' if i.address == rva else ''}")
        asm.append('')
        for is_fixed in (False, True):
            uc = Uc(UC_ARCH_ARM64 if kind == 'arm64' else UC_ARCH_X86, UC_MODE_ARM if kind == 'arm64' else UC_MODE_64 if kind == 'x64' else UC_MODE_32)
            size = (pe.OPTIONAL_HEADER.SizeOfImage+4095) & ~4095
            uc.mem_map(base, size); uc.mem_write(base, image)
            if is_fixed: uc.mem_write(base+rva, bytes.fromhex(p['after']))
            mem = 0x2000000; stack = mem+0x8000; stop = mem+0xf000
            uc.mem_map(mem, 0x10000)
            for name, expected in cases:
                uc.mem_write(mem, name+b'\0'*64)
                if kind == 'arm64':
                    uc.reg_write(UC_ARM64_REG_X0, mem); uc.reg_write(UC_ARM64_REG_W1, len(name)); uc.reg_write(UC_ARM64_REG_LR, stop); uc.reg_write(UC_ARM64_REG_SP, stack)
                    preserved = [UC_ARM64_REG_X19, UC_ARM64_REG_X20, UC_ARM64_REG_X29]; spreg = UC_ARM64_REG_SP; resultreg = UC_ARM64_REG_W0; expectedsp = stack
                elif kind == 'x64':
                    uc.reg_write(UC_X86_REG_RCX, mem); uc.reg_write(UC_X86_REG_RDX, len(name)); uc.reg_write(UC_X86_REG_RSP, stack); uc.mem_write(stack, struct.pack('<Q', stop))
                    preserved = [UC_X86_REG_RBX, UC_X86_REG_RBP, UC_X86_REG_RSI, UC_X86_REG_RDI]; spreg = UC_X86_REG_RSP; resultreg = UC_X86_REG_AL; expectedsp = stack+8
                else:
                    uc.reg_write(UC_X86_REG_ESP, stack); uc.mem_write(stack, struct.pack('<III', stop, mem, len(name)))
                    preserved = [UC_X86_REG_EBX, UC_X86_REG_EBP, UC_X86_REG_ESI, UC_X86_REG_EDI]; spreg = UC_X86_REG_ESP; resultreg = UC_X86_REG_AL; expectedsp = stack+4
                for reg in preserved: uc.reg_write(reg, 0x11223344)
                try: uc.emu_start(base+start, stop, count=10000)
                except UcError as e: raise RuntimeError((rec['path'], p, is_fixed, name, str(e))) from e
                actual = uc.reg_read(resultreg) & 0xff; expect = 0 if is_fixed else expected
                assert actual == expect, (rec['path'], is_fixed, name, actual, expect)
                assert uc.reg_read(spreg) == expectedsp, (rec['path'], 'stack')
                assert all(uc.reg_read(reg) == 0x11223344 for reg in preserved), (rec['path'], 'registers')
                executions += 1
            results.append(dict(path=rec['path'], predicate_rva=hex(start), patch_rva=p['rva'], patched=is_fixed, cases=len(cases), passed=True))
        print(rec['path'], hex(start), 'original matches Wine export names; patched returns false; stack/registers preserved')
(outdir/'emulation-results.json').write_text(json.dumps(dict(dgvoodoo_version=manifest['dgvoodoo_version'], executions=executions, predicate_copies=(len(results)-len(inlined))//2, inlined_copies_not_emulated=inlined, results=results), indent=2)+'\n')
(outdir/'all-predicates.asm').write_text('\n'.join(asm)+'\n')
print('PASS', executions, 'executions;', (len(results)-len(inlined))//2, 'predicate copies;', len(inlined), 'inlined copies not emulated')
