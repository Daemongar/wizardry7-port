# Decode Wizardry VII character creation (overlay VPCMK).
# Tables are read from VPCMK.OVR, found by the class-minimum string "MAAAAAAA" (file base = index - 0x923c).
# Formulas were traced from the VPCMK decompile (functions named below).
# Usage: python -I chargen.py GAMEDIR OUTDIR -> chargen.txt
import sys, os, csv, importlib.util
from fractions import Fraction

GAME, OUT = sys.argv[1], sys.argv[2]
spec = importlib.util.spec_from_file_location('msgs_lib', os.path.join(os.path.dirname(__file__), 'msgs_lib.py'))
ml = importlib.util.module_from_spec(spec); spec.loader.exec_module(ml)
M = ml.Messages(GAME)

d = open(os.path.join(GAME, 'VPCMK.OVR'), 'rb').read()
B = d.index(b'MAAAAAAA') - 0x923c
def cstr(a):
    o = B + a; return d[o:d.index(b'\0', o)].decode('latin-1')

STATS = ['STR', 'INT', 'PIE', 'VIT', 'DEX', 'SPD', 'PER', 'KAR']
RACES = [M.get(100 + i) for i in range(11)]
CLASSES = [M.get(120 + i) for i in range(14)]
SKILLS = [M.get(5500 + i) for i in range(34)]
RES = [M.get(400 + i) for i in range(14)]
REALMS = ['FIRE', 'WATER', 'AIR', 'EARTH', 'MENTAL', 'DIVINE']
items = {}
ip = os.path.join(OUT, 'items.csv')
if os.path.exists(ip):
    for r in csv.DictReader(open(ip, encoding='latin-1')): items[int(r['id'])] = r['name']
iname = lambda i: items.get(i, '#%d' % i)

cls_min = [[ord(ch) - 65 for ch in cstr(0x923c + 9 * c)] for c in range(14)]
race_base = [[ord(ch) - 65 for ch in cstr(0x92ba + 9 * r)] for r in range(11)]
train = []
for c in range(14):
    o = 0x901e + c * 0x26; parts = []
    for n in (10, 8, 6, 10):
        parts.append(cstr(o)); o += n + 1
    train.append(''.join(parts))
RESPAIR = {0: 0x931d, 4: 0x933b, 8: 0x933b, 10: 0x9359, 11: 0x9377, 13: 0x9395,
           1: 0x93b3, 5: 0x93b3, 7: 0x93d1, 2: 0x93ef, 9: 0x93ef, 12: 0x940d, 3: 0x942b, 6: 0x942b}

HPROLL = ['6-10', '2-4', '4-7', '3-6', '2d4+6', '3-6', '2-5', '3-5', '5-9', '3-6', '8-14', '2d4+6', '4-7', '4-8']
MISS = {0: -3, 3: -1, 4: -2, 8: -4, 10: -4, 11: -5, 12: -2, 13: -2}
GROUPP = {0: (10, 6, 3), 1: (3, 4, 12), 2: (3, 4, 12), 3: (5, 10, 4), 4: (7, 7, 5), 5: (3, 4, 12), 6: (6, 7, 6),
          7: (3, 4, 12), 8: (9, 5, 5), 9: (3, 3, 13), 10: (9, 5, 5), 11: (9, 5, 5), 12: (7, 6, 6), 13: (8, 7, 4)}
# signature skills (a74d): (group, divisor, skill)
SIG = {1: [(3, 2, 32)], 2: [(3, 2, 30)], 3: [(1, 2, 16)], 4: [(0, 3, 7), (1, 3, 12)], 5: [(3, 2, 29)],
       6: [(1, 2, 13)], 7: [(3, 2, 31)], 8: [(0, 3, 4)], 9: [(3, 3, 32), (3, 2, 30)], 10: [(3, 3, 28)],
       11: [(0, 2, 1)], 12: [(0, 3, 9), (3, 3, 31)], 13: [(0, 3, 9), (1, 3, 17)]}
# spell-point growth die offsets per realm (ae3c -> adc5), added to the casting bonus b
SPDIE = {0: (1,) * 6, 3: (1,) * 6, 1: (3, 3, 2, 2, 2, 3), 2: (2, 3, 2, 2, 3, 3), 4: (1, 1, 2, 2, 2, 1),
         5: (3, 2, 3, 3, 2, 2), 6: (2, 2, 1, 1, 2, 1), 7: (3, 2, 2, 2, 4, 2), 8: (1, 2, 2, 1, 1, 2),
         9: (2, 2, 2, 2, 2, 3), 10: (1, 2, 2, 1, 1, 2), 11: (2, 2, 1, 1, 1, 2), 12: (2, 1, 1, 1, 3, 1),
         13: (2, 1, 2, 2, 1, 1)}
PICKS = {1: {'Mage': 2}, 2: {'Priest': 2}, 5: {'Alchemist': 2}, 7: {'Psionic': 2}, 9: {'Mage': 1, 'Priest': 1}}
KIT = {0: (8, 0x87, 0x84, 0x82, 0x8d), 1: (0x12, 0x7a, 0x7b, 0x82, 0x14f), 2: (0x18, 0x7a, 0x7b, 0x82, 0x13c),
       3: (6, 0x78, 0x79, 0x83, 0x1b), 4: (0x1f, 0x21, 0x7e, 0x7f, 0x83), 5: (0x12, 0x7a, 0x7b, 0x82, 0x147),
       6: (0x1d, 0x1e, 0x78, 0x79, 0x37), 7: (1, 0x7a, 0x7b, 0x82, 0xf1), 8: (0x16, 0x7c, 0x7d, 0x82, 0x8a),
       9: (0x18, 0x7a, 0x7b, 0x82, 0xa3), 10: (9, 0x85, 0x86, 0x83, 0x8f), 11: (10, 4, 0x7a, 0x7b, 0x82),
       12: (0x19, 0x2f, 0x7a, 0x7b, 0x82), 13: (0x2f, 0xa0, 0x9e, 0x9f, 0xa1)}
FAERIE_KIT = (0x18d, 0x18e, 399, 0x13c, 0x180)
RACE_RES = {0: [(11, '+20')], 1: [(9, '+20')], 2: [(6, '+VIT/5*5'), (12, '+VIT/5*5')], 3: [(12, '+VIT/5*5')],
            4: [(6, '+VIT/5*5'), (12, '+VIT/5*5')], 5: [(12, '+25'), (4, '+25'), (7, '+25'), (10, '+25'), (11, '+25')],
            6: [(10, '+25'), (8, '+10'), (3, '-20')], 7: [(10, '+25'), (8, '+10'), (3, '-20')],
            8: [(7, '+15'), (4, '+20'), (3, '+20')], 9: [(3, '+20')], 10: [(12, '+25'), (3, '+15')]}
ATK = {c: (4, 7, 5, 6, 3) for c in (0, 4, 8, 10, 11, 12, 13)}
ATK.update({c: (2, 12, 12, 7, 7) for c in (1, 5, 7, 9)}); ATK.update({c: (3, 10, 8, 7, 5) for c in (2, 3, 6)})

# exact bonus-point distribution
dist = {}
for u in range(5, 11):
    for k, pk in ((0, Fraction(361, 400)), (1, Fraction(38, 400)), (2, Fraction(1, 400))):
        v = u + 8 * k; p = Fraction(1, 6) * pk
        if v < 9:
            for w in range(8, 12): dist[w] = dist.get(w, 0) + p / 4
        else: dist[v] = dist.get(v, 0) + p

L = []; w = L.append
w('WIZARDRY VII - CHARACTER CREATION  (overlay VPCMK; driver b342)')
w('=' * 78)
w('''
CREATION SEQUENCE (b342)
  1. Clear the 0x248-byte record, copy the name.
  2. Race (9402): stats start at the race base values below (9074).
  3. Gender (94df): female = STR -2, PER +1, KAR +1 (93d9). Male = no change.
  4. Bonus points: random(6)+5; two separate 1-in-20 chances of +8 each;
     if the result is < 9 it is re-rolled as random(4)+8.  (g_978a==1 -> random(10)+21:
     a debug/cheat path; nothing in VPCMK ever sets g_978a to 1.)
  5. Class (95cc): a class is offered if the bonus points can lift every stat to that
     class's minimum (90c8/92d8). Picking it spends exactly those points automatically.
     Valkyrie also requires female.
  6. Spend the remaining points (96de): any stat up to 18, can be taken back; all must be spent.
  7. b2b5: base miss value 100 (+class modifier), HP/stamina/carry/age (aad1),
     spell-point dice (ae3c), level 1, empty equip slots, resistances + combat stats (a0ce).
  8. Starting gear (9cc9), character sheet (6b87), portrait (b127).
  9. Skill points (a74d/a5c7), allocation screen (7c5c), spell picks (8da0).
 10. Karma spin (997b): KAR = random(19), +1 if female; the player stops the wheel.
 11. Starting disposition of all 96 NPCs toward the character (9b25/9ae8) = 40 - 4 x |KAR - 9|:
     KAR 9 is best (40); KAR 0 gives 4, KAR 18 gives 4, KAR 19 gives 0.  Confirm; write to PCFILE.DBS.
''')

w('RACE BASE STATS (minimums; female adjust STR-2 PER+1 KAR+1 applied after)')
w('  %-10s ' % 'race' + ' '.join('%4s' % s for s in STATS) + '   total')
for r in range(11):
    w('  %-10s ' % RACES[r] + ' '.join('%4d' % v for v in race_base[r]) + '   %3d' % sum(race_base[r][:7]))
w('  (KAR base is always 0 - it is set later by the karma spin.)')
w('')
w('CLASS STAT MINIMUMS')
w('  %-10s ' % 'class' + ' '.join('%4s' % s for s in STATS[:7]))
for c in range(14):
    w('  %-10s ' % CLASSES[c] + ' '.join('%4s' % (v or '.') for v in cls_min[c][:7]) + ('   female only' if c == 8 else ''))
w('')
w('BONUS POINTS - exact distribution')
for v in sorted(dist):
    w('  %2d  %6.2f%%  %s' % (v, float(dist[v]) * 100, '#' * int(round(float(dist[v]) * 200))))
ev = sum(v * p for v, p in dist.items())
w('  mean %.2f;  P(>=13) = %.2f%%;  P(>=18) = %.3f%%' % (float(ev), float(sum(p for v, p in dist.items() if v >= 13)) * 100,
                                                      float(sum(p for v, p in dist.items() if v >= 18)) * 100))
w('')
w('POINTS NEEDED TO QUALIFY  (race x class; M/F where gender changes it; "-" = impossible, e.g. a stat over 18)')
w('  %-10s ' % '' + ' '.join('%-6s' % c[:6] for c in CLASSES))
for r in range(11):
    row = []
    for c in range(14):
        out = []
        for g in (0, 1):
            s = list(race_base[r])
            if g: s[0] -= 2; s[6] += 1
            if c == 8 and g == 0: out.append(None); continue
            if any(cls_min[c][i] > 18 for i in range(7)): out.append(None); continue
            out.append(sum(max(0, cls_min[c][i] - s[i]) for i in range(7)))
        a, b = out
        txt = '-' if a is None and b is None else (('F%d' % b) if a is None else ('%d' % a if a == b else '%d/%d' % (a, b)))
        row.append('%-6s' % txt)
    w('  %-10s ' % RACES[r] + ' '.join(row))
w('  Minimum roll is 8 (when the re-roll gives 8); a class needing more than the roll is greyed out.')
w('')
w('''STARTING HP / STAMINA / CARRY / AGE (aad1)
  Age      = random(1000) + 6570 days   (18.0 - 20.7 years)
  HP       = class roll + 4  (+3 instead of +4 if VIT < 8), +1 if VIT >= 16, +1 more if VIT >= 18
  Stamina  = (2*VIT + STR) * 3,  + VIT if VIT >= 16, + VIT again if VIT >= 18
  Carry    = ((2*STR + VIT) * 3, + STR if STR >= 16, + STR again if >= 18) * 15   (Faerie: * 10)
  Base miss value = 100 + class modifier (lower = hits more often)''')
w('  %-10s %-8s %s' % ('class', 'HP roll', 'miss mod'))
for c in range(14):
    w('  %-10s %-8s %+d' % (CLASSES[c], HPROLL[c], MISS.get(c, 0)))
w('')
w('''SKILL POINTS (a74d -> a5c7)
  Four pools: n = (statA + statB)/6 + classParam - 3, at least 1; pool = random(n/2 .. n).
     weapons   STR+SPD    param = class value 1
     physical  VIT+DEX    param = class value 2
     personal  PER+KAR    param = 5 for every class (but see note)
     academia  INT+PIE    param = class value 3
  Note: KAR is still 0 here (the karma spin comes later), so the personal pool is PER-only.
  No class may train a personal skill at creation (all class flags are 000000), so that pool
  is hidden and its points are lost.
  Signature skills are pre-set from a pool before allocation (a6f7):
     value = pool/divisor - (level-1)/2, clamped 0..pool, then subtracted from the pool.
  Allocation (7738): 1 point = 1 skill point, cap 100, can't go below the starting value,
  only skills flagged '1' for the class are listed. All points must be spent.''')
w('  %-10s %8s %8s %8s   signature skills (pool/divisor)' % ('class', 'weapons', 'physical', 'academia'))
gn = ['weapons', 'physical', 'personal', 'academia']
for c in range(14):
    p = GROUPP[c]
    sig = ', '.join('%s (%s/%d)' % (SKILLS[s], gn[g], dv) for g, dv, s in SIG.get(c, []))
    w('  %-10s %8d %8d %8d   %s' % (CLASSES[c], p[0], p[1], p[2], sig or '-'))
w('')
w('TRAINABLE SKILLS BY CLASS (class flag strings; X = may raise at creation / level-up)')
w('  ' + ' ' * 18 + ' '.join(CLASSES[c][:3] for c in range(14)))
for s in range(34):
    if s in (0, 10, 18, 24): w('  -- ' + {0: 'weapons', 10: 'physical', 18: 'personal', 24: 'academia'}[s])
    w('  %-18s' % SKILLS[s] + ' '.join(' X ' if train[c][s] == '1' else ' . ' for c in range(14)))
w('')
w('''SPELLS AT CREATION (ae3c, 8da0)
  Picks: Mage, Priest, Alchemist, Psionic = 2 spells of their school; Bishop = 1 Mage + 1 Priest.
  Only level-1 spells of the school are offered. Each pick adds SP to the spell's realm:
     spellLevel * (PIE/6) + 1, raised if needed so the realm has at least the spell's cost.
  Hybrid classes (Bard, Ranger, Valkyrie, Lord, Samurai, Monk, Ninja) start with no spells.

  Spell-point growth die per realm (char+0x160, used at level-up and for SP regen):
     b = [ (VIT + 2*PIE)/3 > 13 ] + [ > 16 ]  + 1 if Faerie, - 1 if Lizardman
     die = b + class offset, minimum 1''')
w('  %-10s ' % 'class' + ' '.join('%7s' % r for r in REALMS))
for c in range(14):
    w('  %-10s ' % CLASSES[c] + ' '.join('%7s' % ('b+%d' % v) for v in SPDIE[c]))
w('')
w('''RESISTANCES (a0ce -> 9f47, 9ef4)
  Class: resist[i] = 4*(letter_i - 'A') + digit_i * (min(level,17) - 1); each change clamped 0..125.
  Then race bonuses, then stat bonuses:
     VIT > 15: POISON +5, LIFEFORCE +5     INT > 15: HYPNOSIS +5
     SPD > 15: MISSILES +5, PARALYSIS +5''')
w('  %-10s ' % 'class' + ' '.join('%5s' % n[:5] for n in RES) + '   (level 1 values / +per level)')
for c in range(14):
    a = RESPAIR[c]; lt = cstr(a); dg = cstr(a + 15)
    w('  %-10s ' % CLASSES[c] + ' '.join('%5d' % (4 * (ord(lt[i]) - 65)) for i in range(14)))
    w('  %-10s ' % '' + ' '.join('%5s' % ('+%s' % dg[i] if dg[i] != '0' else '.') for i in range(14)))
w('  race bonuses:')
for r in range(11):
    w('    %-10s %s' % (RACES[r], ', '.join('%s %s' % (RES[i], v) for i, v in RACE_RES[r])))
w('')
w('''COMBAT STATS (a0ce -> 9fdc), recomputed on level-up; creation then resets them
  L = max(level, previous-class level), capped 20; cap = min(A, L/3 + 1)
     attacks (DEX) = clamp(DEX/6 + (L + B - C)/B - 1, 1, cap)        char+0x243
     attacks (SPD) = clamp(SPD/6 + (L + D - E)/D - 1, 1, cap)        char+0x244
     initiative    = min(L, 15) + SPD                                char+0x245
  At creation b2b5 overrides these to 1, 1 and SPD+1.
  Heavy load (over 50/66/75/90% of carry) drops both attack counts to 1 in combat.''')
for grp, cs in (((4, 7, 5, 6, 3), 'Fighter Ranger Valkyrie Lord Samurai Monk Ninja'),
                ((2, 12, 12, 7, 7), 'Mage Alchemist Psionic Bishop'), ((3, 10, 8, 7, 5), 'Priest Thief Bard')):
    w('  A,B,C,D,E = %-18s %s' % (','.join(map(str, grp)), cs))
w('''
  Base AC (char+0x1B6) = 10, -1 if SPD > 15, -1 more if SPD > 17, -2 Faerie,
     Monk/Ninja: -(level/2, or 10 at level 21+) - Ninjutsu/10. Copied to 5 body-location slots.
  Bare-hand attack (164f): damage dice from Hands&Feet/5; Monk/Ninja get extra and a crit chance
     from Kirijutsu/5.''')
w('')
w('STARTING EQUIPMENT (9cc9)')
for c in range(14):
    w('  %-10s %s' % (CLASSES[c], ', '.join(iname(i) for i in KIT[c])))
w('  %-10s %s   (replaces the class kit)' % ('Faerie', ', '.join(iname(i) for i in FAERIE_KIT)))

open(os.path.join(OUT, 'chargen.txt'), 'w', encoding='utf-8').write('\n'.join(L) + '\n')
print('chargen.txt: %d lines' % len(L))
