# Decode Wizardry VII NPCs and the rival-party simulation.
#   Roaming tables (DS 0x8a6e links, 0x89de relations, 0x8976 locations, 0x882c rumour log,
#   0x84e8 roaming NPCs, 0x84a6 maps) come from the end of NEWGAME.DBS (VBASE save/load order).
#   NPC records: SCENARIO.DBS section 5, 96 x 148 bytes (loaded to DS 0x9138 by VMNPC c0fe).
# Code: VMAZE e256-fbe2 (simulation), VMNPC (meeting menu, truce, steal, lore), VDOPT 6aa4 (Locate Person).
# Usage: python -I npcs.py GAMEDIR OUTDIR [SAVEFILE]   -> npcs.txt (+ current state from SAVEFILE if given)
import struct, sys, os, importlib.util

game, out = sys.argv[1], sys.argv[2]
save = sys.argv[3] if len(sys.argv) > 3 else None
here = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location('msgs', os.path.join(here, 'msgs_lib.py'))
msgs = importlib.util.module_from_spec(spec); spec.loader.exec_module(msgs)
M = msgs.Messages(game)

dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
off = lambda t: struct.unpack('<I', dh[4 + 4*t: 8 + 4*t])[0]
IB = off(1)
def item(i):
    r = dbs[IB + i*72: IB + (i+1)*72]
    return r[:0x16].split(b'\0')[0].decode('latin1').replace('/', ' ').strip() or f'#{i}'
s8 = lambda b: b - 256 if b > 127 else b
bits = lambda v, n: [i for i in range(n) if v >> i & 1]

NPCN = [M.get(1700 + i) for i in range(22)]
FACT = [M.get(1750 + i) or f'faction {i}' for i in range(12)]
LOCN = [M.get(1770 + i) for i in range(26)]
MAPN = [(M.get(1800 + i) or f'map{i}').strip('?') for i in range(11)]
VERB = {i: M.get(1850 + i) for i in range(11)}
STATE = {0: 'deciding', 1: 'stationary (leader)', 2: 'exploring location', 3: 'travelling',
         4: 'studying a map', 5: 'chasing an NPC', 6: 'resting', 7: 'fleeing'}

LEN = [0x80, 0x90, 0x68, 0x14a, 0x344, 0x42]   # links, relations, locations, rumours, npcs, maps
TOTAL = sum(LEN)

def split(blob, L):
    parts, p = [], L
    for n in LEN:
        parts.append(blob[p:p + n]); p += n
    return parts

def find_block(blob, links):
    for L in range(len(blob) - TOTAL + 1):
        if all(blob[L + i*4: L + i*4 + 2] == links[i*4: i*4 + 2] for i in range(32)): return L
    return None

def describe(blob, L, title):
    lk, rel, loc, mem, npc, art = split(blob, L)
    o = [f'##### {title}']
    o.append('\nROAMING NPCS (22 x 0x26 bytes at DS 0x84e8)')
    for i in range(22):
        r = npc[i*0x26:(i+1)*0x26]
        cur, mx = s8(r[0x18]), r[0x19]
        held, known = struct.unpack('<H', r[0x1a:0x1c])[0], struct.unpack('<H', r[0x1c:0x1e])[0]
        vis, had = struct.unpack('<I', r[0x1e:0x22])[0], struct.unpack('<I', r[0x22:0x26])[0]
        st = 'DORMANT (strength -1)' if cur < 0 else ('DEAD' if cur == 0 and mx else STATE.get(r[2], r[2]))
        path = []   # route = link indices, walked from index r[7] down to 0 (f7f9)
        if s8(r[7]) >= 0 and r[2] in (3, 5, 7):
            here_ = r[4]
            for li in reversed(r[8:8 + r[7] + 1]):
                if li >= 32: break
                a_, b_ = lk[li*4], lk[li*4 + 1]
                here_ = b_ if here_ == a_ else a_
                path.append(LOCN[here_])
        o.append(f'{i:2d} {NPCN[i]:20s} {FACT[r[0]]:22s} home {LOCN[r[1]]:15s} at {LOCN[r[4]]:15s} '
                 f'strength {cur}/{mx}  {st}' + (f' -> {LOCN[r[3]]}' if r[2] in (2, 3, 7) and cur > 0 else '')
                 + (f' target {NPCN[r[6]]}' if r[2] == 5 else ''))
        extra = []
        if held: extra.append('holds ' + ', '.join(MAPN[b] for b in bits(held, 11)))
        if known: extra.append('knows where ' + ', '.join(MAPN[b] for b in bits(known, 11)))
        if had & 0x7ff: extra.append('has had ' + ', '.join(MAPN[b] for b in bits(had & 0x7ff, 11)))
        if had >> 12: extra.append('solved ' + ', '.join(MAPN[b] for b in bits(had >> 12, 11)))
        if vis: extra.append('visited ' + ', '.join(LOCN[b] for b in bits(vis, 26)))
        if path: extra.append('route ' + ' > '.join(path))
        for e in extra: o.append(' ' * 6 + e)
        log = []
        for k in range(5):
            a, v, b = mem[i*15 + k*3: i*15 + k*3 + 3]
            if a == 0xff: continue
            t = VERB.get(v) or f'verb {v}'
            # ^ = this NPC; # = map / NPC; $ = location / NPC (VMNPC 74f5 fills them per verb)
            hash_, dollar = '?', '?'
            if v in (0, 1, 5, 2): hash_, dollar = NPCN[a] if a < 22 else a, LOCN[b] if b < 26 else b
            elif v == 3: hash_, dollar = MAPN[a] if a < 11 else a, NPCN[b] if b < 22 else b
            elif v in (4, 7): hash_, dollar = MAPN[a] if a < 11 else a, LOCN[b] if b < 26 else b
            elif v in (6, 10): hash_, dollar = '', (LOCN[b] if v == 6 and b < 26 else (NPCN[b] if b < 22 else b))
            log.append(t.replace('^', NPCN[i]).replace('#', str(hash_)).replace('$', str(dollar)))
        if log: o.append(' ' * 6 + 'rumours: ' + ' | '.join(log))
    o.append('\nMAPS (11 x 6 bytes at DS 0x84a6)')
    for i in range(11):
        h, kind, sol, gate, nxt = art[i*6:i*6 + 5]
        where = f'carried by {NPCN[h]}' if kind == 0 else f'lies at {LOCN[h]}'
        o.append(f'{i:2d} {MAPN[i]:8s} {where:34s} studied at {LOCN[sol]:15s}'
                 + (f' opens gate {gate}' if gate != 0xff else '')
                 + (f', then heads to {LOCN[nxt]}' if nxt != 0xff else ''))
    o.append('\nLOCATIONS (26 x 4 bytes at DS 0x8976)')
    for i in range(26):
        f, hint, rev, mp = loc[i*4:i*4 + 4]
        o.append(f'{i:2d} {LOCN[i]:15s} map {mp:2d}  owner {FACT[f] if f else "-":22s}'
                 + (f' reveals {LOCN[rev if rev != 27 else 8]}' if rev else '')
                 + (f' hint: {MAPN[hint]} map' if hint != 0xff else ''))
    o.append('\nTRAVEL LINKS (32 x 4 bytes at DS 0x8a6e): from - to, steps, gate')
    for i in range(32):
        a, b, g, t = lk[i*4:i*4 + 4]
        o.append(f'   {LOCN[a]:15s} - {LOCN[b]:15s} {t:3d} steps' + (f'  needs gate {g}' if g != 0xff else ''))
    o.append('\nRELATIONS (12 x 12 signed at DS 0x89de): row = opinion held by, column = opinion of. Row 0 = your party\'s standing')
    short = [f.replace('the ', '')[:10] for f in FACT]
    o.append(' ' * 24 + ''.join(f'{s:>11s}' for s in short))
    for r in range(12):
        o.append(f'{FACT[r][:22]:24s}' + ''.join(f'{s8(rel[r*12 + c]):11d}' for c in range(12)))
    return o

RULES = """\
NPC AND RIVAL-PARTY RULES

SIMULATION (VMAZE fbe2): every 60 game turns (time % 60 == 0; while resting, every 6 rest ticks) each of the
22 roaming NPCs takes one action, in random order. NPCs with strength < 1 do nothing (-1 = not yet in play, 0 = dead).
  0 deciding (e715): go for the next map in the chain. If it has had a map but not solved it, travel to the map's
    study location (state 4). If it knows where a map is: travel there, or chase the carrier (state 5). Otherwise
    wander (e536): random location it may visit, weighted by its faction's relation with the owner (> -35 needed).
    2 in 3 chance to head home first when strength < half of max.
  1 stationary leader: only heals.
  2 exploring a location (f326): each tick meets other NPCs there, 1/4 chance to learn a map's location from the
    place's hint; may flee from a hostile owner's place. Leaves after 25 ticks.
  3 travelling (f7f9): walks the route; each link takes 'steps' ticks. Routes are found by search over the links;
    a gated link opens only when some faction has studied the map that unlocks that gate.
  4 studying a map (f9eb): each tick, random(ticks so far) > 24 -> solved (rumour 'solved the mystery').
  5 chasing the holder of a map. 6 resting at home (full heal 1 in 10). 7 fleeing (moves twice per tick).
  Healing (f2d3): 1/3 chance per tick of +2..4 strength (+5..9 for leaders); full heal at home.

MEETINGS between NPCs at the same location (f326/f601), r = relation of my faction to theirs (-100..100):
  r >= 25 + random(10): friendly (eac7). Share what maps are where; same faction share everything.
     Both relations rise 0..4. A map the other has not had is handed over: swapped if
     each has one for the other, else paid for with max/10+1 points of own maximum strength, and then only if
     r >= 50 - (max/10+1) and random(10)+1 <= max/10+1.
  else if r > (myStr - theirStr) - 35 - random(25): uneasy truce (f25c), 1/3 chance relations change -5..+9
     ('formed an alliance').
  else fight (ef3e), 2 in 3 if I am more than half as strong (at a place only: on the road f601 compares my
     strength with half of my own by mistake, so the odds do not matter there). Relations fall 15..29 both ways. Rounds trade
     random(str/4)+1 damage. Winner takes all maps and map knowledge of the loser ('has defeated').
     If the weaker side gives in during a fight (1 in 3 per round), they end up friends as in eac7.
     Loser at 0 dies, except leaders and Brother TShober, who come back with 10..19.
  Locate Person (VDOPT 6aa4) shows each NPC's location ('Is Dead' when strength 0).

MEETING THE PARTY (VMAZE 725c): a roaming NPC in the party's map, whose block number equals its tick counter
  (random 0..15 after each move), triggers an encounter unless the NPC is a stationary leader.

PARTY OPTIONS (VMNPC): TALK, LORE, TRADE, TRUCE, STEAL, SPELL, USE, FIGHT, LEAVE, RUN.
  LORE (78e8): the party and the NPC swap knowledge of map locations; the NPC tells where each known map is
     (1880-1883) and gives rumours from its log at 1 in 3 per map.
  TRUCE (b365): PEACE = PER + DIPLOMACY/2 + level/2 (Lord and Bishop add PER again);
     BRIBE = pay (20/30/40/50) x NPC level gold, worth gold/10/NPC level points; FORCE = sum of party levels
     - 5 x NPC level. Chance = KAR + bonus - 10 + (your disposition + mood)/3 + (party's faction standing + mood)/3,
     capped 0..95. Roll random(100) + 10..14 per earlier attempt.
     Success: pleased, disposition and faction standing +5..14. Roll > chance x (3 peace / 2 bribe / 1 force)
     or > 94: angry, -10..19 both. Otherwise reserved, -5..+4.
     The factor stays what the last BRIBE or FORCE made it: PEACE is 3 only if neither was used before in this meeting.
     If FORCE was used last, faction standing also drops 5..9 when the meeting ends.
  STEAL (b017): chance = (your level - NPC level) x 5 + LEGERDEMAIN/2 + PER - 10 + (disposition + mood)/4,
     + 2 x DEX for Thieves, + DEX for Rangers, Bards, Ninjas; capped 0..95; same growing roll penalty.
     Success steals a sale item, mostly one near the top of the list (or gold, 1 in 3 or if no item: up to random(100) x (NPC level+1)/2).
     Caught if roll > 2 x chance or > 94: disposition -25..49, faction standing -15..29, and the NPC's
     'caught' trigger runs.  NPC 48: the chance is always 0, and being caught changes no disposition.
  FIGHT: every disposition and the faction standing are first cut to 1/5 if above 0, then -15..29.
  After every choice one character is looked at (the one chosen, or a random one if none, and always in 1 of 4 cases).
     If disposition + PER + mood or standing + mood is below -10, a number from -100..-1 is drawn; if it is below EITHER
     value the NPC attacks or leaves (1 in 2 each). So one bad value together with one of 0 or more ends the meeting for sure.
  Each character keeps a disposition toward each NPC record (character record +0x1BE + NPC id).
  Giving or selling a map item (items 400..410) to an NPC hands that map to its roaming party.

NPC RECORD TRIGGERS (8 per record at +0x10, VMNPC 87ba): {value u16, a, b, type, event}
  type 1 give item / 2 gold paid in bribes >= value / 3 sell item / 4 buy item / 6 after a fight /
  7 at the end of a meeting / 9 use item on the NPC / 10 caught stealing. A match runs scripted event 'event'.
"""

TRIG = {1: 'give item', 2: 'bribe total >=', 3: 'sell item', 4: 'buy item', 5: 'type 5', 6: 'after fight',
        7: 'end of meeting', 8: 'type 8', 9: 'use item', 10: 'caught stealing'}

lines = [RULES]
ng = open(os.path.join(game, 'NEWGAME.DBS'), 'rb').read()
L0 = len(ng) - TOTAL
lines += describe(ng, L0, 'NEW GAME (NEWGAME.DBS)')
if save:
    sv = open(save, 'rb').read()
    L = find_block(sv, ng[L0:L0 + 0x80])
    lines += [''] + (describe(sv, L, f'CURRENT STATE ({os.path.basename(save)})') if L is not None
                     else [f'(no NPC block found in {save})'])

lines.append('\nNPC RECORDS (SCENARIO.DBS section 5, 96 x 148 bytes; sizes from MASTER.HDR)')
S5 = off(5)
for n in range(96):
    r = dbs[S5 + n*148: S5 + (n+1)*148]
    name = r[:16].split(b'\0')[0].decode('latin1').strip()
    if not name: continue
    lvl, ridx, fac = r[0x8d], r[0x8e], r[0x8f]
    gold = struct.unpack('<I', r[0x7e:0x82])[0]
    tr = []
    for k in range(8):
        v, a, b, t, ev = struct.unpack('<HBBBB', r[0x10 + k*6: 0x16 + k*6])
        if not t: continue
        arg = item(v) if t in (1, 3, 4, 9) and v else v
        tr.append(f'{TRIG.get(t, t)} {arg} -> event {ev}')
    lines.append(f'{n:2d} {name:20s} level {lvl:3d}  faction {FACT[fac] if fac < 12 else fac:22s}'
                 + (f' roaming #{ridx} {NPCN[ridx]}' if ridx < 22 else '') + f'  gold {gold}')
    for t in tr: lines.append(' ' * 6 + t)

os.makedirs(out, exist_ok=True)
open(os.path.join(out, 'npcs.txt'), 'w').write('\n'.join(lines) + '\n')
print('wrote npcs.txt')
