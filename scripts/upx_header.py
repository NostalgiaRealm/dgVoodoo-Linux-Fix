"""Repair the UPX pack header that dgVoodoo2 damages in its packed x86/x64 DLLs.

The 28 bytes after the (erased) `UPX!` magic are: version, format, method, level, u_adler32, c_adler32,
u_len, c_len, u_file_size, filter, filter_cto, n_mru, header checksum (sum of the previous 27 bytes mod 251).

* 2.87.5: the header is intact.
* 2.87.6: only u_len is replaced; the stored checksum still belongs to the real value. The real value is
  obtained by decoding the NRV2E stream and is accepted only if the checksum and both Adler-32 values agree.
* 2.87.8: all 28 bytes hold unrelated values. The header is rebuilt: both lengths and both Adler-32 values
  from the (intact) NRV2E stream, the filter and its marker byte from the unfilter loop of the file's own
  decompression stub, the format from the PE machine type, version/method/level as in 2.87.5 and 2.87.6.
  u_file_size is stored nowhere else and is written as 0; `upx -d` does not use it for PE files. Nothing in
  the file can confirm a rebuilt header, so the unpacked result is verified separately by running the
  original stub in an emulator (provenance/Wine-fix/evidence/verify_unpack_emulation.py).
"""
import re
import struct
import zlib

def nrv2e_le32(src, pos):
    """Decode an NRV2E stream with a little-endian 32-bit bit buffer. Returns (output, consumed length)."""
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

# Unfilter loop of the decompression stub: (pattern around the marker byte, filter id, UPX format).
STUB_FILTER = {
    0x014c: (re.compile(rb'\x2c\xe8\x3c\x01\x77\xf7\x80\x3f(.)\x75\xf2', re.S), 0x26, 9),    # cmp byte [edi], marker
    0x8664: (re.compile(rb'\x48\xc7\xc6.{4}\xb2(.)\x53\x57', re.S), 0x49, 36),                # mov dl, marker
}

def stub_filter(data, start, end, machine):
    """Return (filter id, marker byte, UPX format) read from the stub bytes data[start:end]."""
    if machine not in STUB_FILTER:
        raise ValueError(f'No UPX stub knowledge for machine {machine:#x}')
    pattern, filt, fmt = STUB_FILTER[machine]
    hits = pattern.findall(bytes(data[start:end]))
    if len(hits) != 1:
        raise ValueError(f'Expected one unfilter loop in the UPX stub, found {len(hits)}')
    return filt, hits[0][0], fmt

def recover_header(data, raw, rawsize, machine):
    """`raw`/`rawsize` describe section 1's raw data. Returns None when the header is already consistent,
    otherwise (file offset, stored bytes, repaired bytes, reason, details)."""
    hdr = bytes(data[raw-28:raw])
    ver, fmt, method, level, u_adler, c_adler, u_len, c_len, u_size, filt, cto, mru, chk = struct.unpack('<BBBBIIIIIBBBB', hdr)
    if sum(hdr[:-1]) % 251 == chk:
        if stub_filter(data, raw+c_len, raw+rawsize, machine) != (filt, cto, fmt):
            raise ValueError('UPX stub disagrees with the pack header')
        return None
    out, used = nrv2e_le32(bytes(data), raw)
    s_filt, s_cto, s_fmt = stub_filter(data, raw+used, raw+rawsize, machine)
    stream_adler = zlib.adler32(bytes(data[raw:raw+used])); out_adler = zlib.adler32(out)
    if (method, c_len, c_adler, u_adler, filt, cto, fmt) == (8, used, stream_adler, out_adler, s_filt, s_cto, s_fmt):
        fixed = bytearray(hdr); struct.pack_into('<I', fixed, 12, len(out))
        if sum(fixed[:-1]) % 251 != chk:
            raise ValueError('Recovered length disagrees with the stored header checksum')
        return (raw-16, hdr[12:16], bytes(fixed[12:16]),
                'Restore scrambled uncompressed length in the UPX pack header '
                '(decoded from the NRV2E stream; verified against header checksum and both Adler-32 values)',
                {'method': 'NRV2E_LE32 (8)', 'stored_u_len': hex(u_len), 'recovered_u_len': hex(len(out)), 'c_len': hex(c_len),
                 'c_adler32_verified': True, 'u_adler32_verified': True, 'header_checksum_verified': True})
    new = bytearray(struct.pack('<BBBBIIIIIBBBB', 13, s_fmt, 8, 10, out_adler, stream_adler, len(out), used, 0, s_filt, s_cto, 0, 0))
    new[-1] = sum(new[:-1]) % 251
    return (raw-28, hdr, bytes(new),
            'Rebuild the completely overwritten UPX pack header (lengths and Adler-32 values from the decoded NRV2E stream, '
            'filter and marker byte from the decompression stub, format from the PE machine type, u_file_size written as 0)',
            {'method': 'NRV2E_LE32 (8)', 'u_len': hex(len(out)), 'c_len': hex(used), 'u_adler32': f'{out_adler:08x}',
             'c_adler32': f'{stream_adler:08x}', 'filter': hex(s_filt), 'filter_marker': hex(s_cto), 'format': s_fmt,
             'stored_header_usable': False,
             'verified_by': 'provenance/Wine-fix/evidence/unpack-emulation.json (original stub run in an emulator)'})
