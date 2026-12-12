# Wizardry VII experience and level-up reference.
# XP tables: SCENARIO.DBS section 0 (64-byte record per class = 16 x u32 thresholds).
# Rules decoded from VTREA adc7 (XP share), VPCLV a011/9ee5 and helpers (level-up).
# Usage: python -I leveling.py GAMEDIR OUTDIR   -> leveling.txt + xp_table.csv
import struct, sys, os, csv

game, out = sys.argv[1], sys.argv[2]
dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
base = struct.unpack('<I', dh[4:8])[0]
CLASSES = ['Fighter', 'Mage', 'Priest', 'Thief', 'Ranger', 'Alchemist', 'Bard', 'Psionic',
           'Valkyrie', 'Bishop', 'Lord', 'Samurai', 'Monk', 'Ninja']
tables = {c: struct.unpack('<16I', dbs[base + i*64: base + (i+1)*64]) for i, c in enumerate(CLASSES)}

def xp_for(cls, level):
    """Total XP needed to reach `level` (>= 2)."""
    t = tables[cls]
    if level - 1 < 16:
        return t[level - 2] if level >= 2 else 0
    return t[15] + (t[15] - t[14]) * (level - 17)

os.makedirs(out, exist_ok=True)
levels = list(range(2, 26))
with open(os.path.join(out, 'xp_table.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['class'] + [f'L{l}' for l in levels])
    for c in CLASSES: w.writerow([c] + [xp_for(c, l) for l in levels])

RULES = """
EXPERIENCE (VMEXE 6ca5 kill / VMELE 62f3 end-of-round deaths / VTREA adc7 share-out)
  Every monster that dies, by any cause (weapons, spells, clouds, poison), adds its XP (record 0x40,
  u32) to one pool for the fight.  After the fight:
    eligible = party members whose condition is OK (not dead/stoned/unconscious etc.)
    total    = pool + (pool/20) * (party size - eligible)      <- +5% per missing member
    each eligible member gets total / eligible   ("EVERY SURVIVOR EARNS $ EXP")
  XP is stored at char +0x0C (u32).  Level is char +0x24.

LEVEL THRESHOLDS (VPCLV a011): to go from level L to L+1 you need table[L-1] total XP.
  Levels 2-11 double each time; then one step of ~+256,000-475,000, then +400,000 per level;
  beyond level 17 every level costs table[15]-table[14] = 600,000 more for every class.
  A character can gain several levels at once (the check loops).

ON LEVEL-UP (VPCLV 9ee5), in order:
  1. Level +1.  If level reaches char+0x247 (highest level before a class change) that marker clears.
  2. Rank title (char+0x23A, message 800+n): one step at levels 2,4,7,10,14,18,24.
  3. STATS (9d0c): pick a random stat among STR..PER (never Karma); if below the cap (20 for Humans,
     18 for other races) and not already raised this level, +1 (up to 3 tries per pick).  Then 50%
     chance to pick again -> 1 gain usually, 2 at 50%, 3 at 25%, ...
  4. HP (9627): class die + Vitality mod, min 1:
        Fighter/Ranger/Lord 6-10   Valkyrie/Samurai 5-9   Ninja 4-8   Priest/Alchemist/Monk 4-7
        Thief 3-6   Bard/Psionic/Bishop 3-5   Mage 2-4
        VIT < 8: -1;  VIT >= 16: +1;  VIT >= 18: +1 more.
     Stamina: random(4) + (STR+VIT)/6.  Both raise max and current.
     Carry capacity (char+0x22) = 15 * (6*STR + 3*VIT [+STR if STR>=16] [+STR if STR>=18])
        (Faeries: 10 * instead of 15 *).
  5. To-hit (98cb, only up to level 20): base miss value (char+0x246, lower is better) drops by
        Fighter/Ranger/Valkyrie/Lord/Monk 2-5   Samurai/Ninja 3-6   Priest/Thief/Bard 1-4
        Mage/Alchemist/Psionic/Bishop 1-3;   DEX < 8: one less.
  6. SKILL POINTS (9357/9187): four pools, each n = base + (statA+statB)/6 - 3 (min 1), rolled
     n/2 .. n:
        pool        stats       Fig Mag Pri Thi Ran Alc Bar Psi Val Bis Lor Sam Mon Nin
        Weaponry    STR+SPD       8   3   3   4   6   3   4   3   6   2   7   7   5   6
        Physical    VIT+DEX       6   3   3   9   5   3   6   3   5   2   4   4   5   6
        Personal    PER+KAR       5 for every class
        Academia    INT+PIE       3   9   9   4   5   9   5   9   5  12   5   5   6   4
     The class's signature skills are raised automatically first, taking
        pool/divisor - (level-1)/2 points (skipped if the skill is already above 8*level):
        Mage: Thaumaturgy (Acad/2)      Priest: Theology (Acad/2)       Thief: Skulduggery (Phys/2)
        Ranger: Bows (Weap/3), Scouting (Phys/3)                         Alchemist: Alchemy (Acad/2)
        Bard: Music (Phys/2)            Psionic: Theosophy (Acad/2)     Valkyrie: Pole&Staff (Weap/3)
        Bishop: Thaumaturgy (Acad/3), Theology (Acad/2)                  Lord: Diplomacy (Acad/3)
        Samurai: Sword (Weap/2)         Monk: Hands&Feet (Weap/3), Theosophy (Acad/3)
        Ninja: Hands&Feet (Weap/2), Ninjutsu (Phys/2)                    Fighter: none
     The rest is spent by the player (no skill above 100).
  7. Derived stats recalculated (7c53): racial base resistances, item resistances (cap 125),
     swings/attacks/initiative (below), base AC = 10 - (SPD>=16) - (SPD>=18) - 2 for Faerie,
     Monks/Ninjas also - (level/2, max 10) - Ninjutsu/10.
       L = max(level, pre-class-change level), capped at 20;  limit = min(class max, L/3 + 1)
       swings (DEX)  = DEX/6 + (L + a - b)/a - 1      attacks (SPD) = SPD/6 + (L + c - d)/c - 1
         Fighter types (Fig Ran Val Lor Sam Mon Nin): max 4, a=7 b=5, c=6 d=3
         Priest/Thief/Bard:                           max 3, a=10 b=8, c=7 d=5
         Mage/Alchemist/Psionic/Bishop:               max 2, a=12 b=12, c=7 d=7
       initiative (char+0x245) = min(L, 15) + SPD
  8. SPELLS (999c): casters from level 1 (Mage, Priest, Alchemist, Psionic, Bishop), hybrids from
     level 3 (Ranger, Bard, Valkyrie, Lord, Samurai, Monk), Ninja from level 5.
     Spellbook school: Mage/Bard/Samurai Thaumaturgy; Priest/Valkyrie/Lord Theology;
     Alchemist/Ranger/Ninja Alchemy; Psionic/Monk Theosophy; Bishop alternates Theology/Thaumaturgy.
     - One new spell to pick per level (6e78): any spell of the school (spell-table byte 5) with
       spell level <= school skill/18 + 1 (level 7 at skill 98+).  Learning it adds
       random(skill/20) + spellLevel*(PIE/6) + 1 SP to that realm (at least the spell's cost).
     - SP growth per realm in which the character knows spells:
         random(realm growth die, char+0x160+realm) + random(school skill/20)
         + (PIE/6) * (spells known in realm) + 1 if casting-stat average >= 14, +2 if >= 17;
         at most +15 per realm per level, max SP 999.
       Casting stat average: Mage/Bard/Samurai/Ranger/Alchemist/Psionic/Monk/Ninja/Bishop (INT+PIE)/2,
       Priest/Valkyrie (PIE+VIT)/2, Lord (PIE+PER)/2.
  Re-levelling after a class change (level below char+0x247): HP and stamina +1, no to-hit gain,
  SP +1 per realm.
"""
with open(os.path.join(out, 'leveling.txt'), 'w') as f:
    f.write('TOTAL XP NEEDED TO REACH LEVEL\n')
    hdr = 'class      ' + ''.join(f'{"L"+str(l):>9}' for l in range(2, 18))
    f.write(hdr + '\n')
    for c in CLASSES:
        f.write(f'{c:<11}' + ''.join(f'{xp_for(c, l):>9}' for l in range(2, 18)) + '\n')
    f.write(RULES)
print('ok')
