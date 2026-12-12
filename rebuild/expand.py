# expand.py NAME FROM [old=new ...] : src/NAME.TPL -> src/NAME.C
#   @FUNC f_XXXX     copy that function from src/FROM.C (identifiers renamed by the old=new pairs)
#   @ASM start end   insert the game's bytes as #asm db lines (hand-patched code); near calls stay symbolic
#   @MAP FROM old=new ...   renames for the following @COPY lines of that overlay
#   @COPY FROM f_XXXX       copy a function from any finished overlay, applying only its @MAP renames
# After the first expansion, edit src/NAME.C directly; the template is only a starting point.
import sys, re
from rawdis import dis
from lift import load
from fcmp_names import names_for
name, frm = sys.argv[1:3]
ren = dict(x.split('=') for x in sys.argv[3:])
lib = open(f'src/{frm}.C').read(); N = names_for(name + '.OVR'); img, ld, _, _ = load(name + '.OVR')
def func(f):
    a = lib.index('\n' + f + '(') + 1; return lib[a:lib.index('\n}\n', a) + 2]
def asm(a, b):
    out = ['#asm']; o = a
    L = [l for l in dis(name + '.OVR', a, b)]
    for l in L:
        m = re.match(r'\s*([0-9a-f]+): ((?:[0-9a-f]{2} )+)\s*(.*)', l)
        at, bs, t = int(m[1], 16), m[2].split(), re.sub(r'\s+', ' ', m[3])
        assert at == o, (hex(at), hex(o)); o += len(bs)
        if bs[0] == 'e8':
            v = (at + 3 + int(bs[2] + bs[1], 16)) & 0xffff; out.append(f'\tcall\t{N.get(v, f"f_{v:04x}")}_')
        else: out.append('\tdb\t' + ','.join(f'0{x}h' for x in bs) + (f'\t; {t}' if t else ''))
    assert o == b, (hex(o), hex(b))
    return '\n'.join(out + ['#endasm'])
s = open(f'src/{name}.TPL').read()
maps = {}
for m in re.finditer(r'^@MAP (\w+) (.*)$', s, re.M): maps.setdefault(m[1], {}).update(x.split('=') for x in m[2].split())
def copy(m):
    t = open(f'src/{m[1]}.C').read(); a = t.index('\n' + m[2] + '(') + 1; t = t[a:t.index('\n}\n', a) + 2]
    return re.sub(r'\b[fg]_[0-9a-f]{4}\b', lambda k: maps.get(m[1], {}).get(k[0], k[0]), t)
s = re.sub(r'^@MAP .*\n', '', s, flags=re.M); s = re.sub(r'^@COPY (\w+) (\w+)$', copy, s, flags=re.M)
s = re.sub(r'^@FUNC (\w+)$', lambda m: func(m[1]), s, flags=re.M)
s = re.sub(r'^@ASM (\w+) (\w+)$', lambda m: asm(int(m[1], 16), int(m[2], 16)), s, flags=re.M)
s = re.sub(r'\b[fg]_[0-9a-f]{4}\b', lambda m: ren.get(m[0], m[0]), s)
open(f'src/{name}.C', 'w', newline='\n').write(s)
