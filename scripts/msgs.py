# Decode Wizardry VII MSG.DBS using MSG.HDR index and MISC.HDR Huffman tree. Usage: msgs.py GAMEDIR [ids...] (hex ids; none = dump all)
import struct, sys, os
d = sys.argv[1]
hdr = open(os.path.join(d, 'MSG.HDR'), 'rb').read()
dbs = open(os.path.join(d, 'MSG.DBS'), 'rb').read()
tree = open(os.path.join(d, 'MISC.HDR'), 'rb').read()
n = struct.unpack('<H', hdr[:2])[0]
idx = [struct.unpack('<HHBB', hdr[2+6*i:8+6*i]) for i in range(n)]
def node(i, side): return struct.unpack('<H', tree[i*4+2*side:i*4+2*side+2])[0]
def decode(b):
    cnt, bits, out, cur = b[0], b[1:], [], 0
    pos = 0
    for _ in range(cnt):
        i = 0
        while True:
            bit = (bits[pos >> 3] >> (7 - (pos & 7))) & 1; pos += 1
            w = node(i, bit)
            if w & 0x8000: i = (-w) & 0xFFFF
            else: out.append(chr(w & 0xFF)); break
    return ''.join(out)
def msg(m):
    for first, off, cnt, blk in idx:
        if first <= m <= first + cnt:
            p = blk * 0x400 + off
            for _ in range(m - first): p += dbs[p] + 1
            return decode(dbs[p+1:p+1+dbs[p]])
    return None
ids = [int(x, 16) for x in sys.argv[2:]]
if not ids:
    for first, off, cnt, blk in idx:
        for m in range(first, first + cnt + 1): print(f'{m:#06x} {m:5d}: {msg(m)!r}')
else:
    for m in ids: print(f'{m:#06x}: {msg(m)!r}')
