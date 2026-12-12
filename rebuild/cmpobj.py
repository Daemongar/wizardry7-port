# cmpobj.py OBJ OVRNAME START  -> compare compiled module code to game overlay code at START (fixups masked)
import sys, struct
from azlib import modules, pattern
import paths
GAME = paths.GAME + '/'
obj, ovr, start = sys.argv[1], sys.argv[2], int(sys.argv[3], 16)
pos, h, m = next(modules(open(obj, 'rb').read()))
code, data = pattern(m, h)
if ovr.upper() == 'DS.EXE': img, base = open(GAME + 'DS.EXE', 'rb').read()[0x200:], 0
else:
    b = open(GAME + ovr, 'rb').read(); load, csz = struct.unpack_from('<HH', b, 2)
    img, base = b[14:14 + csz], load
off = start - base
bad = [i for i, c in enumerate(code) if c is not None and c != img[off + i]]
print(f'{len(code)} bytes compiled, {len(bad)} differ, {sum(c is None for c in code)} fixup bytes masked')
for i in bad[:20]: print(f'  {start+i:04x}: game {img[off+i]:02x} ours {code[i]:02x}')
if len(sys.argv) > 4:
    import subprocess, tempfile, os, difflib
    def dis(bs, vma):
        p = os.path.join(tempfile.gettempdir(), 'cmpobj.bin'); open(p, 'wb').write(bytes(bs))
        o = subprocess.run(['objdump', '-D', '-b', 'binary', '-m', 'i8086', f'--adjust-vma={vma:#x}', p], capture_output=True, text=True).stdout
        out = []
        for l in o.splitlines()[7:]:
            f = l.split('\t')
            if len(f) >= 3: out.append((f[0].strip(' :'), f[2].strip()))
        return out
    n = len(code)
    g = [img[off + i] if (i >= n or code[i] is not None) else 0 for i in range(n + 16)]
    a = dis(g, start); b = dis([c if c is not None else 0 for c in code], start)
    sm = difflib.SequenceMatcher(None, [x[1] for x in a], [x[1] for x in b], autojunk=False)
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op == 'equal': continue
        print(f'--- {op} game {a[i1][0] if i1 < len(a) else "end"}')
        for k in range(max(i1 - 2, 0), i1): print('   ', a[k][1])
        for k in range(i1, i2): print('  -', a[k][1])
        for k in range(j1, j2): print('  +', b[k][1])
