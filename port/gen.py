# gen.py SRC OUT : turns the DOS source (game/src, left as it is) into C for a modern compiler, in OUT.
#   - int / long become i16 / i32 (the game's own sizes); far is dropped; structures are packed as in DOS
#   - old-style function headers become prototypes; OUT/proto.h declares every function
#   - each overlay's own names get the overlay's name in front (overlays were loaded one at a time and reuse names)
#   - names in ALIAS.TXT (parts of DS.C structures that overlays declare as variables) become macros
#   - a function with #asm is replaced by port/replace/NAME.c if there is one, else by a stub that reports the call
import os, re, sys, glob

SRC, OUT = sys.argv[1], sys.argv[2]
PORT = os.path.dirname(os.path.abspath(__file__))
os.makedirs(OUT, exist_ok=True)

def group(fn):            # overlay of a source file: VMAZE2.C -> VMAZE; DS.C -> DS
    b = os.path.splitext(os.path.basename(fn))[0]
    return re.sub(r'\d$', '', b)

TOK = re.compile(r'/\*.*?\*/|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|[A-Za-z_]\w*|\s+|.', re.S)
def toks(t): return TOK.findall(t)
def is_id(s): return bool(re.match(r'[A-Za-z_]', s))

def retype(t):
    """int -> i16, long -> i32, unsigned int -> u16, far / near dropped; comments and strings untouched."""
    out = []
    ts = toks(t)
    i = 0
    while i < len(ts):
        s = ts[i]
        if s == 'far' or s == 'near':
            i += 1
            if i < len(ts) and ts[i].isspace(): i += 1
            continue
        if s == 'unsigned':
            j = i + 1
            while j < len(ts) and ts[j].isspace(): j += 1
            nxt = ts[j] if j < len(ts) else ''
            if nxt == 'int': out.append('u16'); i = j + 1; continue
            if nxt == 'long': out.append('u32'); i = j + 1; continue
            if nxt in ('char', 'short'): out.append(s); i += 1; continue
            out.append('u16'); i += 1; continue
        if s == 'int': out.append('i16'); i += 1; continue
        if s == 'long': out.append('i32'); i += 1; continue
        out.append(s); i += 1
    return ''.join(out)

def strip_comments(t): return re.sub(r'/\*.*?\*/', lambda m: re.sub(r'[^\n]', ' ', m.group(0)), t, flags=re.S)

# a function definition: header at column 0, old-style parameter declarations, then { at column 0
DEF = re.compile(r'^((?:(?:struct\s+\w+|unsigned\s+char|unsigned|char|i16|i32|u16|u32|void|static)\s*\**\s*)*)(\w+)\(([^()]*)\)([^{}()]*?)\n\{', re.M)

def split_decl(decls):
    """'char *t1, *t2; i16 msg, x;' -> {name: 'char *t1'}"""
    res = {}
    for d in decls.split(';'):
        d = d.strip()
        if not d: continue
        m = re.match(r'((?:struct\s+\w+|unsigned\s+char|unsigned|char|i16|i32|u16|u32|register)(?:\s+(?:struct\s+\w+|char|i16|i32|u16|u32))*)\s*(.*)', d, re.S)
        if not m: raise SystemExit(f'cannot read parameter declaration: {d!r}')
        base, rest = m.group(1).replace('register', '').strip() or 'i16', m.group(2)
        for part in rest.split(','):
            part = part.strip()
            nm = re.search(r'(\w+)', part).group(1)
            res[nm] = f'{base} {part}'
    return res

def ansi(t, protos, fname):
    """old-style function headers -> prototype-style; collects prototypes"""
    def fix(m):
        ret, name, params, decls = m.group(1).strip(), m.group(2), m.group(3), m.group(4)
        if name in ('if', 'while', 'for', 'switch', 'return', 'sizeof'): return m.group(0)
        names = [p.strip() for p in params.split(',') if p.strip()]
        d = split_decl(decls)
        plist = ', '.join(d.get(n, f'i16 {n}') for n in names) or 'void'
        ret = ret or 'i16'
        protos.append(f'{ret} {name}({plist});')
        return f'{ret} {name}({plist})\n{{'
    return DEF.sub(fix, t)

def asm_functions(t):
    """names of functions with #asm, and the text of each whole function"""
    res = {}
    for m in re.finditer(r'^\{\s*$', t, re.M):
        e = t.find('\n}\n', m.start())
        if e < 0: continue
        body = t[m.start():e]
        if '#asm' in body:
            h = t.rfind('\n', 0, max(0, m.start() - 1))
            head = t[:m.start()]
            # header: the last line at column 0 with "name("
            hm = list(re.finditer(r'^(?:[\w\*]+\s+)*\**(\w+)\(', head, re.M))[-1]
            res[hm.group(1)] = (hm.start(), e + 3)
    return res

# ---- 1. read everything, find what each overlay defines --------------------------------------------------------
files = sorted(glob.glob(os.path.join(SRC, '*.C')))
headers = {os.path.basename(h): open(h, encoding='latin-1').read() for h in glob.glob(os.path.join(SRC, '*.H'))}
text = {os.path.basename(f): open(f, encoding='latin-1').read() for f in files}

def read_edits():
    """port/edits.txt: {file: [(old, new)]}"""
    res = {}; cur = None; pair = None
    for line in open(os.path.join(PORT, 'edits.txt')):
        line = line.rstrip('\n')
        if line.startswith('FILE: '): cur = line[6:].strip(); res.setdefault(cur, []); pair = None
        elif line.startswith('- ') or line.startswith('+ '):
            k = 0 if line[0] == '-' else 1
            if k == 0 and (pair is None or pair[1]): pair = [[], []]; res[cur].append(pair)
            pair[k].append(line[2:])
    return {f: [('\n'.join(a), '\n'.join(b)) for a, b in ps] for f, ps in res.items()}
for f, ps in read_edits().items():
    src = text if f in text else headers
    for old, new in ps:
        if src[f].count(old) != 1: raise SystemExit(f'edits.txt: {f}: found {src[f].count(old)} times: {old!r}')
        src[f] = src[f].replace(old, new)

def defined(t, hdr=''):
    """functions and file-scope variables a file defines (not extern)"""
    t = strip_comments(t)
    names = set()
    for m in re.finditer(r'^\{\s*$', t, re.M):		# a function body: its header is the last line at column 0 with name(
        hs = list(re.finditer(r'^(?:[\w\*]+\s+)*\**(\w+)\(', t[:m.start()], re.M))
        if hs: names.add(hs[-1].group(1))
    depth = 0; in_params = False
    for line in t.split('\n'):
        if depth == 0 and re.match(r'(?:[\w\*]+\s+)*\**\w+\([^;]*$', line): in_params = True	# a function header: old-style parameters follow
        if line.startswith('{'): in_params = False
        if depth == 0 and not in_params and line and not line[0].isspace() and not line.startswith(('#', 'extern', '}', '{', 'GLOBAL extern')):
            if re.match(r'(static\s+)?(struct\s+\w+|unsigned\s+char|unsigned|char|int|long|GLOBAL)\b', line) and '(' not in line.split('=')[0]:
                body = re.sub(r'=.*', '', line.split(';')[0])
                body = re.sub(r'^(static\s+)?(GLOBAL\s+)?(struct\s+\w+|unsigned\s+char|unsigned|char|int|long)\s*', '', body)
                if body.lstrip().startswith('{'): body = ''	# a structure defined on one line: its members are not variables
                for part in body.split(','):
                    m = re.match(r'\s*\**\s*(\w+)', part)
                    if m: names.add(m.group(1))
        depth += line.count('{') - line.count('}')
    return names

alias = {}
for line in open(os.path.join(SRC, 'ALIAS.TXT')).readlines() + open(os.path.join(PORT, 'alias.txt')).readlines():
    m = re.match(r'(\w+)_ = (\w+)_ \+ (\d+)', line)
    if m: alias[m.group(1)] = (m.group(2), int(m.group(3)))

groups = {}
for f in text: groups.setdefault(group(f), []).append(f)
own = {}
for g, fs in groups.items():
    if g == 'DS': continue
    s = set()
    for f in fs: s |= defined(text[f])
    h = g + '.H'
    if h in headers: s |= defined(headers[h].replace('GLOBAL', ''))
    s.discard('main')
    own[g] = s - set(alias)

def prefix(t, g, ren):
    """g_ in front of the overlay's own names; never a structure tag"""
    out = []; last = ''
    for s in toks(t):
        out.append(g + '_' + s if is_id(s) and s in ren and last != 'struct' else s)
        if not s.isspace(): last = s
    return ''.join(out)

def aliases(t):
    """ALIAS.TXT names declared as variables: the declaration goes, a macro on the part of the DS.C variable takes its place"""
    bases = set()
    def one(m):
        line = m.group(0)
        head = re.match(r'(extern\s+(?:unsigned\s+char|unsigned|char|int|long))\s+(.*);(.*)$', line)
        if not head: return line
        typ = head.group(1)[7:].strip()
        keep, macros = [], []
        for d in head.group(2).split(','):
            mm = re.match(r'\s*(\w+)\s*((?:\[\d*\])*)\s*$', d)
            if not mm or mm.group(1) not in alias: keep.append(d); continue
            name, dims = mm.group(1), re.findall(r'\[(\d*)\]', mm.group(2))
            base, off = alias[name]; bases.add(base)
            at = f'(port_at_{base} + {off})'
            if not dims: macros.append(f'#define {name} (*({typ} *){at})')
            elif len(dims) == 1: macros.append(f'#define {name} (({typ} *){at})')
            else: macros.append(f'#define {name} (({typ} (*){"".join("[" + x + "]" for x in dims[1:])}){at})')
        out = (head.group(1) + ' ' + ','.join(keep).strip() + ';' + head.group(3)) if keep else head.group(3).strip()
        return '\n'.join([out] + macros)
    t = re.sub(r'^extern[^\n]*;[^\n]*$', one, t, flags=re.M)
    if bases: t = ''.join(f'extern char *const port_at_{b};\n' for b in sorted(bases)) + t
    return t
for f in list(text):
    if group(f) != 'DS': text[f] = aliases(text[f])
for h in list(headers): headers[h] = aliases(headers[h])
text['DS.C'] += '\n/* where the parts that overlays name (ALIAS.TXT) are */\n' + ''.join(
    f'char *const port_at_{b} = (char *)&{b};\n' for b in sorted(set(b for b, o in alias.values())))

def size_checks(t):
    """a structure whose comment gives its size in DOS gets a check that it has that size here too"""
    def one(m):
        return m.group(0) + f'\n_Static_assert(sizeof(struct {m.group(1)}) == {m.group(2)}, "struct {m.group(1)} is {m.group(2)} bytes in DOS");'
    return re.sub(r'^struct (\w+) \{[^\n]*?(\d+) bytes[^\n]*\n(?:[^\n]*\n)*?\};', one, t, flags=re.M)
for f in list(text): text[f] = size_checks(text[f])
for h in list(headers): headers[h] = size_checks(headers[h])

# DOS loaded an overlay's variables from its file each time it ran, and zeroed the rest: the port keeps a copy of
# each overlay file's variables as they start, and puts it back when the overlay runs again (port_vars_FILE)
filevars = {}
for f, t in text.items():
    if group(f) == 'DS': continue
    names = defined(t)
    if re.search(r'^#define GLOBAL\s*$', t, re.M):
        for h in headers:
            if f'#include "{h}"' in t: names |= defined(headers[h].replace('GLOBAL', ''))
    filevars[f] = names

# ---- 2. write each file -------------------------------------------------------------------------------------------
LIB = set(open(os.path.join(PORT, 'lib.txt')).read().split())
RENAME = {'random': 'game_random'}
LOWP = {}	# DSLOW.ASM routines: name -> (return type, parameters, the line)
for line in open(os.path.join(PORT, 'low.txt')):
    m = re.match(r'(.*?)\b(f_[0-9a-f]{4})\((.*)\);', line)
    if m and not line.startswith('#'): LOWP[m.group(2)] = (m.group(1).strip(), m.group(3), line.split(';')[0] + ';')
LOW = list(LOWP)
PRE = '''/* generated by port/gen.py from game/src: do not edit */
#include "port.h"
#include "proto.h"
#pragma pack(push, 1)
'''
protos = []
missing = []
done = {}
for f, t in text.items():
    g = group(f)
    # functions with machine code: a C replacement or a stub
    for name, (a, b) in sorted(asm_functions(t).items(), key=lambda x: -x[1][0]):
        rep = os.path.join(PORT, 'replace', f'{g}_{name}.c' if g != 'DS' else f'{name}.c')
        if os.path.exists(rep): new = open(rep).read()
        else:
            head = t[a:t.index('\n{', a) + 1]
            new = head + '{\n\tport_missing("' + (f'{g} ' if g != 'DS' else '') + name + '");\n\treturn 0;\n}\n'
            missing.append(f'{g} {name}')
        t = t[:a] + new + t[b:]
    # the BIOS clock: DOS read it from memory, which the timer moved; the port asks for it (port/src/sys.c)
    t = re.sub(r'(?<!far )(?<!long )\*g_0002\b', 'port_clock()', t)
    t = retype(t)
    t = ''.join(RENAME.get(s, s) if is_id(s) else s for s in toks(t))
    for h in headers: t = t.replace(f'#include "{h}"', f'#include "{g}_{h}"')
    if g != 'DS':
        ren = own[g]
        t = prefix(t, g, ren)
    if g == 'DS': t = re.sub(r'^main\(\)', 'game_main()', t, flags=re.M)
    t = ansi(t, protos, f)
    done[f] = t

known = set(re.search(r'(\w+)\(', p).group(1) for p in protos) | LIB | set(LOW)
# DSLOW.ASM: return types as the C files declare them (int when never declared); stubs for those port/src lacks
lowret = {}
for t in done.values():
    for m in re.finditer(r'^\s*(?:extern\s+)?((?:unsigned\s+char|char|i16|i32|u16|struct\s+\w+)\s*\**)([^;\n]*);', t, re.M):
        for d in m.group(2).split(','):
            mm = re.match(r'\s*(\**)\s*(f_[0-9a-f]{4})\s*\(\s*\)\s*$', d)
            if mm and mm.group(2) in LOW: lowret.setdefault(mm.group(2), (m.group(1).strip() + ' ' + mm.group(1)).strip())
have = set()
for c in glob.glob(os.path.join(PORT, 'src', '*.c')):
    have |= set(re.findall(r'^[\w \*]*?\b(f_[0-9a-f]{4})\s*\(', open(c).read(), re.M))
lowh = ['/* generated from port/low.txt: DSLOW.ASM routines */', '#pragma once']
stubs = ['/* generated: DSLOW.ASM routines not written in port/src yet */', '#include "port.h"']
for n, (r, params, line) in LOWP.items():
    if n in lowret and lowret[n].replace(' ', '') != r.replace(' ', '') and not (r == 'void' and lowret[n] == 'i16'):
        print(f'low.txt: {n} gives {r}, the game expects {lowret[n]}')
    lowh.append(line)
    if n not in have:
        ret = '' if r == 'void' else ' return 0;'
        stubs.append(f'{r} {n}({params}) {{ port_missing("DSLOW {n}");{ret} }}')
open(os.path.join(OUT, 'low.h'), 'w').write('\n'.join(lowh) + '\n')
open(os.path.join(OUT, 'low_stubs.c'), 'w').write('\n'.join(stubs) + '\n')
def strip_decls(t):
    """drop old declarations "T name();" of functions that proto.h or port.h declare"""
    def one(m):
        line = m.group(0)
        parts = []
        head = re.match(r'(\s*(?:extern\s+)?(?:struct\s+\w+|unsigned\s+char|char|i16|i32|u16|u32|void)\s*)(.*);\s*$', line)
        if not head: return line
        for d in head.group(2).split(','):
            mm = re.match(r'\s*\**\s*(\w+)\s*\(\s*\)\s*$', d)
            if mm and mm.group(1) in known: continue
            parts.append(d)
        if not parts: return ''
        return head.group(1) + ','.join(parts).lstrip() + ';'
    return re.sub(r'^[^\n(]*\w+\s*\(\s*\)[^\n]*;[ \t]*$', one, t, flags=re.M)

# calls that leave out last arguments (DOS passed whatever was on the stack): the missing ones become 0
nparams = {}
for pr in protos:
    m = re.match(r'.*?(\w+)\((.*)\);$', pr)
    nparams[m.group(1)] = 0 if m.group(2) == 'void' else m.group(2).count(',') + 1
padded = []
def pad(t, fname):
    ts = toks(t); i = 0
    while i < len(ts):
        s = ts[i]
        if s in nparams and i + 1 < len(ts) and ts[i + 1] == '(':
            prev = next((x for x in reversed(ts[:i]) if not x.isspace()), '')
            j = i + 2; depth = 1; commas = 0; empty = True
            while depth:
                x = ts[j]
                if x in '([': depth += 1
                elif x in ')]': depth -= 1
                elif x == ',' and depth == 1: commas += 1
                if depth and not x.isspace(): empty = False
                j += 1
            have = 0 if empty else commas + 1
            want = nparams[s]
            # a definition or prototype has a type before the name: leave it
            if have < want and prev not in ('i16', 'i32', 'u16', 'u32', 'char', 'void', '*') and not re.match(r'struct', prev):
                ts[j - 1] = (', ' if have else '') + ', '.join(['0'] * (want - have)) + ')'
                padded.append(f'{fname}: {s} {have}/{want}')
        i += 1
    return ''.join(ts)

funcs = set(nparams)
ovl_files = {}
for f, t in done.items():
    t = pad(strip_decls(t), f)
    if f in filevars:
        g = group(f); base = os.path.splitext(f)[0]
        vs = sorted(g + '_' + v for v in filevars[f] if v in own[g] and g + '_' + v not in funcs and v != 'ovmain')
        ovl_files.setdefault(g, []).append(base)
        t += ('\n/* the variables of this file as the overlay starts: kept, and put back each time it runs */\n'
              f'void port_vars_{base}(int save)\n{{\n\tstatic unsigned char *snap;\n'
              '\tstatic const struct { void *p; size_t n; } v[] = {\n'
              + ''.join(f'\t\t{{(void *)&{v}, sizeof {v}}},\n' for v in vs) +
              '\t\t{0, 0}\n\t};\n\tsize_t i, at = 0;\n'
              '\tif (!snap) {\n\t\tfor (i = 0; v[i].p; i++) at += v[i].n;\n\t\tsnap = malloc(at + 1);\n\t\tsave = 1;\n\t\tat = 0;\n\t}\n'
              '\tfor (i = 0; v[i].p; at += v[i].n, i++)\n'
              '\t\tif (save) memcpy(snap + at, v[i].p, v[i].n);\n\t\telse memcpy(v[i].p, snap + at, v[i].n);\n}\n')
    open(os.path.join(OUT, os.path.splitext(f)[0].lower() + '.c'), 'w').write(PRE + t + '\n#pragma pack(pop)\n')

for h, t in headers.items():
    g = group(h)
    t = retype(t)
    t = prefix(t, g, own.get(g, ()))
    open(os.path.join(OUT, f'{g}_{h}'), 'w').write('#pragma pack(push, 1)\n' + strip_decls(t) + '\n#pragma pack(pop)\n')

seen = set(); plines = []
for p in protos:
    if p not in seen: seen.add(p); plines.append(p)
tags = sorted(set(re.findall(r'struct\s+(\w+)', '\n'.join(plines))))
open(os.path.join(OUT, 'proto.h'), 'w').write('/* generated: every game function */\n#pragma once\n' + ''.join(f'struct {s};\n' for s in tags) + '\n'.join(plines) + '\n')
ovl = ['/* generated: the overlays, and what puts their variables back */', '#include "port.h"', '#include "ovl.h"']
for g, bs in sorted(ovl_files.items()):
    ovl.append(f'i16 {g}_ovmain(void);' + ''.join(f' void port_vars_{b}(int save);' for b in bs))
    ovl.append(f'static void vars_{g}(int save) {{' + ''.join(f' port_vars_{b}(save);' for b in bs) + ' }')
ovl.append('const struct port_ovl port_ovls[] = {')
ovl += [f'\t{{"{g}", {g}_ovmain, vars_{g}}},' for g in sorted(ovl_files)]
ovl.append('\t{0, 0, 0}\n};')
open(os.path.join(OUT, 'ovl.c'), 'w').write('\n'.join(ovl) + '\n')
# DSLOW.ASM's palette, for the port's VGA.DRV
asm = open(os.path.join(SRC, 'DSLOW.ASM'), encoding='latin-1').read()
part = asm[asm.index('vgapal\tdb'):asm.index('\nsetvga:')]
vals = []
for m in re.finditer(r'\bdb\s+([^;\n]*)', part):
    for v in m.group(1).split(','):
        v = v.strip()
        vals.append(int(v[:-1], 16) if v.endswith('h') else int(v))
if len(vals) != 768: raise SystemExit(f'DSLOW.ASM: vgapal has {len(vals)} values')
open(os.path.join(OUT, 'vgapal.h'), 'w').write('/* generated from DSLOW.ASM: the palette set at the start */\nstatic const unsigned char vgapal[768] = {\n'
    + ',\n'.join(', '.join(str(v) for v in vals[i:i + 24]) for i in range(0, 768, 24)) + '\n};\n')
open(os.path.join(OUT, 'missing.txt'), 'w').write('\n'.join(missing) + '\n')
open(os.path.join(OUT, 'padded.txt'), 'w').write('\n'.join(padded) + '\n')
print(f'{len(text)} files, {len(plines)} functions, {len(missing)} with machine code still to write in C')
