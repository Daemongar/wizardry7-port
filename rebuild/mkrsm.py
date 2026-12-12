# mkrsm.py OUT.RSM OBJ OVR [OBJ OVR ...]
# Build a stand-in root symbol table (DS.RSM): solve every undefined symbol of matched overlay
# objects from the game's own linked bytes, and add Aztec runtime symbols from library matches.
import sys, struct, collections
from azlib import modules, pattern, symbols, FIXSIZE
from match import targets, find
import paths
GAME = paths.GAME + '/'
AZ = paths.AZTEC + '/LIB/'
ROOT_CODE, ROOT_DATA, ROOT_END = 0x5055, 0x0cf6, 0x9098
idx = lambda m, p: (m[p] & 15) + (m[p + 1] << 4)

def expr(m, p):
    """-> (next p, {term: coeff}, const); terms: ('g',i) ('l',i) ('seg',name)"""
    b = m[p]; hi = b >> 4; w = lambda: struct.unpack_from('<H', m, p + 1)[0]
    if hi == 2:
        op = b & 15; p, t, c = expr(m, p + 1)
        if op not in (1, 2): raise ValueError(f'expr op {op}')
        p, t2, c2 = expr(m, p); s = 1 if op == 1 else -1
        t = collections.Counter(t)
        for k, v in t2.items(): t[k] += s * v
        return p, {k: v for k, v in t.items() if v}, c + s * c2
    if hi == 3: return p + 1, {}, b & 15
    if hi == 4: return p + 1, {}, -(b & 15)
    if hi == 5: return p + 2, {}, idx(m, p) - 0x800   # 12-bit, biased
    if hi == 6: return p + 2, {('l', idx(m, p)): 1}, 0
    if hi == 7: return p + 2, {('g', idx(m, p)): 1}, 0
    if hi in (0xa, 0xb, 0xc): return p + 2, {('seg', 'cdb'[hi - 0xa]): 1}, idx(m, p)
    if b == 0xf3: return p + 3, {}, w()
    if b in (0xf7, 0xf8, 0xfb): return p + 3, {('seg', {0xf7: 'c', 0xf8: 'd', 0xfb: 'b'}[b]): 1}, w()
    raise ValueError(f'item {b:02x} at {p:x}')

def fixups(m, h):
    """-> list of (segment, offset, size, relative, terms, const)"""
    out = []; pos = {'c': 0, 'd': 0}; seg = 'c'; mod = None; p = h['end'] if h['glob'] <= 30 else 30
    while m[p]:
        b = m[p]; hi = b >> 4
        if hi == 1: pos[seg] += (b & 15) + 1; p += (b & 15) + 2
        elif hi == 8: pos[seg] += idx(m, p) + 1; p += 2
        elif b in FIXSIZE: mod = b; p += 1
        elif b in (0xf4, 0xf5): seg = 'cd'[b - 0xf4]; p += 1
        else:
            p, t, c = expr(m, p); n = FIXSIZE[mod] if mod else 2
            out.append((seg, pos[seg], n, mod in (0xf2, 0xfa), t, c)); pos[seg] += n; mod = None
    return out

def locals_(m, h):
    out = []; p = h['local']
    for _ in range(h['nlocal']):
        t, fl, v = struct.unpack_from('<BBH', m, p); out.append((t, v)); p += 4
    return out

def parts(objs):
    """"A.O+B.O" (overlay built from several files, in link order) -> [(file, module, header, code offset, data offset, bss offset)]
    and the names defined in any of the files"""
    out = []; c = d = b = 0; names = set(); ev = lambda n: n + 1 & ~1
    for f in objs.split('+'):
        _, h, m = next(modules(open(f, 'rb').read())); out.append((f, m, h, c, d, b))
        c += h['code']; d = ev(d + h['data']); b = ev(b + h['bss'])
        names |= {n for n, ty, fl, v in symbols(m, h) if ty in (2, 3, 9) or ty == 7 and v}
    return out, names

def solve(objs, ovr, sol, kinds):
    P, names = parts(objs)
    for p in P: solve1(p, names if len(P) > 1 else set(), ovr, sol, kinds)

def solve1(part, names, ovr, sol, kinds):
    obj, m, h, co_, do_, bo_ = part
    b = open(GAME + ovr, 'rb').read(); _, load, csz, dload, dsz, bss, entry = struct.unpack_from('<7H', b)
    img = {'c': b[14:14 + csz], 'd': b[14 + csz:14 + csz + dsz]}; base = {'c': load + co_, 'd': dload + do_, 'b': dload + dsz + bo_}; img = {'c': img['c'][co_:], 'd': img['d'][do_:]}
    S = symbols(m, h); L = locals_(m, h); ok = bad = 0
    for seg, o, n, rel, t, c in fixups(m, h):
        v = int.from_bytes(img[seg][o:o + n], 'little')
        if rel: v = (v + base[seg] + o + n) if n == 2 else base[seg] + o + 1 + (v ^ 0x80) - 0x80
        unk = None
        for (k, i), co in t.items():
            if k == 'seg': c += co * base[i]
            else:
                ty, val = (L[i] if k == 'l' else (S[i][1], S[i][3]))
                if ty in (2, 3): c += co * (val + base['c' if ty == 2 else 'd'])
                elif k == 'l': c += co * (val + base['b'])      # compiler's own static, e.g. a struct function's return buffer
                else: unk = S[i][0]; assert co == 1, (S[i], co)
        if unk in names: continue
        if unk: sol[unk][(v - c) & 0xffff] += 1; kinds[unk] = kinds.get(unk) or rel
        elif (v - c) & 0xffff: bad += 1; print(f'  internal mismatch {ovr} {seg}+{o:x}: game {v & 0xffff:04x} ours {c & 0xffff:04x} {t}')
        else: ok += 1
    print(f'{ovr} {obj}: internal references ok {ok}, wrong {bad}')

if __name__ == '__main__':
    sol = collections.defaultdict(collections.Counter); kinds = {}
    for obj, ovr in zip(sys.argv[2::2], sys.argv[3::2]): solve(obj, ovr, sol, kinds)
    P, own = parts(sys.argv[2]); own = own if len(P) > 1 else set()      # variables the overlay itself defines
    sol = collections.defaultdict(collections.Counter, {n: c for n, c in sol.items() if n not in own})
    lib = {}; img = targets()['DS.EXE'][:ROOT_CODE]
    for f in ('C.LIB', 'OVLD.O'):
        for _, h, m in modules(open(AZ + f, 'rb').read()):
            c, _ = pattern(m, h)
            at = find(c, img) if len(c) >= 6 else []
            if len(at) == 1:
                for n, t, fl, v in symbols(m, h):
                    if t == 2 and fl & 8: lib[n] = at[0] + v
    conflicts = {n: c for n, c in sol.items() if len(c) > 1 and not (kinds[n] and min(c) >= ROOT_CODE)}
    for n, c in conflicts.items(): print('CONFLICT', n, {hex(k): v for k, v in c.items()})
    for n in sorted(set(lib) & set(sol)):
        a = sol[n].most_common(1)[0][0]; print(f'  cross-check {n:10} solved {a:04x} library {lib[n]:04x}', 'ok' if a == lib[n] else 'MISMATCH')
    syms = [('$ovbgn', 7, 0x08, 0)] + [(n, 2, 0x28, v) for n, v in lib.items()]
    for n, c in sol.items():
        if n in lib: continue
        v = c.most_common(1)[0][0]
        if kinds[n] and v >= ROOT_CODE: print('  linked into the overlay from C.LIB:', n); continue
        syms.append((n, 2, 0x28, v) if kinds[n] else (n, 3 if v < ROOT_DATA else 9, 0x28, v))
    body = b''.join(struct.pack('<BBH', t, f, v) + n.encode() + b'\0' for n, t, f, v in syms)
    end = 30 + len(body); size = (end + 128) // 128 * 128
    hdr = struct.pack('<H8s10H', 0xcf56, b'', ROOT_CODE, ROOT_DATA, ROOT_END - ROOT_DATA, 30, len(syms), end, 0, end, size, 0)
    open(sys.argv[1], 'wb').write((hdr + body).ljust(size, b'\0'))
    print(f'{len(syms)} symbols ({len(sol)} solved, {len(lib)} runtime), {len(conflicts)} conflicts')
