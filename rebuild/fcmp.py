# fcmp.py OBJ OVR [func ...] : compare each function of a compiled module with the game, all addresses resolved.
# Functions/globals are located by name: f_XXXX / g_XXXX = hex address; runtime names from library matches; ovmain = load address.
import sys, re, struct, subprocess, tempfile, os, difflib
from azlib import modules, pattern, symbols
from mkrsm import fixups, locals_, parts, GAME, AZ, ROOT_CODE
from match import targets, find
NAMES = {'fatal_': 0x1b8, 'mkname_': 0x21a8, 'clamp_': 0x809, 'random_': 0x7f0}
def runtime(T):
    lib = {}; img = T[:ROOT_CODE]
    for f in ('C.LIB', 'OVLD.O'):
        for _, h, m in modules(open(AZ + f, 'rb').read()):
            c, _x = pattern(m, h); at = find(c, img) if len(c) >= 6 else []
            if len(at) == 1:
                for n, t, fl, v in symbols(m, h):
                    if t == 2: lib[n] = at[0] + v
    return lib
def dis(bs, vma):
    p = os.path.join(tempfile.gettempdir(), 'fcmp.bin'); open(p, 'wb').write(bytes(bs))
    o = subprocess.run(['objdump', '-D', '-b', 'binary', '-m', 'i8086', f'--adjust-vma={vma:#x}', p], capture_output=True, text=True).stdout
    return [(f[0].strip(' :'), f[2].strip()) for f in (l.split('\t') for l in o.splitlines()[7:]) if len(f) >= 3]
def main(objs, ovr, only):
    for p in parts(objs)[0]: main1(p, ovr, only)
def main1(part, ovr, only):
    _f, m, h, co_, do_, bo_ = part; code, data = pattern(m, h); S = symbols(m, h); L = locals_(m, h)
    if ovr == 'DS.EXE':
        from lift import load as ld_; img, load, gd, dload = ld_(ovr); gd = gd[2:]; dload = 2; dsz = len(gd);	# the linker puts a 0 word first
        NAMES.update({'main_': 0x2bd5, 'ovloader_': 0x4179})
    else:
        b = open(GAME + ovr, 'rb').read(); _, load, csz, dload, dsz, bss, _e = struct.unpack_from('<7H', b)
        img = b[14:14 + csz]; gd = b[14 + csz:14 + csz + dsz]
    lib = runtime(targets()['DS.EXE'])
    # library copies linked into this overlay
    for _, hh, mm in modules(open(AZ + 'C.LIB', 'rb').read()):
        c, _x = pattern(mm, hh); at = find(c, img) if len(c) >= 6 else []
        if len(at) == 1:
            for n, t, fl, v in symbols(mm, hh):
                if t == 2: lib.setdefault(n, load + at[0] + v)
    def addr(n):
        if n == 'ovmain_': return load + next(v for m_, t_, f_, v in S if m_ == n)   # 0 except in VMEXE
        r = re.match(r'[fg]_([0-9a-f]{4})_$', n)
        return int(r[1], 16) if r else NAMES.get(n, lib.get(n))
    funcs = sorted((v, n) for n, t, fl, v in S if t == 2 and fl & 8); fx = fixups(m, h); good = tot = 0
    ends = sorted({a for a in (addr(n) for _, n in funcs) if a})
    for i, (o, n) in enumerate(funcs):
        e = funcs[i + 1][0] if i + 1 < len(funcs) else len(code); g = addr(n)
        if g is None: print('no address for', n); continue
        base = g - o; c = [x or 0 for x in code[o:e]]; unk = set()
        for seg, off, size, rel, t, k in fx:
            if seg != 'c' or not o <= off < e: continue
            v = k; miss = False
            for (kind, j), co in t.items():
                if kind == 'seg': a = {'c': base, 'd': dload + do_, 'b': dload + dsz + bo_}[j]
                else:
                    ty, val, nm = (L[j][0], L[j][1], None) if kind == 'l' else (S[j][1], S[j][3], S[j][0])
                    if ty == 2: a = base + val if kind == 'l' else addr(nm)
                    elif ty == 3: a = dload + do_ + val
                    elif ty == 9 and kind == 'l': a = dload + dsz + bo_ + val
                    else: a = addr(nm)
                    if a is None: miss = True; unk.add(nm); a = 0
                v += co * a
            if rel: v -= g + (off - o) + size
            c[off - o:off - o + size] = (v & (256 ** size - 1)).to_bytes(size, 'little')
        want = img[g - load:g - load + len(c)]; tot += 1; same = bytes(c) == want
        good += same
        if unk: print(n, 'unresolved:', *unk)
        if same or (only and n.rstrip('_') not in only): continue
        nx = [x for x in ends if x > g]; glen = (nx[0] if nx else g + len(c)) - g
        x = dis(img[g - load:g - load + glen], g); y = dis(c, g)
        strip = lambda s: re.sub(r'^(j\w+|loop\w*|call)\s+0x(\w+)', lambda r: r[0] if r[1] == 'call' else r[1], s)
        ops = [q for q in difflib.SequenceMatcher(None, [strip(q[1]) for q in x], [strip(q[1]) for q in y], autojunk=False).get_opcodes() if q[0] != 'equal']
        print(f'== {n} DIFF: game {glen} ours {len(c)} bytes, {len(ops)} places')
        for _o, i1, i2, j1, j2 in ops[:99 if only else 4]:
            print('  @', x[i1][0] if i1 < len(x) else 'end', '| ' + ' ; '.join(q[1] for q in x[max(0, i1 - 2):i1]))
            for q in x[i1:i2][:14]: print('    -', q[1])
            for q in y[j1:j2][:14]: print('    +', q[1])
        if not ops: print('   only jump targets differ')
    print(f'{good}/{tot} functions identical;  data', 'equal' if bytes(q or 0 for q in data) == gd[do_:do_ + len(data)] else 'DIFFERS', f'({len(data)} of {dsz})')
main(sys.argv[1], sys.argv[2], sys.argv[3:])
