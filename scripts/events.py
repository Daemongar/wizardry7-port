# Disassemble Wizardry VII NPC event scripts (SCENARIO.DBS section 6: 800 records x 32 bytes = 8 ops).
# Interpreter: VMNPC 7bd5. Op = {s16 arg, u8 p, u8 opcode}. Script id for NPC event n = NPC record +0x40 + 2n.
# A script runs ops in order; a 'stop' op ends it; 'end meeting' ops (fight, leave, ...) also end the encounter.
# Usage: python -I events.py GAMEDIR OUTDIR -> events.txt
import struct, sys, os, importlib.util

game, out = sys.argv[1], sys.argv[2]
here = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location('msgs', os.path.join(here, 'msgs_lib.py'))
msgs = importlib.util.module_from_spec(spec); spec.loader.exec_module(msgs)
M = msgs.Messages(game)

dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
mh = open(os.path.join(game, 'MASTER.HDR'), 'rb').read()
off = lambda t: struct.unpack('<I', dh[4 + 4*t: 8 + 4*t])[0]
SIZE = struct.unpack('<9H', mh[:18]); COUNT = struct.unpack('<9H', mh[18:36])
S5, S6, IB, MB = off(5), off(6), off(1), off(4)
NNPC, NSCR = COUNT[6], COUNT[7]
NPCN = [M.get(1700 + i) for i in range(22)]
LOCN = [M.get(1770 + i) for i in range(26)]
STAT = ['STR', 'INT', 'PIE', 'VIT', 'DEX', 'SPD', 'PER', 'KAR']

def item(i):
    r = dbs[IB + i*72: IB + (i+1)*72]
    return r[:0x16].split(b'\0')[0].decode('latin1').replace('/', ' ').strip() or f'#{i}'
def monster(i):
    return dbs[MB + i*232: MB + i*232 + 16].split(b'\0')[0].decode('latin1').strip() or f'#{i}'
def msg(i):
    t = M.get(i)
    return 'msg %d "%s"' % (i, (t or '').replace('\n', ' ')[:110])
def answers(a):
    """Op 6 answer list: message a = [code][word]/[code][word]/... ; codes >= 2 are events."""
    t = M.get(a) or ''
    res, k = [], 0
    while k < len(t):
        code = ord(t[k]); j = t.find('/', k + 1)
        if j < 0: break
        res.append(f'{t[k+1:j]}->' + (f'event {code}' if code >= 2 else 'no'))
        k = j + 1
    return ', '.join(res)

def op_text(a, p, o):
    au = a & 0xffff
    D = {
        1: lambda: f'say {msg(a)}' + (f' (style {p})' if p else ''),
        2: lambda: 'NPC ATTACKS -> combat' + (f' (as monster {monster(a)})' if a > 0 else '') + '  [ends]',
        3: lambda: 'NPC leaves' + (' quietly' if p else ' ("^ LEAVES...")') + '  [ends]',
        4: lambda: f'show picture {a >> 8} at slot {(a & 0xff) >> 4},{a & 15} anim {p}' if p else f'clear picture slot {(a & 0xff) >> 4},{a & 15}',
        5: lambda: f'pause {p}',
        6: lambda: f'ask {msg(a + 2)}; answers: {answers(a)}; else {msg(a + 1)}' + (' (ask once)' if p == 1 else ' (repeat until answered)'),
        7: lambda: 'wait for a key',
        8: lambda: 'send party back to where it was standing  [ends]',
        9: lambda: f'GIVE item {item(au)} to the speaker (or first free slot)',
        10: lambda: f'TAKE item {item(au)} from the party',
        11: lambda: f'GIVE {a * p} gold to the speaker (from the NPC\'s purse)',
        12: lambda: (f'party loses ' + ('all gold' if p == 0 else f'1/{p} of each member\'s gold')) if a == 0
                    else f'speaker PAYS {a * 10} gold' + (f'; if they cannot, run event {p}' if p else ''),
        13: lambda: 'NPC steals random items from the speaker',
        14: lambda: f'set map flag {a} = {p}',
        15: lambda: f'set map flag {a} = {p} (permanent)',
        16: lambda: f'set NPC flag {a} = {p}',
        17: lambda: f'set NPC flag {a} = {p} (permanent)',
        18: lambda: f'stop if map flag {a} is set',
        19: lambda: f'stop unless map flag {a} is set',
        20: lambda: f'stop if NPC flag {a} is set',
        21: lambda: f'stop unless NPC flag {a} is set',
        22: lambda: f'stop unless {"speaker" if p == 0 else "party"} has {item(au)}',
        23: lambda: f'stop if {"speaker" if p == 0 else "party"} has {item(au)}',
        24: lambda: f'stop unless random(100) <= {a}',
        25: lambda: f'if map flag {a} clear: run event {p}',
        26: lambda: f'if map flag {a} set: run event {p}',
        27: lambda: f'if NPC flag {a} clear: run event {p}',
        28: lambda: f'if NPC flag {a} set: run event {p}',
        29: lambda: f'{a}% chance: run event {p}',
        30: lambda: f'ACTIVATE roaming NPC {NPCN[a] if 0 <= a < 22 else a} at {LOCN[p] if p < 26 else p} (full strength)',
        31: lambda: f'faction standing += random({a}) (not below {p - 100})',
        32: lambda: f'every member +1 {STAT[a - 1] if 1 <= a <= 8 else "random stat"} (max 19)',
        33: lambda: f'move picture slot {(a & 0xff) >> 4},{a & 15} to {p >> 4},{p & 15}',
        34: lambda: f'run event {p}',
        35: lambda: f'play music/sound {a}',
        36: lambda: f'show picture {a >> 8} at slot {(a & 0xff) >> 4},{a & 15} anim {p} (marked)',
        37: lambda: 'give the party copies of every map this NPC\'s party holds',
        38: lambda: f'if speaker is incapacitated: run event {p}',
        39: lambda: 'end meeting  [ends]',
        40: lambda: 'TELEPORT party to map 19, block 2 (3,0)  [ends]',
        41: lambda: f'if faction standing < {a}: run event {p}',
        42: lambda: f'EXCHANGE: take {item(p)} and give {item(au)} in its place',
        43: lambda: f'show monster group picture {a >> 8} at {(a & 0xff) >> 4},{a & 15} ({p})',
        44: lambda: f'set NPC menu/shop mode {p}',
        45: lambda: f'tell a rumour ({a},{p})',
        46: lambda: f'from now on event {p} runs script {a}',
        47: lambda: f'goto op {a}',
        48: lambda: f'set permanent flag {p} of NPC record {a}',
        49: lambda: f'stop if unique-kill flag {a} == {p}',
    }
    f = D.get(o)
    return f() if f else f'op {o} ({a},{p})'

def script(sid):
    r = dbs[S6 + sid*32: S6 + (sid+1)*32]
    res = []
    for k in range(8):
        a, p, o = struct.unpack('<hBB', r[k*4: k*4 + 4])
        if o == 0: break
        res.append(f'      {k}: {op_text(a, p, o)}')
    return res

RULES = """\
EVENT SCRIPTS (SCENARIO.DBS section 6, VMNPC 7bd5)
  An NPC event n runs script (NPC record +0x40)[n]. Each meeting starts by running the events listed at
  NPC record +0x82 (up to 8; usually event 1), after the intro message at +0x6a. Events are also started by talk answers ('$n'), triggers in
  the NPC record (give/sell/buy/use item, bribe total, caught stealing, after a fight, end of meeting),
  question answers (op 6) and other scripts (ops 12, 25-29, 34, 38, 41).
  Each script has up to 8 ops {arg s16, p u8, opcode u8}; opcode 0 ends it. 'Stop' ops end the script quietly.
  Map flags = the 128 per-map flags used by maze features. NPC flags = 15 per NPC (temporary copy + permanent).
  Unique-kill flags (DS 0x5842) are set when a monster with a kill-flag byte (monster record +0xE0) dies;
  monster +0xE4 links a monster to a roaming NPC, whose strength drops when that monster dies (VMEXE 6ca5).
  Op 30 is what wakes the dormant rival-party NPCs.
  'Party loses 1/n of each member's gold' (op 12 without an amount): afterwards the speaker pays the last member's share
  once more (original bug: the amount is still set when the normal payment code follows).
"""

lines = [RULES]
used = set()
for n in range(NNPC):
    r = dbs[S5 + n*148: S5 + (n+1)*148]
    name = r[:16].split(b'\0')[0].decode('latin1').strip()
    if not name: continue
    ev = struct.unpack('<20H', r[0x40:0x68])
    if not any(ev): continue
    onmeet = [x for x in r[0x82:0x8a] if x]
    lines.append(f'\n=== {n} {name}' + (f'   (on meeting: event {", ".join(map(str, onmeet))})' if onmeet else ''))
    for e, sid in enumerate(ev):
        if not sid: continue
        used.add(sid)
        body = script(sid)
        lines.append(f'  event {e} = script {sid}' + ('' if body else ' (empty)'))
        lines += body
lines.append('\n=== SCRIPTS NOT REFERENCED BY ANY NPC EVENT TABLE (reached via op 46 or unused)')
for sid in range(NSCR):
    if sid in used: continue
    body = script(sid)
    if body:
        lines.append(f'  script {sid}'); lines += body
os.makedirs(out, exist_ok=True)
open(os.path.join(out, 'events.txt'), 'w', encoding='utf-8').write('\n'.join(lines) + '\n')
print('wrote events.txt;', len(used), 'scripts referenced of', NSCR)
