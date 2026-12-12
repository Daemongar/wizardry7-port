# Draw ASCII maps of every Wizardry VII map from SCENARIO.DBS sections 2 and 3.
# Walls: section 2 0x090 = north side of a square, 0x290 = east side (nibbles, square index block*64 + y*8 + x).
#   South side = north side of the square below, west side = east side of the square to the left (VMAZE 61ac/cd2c).
#   North is up: global y grows northward. Global coords = block origin (0x490/0x4a0) + x/y.
# Wall values (movement code VMAZE ~1219): 0/1/5 passable, 3 door, 6 lockable door/gate, 2/4/7 solid.
# Usage: python -I asciimaps.py GAMEDIR OUTDIR [SAVEFILE] -> asciimaps.txt
#   With SAVEFILE: asciimaps_explored.txt, only squares the party has stepped on (explored bitmap,
#   save layout VBASE ~2305: 0x34C header, n6*6 (u16 @0x2CC), floor items n8*8 (u16 @0x2CE),
#   then 32 maps x (128 bytes map flags, 128 bytes explored bits; bit = block*64 + y*8 + x, LSB first)).
import struct, sys, os

game, out = sys.argv[1], sys.argv[2]
save = sys.argv[3] if len(sys.argv) > 3 else None
EXP = None
if save:
    sv = open(save, 'rb').read()
    n6, n8 = struct.unpack('<HH', sv[0x2cc:0x2d0])
    o = 0x34c + n6 * 6 + n8 * 8
    EXP = [sv[o + m*256 + 128: o + m*256 + 256] for m in range(32)]
def explored(m, idx):
    return EXP is None or bool(EXP[m][idx >> 3] >> (idx & 7) & 1)
dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
off = lambda t: struct.unpack('<I', dh[4 + 4*t: 8 + 4*t])[0]
AB, BB = off(2), off(3)
NMAP = (off(3) - AB) // 2768

def field(buf, idx, w):
    v = int.from_bytes(buf[(idx*w) >> 3: ((idx*w) >> 3) + 2], 'little')
    return (v >> ((idx*w) & 7)) & ((1 << w) - 1)

# horizontal (north/south) and vertical (east/west) wall glyphs
HW = {0: '   ', 1: ' . ', 2: '---', 3: '-D-', 4: '===', 5: '-~-', 6: '-G-', 7: '%%%'}
VW = {0: ' ', 1: '.', 2: '|', 3: 'D', 4: 'H', 5: '~', 6: 'G', 7: '%'}
# square marks, highest priority first
MARK = [(1, 'T'), (15, 'L'), (4, 'E'), (5, 'N'), (3, 'C'), (25, 'F'), (9, '!'), (2, 'S'),
        (12, '?'), (7, 'K'), (10, 'W'), (21, 'W'), (19, 'U'), (18, 'R')]
PRI = {t: (i, c) for i, (t, c) in enumerate(MARK)}

LEGEND = """\
ASCII MAPS (north is up; each square is 3 characters wide)
Walls:  --- |  solid wall          === H  solid wall, second kind (value 4)   %%% %  solid, third kind (7)
        -D- D  door (opens as you walk through)   -G- G  lockable door / gate (locks are set by feature type 7)
        -~- ~  passable wall-looking side (value 5)    .  passable marker (value 1)
Squares: T teleport/map exit   L ladder/climb exit   E set fight   N NPC   C chest   F fountain
         ! hazard   S spinner   ? prompt/answer   K locked door/hidden button   W wall changer
         U use-item spot   R safe rest   * other event (message, flag logic)   # block number shown under each map
Blocks with no walls and no features are skipped. The south edge of the bottom row and the west edge
of the left column are stored in squares outside the map, so they are drawn open.
"""

def draw(m):
    a = dbs[AB + m*2768: AB + (m+1)*2768]
    b = dbs[BB + m*2896: BB + (m+1)*2896]
    sq = {}   # (gx, gy) -> [N, E, mark, block]
    marks = {}
    for i in range(240):
        t = b[0x5a0 + i]
        if not t: continue
        k = (b[0x870 + i], b[0x690 + i], b[0x780 + i])
        cur = marks.get(k)
        new = PRI.get(t, (99, '*'))
        if cur is None or new < cur: marks[k] = new
    for blk in range(16):
        idx = [blk*64 + y*8 + x for y in range(8) for x in range(8)]
        walls = [(field(a[0x90:], i, 4), field(a[0x290:], i, 4)) for i in idx]
        has_feat = any(k[0] == blk for k in marks)
        if not any(n or e for n, e in walls) and not has_feat: continue
        for y in range(8):
            for x in range(8):
                gx, gy = a[0x490 + blk] + x, a[0x4a0 + blk] + y
                n, e = walls[y*8 + x]
                mk = marks.get((blk, x, y), (0, ' '))[1]
                if (gx, gy) in sq:
                    sq[(gx, gy)][4] = True   # overlap
                    continue
                sq[(gx, gy)] = [n, e, mk, blk, False, explored(m, blk*64 + y*8 + x)]
    if not sq: return [f'=== MAP {m}: empty']
    if EXP is not None:
        n_ex = sum(1 for v in sq.values() if v[5])
        if not n_ex: return []
        keep = {v[3] for v in sq.values() if v[5]}
        sq = {k: v for k, v in sq.items() if v[3] in keep}
    blocks = sorted({v[3] for v in sq.values()})
    org = {k: (a[0x490 + k], a[0x4a0 + k]) for k in blocks}
    parent = {k: k for k in blocks}
    def find(k):
        while parent[k] != k: k = parent[k]
        return k
    for i in blocks:
        for j in blocks:
            (xi, yi), (xj, yj) = org[i], org[j]
            if abs(xi - xj) <= 8 and abs(yi - yj) <= 8: parent[find(i)] = find(j)
    groups = {}
    for k in blocks: groups.setdefault(find(k), []).append(k)
    lines = []
    for n, grp in enumerate(sorted(groups.values())):
        sub = {k: v for k, v in sq.items() if v[3] in grp}
        part = f' part {n + 1}/{len(groups)}' if len(groups) > 1 else ''
        lines += render(m, part, sub, org)
    return lines

def render(m, part, sq, org):
    xs = [k[0] for k in sq]; ys = [k[1] for k in sq]
    x0, x1, y0, y1 = min(xs), max(xs), min(ys), max(ys)
    over = sum(1 for v in sq.values() if v[4])
    lines = [f'=== MAP {m}{part}   global x {x0}-{x1}, y {y0}-{y1}' + (f'   ({over} overlapping squares, first block drawn)' if over else '')]
    for gy in range(y1, y0 - 1, -1):
        top, mid, blk = '', '', ''
        for gx in range(x0, x1 + 1):
            s = sq.get((gx, gy))
            w = sq.get((gx - 1, gy))
            up = sq.get((gx, gy + 1))
            ex = lambda v: bool(v) and v[5]
            near = [s, w, sq.get((gx - 1, gy + 1)), up]
            corner = '+' if any(ex(v) for v in near) else ' '
            top += corner + (HW.get(s[0], '???') if s and (ex(s) or ex(up)) else '   ')
            west = VW.get(w[1], '?') if w and (ex(w) or ex(s)) else ' '
            mid += west + ((' ' + (s[2] if s[2] != ' ' or EXP is None else 'o') + ' ') if ex(s) else '   ')
        last = sq.get((x1, gy))
        top += '+' if EXP is None or ex(last) else ' '
        mid += VW.get(last[1], '?') if ex(last) else ' '
        lines += [top.rstrip(), mid.rstrip()]
    # bottom border: south sides are not stored, draw corners only
    lines.append(''.join('+   ' if sq.get((gx, y0)) and sq[(gx, y0)][5] else '    ' for gx in range(x0, x1 + 1)) + '+')
    origins = sorted({(org[v[3]][0], org[v[3]][1], v[3]) for v in sq.values()})
    lines.append('  blocks (origin x,y): ' + ', '.join(f'{k}@({x},{y})' for x, y, k in origins))
    return lines

os.makedirs(out, exist_ok=True)
res = [LEGEND if EXP is None else LEGEND.replace('ASCII MAPS', f'EXPLORED SQUARES FROM {os.path.basename(save)} (o = walked square;') ]
for m in range(NMAP):
    d = draw(m)
    if d: res += d + ['']
name = 'asciimaps.txt' if EXP is None else 'asciimaps_explored.txt'
open(os.path.join(out, name), 'w').write('\n'.join(res) + '\n')
print('wrote', NMAP, 'maps')
