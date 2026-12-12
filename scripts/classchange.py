# Decode Wizardry VII class change (overlay VPCVW, e2fa) and how it interacts with level-up (VPCLV).
# Tables come from VPCVW.OVR (same strings as VPCMK): class minimums then race bases, anchor "MAAAAAAA".
# Usage: python -I classchange.py GAMEDIR OUTDIR -> classchange.txt
import sys, os, importlib.util

GAME, OUT = sys.argv[1], sys.argv[2]
spec = importlib.util.spec_from_file_location('msgs_lib', os.path.join(os.path.dirname(__file__), 'msgs_lib.py'))
ml = importlib.util.module_from_spec(spec); spec.loader.exec_module(ml)
M = ml.Messages(GAME)

d = open(os.path.join(GAME, 'VPCVW.OVR'), 'rb').read()
a = d.index(b'MAAAAAAA')
tab = [[ch - 65 for ch in d[a + 9 * k:a + 9 * k + 7]] for k in range(25)]
cls_min, race_base = tab[:14], tab[14:]
STATS = ['STR', 'INT', 'PIE', 'VIT', 'DEX', 'SPD', 'PER']
RACES = [M.get(100 + i) for i in range(11)]
CLASSES = [M.get(120 + i) for i in range(14)]

L = []; w = L.append
w('WIZARDRY VII - CLASS CHANGE  (overlay VPCVW e2fa; level-up VPCLV 9ee5)')
w('=' * 78)
w('''
WHERE: character view -> Modify menu (e787): Rename / (e4d8) / Change Class / Exit.
       No location or level requirement; any time the character view is open.

WHO MAY CHANGE (e1f9 -> e075 -> dfff, check mode)
  Every one of the 7 stats (not KAR) must already be >= the new class's minimum.
  There are no bonus points: unlike creation, nothing is spent to qualify.
  Valkyrie: female only.  The current class is never offered.

WHAT HAPPENS (e2fa)
  1. Class := new class.
  2. Old-level marker (char+0x247, one byte):
        if level < 250: marker = max(marker, level)      (several changes keep the highest)
        else          : marker = 0
  3. Level := 1, rank title := 0, experience := 0  (XP table of the new class from scratch).
  4. Stats are cut down to the RACE BASE (dfab: any stat above base is set to base; KAR untouched),
     then raised to the new CLASS MINIMUM (dfff, set mode).  Every point earned from level-ups
     or bonus points is lost.  Quirk: the race base has no gender adjustment, so a female's
     PER bonus (+1) is lost, and her STR (-2) is restored to the male base if it had risen above it.
  5. Every equipped item that is not cursed is unequipped (1823).  Cursed items stay on.
  6. Kept unchanged: HP, stamina, all spell points, all known spells, all skills, age, gold,
     resistances, attack counts, AC.  Nothing is recomputed until the next level-up.

RELEVELLING (while level < marker)            ...the marker clears when level reaches it.
  HP (9627)      +1 max HP and +1 max stamina only, instead of the class die.
  To-hit (98cb)  no improvement to the base miss value.
  SP (999c)      +1 per realm the character has spells in, instead of the growth roll.
  Unchanged:     stat gains (9d0c), skill points (9357), learning a new spell each level (6e78),
                 the rank title.
  Combat stats and resistances use L = max(level, marker), so attacks per round, initiative and
  class resistances never drop; at the first level-up they switch to the NEW class's formulas
  and resistance letters.
  Spell school after the change is the new class's (e.g. Fighter->Mage starts learning
  Thaumaturgy spells at level 1; known spells of other schools stay castable).
''')
w('STATS RIGHT AFTER A CLASS CHANGE  = max(race base, class minimum) per stat')
for r in range(11):
    w('')
    w('  %-10s base ' % RACES[r] + ' '.join('%3d' % v for v in race_base[r]) + '    (' + ' '.join('%3s' % s for s in STATS) + ')')
    for c in range(14):
        v = [max(race_base[r][i], cls_min[c][i]) for i in range(7)]
        tag = '  female only' if c == 8 else ''
        bad = any(x > 18 for x in v)
        w('    -> %-10s ' % CLASSES[c] + ' '.join('%3d' % x for x in v) + '   total %3d' % sum(v) + tag + ('  (unreachable)' if bad else ''))

open(os.path.join(OUT, 'classchange.txt'), 'w', encoding='utf-8').write('\n'.join(L) + '\n')
print('classchange.txt: %d lines' % len(L))
