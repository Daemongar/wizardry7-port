# match Aztec library modules against DS.EXE resident code and overlays
import sys, glob, os, struct
from azlib import modules, pattern, symbols
import paths
GAME = paths.GAME
def targets():
    t = {'DS.EXE': open(GAME + '/DS.EXE', 'rb').read()[0x200:]}
    for f in sorted(glob.glob(GAME + '/*.OVR')):
        b = open(f, 'rb').read(); csz = struct.unpack_from('<H', b, 4)[0]
        t[os.path.basename(f)] = b[14:14 + csz]
    return t
def find(pat, img):
    # anchor on longest literal run
    best = (0, 0); i = 0
    while i < len(pat):
        if pat[i] is None: i += 1; continue
        j = i
        while j < len(pat) and pat[j] is not None: j += 1
        if j - i > best[1] - best[0]: best = (i, j)
        i = j
    a, b = best
    if b - a < 3: return []
    key = bytes(pat[a:b]); hits = []; k = img.find(key)
    while k >= 0:
        s = k - a
        if s >= 0 and s + len(pat) <= len(img) and all(p is None or p == img[s + q] for q, p in enumerate(pat)):
            hits.append(s)
        k = img.find(key, k + 1)
    return hits
def scan(lib, T, verbose=False):
    found = {}; miss = []
    for pos, h, m in modules(open(lib, 'rb').read()):
        try: c, _ = pattern(m, h)
        except Exception as e: continue
        if len(c) < 6: continue
        where = [(n, hex(o)) for n, img in T.items() for o in find(c, img)]
        if where: found[h['name']] = (len(c), where)
        else: miss.append((h['name'], len(c)))
    return found, miss
if __name__ == '__main__':
    T = targets()
    for lib in sys.argv[1:]:
        f, miss = scan(lib, T)
        print(lib, 'modules found:', len(f), 'bytes:', sum(v[0] for v in f.values()))
