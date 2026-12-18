# drvdis.py DRIVER [extra entry addresses...] : disassembles a driver of the game (VGA.DRV, PLAY.DRV), loaded at 100h,
# by following the code from its table of entries; what is never reached is shown as data. For reading only: the
# driver is the player's own file and the output is not kept in the repository.
import re, subprocess, sys, tempfile, os, struct

path = sys.argv[1]
img = open(path, 'rb').read()
ORG = 0x100
END = ORG + len(img)
tmp = os.path.join(tempfile.gettempdir(), 'drvdis.bin')
open(tmp, 'wb').write(img)

def decode(addr, n=96):
    """instructions from addr: [(addr, bytes, text)]"""
    out = subprocess.run(['objdump', '-D', '-b', 'binary', '-m', 'i8086', '-M', 'intel', f'--adjust-vma={ORG:#x}',
                          f'--start-address={addr:#x}', f'--stop-address={min(addr + n, END):#x}', tmp],
                         capture_output=True, text=True).stdout
    res = []
    for line in out.splitlines():
        m = re.match(r'\s*([0-9a-f]+):\t((?:[0-9a-f]{2} )+)\s*\t?(.*)', line)
        if m: res.append((int(m.group(1), 16), bytes.fromhex(m.group(2).replace(' ', '')), m.group(3).strip()))
    return res

entries = {}
for n in range(55):
    o = 3 + 4 * n
    if img[o] != 0xe8: break
    entries[(ORG + o + 3 + struct.unpack('<h', img[o + 1:o + 3])[0]) & 0xffff] = f'scr{n}'
for a in sys.argv[2:]: entries.setdefault(int(a, 16), f'x_{int(a, 16):04x}')

ins = {}          # addr -> (len, text)
labels = dict(entries)
calls = set()
work = list(entries)
while work:
    a = work.pop()
    while a not in ins and ORG <= a < END:
        chunk = decode(a)
        if len(chunk) > 1 and chunk[-1][0] + len(chunk[-1][1]) < END: chunk = chunk[:-1]	# the last may be cut short
        if not chunk: break
        stop = False
        prev = ''
        for (x, b, t) in chunk:
            if x in ins: stop = True; break
            if t.startswith('(bad)'): stop = True; break
            ins[x] = (len(b), t)
            m = re.match(r'(j\w+|call|loop\w*|jcxz)\s+(?:0x)?([0-9a-f]+)$', t)
            if m:
                tgt = int(m.group(2), 16)
                if m.group(1) == 'call': calls.add(tgt); labels.setdefault(tgt, f'f_{tgt:04x}')
                else: labels.setdefault(tgt, f'l_{tgt:04x}')
                work.append(tgt)
            if re.match(r'(jmp|ret|retf|iret|lret)\b', t): stop = True; break
            if t == 'int    0x21' and prev.startswith('mov    ax,0x4c'): stop = True; break	# the program ends
            prev = t
            a = x + len(b)
        if stop: break
        a = chunk[-1][0] + len(chunk[-1][1]) if chunk else a + 1
        if a in ins: break

# listing
a = ORG
out = []
while a < END:
    if a in ins:
        if a in labels: out.append(f'\n{labels[a]}:')
        n, t = ins[a]
        t = re.sub(r'\b0x([0-9a-f]+)\b', lambda m: labels.get(int(m.group(1), 16), m.group(0)) if re.match(r'(j|call|loop)', t) else m.group(0), t)
        out.append(f'  {a:04x}  {img[a - ORG:a - ORG + n].hex():<14} {t}')
        a += n
    else:
        b = a
        while b < END and b not in ins: b += 1
        for c in range(a, b, 16):
            e = min(c + 16, b)
            out.append(f'  {c:04x}  data {img[c - ORG:e - ORG].hex(" ")}')
        a = b
print('\n'.join(out))
print(f'; {len(ins)} instructions, {len(calls)} routines called, {sum(n for n, _ in ins.values())} bytes of code', file=sys.stderr)
