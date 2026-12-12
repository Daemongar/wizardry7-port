import struct
from azlib import modules, pattern, symbols
from match import targets, find
import paths
GAME = paths.GAME + '/'
LIB = paths.AZTEC + '/LIB/'
KNOWN = {0x1b8: 'fatal', 0x21a8: 'mkname', 0x809: 'clamp', 0x7f0: 'random', 0x5055: 'ovmain'}
def names_for(ovr):
    T = targets(); out = {}
    for img, base, files in ((T['DS.EXE'][:0x5055], 0, ('C.LIB', 'OVLD.O')), (T.get(ovr, b''), 0x5055, ('C.LIB', 'OVBGN.O'))):
        for f in files:
            for _, h, m in modules(open(LIB + f, 'rb').read()):
                c, _x = pattern(m, h); at = find(c, img) if len(c) >= 6 else []
                if len(at) == 1:
                    for n, t, fl, v in symbols(m, h):
                        if t == 2: out[base + at[0] + v] = n[:-1] if n.endswith('_') else n
    out.update(KNOWN); return out
