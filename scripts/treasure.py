# Decode Wizardry VII treasure tables (SCENARIO.DBS section 7, 54-byte records) and chest traps.
# Rules from VTREA a7d0 (loot roll), 9f53 (chest), 701c (trap pick/inspect), 75f2 (disarm), 652e (trap effects).
# Usage: python -I treasure.py GAMEDIR OUTDIR   -> treasure.txt + treasure.csv
import struct, sys, os, csv
import importlib.util

game, out = sys.argv[1], sys.argv[2]
here = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location('msgs', os.path.join(here, 'msgs_lib.py'))
msgs = importlib.util.module_from_spec(spec); spec.loader.exec_module(msgs)
M = msgs.Messages(game)

dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
off = lambda t: struct.unpack('<I', dh[4 + 4*t: 8 + 4*t])[0]
TB, IB, MB = off(7), off(1), off(4)
NT = (off(8) - TB) // 54

def item(i):
    r = dbs[IB + i*72: IB + (i+1)*72]
    return r[:0x16].split(b'\0')[0].decode('latin1').replace('/', ' ').strip() or f'#{i}'
def monster(i):
    r = dbs[MB + i*232: MB + (i+1)*232]
    return r[:16].split(b'\0')[0].decode('latin1').strip()

TRAPS = [M.get(5300 + i) for i in range(18)]

# which monsters use each treasure id (monster record 0xA8 = random encounter, 0xA9 = set encounter)
users = {}
for m in range(250):
    r = dbs[MB + m*232: MB + (m+1)*232]
    if not r[0]: continue
    for k, tag in ((0xA8, 'rnd'), (0xA9, 'set')):
        if r[k]: users.setdefault(r[k], set()).add(f'{monster(m)}')

rows = []
for t in range(NT):
    r = dbs[TB + t*54: TB + (t+1)*54]
    ents = []
    for e in range(8):
        a, b, typ, ch = struct.unpack('<HHBB', r[e*6: e*6+6])
        if not typ: continue
        if typ == 1:   desc = f'{ch}%: gold {b}-{a - 1}' if a > b else f'{ch}%: gold {b}'
        elif typ == 2:
            names = [item(x) for x in range(a, a + max(b, 1))]
            desc = f'{ch}%: ' + (names[0] if b <= 1 else f'one of {b}: ' + ', '.join(names))
        elif typ == 4: desc = f'{ch}%: {a * b} XP to each survivor'
        else:          desc = f'{ch}%: type {typ} ({a},{b}) - skipped by the loot roll'
        ents.append(desc)
    mask = struct.unpack('<I', r[0x30:0x34])[0]
    chest = r[0x35]
    traps = [TRAPS[k] for k in range(1, 18) if mask & (1 << k)]
    rows.append({'id': t, 'chest': {0: '', 1: 'chest', 2: 'chest (trap fires at once)'}.get(chest, f'chest{chest}'),
                 'trap_level': r[0x34] if chest else '', 'traps': ', '.join(traps) if chest else '',
                 'loot': ' | '.join(ents), 'used_by': ', '.join(sorted(users.get(t, [])))})

os.makedirs(out, exist_ok=True)
with open(os.path.join(out, 'treasure.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, list(rows[0])); w.writeheader(); w.writerows(rows)

RULES = """
LOOT ROLL (VTREA a7d0)
  Treasure id: after combat = lead monster group's record byte 0xA8 (random encounter) or 0xA9
  (set encounter); in the maze = the map square's treasure byte.  If an intelligent monster
  (flag 1) runs "AWAY!" the treasure is lost.  Each of the 8 entries rolls its own chance:
    type 1 gold  : b + random(a-b), split evenly between members in OK condition
    type 2 item  : item id a + random(b)  (charges rolled from the item's charge dice)
    type 4 XP    : a*b given to EVERY OK member (not split)
    type 3       : present in the data (looks like rare items) but the loot roll skips it
  Byte 0x35 = 1: loot is in a chest; 2: the chest's trap fires as soon as it is touched.
  Bytes 0x30-0x33 = mask of allowed traps (bits 1..17); byte 0x34 = trap level T.

CHEST (9f53): menu INSPECT/DISARM, OPEN, SPELL, USE, LEAVE.
  Trap actually present: random walk over the allowed traps (roughly uniform).
  The puzzle (701c): 16 rune types; each trap is 2-3 runes (MAGIC SPARKS 7,3  POISON DARTS 1,10 ...).
     Decoy traps are added to the list (first from the chest's allowed traps, then any trap) until 8
     runes are on screen; the list shows every candidate trap's pattern over the 8 buttons
     ('-' = not used, 1/2/3 = press order).  An untrapped chest has no correct answer: any press
     "sets off" NO TRAP, which is harmless ("THE CHEST WAS NOT TRAPPED").
  Inspect (701c, rolled once per party member when the chest appears): each of the 8 slots is
     revealed with chance clamp(Skulduggery/2 + level - T + class bonus, 0, 90)%
     (Thief +20; Ranger/Bard/Ninja +15; others -5): '*' = part of the real trap, '-' = not, '?' = unknown.
  Disarm (75f2): c = clamp(Skulduggery + DEX/2 + level/2 - 5T [+3*DEX Thief | +2*DEX Ranger/Bard/Ninja], 5, 90).
     A light flickers every tick from r = random(100):  r < c GREEN;  r <= 100-(100-c)/3 AMBER;  else RED.
     Pressing the right rune in the right order on GREEN locks it; on AMBER it buzzes and un-presses;
     on RED, or a wrong rune/order, the trap goes off.  Pressing INSPECT on RED also sets it off.
     Success gives Thieves +3 / Ranger,Bard,Ninja +2 Skulduggery practice.  CANCEL backs out safely.
  OPEN without disarming fires the trap.  After a trap fires the loot is still handed out
  (only LEAVE gives it up).
  Knock-Knock: 10p + 50 - 5T % (5..95) to open + disarm.  Divine Trap: 10p + 35 - 2T % per rune.
  Levitation protects from the trap.

TRAP EFFECTS (652e) -- "k-n members" = a random run of k..n party members; one of them is always hit,
  the others dodge with chance = their resistance in [..]:
  MAGIC SPARKS  3-6 [FIRE]      (T/2+1) d7 damage
  POISON DARTS  2-4 [MISSILES]  1d6 damage, then POISONED += (T/2+1)d10+50 [POISON], strength T/2+1
  ALARM         no effect in the trap code
  GUARDIAN      1 member: (T+1)d8; if alive and random(21) > KAR: (2T+2)d8; again: slain [LIFEFORCE]
  DAGGERS       3-6 [MISSILES]  (T/2+1) d6
  TOXIC GAS     all [AIR]       (T/2+1) d4, then NAUSEOUS += 10d10+50 [AIR]
  PSIONIC BOLT  4-6 [PSIONIC]   (T/2+1) d7, then INSANE += 10d10+50
  SPECTRAL RAY  4-6 [LIGHT]     random: (T+1)d24 / blinded / asleep / paralyzed / slain / stoned
  FIREBALLS     4-6 [FIRE]      (T/2+1) d10
  BASILISK EYE  1 member turned to stone
  STUNNER       4-6             PARALYZED += 10d10+50 [PARALYSIS] (the main victim gets no save)
  ANTI-MAGIC    all [MAGIC]     every realm loses (T+1)d8 + T SP
  3-ARM BANDIT  no effect in the trap code
  FIZZIE        no effect in the trap code
  LIFESTEALER   1 member: max HP -0..2 permanently; if random(100) > LIFEFORCE+25 and VIT > 3: VIT -1
  ARMOR MELT    no effect in the trap code
  KISS OF DEATH all             slain unless [LIFEFORCE] resist
"""
with open(os.path.join(out, 'treasure.txt'), 'w') as f:
    for r in rows:
        if not r['loot'] and not r['chest']: continue
        f.write(f"#{r['id']:3d}" + (f"  [{r['chest']}, trap level {r['trap_level']}: {r['traps']}]" if r['chest'] else '') + '\n')
        for e in r['loot'].split(' | '):
            if e: f.write(f'      {e}\n')
        if r['used_by']: f.write(f"      dropped by: {r['used_by']}\n")
    f.write(RULES)
print(NT, 'treasure records')
