"""Recover the uncompressed-length field that dgVoodoo2 2.87.6+ scrambles in its UPX pack header.

The 28 bytes after the (erased) `UPX!` magic are: version, format, method, level, u_adler32, c_adler32,
u_len, c_len, u_file_size, filter, filter_cto, n_mru, header checksum (sum of the previous 27 bytes mod 251).
Only u_len is replaced; the stored checksum still belongs to the real value. The real value is obtained by
decoding the NRV2E stream and is accepted only if the checksum and both Adler-32 values agree.
"""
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

def recover_length(data, raw):
    """`raw` is section 1's raw offset. Returns None when the header is already consistent, otherwise
    (file offset of u_len, stored bytes, recovered bytes, details)."""
    hdr = bytes(data[raw-28:raw])
    ver, fmt, method, level, u_adler, c_adler, u_len, c_len, u_size, filt, cto, mru, chk = struct.unpack('<BBBBIIIIIBBBB', hdr)
    if sum(hdr[:-1]) % 251 == chk:
        return None
    if method != 8:
        raise ValueError(f'Inconsistent UPX header with unsupported method {method}')
    if zlib.adler32(bytes(data[raw:raw+c_len])) != c_adler:
        raise ValueError('Compressed data does not match the stored Adler-32')
    out, used = nrv2e_le32(bytes(data), raw)
    if used != c_len or zlib.adler32(out) != u_adler:
        raise ValueError('Decoded stream disagrees with the UPX header')
    fixed = bytearray(hdr); struct.pack_into('<I', fixed, 12, len(out))
    if sum(fixed[:-1]) % 251 != chk:
        raise ValueError('Recovered length disagrees with the stored header checksum')
    return raw-16, hdr[12:16], bytes(fixed[12:16]), {
        'method': 'NRV2E_LE32 (8)', 'stored_u_len': hex(u_len), 'recovered_u_len': hex(len(out)), 'c_len': hex(c_len),
        'c_adler32_verified': True, 'u_adler32_verified': True, 'header_checksum_verified': True}
