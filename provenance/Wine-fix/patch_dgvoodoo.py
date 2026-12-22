#!/usr/bin/env python3
"""Create a complete Wine/Proton-compatible copy of a dgVoodoo2 distribution.

Verified against dgVoodoo2 v2.87.5, v2.87.6 and v2.87.8 (the official release
ZIPs). Python 3 standard library + a UPX executable (tested with UPX 5.3.0 and
5.3.1).

What it does
  * Never modifies the source directory; refuses an existing destination.
  * Restores the UPX identifiers that the distribution erases from its packed
    x86/x64 DLLs. v2.87.6 also scrambles the uncompressed-length field of the
    UPX pack header; the real value is recovered by decoding the NRV2E stream
    and is cross-checked against the stored header checksum and both stored
    Adler-32 values. v2.87.8 replaces the whole pack header with unrelated
    bytes; it is rebuilt from the stream (lengths, checksums) and from the
    decompression stub (filter and its marker byte).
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
  * Files without either check (D3DImm, control panels, documents) are copied
    byte for byte; a packed file without them stays packed.

Usage
  python3 patch_dgvoodoo.py SOURCE_DIR NEW_DEST_DIR --upx /usr/bin/upx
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

# SHA-256 of every file in the official release ZIPs this tool was verified with.
KNOWN = {
 '2.87.5': {
  '3Dfx/arm64/Glide.dll': 'f866a5177c5e2174a74e8db1a1854c4777c377f1ed841d240596215b8f6e888b',
  '3Dfx/arm64/Glide2x.dll': '4e25b777d529e09b0e0ece2d8d6cf26ff8e6d05eb1cfe173b17f833c2d8f88fa',
  '3Dfx/arm64/Glide3x.dll': 'cbbc4c3f0f5d7a0293ed2389868c06f1c7c237acb6dd33269f4c2a2cccdfd396',
  '3Dfx/arm64_chpe_x86/Glide.dll': '2fc2e9bf3e862c750f5aa60ead14e807de6121f3aeba03b0d31063264abce25b',
  '3Dfx/arm64_chpe_x86/Glide2x.dll': '16c2c0d9ec973f9a5236cfb00c150cec973b2759b98db50b7ae74358fd8d7a04',
  '3Dfx/arm64_chpe_x86/Glide3x.dll': '784414034d38d136f1c8beceb4ce9a0800aaa6e7a6e03adcb046c8f1f67580e8',
  '3Dfx/arm64_chpe_x86/Napalm/Glide3x.dll': 'd01feeea9eb77bcbb7cd3115031ddbc39e7c9bf302dfaaf0f71f7464a5a18f0e',
  '3Dfx/x64/Glide.dll': '097a8f4dd085eeaebf6a9d91ec186cbcfc516a64ff92886e477f3e390fff9f07',
  '3Dfx/x64/Glide2x.dll': '9e07c3667185354f95eb5daed2ed0b4347e0cbf0e7819550f1fc2090c1cc426a',
  '3Dfx/x64/Glide3x.dll': '911938a3a578e1ec98de4110e5717ac28906b908e95b9d61d4dd0ee64d93eb97',
  '3Dfx/x86/Glide.dll': '028dcaef62ccb9a051df986096031c4d63bdd4c19d997b14ed3389b1b09a368e',
  '3Dfx/x86/Glide2x.dll': 'dd61cf60e2cab0ed0d5dd4e26b88a3008592adc9ebe072d90dc086d67f7dfad2',
  '3Dfx/x86/Glide3x.dll': 'd704f1885f17d015750d9f8b125df83fef0d14bae0d18d0ba0209c904ac9cde2',
  '3Dfx/x86/Napalm/Glide3x.dll': '6a1cb33c44048cd5f005e99aabb178d832916c7794dc1b63855504ab19240749',
  'Cpl/arm64/dgVoodooCpl.exe': '726e819dde0e4a0e9e3fef5302a528403d1d9c7a07f3ce0578c29e65cfb115e9',
  'Cpl/x64/ReadMe.txt': '478b0cc90b9fc0298f5be46fd3b8a453ed6441d8a237004c939dbf99adf7c58b',
  'Doc/Readme.url': '9c0331928bf6ac7fd618cb0269e284a3e849f48c0c9bbe9f2e65df77fc272a60',
  'Doc/ReadmeDirectX.url': '51b1fb228a90191604af094c0adab10eb95da75d79cdf09a93d01462f944062c',
  'Doc/ReadmeGlide.url': 'c04479f57b9c3d2768fb1dfa55889457c0ffc6cc4b139a0942c0b0ab5d3245dc',
  'MS/arm64_chpe_x86/D3D8.dll': 'aef1f48392d7d291bd666fd069a869711a8b8e5305781a04c8ba9244fd024a02',
  'MS/arm64_chpe_x86/D3D9.dll': '0497d37533d75f9d9defbd637f65050b112460072ee47d34d902719bda1dff3d',
  'MS/arm64_chpe_x86/D3DImm.dll': '67a9e8c6c4d465460cf5a6d5d33583d9c99fe485b4319a994a9011cbef449008',
  'MS/arm64_chpe_x86/DDraw.dll': 'baebd076a8e3898b8abc4a2635431aadf06ba4fd6319f59f70d0d89fb5090915',
  'MS/arm64x/D3D9.dll': 'b5c19449f0c38e8dd4060e303dceac3de8172a20cab6fa46437e095775d39628',
  'MS/x64/D3D9.dll': '0b3485614a56fff27cf66c1cee670979defe4103342884203e9726f455a5b091',
  'MS/x86/D3D8.dll': 'd03e2562178db1fcf3493fc0a0b23a465e35c55d73adb3ec095be866cd662704',
  'MS/x86/D3D9.dll': '6a0ca214784be04b7c8b547105aa9d79acf4dc26c0b6f8702b437ddca54058b2',
  'MS/x86/D3DImm.dll': '93c534f2d17419ea78f15551f7e0aac78b3c503733a840914fa063708a5afe8e',
  'MS/x86/DDraw.dll': '612a24408a090a3c6f3886557fa18034ee742e94ad0a40ebdf854d2816176c2e',
  'QuickGuide.url': 'eb8b3e0ea127dd8d406782eb5b511553f1b3f144321de9bb7153d3ca51a1d4e4',
  'dgVoodoo.conf': '45cc0eb8e6ed4f067aca1b2e4ac1268dfbd164bbbd06d264c53e8a60642c4dbf',
  'dgVoodooCpl.exe': '87fb878166dcaef3e75ff170de030527c73f5c9b164c5943da13f8a97b0b75c6'},
 '2.87.6': {
  '3Dfx/arm64/Glide.dll': '292d847fc8aab4d6f6a33aed341e5e01e60084e742b18bfa51d8518a2f04d293',
  '3Dfx/arm64/Glide2x.dll': '26120f0a36d66b0f4b2478d79d950d0f5ad0af876fc7fbdf79340d2516d0c42d',
  '3Dfx/arm64/Glide3x.dll': '06dd1af8f539e23fba811b5daf0474cd25ae877ca4468edbe1c894e0b552a6a3',
  '3Dfx/arm64_chpe_x86/Glide.dll': 'd83ce0fdead8e27d91898dceb46d5d3f08b3d43984723d135c9fe21bc519e9c2',
  '3Dfx/arm64_chpe_x86/Glide2x.dll': '030f1b6eb71fb67ca2604567a03fef8c2234e80100b6ca9d827251ac6aa7e838',
  '3Dfx/arm64_chpe_x86/Glide3x.dll': '7aef58d6dc9f0d3322e924ec3a241558f972d451ce8379b25c5ba2367dde6ca7',
  '3Dfx/arm64_chpe_x86/Napalm/Glide3x.dll': '26376d0b01c542d0bd5cc4238bba5176eaebdd48b4c5adab5b0b06a823ed9458',
  '3Dfx/x64/Glide.dll': '5cbd1148a7d5a750e3e9113b9022564f3d1275fd4d1b2e768000d18485d018b6',
  '3Dfx/x64/Glide2x.dll': 'ea3ccb7f31edbd4e3e8e2473c230cc8972ab749538f9b55b4fa500fa313f0795',
  '3Dfx/x64/Glide3x.dll': '3799096f28309893d3bd5124fdec52f7d8c85ec08aaecc8bbed2a34bdb7e88fe',
  '3Dfx/x86/Glide.dll': 'fef4ec7e871636d5eef7c3def8b73aa2d42660620c5ef649507ffd7df267d7b0',
  '3Dfx/x86/Glide2x.dll': 'e629a3a1c82d7fa72fb3c264805c2bc1eb193430ed9483e91ab1db902307c637',
  '3Dfx/x86/Glide3x.dll': 'a7038f011f1788ad3828192ee4833221927e8bf9ea90c2329de8ffd9d629d343',
  '3Dfx/x86/Napalm/Glide3x.dll': '3e0373b4c36f6e33a656e55b945ad3f09257e4f2fbcec0b9847628fceadf7a7f',
  'Cpl/arm64/dgVoodooCpl.exe': 'caf4e77a78aa07b699d22863d590be87511adea70b20aa66bab2415e6bd6b17c',
  'Cpl/x64/ReadMe.txt': '478b0cc90b9fc0298f5be46fd3b8a453ed6441d8a237004c939dbf99adf7c58b',
  'Doc/Readme.url': '9c0331928bf6ac7fd618cb0269e284a3e849f48c0c9bbe9f2e65df77fc272a60',
  'Doc/ReadmeDirectX.url': '51b1fb228a90191604af094c0adab10eb95da75d79cdf09a93d01462f944062c',
  'Doc/ReadmeGlide.url': 'c04479f57b9c3d2768fb1dfa55889457c0ffc6cc4b139a0942c0b0ab5d3245dc',
  'MS/arm64_chpe_x86/D3D8.dll': '853d53b7b74b06cbacd49d10c2e3c9c37df1beca512ca7248faaf0b6b1a66cac',
  'MS/arm64_chpe_x86/D3D9.dll': '91958dff76d52fa675b9be91e77d87cc05c199ae3cd9799ea0c044d96de4d6e7',
  'MS/arm64_chpe_x86/D3DImm.dll': '82d3cb473a4c54a5ead825294e03d75efbb62e9fa242163440bbb695f0dd7098',
  'MS/arm64_chpe_x86/DDraw.dll': '3a9c33911da835e551e3c2e56e0b0875adba60b2a24bd82375bf3e63512cf48c',
  'MS/arm64x/D3D9.dll': 'c0b25843a58cc0ca0b7cc5240c39dd0e6062fa77ee47719794a1c92b8247c671',
  'MS/x64/D3D9.dll': '4eea9c105fb43aab91a381dec88a42fa9dc62c283a76e222c74e5ccf4e4c956a',
  'MS/x86/D3D8.dll': '25a0ceeb85fcc4675c6f964442eecc14fedd504effd39c931a627249ad4685e2',
  'MS/x86/D3D9.dll': '060cb161eb7a0c608a520185f0b334db325ad71d69016bc26060c9d5b9651f7d',
  'MS/x86/D3DImm.dll': '85aa1d15d6880dbe927458f6a045a631264ba128528010b7296ec5c3a640e0ac',
  'MS/x86/DDraw.dll': 'f68cd82bfb585c9b6676c6282b0fac713c9567eae624bc991c5bcfe5881c7bef',
  'QuickGuide.url': 'eb8b3e0ea127dd8d406782eb5b511553f1b3f144321de9bb7153d3ca51a1d4e4',
  'dgVoodoo.conf': '45cc0eb8e6ed4f067aca1b2e4ac1268dfbd164bbbd06d264c53e8a60642c4dbf',
  'dgVoodooCpl.exe': 'db43fd68878de5a088897cc2dbabc4b2254cfc32bb29a3d2c2dc60e5512eb9a1',
 },
 '2.87.8': {
  '3Dfx/arm64/Glide.dll': 'd0c228514f6df59b1152fd74187271277e54116c41321b96b5d36b43d44af20d',
  '3Dfx/arm64/Glide2x.dll': 'd6df9b0d1cd23134064fea708247a0ed3e7df515dd584308aee3b493a4911372',
  '3Dfx/arm64/Glide3x.dll': '8a71f1286530bfdaa14dcd93a5060080b214db69c76d017990b48c0206b7765b',
  '3Dfx/arm64_chpe_x86/Glide.dll': '6b2af971ade04d078e3fd824839399979033bb20691415259cbd160baa067d3f',
  '3Dfx/arm64_chpe_x86/Glide2x.dll': '087e319368727c055a1e4920e5ea68049592f81e50a7e9ea787cfb2ca9c0ab13',
  '3Dfx/arm64_chpe_x86/Glide3x.dll': '80973c64d8904792e2caa637eb7000f28ad00e1b834f5b2cd568d15244f7bee7',
  '3Dfx/arm64_chpe_x86/Napalm/Glide3x.dll': 'f51dd022fc0267c1bcd24227e9b56fd8d59bb6af975a051a14953c7203f97c5d',
  '3Dfx/x64/Glide.dll': '0a2e80c57925e85445b5da2b120529d80ce34a406546cf2287302b5308928c9e',
  '3Dfx/x64/Glide2x.dll': 'c1482deb644c0b46833d668304dd41ecb26be86849562bea8da12e2dd29912f1',
  '3Dfx/x64/Glide3x.dll': 'd7a3e1092aeb8c377dca88041d5338ed02d72b3916f9a3da342757dcabb54500',
  '3Dfx/x86/Glide.dll': 'f8ecbda3c174d8d569544f3e58e8ff9a12f3f48e77fe21514f9175cab6261058',
  '3Dfx/x86/Glide2x.dll': 'd34ad00b7290cf6fec8ee81a0fedd0ee761a223b922d0dbf973dd8f472dde9a6',
  '3Dfx/x86/Glide3x.dll': '0062101f92b954acacad976efa7d302fcc908cd879ebae6aacfff83fd26b2970',
  '3Dfx/x86/Napalm/Glide3x.dll': '3de4a41c9b058df1dc4d18692a19961e1e80546df3209ee5199db2c788878f01',
  'Cpl/arm64/dgVoodooCpl.exe': '5f834dcce40898aa02bf8848ae5db3900ccee5af3ecc1a802c82cff5033e1467',
  'Cpl/x64/ReadMe.txt': '478b0cc90b9fc0298f5be46fd3b8a453ed6441d8a237004c939dbf99adf7c58b',
  'Doc/Readme.url': '9c0331928bf6ac7fd618cb0269e284a3e849f48c0c9bbe9f2e65df77fc272a60',
  'Doc/ReadmeDirectX.url': '51b1fb228a90191604af094c0adab10eb95da75d79cdf09a93d01462f944062c',
  'Doc/ReadmeGlide.url': 'c04479f57b9c3d2768fb1dfa55889457c0ffc6cc4b139a0942c0b0ab5d3245dc',
  'MS/arm64_chpe_x86/D3D8.dll': 'a99860a806666bd2bdfe50ae9ead684c32c1b3adc718ae3c502e22f331b87b46',
  'MS/arm64_chpe_x86/D3D9.dll': '357cecb9589c3ced4af648025495cc7a86afd06b30bf782a69cc8ae0598a1452',
  'MS/arm64_chpe_x86/D3DImm.dll': 'fd4cf8cc0788c042d91ad01a64d3fba4b30de633a7566b29b577e45083d65d63',
  'MS/arm64_chpe_x86/DDraw.dll': '37e4d37e9e48dd4ac3c91e39517ee86a83a0cdcd5a9004c2b138ca0c46341b70',
  'MS/arm64x/D3D9.dll': '7965772ff63e3be145ccd7dab98e2b11f75ee75e89f795744590a75427521d23',
  'MS/x64/D3D9.dll': '6ad141222a4c372e2a7e9add677253bbd5a1da276c1674af2056f9ad70b5cabc',
  'MS/x86/D3D8.dll': 'b146e52ab045ce870174ca888a14c3e40b43cf3c7f3c4321737066b63db5ff93',
  'MS/x86/D3D9.dll': '3e536f76b998388d5bdfc977b7fb7182bd8b8fa788baf52931986e18ea8402a8',
  'MS/x86/D3DImm.dll': '930e9061f3a476b9a7b33ed80df44ae8a9a9a712d05a3e3e2f07a4b22e9c8b74',
  'MS/x86/DDraw.dll': '3ca5e2ea7cbcb9565d9d6a4bb4030c83c06170052a9b4f3552274c5360024ab7',
  'QuickGuide.url': 'eb8b3e0ea127dd8d406782eb5b511553f1b3f144321de9bb7153d3ca51a1d4e4',
  'dgVoodoo.conf': '45cc0eb8e6ed4f067aca1b2e4ac1268dfbd164bbbd06d264c53e8a60642c4dbf',
  'dgVoodooCpl.exe': '43073aa81f42631ed876cd0d6be21e64e2af186aa3980b634240ad535cccfdd3',
 },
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

def is_erased_upx(data):
    ss = sections(data)
    return len(ss) >= 2 and all(bytes(data[s:s+8]) == b'\0'*8 for s in ss[:2])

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
    if data[raw-32:raw-28] != b'\0'*4:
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

def locate(data, name):
    """Return the list of one-instruction patches for an unpacked PE image."""
    patches = []; claimed = set()
    c2_hits = [h for h in find_all(data, C2) if is_code(data, h)]
    for h in c2_hits:
        # --- x86 / x64 immediate compare: cmp ecx|eax, 0x0f1bdb2c ; je short
        #     (v2.87.8 x86 compares the second constant in eax: opcode 3D)
        if (data[h-2:h] == b'\x81\xf9' or data[h-1] == 0x3d) and data[h+4] == 0x74 and C1 in data[h-40:h]:
            if data[data.rfind(C1, h-40, h)-2:data.rfind(C1, h-40, h)] != b'\x81\xf9':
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
    for version, table in KNOWN.items():
        if hashes == table:
            return version, hashes
    return None, hashes

def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('source', type=Path)
    ap.add_argument('destination', type=Path)
    ap.add_argument('--upx', required=True, type=Path, help='UPX executable; tested with 5.3.0 and 5.3.1')
    ap.add_argument('--allow-unknown', action='store_true',
                    help='also process a distribution whose file hashes are not in the verified table')
    args = ap.parse_args()
    src = args.source.resolve(); dst = args.destination.absolute(); upx = args.upx.resolve()
    if dst.exists(): raise SystemExit(f'Refusing existing destination: {dst}')
    if src == dst or src in dst.parents: raise SystemExit('Destination must be outside the source directory')
    files = {p.relative_to(src).as_posix(): p for p in sorted(src.rglob('*')) if p.is_file()}
    if any(p.is_symlink() for p in files.values()): raise SystemExit('Refusing symbolic links in the source')
    version, hashes = identify(files)
    if version is None and not args.allow_unknown:
        raise SystemExit('Input differs from the verified v2.87.5/v2.87.6/v2.87.8 release files '
                         '(use --allow-unknown to try a different version)')
    dst.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix='.dgvoodoo-fix-', dir=dst.parent) as tmp:
        stage = Path(tmp)/'fixed'
        shutil.copytree(src, stage)
        records = []; total = 0; total_hidden = 0
        for name in files:
            if not name.lower().endswith(('.dll', '.exe')):
                continue
            p = stage/name; original = p.read_bytes(); rec = dict(path=name, source_sha256=sha(original))
            packed = is_erased_upx(original)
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
            rec.update(status='patched', fixed_sha256=sha(data), patches=changes, concealed_routine_patches=hidden_changes)
            records.append(rec)
            print(f'Patched {name}: {len(changes)} predicate(s), {len(hidden_changes)} concealed routine(s)')
        for name, p in files.items():     # protect against concurrent changes
            if sha(p.read_bytes()) != hashes[name]: raise SystemExit(f'Source changed during build: {name}')
        info = stage/'Wine-fix'; info.mkdir()
        upx_version = subprocess.run([str(upx), '--version'], stdout=subprocess.PIPE, text=True).stdout.splitlines()[0]
        (info/'patch-manifest.json').write_text(json.dumps(dict(
            dgvoodoo_version=version or 'unknown (not in verified table)', upx=upx_version,
            patched_files=sum(r['status'] == 'patched' for r in records), predicates=total,
            concealed_routines=total_hidden, files=records), indent=2)+'\n')
        (info/'source-sha256.json').write_text(json.dumps(hashes, indent=2)+'\n')
        shutil.copy2(Path(__file__).resolve(), info/Path(__file__).name)
        if dst.exists(): raise SystemExit(f'Destination appeared during build: {dst}')
        os.rename(stage, dst)
    print(f'Created {dst}: dgVoodoo2 {version or "unknown version"}, {len(files)} original files, '
          f'{sum(r["status"] == "patched" for r in records)} patched files, {total} predicates, '
          f'{total_hidden} concealed routines')

if __name__ == '__main__':
    main()
