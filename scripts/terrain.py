# Wizardry VII swimming, drowning, climbing, falls, hazards and Scouting.
# Code: VMAZE 6672 (step), 654b (terrain class), 643e (swim), 6407 (boat), c589 (Scouting hint), d095 (type 22 check),
#       dc8e (SEARCH); VTREA c934 (type 9 hazard), 6203 (damage), 6142 (status), 6313 (condition).
# Usage: python -I terrain.py GAMEDIR OUTDIR   -> terrain.txt
import struct, sys, os, importlib.util

game, out = sys.argv[1], sys.argv[2]
here = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location('msgs', os.path.join(here, 'msgs_lib.py'))
msgs = importlib.util.module_from_spec(spec); spec.loader.exec_module(msgs)
M = msgs.Messages(game)
dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
off = lambda t: struct.unpack('<I', dh[4 + 4*t: 8 + 4*t])[0]
AB, BB = off(2), off(3)
NMAP = (off(3) - AB) // 2768
bit = lambda buf, i: buf[i >> 3] >> (i & 7) & 1
bits = lambda v, s, n: (v >> s) & ((1 << n) - 1)

RES = [M.get(400 + i) for i in range(14)]
STATS = ['STR', 'INT', 'PIE', 'VIT', 'DEX', 'SPD', 'PER', 'KAR']
STATUS = {1: 'falls unconscious', 2: 'turns to stone', 3: 'dies', 4: 'WHOLE PARTY DIES (no save)', 5: 'status 5 (LOST)'}
COND = ['silenced', 'frightened', 'asleep', 'paralyzed', 'blinded', 'poisoned', 'diseased', 'veggified', 'nauseous', 'cursed']

def terrain(m, a, idx):
    """VMAZE 654b: 0 normal, 1 water, 2 fatal fall, 3 wild orchids, 4 solid rock (fatal)."""
    t = 0
    if bit(a[0x9b0:], idx) and (m in (15, 17, 22, 23, 24, 25, 26, 30) or (m == 29 and idx >> 6 > 12)): t = 1
    if bit(a[0x8b0:], idx):
        if m in (8, 9, 10, 11, 12): t = 1
        elif m == 27: t = 2
    if bit(a[0x930:], idx):
        if m == 0: t = 3
        elif m in (10, 25): pass
        elif m in (14, 19, 31): t = 1
        elif m == 23: t = 2
        else: t = 4
    return t

def save_name(e):
    if e == 0: return 'no save'
    if e == 3: return 'SWIMMING'
    if e == 13: return 'CLIMBING'
    if e == 14: return 'resist ' + RES[9] + ' (Mind Control practice)'
    return 'resist ' + RES[e]

def hazard(w0, w1, w2):
    sides, a, kind = bits(w2, 0, 4), bits(w2, 4, 4), bits(w2, 8, 4)
    lev, once, nodmg = bits(w2, 12, 1), bits(w2, 13, 2), bits(w2, 15, 1)
    e = 9 if w1 == 14 else w1
    parts = []
    if kind == 4: return 'WHOLE PARTY DIES (no save)'
    forced = kind == 12 or w1 in (0, 3, 13, 14)
    who = 'first living member' if kind == 12 else 'each member'
    parts.append(f'{who}' + ('' if forced else f', dodged if random(54) <= DEX-{a}'))
    if not nodmg and sides and a:
        if w1 in (3, 13):
            sk = 'SWIMMING' if w1 == 3 else 'CLIMBING'
            parts.append(f'damage {a}d{sides}, each die/side shaved off while random(100) < {sk}-{a}'
                         + ('; also loses the same in stamina' if w1 == 3 else ''))
        elif w1 == 0:
            parts.append(f'damage {a}d{sides}')
        else:
            parts.append(f'damage {a}d{sides} if random(100) > {RES[e]} resist - {3*a}, shaved by the same chance')
    if lev: parts.append('LEVITATE stops the damage')
    if 1 <= kind <= 5: parts.append(f'{STATUS[kind]} unless resist {RES[e]}' if e else STATUS[kind])
    elif kind >= 6:
        c = COND[kind - 6] if kind != 12 else 'diseased (permanent)'
        if kind == 12: parts.append('diseased, permanent' + (f' unless resist {RES[e]}' if e else ''))
        else: parts.append(f'{c} for {a}d10+{a}' + (f' unless resist {RES[e]}' if e else '')
                           + (f' (poison strength {a})' if kind == 11 else ''))
    if once: parts.append('one-shot' if once == 1 else 'one-shot (permanent)')
    msg = M.get(w0) if w0 > 0 else ''
    return '; '.join(parts) + (f'   "{msg}"' if msg else '')

def check(w0, w1, w2, p):
    d = bits(w2, 0, 8)
    if p == 0: who = f'chosen character\'s {STATS[bits(w2, 11, 3)]}'
    elif p == 0xfe: who = 'active character DEX/2 + FIREARMS/3' + (' (FIREARMS practice)' if d == 21 else '')
    elif p == 0xff: who = 'party average CLIMBING (everyone practises CLIMBING)'
    else: who = f'fixed {p}'
    return f'success if random({d}) < {who}: success enables flag {w0}, failure enables flag {w1}'

RULES = """\
SWIMMING, DROWNING, CLIMBING, FALLS, HAZARDS AND SCOUTING

TERRAIN (checked after every step, VMAZE 6672 -> 654b). Per-square bits in the map record (0x8B0/0x930/0x9B0)
mean different things on different maps; the classes are:
  WATER: '...SWIMMING...'. Each step, per character (643e):
     unconscious/asleep/paralyzed (or worse): DROWNS at once.
     else stamina -= maxSTA / (SWIMMING / (7 + random(4)) + 1) + random(maxSTA / 10);
     stamina < 1 -> '^ DROWNED' = dead (HP and stamina 0). Otherwise SWIMMING practice (level x 3).
     SWIMMING 0: about a full stamina bar per step, so an unskilled swimmer drowns in 1-2 steps;
     SWIMMING 100: maxSTA/15..maxSTA/11 + up to 10% per step.
     WIKUM BOAT: standing on the boat's square puts the party aboard ('(ABOARD WIKUM-BOAT)'); while aboard
     nobody swims and the boat moves with the party. Levitation does NOT stop swimming here.
  FATAL FALL (map 27 and part of map 23): 'YOU FELL TO YOUR DEATH!' - the whole party dies, no save,
     no levitation check in this code.
  SOLID ROCK: 'YOU ARE IN ROCK!' - whole party dies (only reachable by teleport/scripts).
  WILD ORCHIDS (map 0): each awake character with no MIND CONTROL skill and random(100) >= HYPNOSIS resist
     falls asleep for 5..9 more.

HAZARD SQUARES (feature type 9, VTREA c934). Parameters: w1 = save element, w2 bits 0-3 die sides,
  4-7 'a' (dice count and difficulty), 8-11 effect, 12 levitation-proof, 13-14 one-shot, 15 no damage.
  Who is hit: everyone, except that for a resistance element each character first dodges if
    random(54) <= DEX - a. Effect 12 hits only the first living member.
  Save s: element 3 = SWIMMING - a, element 13 = CLIMBING - a (falls/climbs), else resistance - 3a.
    For resistance elements: hit only if random(100) > s.
  Damage a d(sides); before rolling, while random(100) < s one side comes off the die and (another roll)
    one die is dropped, so skill shrinks the damage. Swimming hazards also take that much stamina (min 1).
  Practice: SWIMMING (level x 2) / CLIMBING (level x 1) whenever hurt by such a hazard.
  Levitation (bit 12 and LEVITATE active): 'PROTECTED BY LEVITATION!', no damage - but the status/condition
    part still applies.
  Effects 1-5 status (save with the element's RESISTANCE: element 3/13 use COLD/DEATH resist here),
    6-15 condition (a d10 + a ticks; poison strength a; 12 = permanent disease on the lead).

STAT/SKILL CHECKS (feature type 22, VMAZE d095): random(D) < value -> one map flag, else another.
  Parameter 0: player picks a character, one stat is rolled. 0xFF: party-average CLIMBING (all practise).
  0xFE: DEX/2 + FIREARMS/3 (Gromo's range; FIREARMS practice).

SCOUTING (VMAZE c589) - only a hint, never required:
  Run when you step on a hidden button side (type 7 side code 2) or a hidden-object spot (type 8 with
  no message and its 'scout' bit). If DETECT SECRET is active: strength % chance (silently noted);
  then each conscious character in order: random(200) < SCOUTING -> '^ DETECTS SOMETHING!' (first only).
  No Scouting practice happens here.
  SEARCH (VMAZE dc8e) has NO skill roll: facing the right way it always finds the hidden button or
  facing-gated hidden object on the square ('...SEARCHING...' / '...NOTHING...').
"""

o = [RULES]
names = {0: 'normal', 1: 'water', 2: 'fatal fall', 3: 'wild orchids', 4: 'solid rock'}
o.append('TERRAIN SQUARES PER MAP')
for m in range(NMAP):
    a = dbs[AB + m*2768: AB + (m+1)*2768]
    cnt = {}
    for idx in range(1024):
        t = terrain(m, a, idx)
        if t: cnt[t] = cnt.get(t, 0) + 1
    if cnt: o.append(f'  map {m:2d}: ' + ', '.join(f'{names[k]} {v}' for k, v in sorted(cnt.items())))
o.append('\nHAZARD SQUARES (type 9) AND STAT/SKILL CHECKS (type 22)')
for m in range(NMAP):
    b = dbs[BB + m*2896: BB + (m+1)*2896]
    rows = []
    for i in range(240):
        t = b[0x5a0 + i]
        if t not in (9, 22): continue
        w0, w1, w2 = (struct.unpack('<h', b[k + 2*i: k + 2*i + 2])[0] for k in (0, 0x1e0, 0x3c0))
        w2 &= 0xffff
        where = f'block {b[0x870+i]:2d} ({b[0x690+i]},{b[0x780+i]})'
        desc = hazard(w0, w1, w2) if t == 9 else check(w0, w1, w2, b[0xa50 + i])
        rows.append(f'    [{i:3d}] {where} {"HAZARD" if t == 9 else "CHECK "} [{save_name(w1 if w1 != 14 else 14) if t == 9 else ""}] {desc}')
    if rows: o += [f'  map {m}'] + rows

os.makedirs(out, exist_ok=True)
open(os.path.join(out, 'terrain.txt'), 'w').write('\n'.join(o) + '\n')
print('wrote terrain.txt')
