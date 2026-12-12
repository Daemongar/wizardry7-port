# Wizardry VII special item powers grouped by code.
#   +0x3E INVOKE power: asked 'INVOKE ITS SPECIAL POWER?' only when the item is EQUIPPED (VPCVW 9a86 -> a097)
#         or when a stuck cursed item is clicked (a542). Every power then uses a charge (RESIDENT 1a6e).
#   +0x3F special-use code: run by USE (camp VPCVW 8d45, combat VMEXE ef96).
# Usage: python -I powers.py GAMEDIR OUTDIR   -> powers.txt
import struct, sys, os, importlib.util
from collections import defaultdict

game, out = sys.argv[1], sys.argv[2]
here = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location('msgs', os.path.join(here, 'msgs_lib.py'))
msgs = importlib.util.module_from_spec(spec); spec.loader.exec_module(msgs)
M = msgs.Messages(game)
dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
IB = struct.unpack('<I', dh[8:12])[0]
rec = lambda i: dbs[IB + i*72: IB + (i+1)*72]
name = lambda r: r[:0x16].split(b'\0')[0].decode('latin1').replace('/', ' ').replace('  ', ' ').strip()

STAT8 = ['STR', 'INT', 'PIE', 'VIT', 'DEX', 'SPD', 'PER', 'KAR']
INV_SKILL = [22, 10, 19, 24, 15, 16, 12, 11, 21]
FIXED = {9: 'attacks from DEX raised to at least 4', 10: 'attacks from SPD raised to at least 4',
         11: 'full cure: all conditions cleared, HP and stamina to max',
         12: 'youth: -1 year if older than 18, VIT +1 (max 18)', 13: 'max HP +2..6',
         14: 'all spell points restored', 15: 'DEX and SPD raised to at least 18, KIRIJUTSU +10..14',
         16: 'karma drain: KAR -1, repeating with 2/3 chance', 17: 'full cure + youth',
         18: 'spell-point growth die +1 in all 6 realms', 19: 'base miss value -1..5 (better to-hit)'}
def inv_desc(c):
    if c <= 8: return f'{STAT8[c-1]} +1 (only if below 20)'
    if c in FIXED: return FIXED[c]
    if c < 40: return 'nothing (unused code)'
    sk = INV_SKILL[c-40] if c < 49 else c - 49
    return f'{M.get(5500 + sk)} skill +3..6 (cap 100)'

SPECIAL = {1: 'decoder: use on item #{p} -> message 19480', 2: 'readable: shows message {p}',
           3: 'spellbook: learn its spell if class can and level >= 2 x spell level',
           4: 'map switch: changes a map flag', 6: 'tainted food: poisons (str 3+) and nauseates',
           10: 'karma drain: KAR -1, repeating with 2/3 chance', 11: 'SNAKE SPEED skill +3..6',
           0x58: 'endgame: used in combat at the final location'}

def equippable(r):
    t, f = r[0x38], r[0x37]
    return t <= 12 or t == 16 or (t in (13, 14, 15) and f & 8)

def charges(r):
    b, n, s = struct.unpack('<h', r[0x1a:0x1c])[0], r[0x1c], r[0x1d]
    if not n and b <= 0: return 0, '0 = unlimited'
    lo, hi = b + n, b + n * s
    return hi, (f'{lo}-{hi}' if lo != hi else str(hi))

inv, spc = defaultdict(list), defaultdict(list)
for i in range(568):
    r = rec(i)
    if not r[0]: continue
    if r[0x3e]: inv[r[0x3e]].append(i)
    if r[0x3f]: spc[r[0x3f]].append(i)

o = ["""\
SPECIAL ITEM POWERS BY CODE

A. INVOKE POWERS (item +0x3E). Handler VPCVW a097.
   When asked: every time the item is EQUIPPED, and when a stuck cursed item is clicked. USE never invokes.
   Answer YES: the power runs, then one charge is used (RESIDENT 1a6e); the item is deleted when charges hit 0.
   Items whose charges are 0 never run out: unequip and re-equip to invoke again.
   Items the character can't equip (wrong class/race/gender, or a non-equippable type) can never be invoked.
   Stat powers (1-8) use the charge even when the stat is already 20.
   Codes 9/10 are not permanent: level-up recomputes both attack counts (VPCLV 7b61), so the boost is lost
   at the next level unless re-invoked (Muramasa has unlimited charges).
"""]
for c in sorted(inv):
    o.append(f'code {c:3d}: {inv_desc(c)}')
    for i in inv[c]:
        r = rec(i); hi, ch = charges(r)
        note = '' if equippable(r) else '   ** not equippable: power unreachable **'
        o.append(f'      #{i:3d} {name(r):24s} charges {ch:14s} price {struct.unpack("<I", r[0x16:0x1a])[0]:6d}{note}')
o.append("""
B. SPECIAL-USE CODES (item +0x3F). Run by USE (camp VPCVW 8d45, combat VMEXE ef96); +0x26 = parameter.
""")
for c in sorted(spc):
    o.append(f'code {c:3d}: {SPECIAL.get(c, "unknown")}')
    for i in spc[c]:
        r = rec(i); p = struct.unpack('<H', r[0x26:0x28])[0]
        extra = ''
        if c == 1: extra = f'  (decodes #{p} {name(rec(p))})' if p < 568 else f'  (param {p})'
        elif c == 2: extra = f'  "{M.get(p)}"'
        elif c == 3 and r[0x23]: extra = f'  spell {M.get(4000 + r[0x22]) if r[0x22] else r[0x22]}'
        o.append(f'      #{i:3d} {name(r):24s}{extra}')

os.makedirs(out, exist_ok=True)
open(os.path.join(out, 'powers.txt'), 'w').write('\n'.join(o) + '\n')
print('wrote powers.txt')
