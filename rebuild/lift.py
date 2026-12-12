# lift.py OVR START END : Aztec-aware lifter. Prints C-like statements with gotos; W()/B() = word/byte memory, vN/aN = bp-N/bp+N
import sys, re, struct, subprocess, tempfile, os
from fcmp_names import GAME, names_for
MASK = 0xffff
REG = ('ax', 'bx', 'cx', 'dx', 'si', 'di')
def load(ovr):
    b = open(GAME + ovr, 'rb').read()
    if ovr.upper() == 'DS.EXE': return b[0x200:0x200 + 0x5055], 0, b[0x200 + 0xff60:], 0
    _, ld, csz, dl, dsz, bss, _e = struct.unpack_from('<7H', b)
    return b[14:14 + csz], ld, b[14 + csz:14 + csz + dsz], dl
def run(ovr, start, end, out=print):
    img, ld, dat, dl = load(ovr); N = names_for(ovr)
    img = bytearray(img); sw = {}; swt = set()      # dense switch tables: blank them, remember the cases
    for q in range(start - ld, min(end - ld, len(img)) - 6):
        if img[q:q + 6] != b'\x93\xd1\xe3\x2e\xff\xa7': continue
        T = img[q + 6] | img[q + 7] << 8; c = q - 5
        n = img[c + 1] | img[c + 2] << 8
        if img[c] != 0x3d or not ld <= T < ld + len(img): continue
        lo = img[c - 2] | img[c - 1] << 8 if img[c - 3] == 0x2d else 0
        tg = [img[T - ld + 2 * j] | img[T - ld + 2 * j + 1] << 8 for j in range(n)]
        sw[ld + q + 3] = ' '.join(f'{lo + j}:L{t:04x}' for j, t in enumerate(tg)); swt |= set(tg); img[T - ld:T - ld + 2 * n] = b'\x90' * (2 * n)
    csw = [a for a, n in names_for(ovr).items() if n == '$cswt']
    for q in range(start - ld, min(end - ld, len(img)) - 6):        # sparse: mov cx,n+1; call $cswt; n values; n+1 targets
        if img[q] != 0xb9 or img[q + 3] != 0xe8 or (ld + q + 6 + (img[q + 4] | img[q + 5] << 8)) & MASK not in csw: continue
        n = (img[q + 1] | img[q + 2] << 8) - 1; w = lambda j: img[q + 6 + 2 * j] | img[q + 7 + 2 * j] << 8
        sw[ld + q + 3] = ' '.join(f'{w(j)}:L{w(n + j):04x}' for j in range(n)) + f' default:L{w(2 * n):04x}'; swt |= {w(n + j) for j in range(n + 1)}
        img[q + 6:q + 8 + 4 * n] = b'\x90' * (4 * n + 2)
    img = bytes(img)
    p = os.path.join(tempfile.gettempdir(), 'lift.bin'); open(p, 'wb').write(img)
    o = subprocess.run(['objdump', '-D', '-b', 'binary', '-m', 'i8086', '-M', 'intel', f'--adjust-vma={ld:#x}', f'--start-address={start:#x}', f'--stop-address={end:#x}', p], capture_output=True, text=True).stdout
    I = []
    for l in o.splitlines()[7:]:
        f = l.split('\t')
        if len(f) < 3: continue
        q = f[2].split(None, 1); a = int(f[0].strip(' :'), 16)
        I.append((a, q[0], [x.strip() for x in q[1].split(',')] if len(q) > 1 else []))
    num = lambda s: int(s, 16) if s.startswith(('0x', '-0x')) else int(s)
    fn = lambda a: N.get(a, f'f_{a:04x}')
    def isnum(s): return re.fullmatch(r'-?(0x[0-9a-f]+|\d+)', s) is not None
    def const(v):
        v &= MASK
        if dat and dl and dl <= v < dl + len(dat):
            e = dat.find(b'\0', v - dl); s = dat[v - dl:e]
            if len(s) > 2 and all(32 <= c < 127 for c in s): return '"' + s.decode() + '"'
        return str(v - 65536 if v >= 0xff00 else v) if v < 1024 or v >= 0xff00 else f'0x{v:04x}'
    par = lambda s: s if re.fullmatch(r'[\w.]+|\w*\([^()]*\)|"[^"]*"', s) else f'({s})'
    targets = {num(x[2][0]) for x in I if x[1].startswith('j') and isnum(x[2][0])} | swt
    need = {}                                   # block start -> registers read before written
    for pas in (0, 1):
        R = {r: r.upper() for r in REG}; R['es'] = 'ES'; st = []; pend = None; flags = ('?', '?'); blk = start; dirty = {}; lines = []; skip = 0
        emit = lambda s: lines.append(s)
        def flush():
            nonlocal pend
            if pend: emit(f'    {pend};'); pend = None
        def use(v):
            nonlocal pend
            if pend and pend in v: pend = None
            return v
        def rd(r):
            v = R[r]
            if v == r.upper(): need.setdefault(blk, set()).add(r)
            return use(v)
        def wr(r, v):
            R[r] = v; dirty[r] = 1
        def ea(m):
            s = re.sub(r'^(BYTE|WORD|DWORD) PTR ', '', m); sg = re.match(r'(\w\w):', s); far = ''
            if sg: far = R[sg[1]] + ':' if sg[1] != 'ds' else ''; s = s[3:]
            if not s.startswith('['): return far, None, num(s) & MASK
            t = re.findall(r'([+-]?)([0-9a-zx]+)', s[1:-1]); regs = [x[1] for x in t if not isnum(x[1])]
            d = sum((-1 if x[0] == '-' else 1) * num(x[1]) for x in t if isnum(x[1])); return far, regs, d
        def mem(m, sz):
            far, regs, d = ea(m); k = 'B' if sz == 1 else 'W'
            if regs is None: t = f'g_{d:04x}'; return far and f'{k}({far}{t})' or (t if sz == 2 else f'b_{d:04x}')
            if regs == ['bp']: return (f'v{-d:x}' if d < 0 else f'a{d:x}') + ('' if sz == 2 else '.b')
            e = []
            for r in regs:
                e.append('BP' if r == 'bp' else rd(r))
            if d: e.append(f'g_{d & MASK:04x}' if abs(d) > 0x200 and 'bp' not in regs and not any('BP' in x for x in e) else str(d))
            return f'{k}({far}{" + ".join(e)})'
        def sz(x): return 1 if x.startswith('BYTE') or x in ('al', 'ah', 'bl', 'cl', 'dl', 'bh', 'ch', 'dh') else 2
        def val(x, s=2):
            if x in REG: return rd(x)
            if re.fullmatch('[abcd]l', x): return rd(x[0] + 'x')
            if isnum(x): return const(num(x)) if s == 2 else str(num(x) & 255)
            return mem(x, s) if '[' in x or ':' in x or 'PTR' in x else x
        def endblk(nxts):
            for r in list(dirty):
                if any(r in need.get(n, ()) for n in nxts) and R[r] != r.upper(): emit(f'    {r.upper()} = {use(R[r])};')
        k = 0
        while k < len(I):
            a, op, ar = I[k]; nx = I[k + 1] if k + 1 < len(I) else (end, '', []); k += 1
            if a in targets:
                endblk([a]); flush()
                emit(f'L{a:04x}:'); blk = a; dirty = {}
                for r in REG: R[r] = r.upper()
            if op == 'mov' and ar[0] == 'ax' and nx[1] == 'call' and num(nx[2][0]) == 0x4452:
                flush(); emit(f'\n== {fn(a)} @ {a:04x}  frame {(-num(ar[1])) & MASK:#x}'); k += 1; blk = a; dirty = {}; st = []
                for r in REG: R[r] = r.upper()
                continue
            if op in ('inc', 'dec', 'neg', 'not') and re.fullmatch('[abcd]l', ar[0]): ar = [ar[0][0] + 'x']
            if op == 'mov':
                d, s = ar; z = min(sz(d), sz(s)) if not isnum(s) else sz(d)
                if d in REG:
                    v = val(s); 
                    if d == 'ax' : flush()
                    wr(d, v)
                elif re.fullmatch('[abcd]l', d):
                    v = val(s, 1)
                    if d == 'al': flush()
                    wr(d[0] + 'x', v)
                elif re.fullmatch('[abcd]h', d): emit(f'    {d} = {s};')
                elif d in ('es', 'ds', 'ss'): R[d] = val(s)
                else:
                    v = s + 'seg' if s in ('ds', 'cs', 'es') else val(s, z); t = mem(d, z)
                    if v != R['ax'] or not isnum(s): flush()
                    emit(f'    {t} = {v};')
                    if s in REG or re.fullmatch('[abcd]l', s): wr(s[0] + ('x' if len(s) == 2 and s[1] in 'lx' else s[1]), t)
            elif op == 'sub' and ar[0] == ar[1]:
                if ar[0] == 'ah': R['ax'] = 'u' + R['ax'] if R['ax'].endswith('.b') or R['ax'].startswith(('b_', 'B(')) else f'(uchar){par(R["ax"])}'
                else: wr(ar[0] if ar[0] in REG else ar[0][0] + 'x', '0')
            elif op == 'cbw': R['ax'] = 's' + R['ax'] if R['ax'].endswith('.b') or R['ax'].startswith(('b_', 'B(')) else f'(char){par(R["ax"])}'
            elif op == 'cwd': wr('dx', f'sign({R["ax"]})')
            elif op in ('add', 'sub', 'and', 'or', 'xor', 'adc', 'sbb'):
                c = {'add': '+', 'sub': '-', 'and': '&', 'or': '|', 'xor': '^', 'adc': '+c', 'sbb': '-c'}[op]
                if ar[0] == 'sp': st = st[:len(st) - num(ar[1]) // 2] if False else st; continue
                z = sz(ar[0]); v = val(ar[1], z)
                if op == 'add' and isnum(v) and v.startswith('-'): c, v = '-', v[1:]
                if ar[0] in REG or re.fullmatch('[abcd]l', ar[0]):
                    r = ar[0][0] + 'x' if ar[0] not in REG else ar[0]; e = f'{rd(r)} {c} {par(v)}'; wr(r, e); flags = (e, '0')
                else: 
                    t = mem(ar[0], z); flush(); emit(f'    {t} {c}= {v};'); flags = (t, '0')
            elif op in ('inc', 'dec'):
                if ar[0] in REG: wr(ar[0], rd(ar[0]) + (' + 1' if op == 'inc' else ' - 1'))
                else: t = mem(ar[0], sz(ar[0])); flush(); emit(f'    {t}{"++" if op == "inc" else "--"};')
            elif op in ('neg', 'not'):
                c = '-' if op == 'neg' else '~'
                if ar[0] in REG: wr(ar[0], c + par(rd(ar[0])))
                else: emit(f'    {mem(ar[0], sz(ar[0]))} = {c}self;')
            elif op in ('shl', 'sar', 'shr'):
                v = 'CL:' + R['cx'] if ar[1] == 'cl' else ar[1]; c = {'shl': '<<', 'sar': '>>', 'shr': 'u>>'}[op]
                if re.fullmatch('[abcd]l', ar[0]): ar = [ar[0][0] + 'x', ar[1]]
                if ar[0] in REG:
                    b = rd(ar[0]); q = re.fullmatch(r'(.*) \* (\d+)', b)
                    if op == 'shl' and ar[1] == '1': wr(ar[0], f'{q[1]} * {int(q[2]) * 2}' if q else f'{par(b)} * 2')
                    else: wr(ar[0], f'{par(b)} {c} {v}')
                else: emit(f'    {mem(ar[0], sz(ar[0]))} {c}= {v};')
            elif op in ('imul', 'mul'):
                wr('ax', f'{par(rd("ax"))} * {par(val(ar[0], sz(ar[0])))}'); wr('dx', 'HI')
            elif op in ('idiv', 'div'):
                d = par(val(ar[0], sz(ar[0]))); n = par(rd('ax')); u = 'u' if op == 'div' else ''; wr('ax', f'{n} {u}/ {d}'); wr('dx', f'{n} {u}% {d}')
            elif op == 'cmp': z = sz(ar[0]); flags = (val(ar[0], z), val(ar[1], z) if z == 2 else (str(num(ar[1]) & 255) if isnum(ar[1]) else val(ar[1], 1)))
            elif op == 'test':
                x = val(ar[0], sz(ar[0])); flags = (x if ar[0] == ar[1] else f'({x} & {val(ar[1], sz(ar[0]))})', '0')
            elif op == 'lea': far, regs, d = ea(ar[1]); flush() if ar[0] == 'ax' else 0; wr(ar[0], (f'&v{-d:x}' if d < 0 else f'&a{d:x}') if regs == ['bp'] else f'&({ar[1]})')
            elif op in ('les', 'lds'): m = mem(ar[1], 2); wr(ar[0], m); R[op[1:]] = 'far'
            elif op == 'push': st.append(val(ar[0]) if ar[0] not in ('ds', 'cs', 'es') else ar[0].upper())
            elif op == 'pop':
                if st and ar[0] in R: wr(ar[0], st.pop())
            elif op == 'call' and a in sw: flush(); emit(f'    SPARSE {R["ax"]}  {sw[a]}'); blk = nx[0]; dirty = {}
            elif op == 'call':
                n = 0; nb = 0
                if nx[1] == 'add' and nx[2][0] == 'sp': n = num(nx[2][1]) // 2; nb = 1
                elif nx[1] == 'pop' and nx[2][0] == 'cx': n = 1; nb = 1
                args = [st.pop() if st else '?' for _ in range(n)]; k += nb
                f = fn(num(ar[0])) if isnum(ar[0]) else f'(*{val(ar[0])})'
                flush() if pend and not any(pend in x for x in args) else 0
                call = f'{f}({", ".join(args)})'; pend = None
                for r in ('bx', 'cx', 'dx'): R[r] = r.upper()
                wr('ax', call); wr('dx', f'hi({call})'); pend = call
            elif op == 'xchg' and set(ar) == {'bx', 'ax'}: R['ax'], R['bx'] = R['bx'], R['ax']
            elif op == 'xchg' and set(ar) == {'al', 'ah'}: wr('ax', f'SWAP({rd("ax")})')
            elif op == 'jmp' and a in sw: flush(); emit(f'    SWITCH {R["bx"]}  {sw[a]}'); blk = nx[0]; dirty = {}
            elif op == 'jmp':
                t = num(ar[0]) if isnum(ar[0]) else None
                if t: endblk([t])
                flush(); emit(f'    goto L{t:04x};' if t else f'    jmp {ar[0]}'); blk = nx[0]; dirty = {}
            elif op.startswith('j'):
                c = {'je': '==', 'jne': '!=', 'jl': '<', 'jge': '>=', 'jg': '>', 'jle': '<=', 'jb': 'u<', 'jae': 'u>=', 'ja': 'u>', 'jbe': 'u<='}.get(op, op); t = num(ar[0])
                endblk([t, nx[0]]) if flags[0] != R['ax'] else 0
                flush(); emit(f'    if ({use(flags[0])} {c} {flags[1]}) goto L{t:04x};'); 
                if nx[0] not in targets: pass
            elif op == 'ret':
                r = R['ax']; pend = None if pend and pend == r else pend
                emit(f'    return [{r}];'); blk = nx[0]; dirty = {}
                for q in REG: R[q] = q.upper()
            elif op == 'nop': pass
            elif op == 'rep': flush(); emit(f'    REP {" ".join(ar)[:4]} di={R["di"]} si={R["si"]} cx={R["cx"]}')
            else: flush(); emit(f'    ASM {op} {",".join(ar)}')
    for l in lines: out(l)
if __name__ == '__main__':
    e = int(sys.argv[3], 16); en = e if sys.argv[1].upper() == 'DS.EXE' else struct.unpack_from('<7H', open(GAME + sys.argv[1], 'rb').read())[6]
    run(sys.argv[1], int(sys.argv[2], 16), min(e, en))       # never past the last compiled function (OVBGN follows it)
