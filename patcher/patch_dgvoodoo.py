#!/usr/bin/env python3
"""Create a complete Wine/Proton-compatible copy of a dgVoodoo2 distribution.

Every dgVoodoo2 version from 2.82 on refuses to work under Wine; 2.81.3 is the
last one without the check. Verified against the official release ZIPs of
v2.82, v2.82.1, v2.82.2, v2.82.4, v2.83, v2.83.2, v2.86 - v2.86.3, v2.86.5,
v2.87.1, v2.87.2, v2.87.4, v2.87.5, v2.87.6 and v2.87.8 and the debug-layer
ZIPs of v2.87.4 - v2.87.8. The check is found by its shape, not by its
address, so any other version, another upload of a listed version or a game
folder with dgVoodoo DLLs in it can be tried with --allow-unknown. Python 3
standard library + a UPX executable (tested with UPX 5.3.0 and 5.3.1).

What it does
  * Never modifies the source directory; refuses an existing destination.
  * Looks at .dll files only; everything else is copied byte for byte.
  * Unpacks the UPX-packed x86/x64 DLLs. Most have their UPX identifiers
    erased, which are put back first. v2.87.6 also scrambles the
    uncompressed-length field of the UPX pack header; the real value is
    recovered by decoding the NRV2E stream and is cross-checked against the
    stored header checksum and both stored Adler-32 values. v2.87.8 replaces
    the whole pack header with unrelated bytes; it is rebuilt from the stream
    (lengths, checksums) and from the decompression stub (filter and its
    marker byte).
  * Finds every copy of the concealed "wine_get" export-name predicate by its
    two comparison constants and its exact instruction shape, and changes one
    instruction so that a match reports "false".
  * v2.87.8 adds a second, concealed check to its DirectX DLLs: a small
    machine-code routine is stored as two byte blocks that only give code
    when XOR-ed together (the DLL combines them at start-up with SetDIBits and
    BitBlt into an executable file mapping). The routine walks the loaded
    module list, finds NTDLL.DLL and searches its export names for
    "WINE_GET"; if it finds one, a function pointer keeps pointing at a
    do-nothing stub, a counter stays below 3 and every texture-conversion
    pixel shader is generated without its float-to-integer instruction, so
    all textures come out black. The tool finds each copy by XOR-ing the file
    with itself, and replaces the eight bytes "WINE_GET" in the first block
    by eight bytes that cannot occur in an upper-cased export name and that
    leave dgVoodoo's own checksum over the routine unchanged.
  * A fixed DLL is written unpacked. A DLL without either check is copied
    byte for byte, so a packed one stays packed.

Usage
  python3 patch_dgvoodoo.py SOURCE_DIR NEW_DEST_DIR --upx /usr/bin/upx
  --repack          pack the fixed DLLs again (UPX "-1 --lzma": within about 2 %
                    of the original sizes; other options: --repack="--best")
  --unpack          also unpack the DLLs that need no fix; with a version
                    without the check (2.81.3 and older) this only unpacks
  --allow-unknown   accept a source that is not one of the verified ZIPs
"""
import argparse
import hashlib
import json
import os
import re
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile
import zlib

C1 = bytes.fromhex('ba14dab9')   # first  constant: 0xb9da14ba
C2 = bytes.fromhex('2cdb1b0f')   # second constant: 0x0f1bdb2c

# One fingerprint per official release ZIP this tool was verified with: the
# SHA-256 of the lines "<sha256 of file>  <relative path>\n", sorted by path.
# "dbg" is the debug-layer ZIP of that version.
KNOWN = {
 '55137aab918277c65090fe2802da28592d5b0c931cd3438dc001c2e3e70a2bcf': '2.82',       # upload of 2023-11-22
 'df174b253f0bbf332ba1fd93955f13f44745a80137512bf666dd04a629c51f10': '2.82.1',
 '4039c03607014e645028e37485b84009f6259aa166aaf36b1df2cf4be85cd085': '2.82.2',     # upload of 2024-01-26
 'c300f4f97ca8cb431896b6a2d7acf6016c595c67acbe34aa6e0eac981884190b': '2.82.4',
 '6c7b6813326f090325d1918b8c0b8905b5df128b357bdf4e35571a68e3637271': '2.83',       # upload of 2024-08-09
 '5206c2e68d5733c2a835086f5fd6e255957343a4db0981ce0cfffc160952f324': '2.83.2',
 '3b48fb8793de5c10282593b7d6fafba67f619d126dfcfca2c9ce2ecce693bab1': '2.86',
 '79f1e7ff5517af8a475cac0ce2e725d3a688cb2a439ba3fc61c7be5023b2f9bf': '2.86.1',
 '5a745ee464820fffdf8de4135a99e6a4dab7fb2a8e7b12afa8d973b0c5fa7d39': '2.86.2',     # upload of 2025-07-10
 '67ead5dd59452ce256e8d3012160bf23770fcae1a837aa48a39132283374927a': '2.86.3',
 'fb92320f214707b8bc994dc120bae54105b9f05bf7705c460b9450b5b0fc0b21': '2.86.5',
 'e32d2a87858c99899829c650c12f6ea873939099a9ed52913c65178672d45202': '2.87.1',     # upload of 2026-05-15
 'bb9882beb8b4a451d7188876f301cb91fac6ec8be5d88e0d65a76d3a619d3c45': '2.87.2',
 '4d432a0cb2a1fb9879a14cf705f051beaf673660f0c8e73f6ae872a7685f5726': '2.87.4',
 '5689d86e48fc24b3a565be724d5c40d863678c396656376c3aae0e7ef040ebae': '2.87.4 dbg',
 'c86f70eb81a053b02e7f880af15964eecaa54c6de505f3a269ed94273d33847a': '2.87.5',
 '882024e9ac5613fa6bc5ecc464ffb0f151997139141b69e160d40dbd079cbd5d': '2.87.5 dbg',
 'e67f3f7f105ea4995b0d58b70b66a7724bc1e5d8b21c5130b5f84787a3a0f498': '2.87.6',
 '7aea4924ce7861792f359843adabaab417b20ca56675758c860905330242f0a4': '2.87.6 dbg',
 '79440b9501c9fc436fb43b7aaa9fe892422cfda9f572958d5138e27fead71070': '2.87.8',
 '3e8e0a8a75590ab949e51ba33915c52736b609a2d012b8ab0e23ce67b0e96a70': '2.87.8 dbg',
 # No Wine check in these; listed so that --unpack takes them without --allow-unknown.
 '3060d3277208a418713f23b192ed6fc9345882f2ebe680b8cc27da7b5bf447c8': '2.78',
 'ab284e846fbb506b3426c3a805bea76ffd448cc5322d029f92a42be84ab3c5aa': '2.78.1',
 '16dd3e21f352226df1dcb06d304e915c60ca0c5efbbdb72f62c62f350f161d22': '2.78.2',
 '3f23bcdae125e460a493214c1bdd80c0475a96eb24d8463fa49dc06def0a651a': '2.79.3',
 'd1cd7714fa83af4ca056f7737af3e238cbb1120262cba0186d8b4c0b1905eb3a': '2.8',
 '6ee454e17b67db188159ec4ffe2826ca84b2f51c8f325608e53df59c2bafd60b': '2.8.1',
 'a1adb8bf1abdf69b0a40e6ef3e229ec06a810b73a2a1d3da36c0403c49896bd7': '2.8.2',
 'bb88291aa11345a349df1425b9cb7c316c4e6bb218a86b66ab12761f58bb6c2d': '2.81.1',
 'f5c293577101a3d5cea69c0ec2f36cb3d9de6307d83c3779f9abba045fe65854': '2.81.2',
 'a65859e6b1d15c2f0636c05630016d3eb3793ce54a25b1934fb820eca001671f': '2.81.3',
 '35c77314bf4176d51da055c0910d8921e653679e71ed7ab6132c7fd545209ac3': '2.81.3',     # re-upload of 2023-09-07
}

def sha(data):
    return hashlib.sha256(data).hexdigest()

# ---------------------------------------------------------------- PE helpers
def pe_header(data):
    pe = struct.unpack_from('<I', data, 0x3c)[0]
    if data[:2] != b'MZ' or data[pe:pe+4] != b'PE\0\0':
        raise ValueError('Not a PE file')
    return pe

def sections(data):
    pe = pe_header(data)
    count = struct.unpack_from('<H', data, pe+6)[0]
    opt = struct.unpack_from('<H', data, pe+20)[0]
    return [pe+24+opt+40*i for i in range(count)]

def section_table(data):
    out = []
    for s in sections(data):
        vsize, va, rawsize, raw = struct.unpack_from('<IIII', data, s+8)
        out.append((bytes(data[s:s+8]).rstrip(b'\0').decode('latin1'), va, vsize, raw, rawsize,
                    struct.unpack_from('<I', data, s+36)[0]))
    return out

def off2rva(data, off):
    for _, va, _, raw, rawsize, _ in section_table(data):
        if raw <= off < raw+rawsize:
            return va+off-raw
    raise ValueError(f'Offset {off:#x} is outside every section')

def is_code(data, off):
    for _, _, _, raw, rawsize, flags in section_table(data):
        if raw <= off < raw+rawsize:
            return bool(flags & 0x20000000)
    return False

# ------------------------------------------------------------ UPX restoring
def nrv2e_le32(src, pos):
    """Decode an NRV2E (little-endian 32-bit bit buffer) stream.
    Returns (output, consumed input length)."""
    out = bytearray(); ilen = pos; bb = 0; bc = 0; last = 1
    def bit():
        nonlocal bb, bc, ilen
        if bc > 0:
            bc -= 1
            return (bb >> bc) & 1
        bb = struct.unpack_from('<I', src, ilen)[0]; ilen += 4; bc = 31
        return (bb >> 31) & 1
    while True:
        while bit():
            out.append(src[ilen]); ilen += 1
        m_off = 1
        while True:
            m_off = m_off*2 + bit()
            if bit():
                break
            m_off = (m_off-1)*2 + bit()
        if m_off == 2:
            m_off = last; m_len = bit()
        else:
            m_off = ((m_off-3)*256 + src[ilen]) & 0xffffffff; ilen += 1
            if m_off == 0xffffffff:
                break
            m_len = (m_off ^ 0xffffffff) & 1
            m_off = (m_off >> 1) + 1; last = m_off
        if m_len:
            m_len = 1 + bit()
        elif bit():
            m_len = 3 + bit()
        else:
            m_len += 1
            while True:
                m_len = m_len*2 + bit()
                if bit():
                    break
            m_len += 3
        m_len += m_off > 0x500
        p = len(out) - m_off
        if p < 0:
            raise ValueError('Corrupt NRV2E stream')
        for i in range(m_len+1):
            out.append(out[p+i])
    return bytes(out), ilen-pos

def is_packed(data):
    """UPX-packed PE: the first two section names are erased, or still UPX0/UPX1
    (v2.87.4 x64 Glide and a few older files were shipped without the erasing)."""
    ss = sections(data)
    names = [bytes(data[s:s+8]) for s in ss[:2]]
    return len(ss) >= 2 and names in ([b'\0'*8]*2, [b'UPX0\0\0\0\0', b'UPX1\0\0\0\0'])

# The unfilter loop of the UPX decompression stub carries the filter's marker
# byte ("cto") as an immediate.  (pattern, filter id) per PE machine type.
STUB_FILTER = {
    0x014c: (re.compile(rb'\x2c\xe8\x3c\x01\x77\xf7\x80\x3f(.)\x75\xf2', re.S), 0x26, 9),    # cmp byte [edi], cto
    0x8664: (re.compile(rb'\x48\xc7\xc6.{4}\xb2(.)\x53\x57', re.S), 0x49, 36),                # mov dl, cto
}

def stub_filter(data, start, end, name):
    """Read (filter id, cto, UPX format) from the decompression stub in data[start:end]."""
    machine = struct.unpack_from('<H', data, pe_header(data)+4)[0]
    if machine not in STUB_FILTER:
        raise ValueError(f'No UPX stub knowledge for machine {machine:#x}: {name}')
    pattern, filt, fmt = STUB_FILTER[machine]
    hits = pattern.findall(bytes(data[start:end]))
    if len(hits) != 1:
        raise ValueError(f'Expected one unfilter loop in the UPX stub, found {len(hits)}: {name}')
    return filt, hits[0][0], fmt

def restore_upx(data, name):
    """Return (restored bytes, record). `data` is an erased-UPX PE image.

    v2.87.5 erases the section names and the "UPX!" magic.
    v2.87.6 additionally scrambles the uncompressed length (u_len).
    v2.87.8 fills the whole 28-byte pack header with unrelated bytes.
    Everything `upx -d` needs is rebuilt from the file itself: the lengths and
    both Adler-32 values from the NRV2E stream, the filter and its marker byte
    from the decompression stub.  The original file size field (u_file_size) is
    not stored anywhere else; `upx -d` does not use it for PE files and it is
    written as 0 when the header has to be rebuilt.
    """
    data = bytearray(data); ss = sections(data); rec = {}
    for i in (0, 1):
        data[ss[i]:ss[i]+8] = f'UPX{i}'.encode().ljust(8, b'\0')
    raw, rawsize = struct.unpack_from('<I', data, ss[1]+20)[0], struct.unpack_from('<I', data, ss[1]+16)[0]
    if data[raw-32:raw-28] not in (b'\0'*4, b'UPX!'):    # one re-uploaded v2.81.3 DLL kept the magic
        raise ValueError(f'Unexpected UPX signature bytes: {name}')
    data[raw-32:raw-28] = b'UPX!'
    hdr = bytes(data[raw-28:raw])
    ver, fmt, method, level, u_adler, c_adler, u_len, c_len, u_size, filt, cto, mru, chk = \
        struct.unpack('<BBBBIIIIIBBBB', hdr)
    if sum(hdr[:-1]) % 251 == chk:
        rec.update(header='intact', method=method, u_len=hex(u_len), c_len=hex(c_len))
        s_filt, s_cto, s_fmt = stub_filter(data, raw+c_len, raw+rawsize, name)
        if (s_filt, s_cto, s_fmt) != (filt, cto, fmt):
            raise ValueError(f'UPX stub disagrees with the pack header: {name}')
        return bytes(data), rec
    # The header does not pass its own checksum: decode the stream.
    out, used = nrv2e_le32(bytes(data), raw)
    s_filt, s_cto, s_fmt = stub_filter(data, raw+used, raw+rawsize, name)
    stream_adler = zlib.adler32(bytes(data[raw:raw+used])); out_adler = zlib.adler32(out)
    if (method, c_len, c_adler, u_adler, filt, cto, fmt) == (8, used, stream_adler, out_adler, s_filt, s_cto, s_fmt):
        # v2.87.6: only u_len is scrambled; every other field confirms the decode.
        struct.pack_into('<I', data, raw-16, len(out))
        if sum(data[raw-28:raw-1]) % 251 != chk:
            raise ValueError(f'Recovered length disagrees with the header checksum: {name}')
        rec.update(header='u_len scrambled', method=method, stored_u_len=hex(u_len), c_len=hex(c_len),
                   recovered_u_len=hex(len(out)), u_len_file_offset=hex(raw-16))
        return bytes(data), rec
    # v2.87.8: nothing in the header is usable; rebuild all of it.
    new = bytearray(struct.pack('<BBBBIIIIIBBBB', 13, s_fmt, 8, 10, out_adler, stream_adler,
                                len(out), used, 0, s_filt, s_cto, 0, 0))
    new[-1] = sum(new[:-1]) % 251
    data[raw-28:raw] = new
    rec.update(header='rebuilt', stored_header=hdr.hex(), rebuilt_header=bytes(new).hex(),
               header_file_offset=hex(raw-28), method=8, u_len=hex(len(out)), c_len=hex(used),
               u_adler=f'{out_adler:08x}', c_adler=f'{stream_adler:08x}', filter=hex(s_filt), filter_cto=hex(s_cto))
    return bytes(data), rec

# -------------------------------------------------------- predicate finding
def find_all(data, needle):
    hits = []; i = 0
    while (i := data.find(needle, i)) >= 0:
        hits.append(i); i += 1
    return hits

def is_cmp(data, pos):
    """data[pos:pos+4] is the immediate of `cmp r32, imm32`."""
    return data[pos-1] == 0x3d or (data[pos-2] == 0x81 and 0xf8 <= data[pos-1] <= 0xff)

def locate(data, name):
    """Return the list of one-instruction patches for an unpacked PE image."""
    patches = []; claimed = set()
    c2_hits = [h for h in find_all(data, C2) if is_code(data, h)]
    for h in c2_hits:
        # --- x86 / x64 immediate compare: cmp reg, C1 ; jne short NEXT ; ... ; cmp reg, C2 ; je short FOUND
        #     (cmp eax is opcode 3D, any other register 81 F8+reg; which one differs per version)
        c1 = data.rfind(C1, h-40, h)
        if is_cmp(data, h) and data[h+4] == 0x74 and c1 >= 0:
            if not is_cmp(data, c1) or data[c1+4] != 0x75:
                raise ValueError(f'Unexpected first comparison: {name} @ {h:#x}')
            je = h+4; target = je+2+data[je+1]
            if data[target:target+2] == b'\xb0\x01' and data[target+2] == 0xeb:
                # x86:  mov al,1 ; jmp epilogue   ->  mov al,0
                patches.append(dict(form='x86 mov al,1 -> mov al,0', offset=target,
                                    before='b001', after='b000', signature_offset=h))
            elif data[target-2:target+3] == b'\x32\xd2\x8a\xc2\xc3':
                # x64:  je over "xor dl,dl"       ->  je to "xor dl,dl"
                patches.append(dict(form='x64 je mov al,dl -> je xor dl,dl', offset=je,
                                    before=bytes(data[je:je+2]).hex(),
                                    after=bytes([0x74, data[je+1]-2]).hex(), signature_offset=h))
            elif c1+6+data[c1+5] == je+2:
                # Any other ending (v2.82 - v2.86 use several, and some copies are inlined into
                # their caller): a mismatch of the first half already continues right behind
                # the je, so a je that jumps nowhere makes a full match continue there as well.
                arch = 'x64' if struct.unpack_from('<H', data, pe_header(data)+4)[0] == 0x8664 else 'x86'
                patches.append(dict(form=f'{arch} je found -> je next', offset=je,
                                    before=bytes(data[je:je+2]).hex(), after='7400', signature_offset=h))
            else:
                raise ValueError(f'Unrecognised x86/x64 predicate tail: {name} @ {h:#x}')
            claimed.add(h); continue
        # --- ARM64 literal pool: .word C1 ; .word C2 behind the predicate
        if h % 4 == 0 and data[h-4:h] == C1:
            found = []
            for pos in range(h-8, h-8-4*48, -4):
                ins = struct.unpack_from('<I', data, pos)[0]
                if ins & 0xff00001f == 0x54000000:            # b.eq
                    imm = (ins >> 5) & 0x7ffff
                    if imm & 0x40000: imm -= 0x80000
                    target = pos + imm*4
                    if pos < target < h and data[target:target+4] == bytes.fromhex('20008052'):
                        found.append(target)
            found = sorted(set(found))
            if len(found) != 1:
                raise ValueError(f'Unrecognised ARM64 predicate tail: {name} @ {h:#x}')
            patches.append(dict(form='arm64 mov w0,#1 -> mov w0,#0', offset=found[0],
                                before='20008052', after='00008052', signature_offset=h-4))
            claimed.add(h); continue
        raise ValueError(f'Constant without a recognised predicate: {name} @ {h:#x}')
    if len(claimed) != len(c2_hits):
        raise ValueError(f'Not every predicate was resolved: {name}')
    for p in patches:
        p['rva'] = off2rva(data, p['offset']); p['signature_rva'] = off2rva(data, p['signature_offset'])
    return patches

# ------------------------------------------------- concealed routine (v2.87.8)
HIDDEN_DISTANCE = 0x140                      # the two XOR halves are 0x140 bytes each, back to back
HIDDEN_MARK = 'NTDLL.DLL'.encode('utf-16le') + b'WINE_GET'
# Two builds of the routine exist. "string" is the offset of the module name inside
# the routine, "dwords" the number of 32-bit words dgVoodoo sums, "checksum" the sum
# it expects (x86: FUN_10076f84 in MS/x86/D3D8.dll compares with 0xc047658c over 0x3f
# words; x64: 0x1800a8cb3 in MS/x64/D3D9.dll compares with 0xa6c7d718 over 0x48 words).
HIDDEN_VARIANTS = {
    'x86': dict(prologue=bytes.fromhex('53565755e8000000005d'), string=0x27, dwords=0x3f, checksum=0xc047658c),
    'x64': dict(prologue=bytes.fromhex('56575152e800000000415a'), string=0x30, dwords=0x48, checksum=0xa6c7d718),
}

def hidden_weight(i):
    return (-0x7fbfdff0 - 0x5bd643d2*i) & 0xffffffff

def hidden_checksum(code, dwords):
    return sum(struct.unpack_from('<I', code, 4*i)[0]*hidden_weight(i) for i in range(dwords)) & 0xffffffff

def hidden_replacement(code, variant):
    """Eight bytes for "WINE_GET" that can never match and keep the checksum.

    The routine upper-cases every export-name character before comparing, so a
    lower-case first byte ('w') rules out a match at any position. That changes
    one 32-bit word of the checksummed range; the change is cancelled in the
    one aligned word that lies completely inside the eight bytes."""
    v = HIDDEN_VARIANTS[variant]; pos = v['string'] + 18
    new = bytearray(code); new[pos] = ord('w')
    fix = (pos + 3) & ~3                                   # aligned word fully inside the string
    assert pos <= fix and fix + 4 <= pos + 8 and pos//4 != fix//4 and (fix+4)//4 <= v['dwords']
    delta = (struct.unpack_from('<I', new, pos & ~3)[0] - struct.unpack_from('<I', code, pos & ~3)[0]) & 0xffffffff
    need = (-delta*hidden_weight((pos & ~3)//4)) & 0xffffffff      # required change of weighted sum
    k = hidden_weight(fix//4); t = (k & -k).bit_length() - 1        # k = odd * 2**t
    if need % (1 << t):
        raise ValueError('Checksum of the concealed routine cannot be balanced')
    mod = 1 << (32 - t)
    d = ((need >> t) * pow(k >> t, -1, mod)) % mod
    struct.pack_into('<I', new, fix, (struct.unpack_from('<I', code, fix)[0] + d) & 0xffffffff)
    if hidden_checksum(new, v['dwords']) != v['checksum'] or not 0x61 <= new[pos] <= 0x7a:
        raise ValueError('Replacement for the concealed routine failed its own check')
    if [i for i in range(len(code)) if code[i] != new[i] and not pos <= i < pos+8]:
        raise ValueError('Replacement touches bytes outside the search string')
    return bytes(new[pos:pos+8])

def locate_hidden(data, name):
    """Find every XOR-split copy of the concealed routine in an unpacked PE image."""
    n = len(data) - HIDDEN_DISTANCE
    if n <= 0:
        return []
    mixed = (int.from_bytes(data[:n], 'little') ^ int.from_bytes(data[HIDDEN_DISTANCE:], 'little')).to_bytes(n, 'little')
    out = []
    for hit in find_all(mixed, HIDDEN_MARK):
        for variant, v in HIDDEN_VARIANTS.items():
            start = hit - v['string']
            code = mixed[start:start+HIDDEN_DISTANCE]
            if code.startswith(v['prologue']):
                break
        else:
            raise ValueError(f'Concealed routine of an unknown build: {name} @ {hit:#x}')
        if hidden_checksum(code, v['dwords']) != v['checksum']:
            raise ValueError(f'Concealed routine with an unexpected checksum: {name} @ {start:#x}')
        if is_code(data, start) or is_code(data, start+HIDDEN_DISTANCE):
            raise ValueError(f'Concealed routine inside a code section: {name} @ {start:#x}')
        pos = v['string'] + 18; new = hidden_replacement(code, variant); off = start + pos
        after = bytes(data[off+i] ^ code[pos+i] ^ new[i] for i in range(8))
        out.append(dict(form=f'{variant} concealed routine: search string replaced', offset=off, rva=off2rva(data, off),
                        before=bytes(data[off:off+8]).hex(), after=after.hex(),
                        routine_offset=start, routine_rva=off2rva(data, start),
                        decoded_before=code[pos:pos+8].hex(), decoded_after=new.hex(),
                        checksum=f"{v['checksum']:08x}", checksum_dwords=v['dwords']))
    return out

def identify(files):
    hashes = {n: sha(p.read_bytes()) for n, p in files.items()}
    fingerprint = sha(''.join(f'{h}  {n}\n' for n, h in sorted(hashes.items())).encode())
    return KNOWN.get(fingerprint), hashes, fingerprint

def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('source', type=Path)
    ap.add_argument('destination', type=Path)
    ap.add_argument('--upx', required=True, type=Path, help='UPX executable; tested with 5.3.0 and 5.3.1')
    ap.add_argument('--unpack', action='store_true',
                    help='also write the packed DLLs that need no fix in unpacked form (plain unpacker for any version)')
    ap.add_argument('--repack', nargs='?', const='-1 --lzma', metavar='UPX_OPTIONS',
                    help='pack every DLL that was packed in the source again after fixing it; the default options '
                         '"-1 --lzma" come closest to the original file sizes (pass others as --repack="--best")')
    ap.add_argument('--allow-unknown', action='store_true',
                    help='also process a distribution whose file hashes are not in the verified table')
    args = ap.parse_args()
    src = args.source.resolve(); dst = args.destination.absolute(); upx = args.upx.resolve()
    if dst.exists(): raise SystemExit(f'Refusing existing destination: {dst}')
    if src == dst or src in dst.parents: raise SystemExit('Destination must be outside the source directory')
    files = {p.relative_to(src).as_posix(): p for p in sorted(src.rglob('*')) if p.is_file()}
    if not files: raise SystemExit(f'No files found in {src}')
    if any(p.is_symlink() for p in files.values()): raise SystemExit('Refusing symbolic links in the source')
    if args.unpack and args.repack: raise SystemExit('--unpack and --repack exclude each other')
    version, hashes, fingerprint = identify(files)
    if version is None and not args.allow_unknown:
        raise SystemExit('Input is not one of the verified release ZIPs, unpacked as it is: ' + ', '.join(dict.fromkeys(KNOWN.values())) +
                         f'\n(fingerprint {fingerprint}; use --allow-unknown to try it anyway)')
    dst.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix='.dgvoodoo-fix-', dir=dst.parent) as tmp:
        stage = Path(tmp)/'fixed'
        shutil.copytree(src, stage)
        records = []; total = 0; total_hidden = 0
        for name in files:
            if not name.lower().endswith('.dll'):         # no version has a check in its .exe files
                continue
            p = stage/name; original = p.read_bytes(); rec = dict(path=name, source_sha256=sha(original))
            try:
                packed = is_packed(original)
            except (ValueError, struct.error):            # some other kind of file with a .dll name
                rec.update(packed=False, status='unchanged: not a PE file', fixed_sha256=sha(original), patches=[], concealed_routine_patches=[])
                records.append(rec); continue
            if packed:
                restored, upxrec = restore_upx(original, name)
                work = Path(tmp)/'unpack.bin'; work.write_bytes(restored)
                r = subprocess.run([str(upx), '-d', str(work)], stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
                if r.returncode:
                    raise SystemExit(f'UPX failed on {name}:\n{r.stdout}')
                data = bytearray(work.read_bytes()); work.unlink()
                rec.update(packed=True, upx=upxrec, unpacked_sha256=sha(data))
            else:
                data = bytearray(original); rec.update(packed=False)
            patches = locate(bytes(data), name)
            hidden = locate_hidden(bytes(data), name)
            if not patches and not hidden:
                if packed and args.unpack:
                    p.write_bytes(data); rec.update(status='unpacked: no Wine check', fixed_sha256=sha(data), patches=[], concealed_routine_patches=[])
                else:
                    rec.update(status='unchanged: no Wine check', fixed_sha256=sha(original), patches=[], concealed_routine_patches=[])
                records.append(rec); continue
            changes = []
            for patch in patches:
                before = bytes.fromhex(patch['before']); after = bytes.fromhex(patch['after']); pos = patch['offset']
                if data[pos:pos+len(before)] != before or len(before) != len(after):
                    raise ValueError(f'Wrong instruction: {name}')
                data[pos:pos+len(after)] = after
                changes.append(dict(form=patch['form'], rva=hex(patch['rva']), file_offset=hex(pos),
                                    before=patch['before'], after=patch['after'],
                                    signature_rva=hex(patch['signature_rva'])))
            hidden_changes = []
            for patch in hidden:
                before = bytes.fromhex(patch['before']); after = bytes.fromhex(patch['after']); pos = patch['offset']
                if data[pos:pos+8] != before:
                    raise ValueError(f'Wrong concealed-routine bytes: {name}')
                data[pos:pos+8] = after
                hidden_changes.append(dict(form=patch['form'], rva=hex(patch['rva']), file_offset=hex(pos),
                                           before=patch['before'], after=patch['after'],
                                           routine_rva=hex(patch['routine_rva']), routine_file_offset=hex(patch['routine_offset']),
                                           decoded_before=patch['decoded_before'], decoded_after=patch['decoded_after'],
                                           checksum=patch['checksum'], checksum_dwords=patch['checksum_dwords']))
            if locate_hidden(bytes(data), name):
                raise ValueError(f'Concealed routine still present after patching: {name}')
            p.write_bytes(data); total += len(changes); total_hidden += len(hidden_changes)
            if packed and args.repack:
                # file offsets and fixed_unpacked_sha256 in the record describe the file before this step
                rec.update(fixed_unpacked_sha256=sha(data), repacked_with=args.repack)
                r = subprocess.run([str(upx), '-qq', *args.repack.split(), str(p)], stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
                if r.returncode:
                    raise SystemExit(f'UPX could not pack {name} again:\n{r.stdout}')
                data = p.read_bytes()
            rec.update(status='patched', fixed_sha256=sha(data), patches=changes, concealed_routine_patches=hidden_changes)
            records.append(rec)
            print(f'Patched {name}: {len(changes)} predicate(s), {len(hidden_changes)} concealed routine(s)')
        for name, p in files.items():     # protect against concurrent changes
            if sha(p.read_bytes()) != hashes[name]: raise SystemExit(f'Source changed during build: {name}')
        info = stage/'Wine-fix'; info.mkdir()
        upx_version = subprocess.run([str(upx), '--version'], stdout=subprocess.PIPE, text=True).stdout.splitlines()[0]
        (info/'patch-manifest.json').write_text(json.dumps(dict(
            dgvoodoo_version=version or 'unknown (not in verified table)', source_fingerprint=fingerprint, upx=upx_version,
            patched_files=sum(r['status'] == 'patched' for r in records), predicates=total,
            concealed_routines=total_hidden, files=records), indent=2)+'\n')
        (info/'source-sha256.json').write_text(json.dumps(hashes, indent=2)+'\n')
        shutil.copy2(Path(__file__).resolve(), info/Path(__file__).name)
        if dst.exists(): raise SystemExit(f'Destination appeared during build: {dst}')
        os.rename(stage, dst)
    print(f'Created {dst}: dgVoodoo2 {version or "unknown version"}, {len(files)} original files, '
          f'{sum(r["status"] == "patched" for r in records)} patched files, {total} predicates, '
          f'{total_hidden} concealed routines')
    if not total and not total_hidden:
        print('No Wine check found in these files: nothing needed fixing.')

if __name__ == '__main__':
    main()
