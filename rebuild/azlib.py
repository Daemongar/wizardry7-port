# Aztec C86 library/object reader (format from Aztec 5.2a INCLUDE/OBJ86.H)
import struct
def modules(data):
    """yield (offset, header dict, raw module bytes) for each module in a .LIB or .O"""
    magic = struct.unpack_from('<h', data, 0)[0]
    pos = 0
    if magic == -0x139e:          # 0xec62 library: dictionary blocks, modules start after
        # walk dictionary chain to find first module: modules are 128-aligned after dict
        nxt = struct.unpack_from('<H', data, 2)[0]
        pos = 2048
        while nxt:
            pos = nxt + 2048; nxt = struct.unpack_from('<H', data, nxt + 2)[0] if data[nxt:nxt+2]==b'\x62\xec' else 0
    while pos + 30 <= len(data):
        if data[pos:pos+2] != b'\x66\x54':
            pos += 128 - (pos % 128) if pos % 128 else 128
            continue
        f = struct.unpack_from('<h8s10H', data, pos)
        h = dict(name=f[1].split(b'\0')[0].decode('latin1'), code=f[2], data=f[3], bss=f[4],
                 glob=f[5], nglob=f[6], local=f[7], nlocal=f[8], end=f[9], next=f[10])
        yield pos, h, data[pos:pos + (h['next'] or 0x10000)]
        if not h['next']: break
        pos += h['next']

def symbols(m, h):
    out = []; p = h['glob']
    for _ in range(h['nglob']):
        t, fl, v = struct.unpack_from('<BBH', m, p); p += 4
        if fl & 0x10: p += 2
        e = m.index(b'\0', p); out.append((m[p:e].decode('latin1'), t, fl, v)); p = e + 1
    return out

FIXSIZE = {0xf1: 1, 0xf2: 1, 0xfa: 2, 0xfd: 4}
ONEBYTE = (0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd)   # high nibbles followed by one byte

def _operand(m, p):
    """skip one expression operand starting at p; return new p"""
    b = m[p]; hi = b >> 4
    if hi == 0x2:
        p += 1; p = _operand(m, p)
        if (b & 15) < 11: p = _operand(m, p)
        return p
    if hi in (0x3, 0x4): return p + 1
    if hi in ONEBYTE: return p + 2
    if b in (0xf3, 0xf7, 0xf8, 0xfb): return p + 3
    if b == 0xfc: return p + 5
    if b in (0xf0, 0xfe): return p + 1
    raise ValueError(f'operand {b:02x} at {p:x}')

def pattern(m, h):
    """code segment of a module as list of bytes|None (None = fixup byte)"""
    seg = 'code'; out = {'code': [], 'data': []}; p = h['end'] if h['glob'] <= 30 else 30; size = 2
    while True:
        b = m[p]; hi = b >> 4
        if b == 0: break
        if b == 0xff or 1 <= b <= 0x0e: raise ValueError(f'debug item {b:02x} at {p:x}')
        if hi == 0x1:
            n = (b & 15) + 1; out[seg] += list(m[p+1:p+1+n]); p += 1 + n; continue
        if b in FIXSIZE: size = FIXSIZE[b]; p += 1; continue
        if b == 0xf6: p = _operand(m, p + 1); continue
        if b == 0xf4: seg = 'code'; p += 1; continue
        if b == 0xf5: seg = 'data'; p += 1; continue
        if hi == 0x8:   # SPACE: blank bytes
            n = (b & 15) + 1 + 16 * m[p+1]; out[seg] += [None] * n; p += 2; continue
        if b == 0x0f and m[p+1] == 0x01:   # EXTEND ORIGIN
            raise ValueError('origin')
        p = _operand(m, p); out[seg] += [None] * size; size = 2
    return out['code'], out['data']
