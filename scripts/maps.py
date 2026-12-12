# Decode Wizardry VII map records: SCENARIO.DBS section 2 (2768 B/map) and section 3 (2896 B/map), 32 maps.
# Rules from VMAZE 5a12 (load), 5b13/5ab5 (encounter pick), 725c (triggers), b8c9 (feature lookup), d8ae (feature dispatch).
# Usage: python -I maps.py GAMEDIR OUTDIR   -> maps.txt, encounters.csv, features.csv
import struct, sys, os, csv

game, out = sys.argv[1], sys.argv[2]
dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
off = lambda t: struct.unpack('<I', dh[4 + 4*t: 8 + 4*t])[0]
AB, BB, MB = off(2), off(3), off(4)
NMAP = (off(3) - AB) // 2768

def monster(i):
    r = dbs[MB + i*232: MB + (i+1)*232]
    return r[:16].split(b'\0')[0].decode('latin1').strip() or f'#{i}'
def nib(buf, idx, w):   # FUN_3d3d: LSB-first packed field
    v = int.from_bytes(buf[(idx*w) >> 3: ((idx*w) >> 3) + 2], 'little')
    return (v >> ((idx*w) & 7)) & ((1 << w) - 1)
def bit(buf, idx): return (buf[idx >> 3] >> (idx & 7)) & 1

# feature types (section 3 byte 0x5a0), handler in VMAZE, and what it does
FT = {   # all confirmed from the handlers (VMAZE d8ae dispatch unless noted)
    1: ('c3fd', 'teleport / map exit: to map p, block/x/y in word2; word0 = style (1 sound, 2 chute, 4-6 sound)'),
    2: ('c07b', 'spinner / forced move: picture word0, turns party (allowed dirs word2 bits 8-11), slides p squares'),
    3: ('c495', 'treasure chest: treasure p (also found by the OPEN command, VMAZE deb1)'),
    4: ('ca7b', 'set encounter: monster p, or encounter table p if word2 bit 0'),
    5: ('cb05', 'NPC meeting: NPC p when facing the set direction (mode 0x12 -> VMNPC)'),
    6: ('d48f', 'carried-item check: item word0 in inventory (equipped unless bit 2) -> flag branch word1/p'),
    7: ('c5f5', 'locked doors / hidden buttons per wall side: lock opens with key item word1, knock or lockpick (VTREA d166); hidden button noticed by a SCOUTING roll'),
    8: ('bf5b', 'message word0; if word0 < 1, a SCOUTING roll to notice something'),
    9: ('VTREA c934', 'hazard square: damage dice, element word1, DEX save, status or condition; 4 = whole party dies'),
    10: ('c694', 'rewrite walls: sets the 4 wall sides of the square at block/x/y (word2) to nibbles in word1'),
    11: ('c896', 'conditional flag set: if flags word0 and word1 = bit15, set or clear flag (bits 0-7) on map (bits 8-12)'),
    12: ('VTREA c3f5', 'multiple-choice prompt / answer / button panel: choice sets a map flag'),
    13: ('d5af', 'time-of-day check: hour between word2 bits 0-4 and 5-9 -> flag branch word0/word1'),
    14: ('d6f0', 'state check on 6-byte table DS 0x84a6[p] -> flag branch word0/word1'),
    15: ('df61', 'ladder / climb exit: used from the ladder hotspot; moves party like type 1'),
    16: ('c9e5', 'message, optionally only when facing a direction'),
    17: ('d7db', 'message word0 + p*N, N = how many of a run of flags are set'),
    18: ('c47d', 'safe rest spot: no rest encounters until the next step'),
    19: ('VDOPT', 'use-item spot: using item word0 here (facing mask word1) triggers it'),
    20: ('-',    'unused (no handler found)'),
    21: ('ce8d', 'door animation: change one wall side (word1 hi byte) to door/wall with flicker'),
    22: ('d095', 'stat/skill roll: random(word2 bits 0-7) < stat -> clear flag word0, else clear flag word1'),
    23: ('d252', 'change square decoration (button/lever graphics) to word0, facing p; sound word1'),
    24: ('d740', 'global-flag or roaming-NPC check (p) -> flag branch word0/word1'),
    25: ('VMEXT 5f27', 'fountain/pool when facing p: dice word1 heals/harms HP/SP/stamina, cures or inflicts status'),
}

RULES = """\
ENCOUNTER RULES (VMAZE)
  Random encounter: each maze action, random(1000) > 994 -> 0.5% chance.
  Resting: every 6 rest ticks, random(1000) >= 975 (>= 990 if g_5988 == 1) -> about 2.5% (1%) per check.
  Lair squares: per-map 1024-bit save bitmap (DS 0x8b7e); stepping on a set bit starts a set encounter.
  Roaming NPCs: 22-entry table (DS 0x8500, 0x26 bytes each); same map and block -> NPC encounter (mode 0x12).
  Table choice (5b13): random(100) < chance[block] -> table A (low nibble), else table B (high nibble).
  Row and rarity (5ab5): row = random(100) % 4; roll < 74 common, 74-91 uncommon, >= 92 rare.
  Monster id = tables[table*12 + row*3 + col].
  Treasure: random encounter uses lead monster byte 0xA8, set encounter 0xA9; maze chests use feature byte 0xa50.

POSITION
  16 blocks of 8x8 squares. Square index = block*64 + y*8 + x.
  Global x = block_x0[block] + x; global y = block_y0[block] + y.

SECTION 2 (2768 bytes)
  0x000 12 encounter tables x 12 bytes (4 rows x common/uncommon/rare monster id)
  0x090 wall nibbles (0x200)       0x290 walls (0x200)
  0x490 block x origin (16)        0x4a0 block y origin (16)
  0x4b0 6-bit per-square graphic   0x7b0 2-bit per-square facing for that graphic
  0x8b0 / 0x930 / 0x9b0 per-square terrain flags; their meaning depends on the map (floor/sky rendering)
  0xab0 2 nibbles per block (table A, table B)    0xac0 % chance of table A per block

SECTION 3 (2896 bytes): 240 features as parallel arrays
  0x000 u16 word0 (usually message id)   0x1e0 u16 word1   0x3c0 u16 word2 (packed parameters)
  0x5a0 type   0x690 x   0x780 y   0x870 block   0x960 map-flag bit that disables the feature
  0xa50 parameter byte (treasure id, monster/table id, ...)   0xb40 first feature index per block (255 = none)
  Lookup (b8c9): scan from the block's start while block matches; x, y, type != 0 and flag bit clear.
  Dispatch (d8ae): run the handler; keep going to the next feature on the square while mode stays 5.
  Map flags: 128 bits per map at DS 0x8d14 (+ saved copy at DS 0x5642). A feature is skipped while its 0x960 flag is set.
  Most handlers set their own 0x960 flag when done (c289), so one-shot events switch themselves off.
  'Flag branch a/b': condition true -> set flag a, clear flag b; false -> the reverse. This enables one of two follow-up features.
  Wall data: 0x090 = north side of a square, 0x290 = east side (south/west live in the neighbouring square).
"""

os.makedirs(out, exist_ok=True)
enc_rows, feat_rows, lines = [], [], [RULES]
for m in range(NMAP):
    a = dbs[AB + m*2768: AB + (m+1)*2768]
    b = dbs[BB + m*2896: BB + (m+1)*2896]
    lines.append(f'\n=== MAP {m}')
    used = set()
    blk = []
    for k in range(16):
        ta, tb, ch = nib(a[0xab0:], k*2, 4), nib(a[0xab0:], k*2 + 1, 4), a[0xac0 + k]
        blk.append(f'  block {k:2d}: origin ({a[0x490+k]},{a[0x4a0+k]})  table A={ta} {ch}% / B={tb} {100-ch}%')
        if ch: used.add(ta)
        if ch < 100: used.add(tb)
    lines += blk
    for t in sorted(used):
        tab = a[t*12: t*12 + 12]
        if not any(tab): continue
        lines.append(f'  table {t}:')
        for r in range(4):
            c = tab[r*3: r*3 + 3]
            lines.append(f'    row {r}: common {monster(c[0])} | uncommon {monster(c[1])} | rare {monster(c[2])}')
            enc_rows.append({'map': m, 'table': t, 'row': r, 'common': monster(c[0]),
                             'uncommon': monster(c[1]), 'rare': monster(c[2])})
    feats = []
    for i in range(240):
        typ = b[0x5a0 + i]
        if not typ: continue
        w0, w1, w2 = (struct.unpack('<h', b[base + i*2: base + i*2 + 2])[0] for base in (0, 0x1e0, 0x3c0))
        p = b[0xa50 + i]
        blkn, x, y = b[0x870 + i], b[0x690 + i], b[0x780 + i]
        name = FT.get(typ, ('?', f'type {typ}'))[1]
        extra = ''
        if typ == 3 and p: extra = f' -> treasure {p}'
        if typ == 4: extra = f' -> encounter table {p}' if w2 & 1 else f' -> {monster(p)}'
        if typ in (1, 15):
            extra = f' -> map {p} block {(w2 >> 6) & 15} ({w2 & 7},{(w2 >> 3) & 7})'
        if typ == 10:
            extra = f' -> walls of block {(w2 >> 6) & 15} ({w2 & 7},{(w2 >> 3) & 7})'
        feats.append(f'  [{i:3d}] block {blkn:2d} ({x},{y}) type {typ:2d} {name}{extra}  w0={w0} w1={w1} w2=0x{w2 & 0xffff:04x} p={p} flag={b[0x960+i]}')
        feat_rows.append({'map': m, 'idx': i, 'block': blkn, 'x': x, 'y': y, 'type': typ, 'kind': name,
                          'word0': w0, 'word1': w1, 'word2': f'0x{w2 & 0xffff:04x}', 'param': p,
                          'flag': b[0x960 + i]})
    lines.append(f'  features: {len(feats)}')
    lines += feats

open(os.path.join(out, 'maps.txt'), 'w').write('\n'.join(lines) + '\n')
for fn, rows in (('encounters.csv', enc_rows), ('features.csv', feat_rows)):
    with open(os.path.join(out, fn), 'w', newline='') as f:
        w = csv.DictWriter(f, list(rows[0])); w.writeheader(); w.writerows(rows)
print(NMAP, 'maps,', len(enc_rows), 'encounter rows,', len(feat_rows), 'features')
