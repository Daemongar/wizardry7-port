# Decode Wizardry VII item records (SCENARIO.DBS section 1, 72 bytes each).
# Usage: python -I items.py GAMEDIR OUTDIR   -> items.csv + items.txt
import struct, sys, os, csv
import importlib.util

game, out = sys.argv[1], sys.argv[2]
here = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location('msgs', os.path.join(here, 'msgs_lib.py'))
msgs = importlib.util.module_from_spec(spec); spec.loader.exec_module(msgs)
M = msgs.Messages(game)

dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
mh = open(os.path.join(game, 'MASTER.HDR'), 'rb').read()
SEC = 1
base = struct.unpack('<I', dh[4 + 4*SEC:8 + 4*SEC])[0]
size = struct.unpack('<H', mh[2*SEC:2*SEC + 2])[0]
count = (struct.unpack('<I', dh[4 + 4*(SEC+1):8 + 4*(SEC+1)])[0] - base) // size

s8 = lambda b: b - 256 if b > 127 else b
def dice(r, o):
    bonus = struct.unpack('<h', r[o:o+2])[0]; n, s = r[o+2], r[o+3]
    if not n and not bonus: return ''
    return (f'{n}d{s}' if n else '') + (f'+{bonus}' if bonus > 0 and n else (str(bonus) if bonus else ''))
def mask(v, names):
    full = (1 << len(names)) - 1
    if v & full == full: return 'ALL'
    if v & full == 0: return 'NONE'
    out = [names[k] for k in range(len(names)) if v & (1 << k)]
    missing = [names[k] for k in range(len(names)) if not v & (1 << k)]
    return ' '.join(out) if len(out) <= len(missing) + 2 else 'all but ' + ' '.join(missing)

CLASSES = [M.get(120 + k)[:3] for k in range(14)]          # FIG MAG PRI THI RAN ALC BAR PSI VAL BIS LOR SAM MON NIN
RACES = [M.get(100 + k)[:3] for k in range(11)]            # HUM ELF DWA GNO HOB FAE LIZ DRA FEL RAW MOO
GENDER = {0: 'none', 1: 'male', 2: 'female', 3: ''}
FX = ['sleep', 'paralyze', 'poison', 'stone', 'disease', 'drain', 'critical', 'KO']
RES = [M.get(400 + i) or f'res{i}' for i in range(14)]
SPELL = lambda i: M.get(4000 + i) or f'spell{i}'
MODES = ['SWING', 'THRUST', 'BASH', 'MELEE', 'THROW', 'PUNCH', 'KICK', 'LASH', 'SHOOT']
TYPES = {0: 'melee weapon', 1: 'special weapon', 2: 'thrown weapon', 3: 'launcher', 4: 'ammo', 5: 'amulet/ring',
         6: 'helm', 7: 'armor (upper)', 8: 'armor (lower)', 9: 'gauntlets', 10: 'boots', 11: 'shield',
         12: 'potion/flask', 13: 'scroll/powder', 14: 'misc', 15: 'misc (15)'}
ARMOR = range(6, 12)
VERBS = [M.get(300 + k) for k in range(9)]                 # USE ASSAY MERGE DROP INVOKE READ SCRIBE EAT DRINK
# 0x3f special-use code, dispatched by VPCVW 8d45 (camp) / VMEXE ef96 (combat)
SPECIAL = {0: '', 1: 'decoder: use on item #{p26} -> msg 19480', 2: 'readable: shows message {p26}',
           3: 'spellbook: learn spell if class ok and level >= 2*spell level; +SP cost to realm max/cur',
           4: 'map switch: on map {m1e} clear flag {m20}, set flag {m21}',
           6: 'tainted food: poison str>=3, +200 poisoned, +200 nauseous',
           10: 'Karma drain: -1 KAR repeatedly (2/3 chance to continue)',
           11: 'raises SNAKE SPEED skill by 3..6 (cap 100)',
           0x58: 'endgame: used in combat at location 0xE1'}

# 0x3e INVOKE special power, VPCVW a097 (asked 'INVOKE ITS SPECIAL POWER?'); uses a charge (1a6e) afterwards.
INV_SKILL = [22, 10, 19, 24, 15, 16, 12, 11, 21]   # codes 40-48 -> skill (inline table VPCVW a2d6); 49+ -> skill code-49
STAT8 = ['STR', 'INT', 'PIE', 'VIT', 'DEX', 'SPD', 'PER', 'KAR']
def invoke(c):
    if not c: return ''
    if c <= 8: return f'+1 {STAT8[c-1]} (max 20)'
    fixed = {9: 'attacks (DEX) raised to at least 4', 10: 'attacks (SPD) raised to at least 4',
             11: 'full cure: all conditions cleared, HP and stamina to max',
             12: 'youth: -1 year if older than 18, VIT +1 (max 18)',
             13: 'max HP +2..6', 14: 'all spell points restored',
             15: 'DEX and SPD raised to at least 18, KIRIJUTSU +10..14',
             16: 'Karma drain: -1 KAR repeatedly (2/3 chance to continue)',
             17: 'full cure + youth (-1 year, VIT +1)', 18: 'spell-point growth die +1 in all 6 realms',
             19: 'base miss value -1..5 (better to-hit)'}
    if c in fixed: return fixed[c]
    if c < 40: return 'nothing'
    sk = INV_SKILL[c-40] if c < 49 else c - 49
    return f'{M.get(5500 + sk)} skill +3..6 (cap 100)'

def resist(b):
    # high nibble = resistance slot, low nibble x10 = amount
    return (RES[b >> 4], (b & 15) * 10) if b else None

rows = []
for i in range(count):
    r = dbs[base + i*size: base + (i+1)*size]
    if not r[0]: continue
    nm = r[0:0x16].split(b'\0')[0].decode('latin1').replace('/', ' ').replace('  ', ' ').strip()
    t, cl = r[0x38], r[0x39]
    it = {'id': i, 'name': nm, 'type': TYPES.get(t, f'#{t}'), 'type_id': t,
          'unid': (M.get(6000 + cl) or f'#{cl}').lstrip('?'), 'class_id': cl,
          'price': struct.unpack('<I', r[0x16:0x1a])[0],
          'weight': struct.unpack('<H', r[0x24:0x26])[0] / 10,
          'charges': dice(r, 0x1a), 'damage': dice(r, 0x1e) if r[0x3f] != 4 else '',
          'spell': SPELL(r[0x22]) if r[0x23] else (SPELL(r[0x22]) + (' (power from MUSIC skill, combat only)' if r[0x22] != 99 else '') if r[0x22] else ''), 'spell_power': r[0x23],
          'AC': s8(r[0x40]) if t in ARMOR or r[0x40] else '', 'to_hit': s8(r[0x41]),
          'init': s8(r[0x42]),
          'verb': VERBS[r[0x3a]] if r[0x3a] < 9 else f'#{r[0x3a]}',
          'special': SPECIAL.get(r[0x3f], f'#{r[0x3f]}').format(p26=struct.unpack('<H', r[0x26:0x28])[0],
                     m1e=struct.unpack('<H', r[0x1e:0x20])[0], m20=r[0x20], m21=r[0x21]), 'range': r[0x44], 'poison_str': r[0x45],
          'modes': ' '.join(MODES[k] for k in range(8) if r[0x46] & (1 << k)) if t <= 4 else '',
          'slay': r[0x43], 'tier': r[0x3b], 'regen': r[0x3c], 'flags': r[0x37],
          'classes': mask(struct.unpack('<H', r[0x32:0x34])[0], CLASSES),
          'races': mask(struct.unpack('<H', r[0x34:0x36])[0], RACES),
          'gender': GENDER.get(r[0x36], f'#{r[0x36]}'),
          'resist': [x for x in (resist(r[0x28]), resist(r[0x29])) if x],
          'fx': {FX[k]: r[0x2a + k] for k in range(8) if r[0x2a + k]},
          'invoke': invoke(r[0x3e]),
          'unknown': ' '.join(f'{o:02x}={r[o]:02x}' for o in (0x26, 0x27, 0x3d, 0x47) if r[o] and not (o in (0x26, 0x27) and r[0x3f] in (1, 2)))}
    rows.append(it)

os.makedirs(out, exist_ok=True)
cols = ['id', 'name', 'type', 'unid', 'price', 'weight', 'damage', 'charges', 'spell', 'spell_power', 'AC', 'to_hit',
        'init', 'range', 'poison_str', 'modes', 'slay', 'tier', 'regen', 'flags', 'verb', 'special', 'invoke', 'classes', 'races', 'gender',
        'resist', 'fx', 'unknown']
with open(os.path.join(out, 'items.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(cols)
    for it in rows:
        w.writerow([' '.join(f'{a}+{b}' for a, b in v) if k == 'resist' else
                    ' '.join(f'{a}:{b}' for a, b in v.items()) if k == 'fx' else v
                    for k, v in ((c, it[c]) for c in cols)])

with open(os.path.join(out, 'items.txt'), 'w') as f:
    for it in rows:
        f.write(f"#{it['id']:3d} {it['name']}  [{it['type']}; unidentified '{it['unid']}']\n")
        f.write(f"     price {it['price']}  weight {it['weight']} lb  tier {it['tier']}\n")
        if it['damage']: f.write(f"     damage {it['damage']}  to-hit {it['to_hit']:+d}  range {it['range']}"
                                 + (f"  modes {it['modes']}" if it['modes'] else '')
                                 + (f"  initiative {it['init']:+d}" if it['init'] else '') + '\n')
        elif it['to_hit'] or it['init']: f.write(f"     to-hit {it['to_hit']:+d}  initiative {it['init']:+d}\n")
        if it['AC'] != '': f.write(f"     AC {it['AC']}\n")
        if it['resist']: f.write('     resist ' + ', '.join(f'{a} +{b}' for a, b in it['resist']) + '\n')
        if it['fx']: f.write('     on-hit ' + ', '.join(f'{a} {b}%' for a, b in it['fx'].items())
                             + (f"  (poison str {it['poison_str']})" if it['poison_str'] else '') + '\n')
        if it['slay']: f.write(f"     slays race {it['slay']}\n")
        if it['spell']: f.write(f"     casts {it['spell']}" + (f" power {it['spell_power']}" if it['spell_power'] else '  (unlimited)')
                                + (f"  charges {it['charges']}" if it['charges'] else '') + '\n')
        if it['verb'] != 'USE' or it['special']:
            f.write(f"     menu verb {it['verb']}" + (f"; special: {it['special']}" if it['special'] else '') + '\n')
        if it['invoke']: f.write(f"     invoke (special power): {it['invoke']}" + (f"  charges {it['charges']}" if it['charges'] and not it['spell'] else '') + '\n')
        if it['regen']: f.write('     while equipped: ' + ', '.join(x for x in (
            f"HP +{it['regen'] & 15} per 10 min" if it['regen'] & 15 else '',
            f"HP -{it['regen'] >> 4} per 10 min" if it['regen'] >> 4 else '') if x) + '\n')
        f.write(f"     classes {it['classes']}  races {it['races']}"
                + (f"  gender {it['gender']}" if it['gender'] else '') + f"  flags {it['flags']:#04x}\n")
        if it['unknown']: f.write(f"     unknown {it['unknown']}\n")
        f.write('\n')
print(len(rows), 'items')
