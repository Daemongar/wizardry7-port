# Decode Wizardry VII monster records (SCENARIO.DBS section 4, 232 bytes each).
# Usage: python -I monsters.py GAMEDIR OUTDIR   -> monsters.csv + monsters.txt
import struct, sys, os, csv

game, out = sys.argv[1], sys.argv[2]
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import importlib.util
spec = importlib.util.spec_from_file_location('msgs', os.path.join(os.path.dirname(os.path.abspath(__file__)), 'msgs_lib.py'))
msgs = importlib.util.module_from_spec(spec); spec.loader.exec_module(msgs)
M = msgs.Messages(game)

dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
mh = open(os.path.join(game, 'MASTER.HDR'), 'rb').read()
base = struct.unpack('<I', dh[4 + 4*4:8 + 4*4])[0]
size = struct.unpack('<H', mh[8:10])[0]
count = (struct.unpack('<I', dh[4 + 5*4:8 + 5*4])[0] - base) // size

s8 = lambda b: b - 256 if b > 127 else b
def name(b): return b.split(b'\0')[0].decode('latin1').strip()
def dice(r, o):
    bonus = struct.unpack('<h', r[o:o+2])[0]; n, s = r[o+2], r[o+3]
    return f'{n}d{s}' + (f'+{bonus}' if bonus > 0 else (str(bonus) if bonus < 0 else ''))

MODES = ['SWING', 'THRUST', 'BASH', 'MELEE', 'THROW', 'PUNCH', 'KICK', 'LASH']
ATYPE = {0: '-', 1: 'weapon', 2: 'throw', 3: 'shoot'}
for t in range(4, 14): ATYPE[t] = M.get(0xd2b + t).lower()
FX = ['sleep', 'paralyze', 'poison', 'stone', 'disease', 'drain', 'critical', 'KO']
RES = [M.get(400 + i) or f'res{i}' for i in range(14)]
SPELL = lambda i: M.get(4000 + i) or f'spell{i}'
BREATH = {0: '', 1: 'FIRE', 2: 'BURNING POLLEN', 3: 'ICY FROST', 4: 'DEMON POWER (paralyze)', 5: 'HORRID BILE (nausea)',
          6: 'POISON', 7: 'PUTRID BILE (disease)', 8: 'ACID SPRAY', 9: 'GLOWING AURA (sleep)', 10: 'SCREAM (insanity)', 11: 'CRY (fear)'}
LADDER = [5, 5, 5, 10, 10, 10, 10, 15, 15, 15]   # % weight of each spell-list slot when a spell is chosen

rows = []
for i in range(count):
    r = dbs[base + i*size: base + (i+1)*size]
    if not r[0]: continue
    m = {'id': i, 'name': name(r[0:16]), 'plural': name(r[16:32]), 'unid': name(r[32:48]),
         'xp': struct.unpack('<I', r[0x40:0x44])[0],
         'group': dice(r, 0x7a), 'level': r[0x80], 'hp': dice(r, 0x7e), 'stamina': dice(r, 0x82),
         'STR': r[0x8c], 'INT': r[0x8d], 'DEX': r[0x8e], 'SPD': r[0x8f],
         'race': r[0xd6], 'initiative': r[0xd9], 'swings': r[0xda], 'actions': r[0xdb],
         'spell%': r[0xae], 'breath%': r[0xb0], 'breath': BREATH.get(r[0xde], f'#{r[0xde]}'),
         'flee_cap%': r[0xb2], 'flags': r[0xe2], 'treasure': r[0xa8], 'treasure_set': r[0xa9],
         'AC': s8(r[0xc4]), 'loc_AC': [s8(x) for x in r[0xc4:0xcc]],
         'body%': list(r[0xb4:0xbc]), 'target_body%': list(r[0xbc:0xc4]),
         'mode_pen': [s8(x) for x in r[0xcc:0xd5]],
         'res': {RES[k]: r[0x9a + k] for k in range(14) if r[0x9a + k]},
         'spells': [(SPELL(r[0x90 + k]), LADDER[k]) for k in range(10) if r[0x90 + k]],
         'companions': [(r[0xaa + k], r[0xac + k]) for k in range(2) if r[0xac + k]],
         'attacks': []}
    for a in range(3):
        t = r[0x86 + a]
        if not t: continue
        o = 0x44 + a * 0x12
        m['attacks'].append({'type': ATYPE.get(t, f'#{t}'), 'dmg': dice(r, o),
                             'fx': {FX[k]: r[o+4+k] for k in range(8) if r[o+4+k]},
                             'poison_str': r[o+0xc], 'range': r[o+0xd], 'tohit': s8(r[o+0xe]),
                             'modes': [MODES[k] for k in range(8) if r[o+0xf] & (1 << k)] if t == 1 else [],
                             'slay_race': r[o+0x11], 'special': r[0x89 + a]})
    rows.append(m)

with open(os.path.join(out, 'monsters.txt'), 'w') as f:
    for m in rows:
        f.write(f"#{m['id']:3d} {m['name']} ({m['unid']})  L{m['level']} HP {m['hp']} STA {m['stamina']} group {m['group']} XP {m['xp']}\n")
        f.write(f"     AC {m['AC']} loc {m['loc_AC']}  STR/INT/DEX/SPD {m['STR']}/{m['INT']}/{m['DEX']}/{m['SPD']}  init {m['initiative']} actions {m['actions']} swings {m['swings']}  race {m['race']} flags {m['flags']:#04x}\n")
        f.write(f"     spell {m['spell%']}% breath {m['breath%']}% {m['breath']}  flee cap {m['flee_cap%']}%\n")
        for a in m['attacks']:
            f.write(f"     atk {a['type']:8s} {a['dmg']:8s} tohit {a['tohit']:3d} range {a['range']} {'/'.join(a['modes'])} {a['fx'] or ''}{' special '+str(a['special']) if a['special'] else ''}\n")
        if m['spells']: f.write(f"     spells: {', '.join(f'{s} {w}%' for s, w in m['spells'])}\n")
        if m['res']: f.write(f"     resist: {', '.join(f'{k} {v}' for k, v in m['res'].items())}\n")
        if m['companions']: f.write(f"     companions: {m['companions']}\n")
        if m['treasure'] or m['treasure_set']: f.write(f"     treasure table: {m['treasure']} (random) / {m['treasure_set']} (set encounter)\n")
with open(os.path.join(out, 'monsters.csv'), 'w', newline='') as f:
    w = csv.writer(f)
    keys = ['id', 'name', 'plural', 'unid', 'level', 'hp', 'stamina', 'group', 'xp', 'AC', 'STR', 'INT', 'DEX', 'SPD',
            'initiative', 'actions', 'swings', 'spell%', 'breath%', 'breath', 'flee_cap%', 'race', 'flags', 'treasure', 'treasure_set']
    w.writerow(keys + ['attacks', 'spells', 'resistances'])
    for m in rows:
        w.writerow([m[k] for k in keys] + [
            '; '.join(f"{a['type']} {a['dmg']} hit{a['tohit']} {'/'.join(a['modes'])} {a['fx'] or ''}" for a in m['attacks']),
            '; '.join(s for s, _ in m['spells']),
            '; '.join(f'{k} {v}' for k, v in m['res'].items())])
print(len(rows), 'monsters')
