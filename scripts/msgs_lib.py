# Wizardry VII message decoder library: Messages(gamedir).get(id) -> str or None
import struct, os
class Messages:
    def __init__(self, d):
        hdr = open(os.path.join(d, 'MSG.HDR'), 'rb').read()
        self.dbs = open(os.path.join(d, 'MSG.DBS'), 'rb').read()
        self.tree = open(os.path.join(d, 'MISC.HDR'), 'rb').read()
        n = struct.unpack('<H', hdr[:2])[0]
        self.idx = [struct.unpack('<HHBB', hdr[2+6*i:8+6*i]) for i in range(n)]
    def _node(self, i, side): return struct.unpack('<H', self.tree[i*4+2*side:i*4+2*side+2])[0]
    def _decode(self, b):
        out, pos = [], 0
        for _ in range(b[0]):
            i = 0
            while True:
                bit = (b[1 + (pos >> 3)] >> (7 - (pos & 7))) & 1; pos += 1
                w = self._node(i, bit)
                if w & 0x8000: i = (-w) & 0xFFFF
                else: out.append(chr(w & 0xFF)); break
        return ''.join(out)
    def get(self, m):
        for first, off, cnt, blk in self.idx:
            if first <= m <= first + cnt:
                p = blk * 0x400 + off
                for _ in range(m - first): p += self.dbs[p] + 1
                return self._decode(self.dbs[p+1:p+1+self.dbs[p]])
        return None
