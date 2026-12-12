# Wizardry VII spell reference: spell table (DS.EXE DGROUP:0x620, 6 bytes/spell) + combat effects
# decoded from VMEXE 8b4e (effects) / afe8 (casting).
# Usage: python -I spells.py GAMEDIR OUTDIR   -> spells.txt + spells.csv
import struct, sys, os, csv
import importlib.util

game, out = sys.argv[1], sys.argv[2]
here = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location('msgs', os.path.join(here, 'msgs_lib.py'))
msgs = importlib.util.module_from_spec(spec); spec.loader.exec_module(msgs)
M = msgs.Messages(game)

exe = open(os.path.join(game, 'DS.EXE'), 'rb').read()
hdr = struct.unpack('<H', exe[8:10])[0] * 16           # MZ header size
DGROUP = 0xFF60                                        # linear address of DS (paragraph 0x0FF6)
tab = exe[hdr + DGROUP + 0x620: hdr + DGROUP + 0x620 + 102 * 6]

REALM = ['Fire', 'Water', 'Air', 'Earth', 'Mental', 'Divine']
TARGET = {0: 'none/self', 1: 'one ally', 2: 'enemy', 3: 'enemy group?'}

# Effect notes. p = power level (1-6).
#  "N targets" = N consecutive living members of the target group; "group" = whole group;
#  "all enemies" = every enemy group (or whole party + ally if cast by a monster).
#  damage "p x NdS" = NdS rolled p times. Resist check uses the target's resistance in [..].
#  "+= XdY" on a status = adds to that status counter (rounds), reduced by resistance.
E = {
 0: 'single: p x 1d7 [FIRE]',
 1: 'p+1 targets: BLINDED += p d2 [LIGHT]',
 2: 'p+2 targets: p x 1d8 [FIRE]',
 3: 'p+3 targets: p x 2d5 [FIRE]',
 4: 'party Fire Shield = max(cur, 15p): shrinks dice of incoming FIRE spells',
 5: 'p+1 targets: random prismatic effect (see notes) unless resisted [LIGHT]',
 6: 'p+4 targets: p x 3d3 [FIRE]',
 7: 'p+3 targets: p x 1d10 [FIRE]',
 8: 'p+3 targets: random prismatic effect (see notes) unless resisted [LIGHT]',
 9: 'group: p x 2d4 [FIRE]; leaves a lingering fire cloud (strength max(cur,p)+1)',
 10: 'all enemies: p x 5d4 [FIRE]',
 11: 'single: p x 1d6 [COLD]',
 12: 'one ally: stamina + 2p d8 + p',
 13: 'group: AFRAID += p d3 + p [PSIONIC]',
 14: 'p+3 targets: reduce level by x, damage bonus -k, to-hit worse +k (x = p after [COLD] reduction, k=(x-1)/2+1)',
 15: 'p+3 targets: initiative -3x, all action slots halved, extra attacks lost [COLD]',
 16: 'party: initiative +2p (living members)',
 17: 'one ally: PARALYZED counter -25p',
 18: 'party Ice Shield = max(cur, 15p): shrinks dice of incoming COLD spells',
 19: 'party: stamina + p d8 each',
 20: 'p+4 targets: p x 3d4 [COLD]',
 21: 'single: PARALYZED += 2p d3 + p [PARALYSIS]',
 22: 'one ally: damage bonus +p, AC -k, to-hit -k (better), initiative +2p; k=(p-1)/2+1',
 23: 'single: p x 3d10 [COLD]',
 24: 'group: drains STAMINA p x 2d5 [LIFEFORCE]; lingering cloud',
 25: 'one ally: cures disease if 3p > 18 - VIT',
 26: 'single: p x 1d5 [POISON]; if hurt POISONED += 10p d2 + p, poison strength = p',
 27: 'party Missile Shield = max(cur, 15p)',
 28: 'group: p x 1d5 [AIR]',
 29: '3 targets: p x 1d6 [AIR]; if hurt NAUSEOUS += p d4 + p',
 30: 'party Air Pocket = max(cur, 15p): shrinks AIR spell dice, deflects Asphyxiation if p < AirPocket/5',
 31: 'p+3 targets: SILENCED += p d2 [MAGIC]',
 32: 'group: p x 1d4 [POISON]; if hurt POISONED += 10p d2 + p; lingering cloud',
 33: 'one ally: poison strength -p, POISONED counter -5p',
 34: 'p+3 targets: p x 1d7 [AIR]',
 35: "caster's side: all lingering clouds -p, Air Pocket -10p",
 36: 'single: 5p% instant death ("withers") [POISON]; else p x 3d5 [POISON], POISONED += 10p d4 + 10p',
 37: 'levitation duration + 5p: protects from chest traps ("PROTECTED BY LEVITATION") and floor traps',
 38: 'group: p x 2d3 [AIR]; if hurt NAUSEOUS += p d4 + p; lingering cloud',
 39: 'p+3 targets: p x 1d6 [AIR]; if hurt NAUSEOUS += p d4 + p',
 40: 'all enemies: SUFFOCATED (killed) [AIR]; targets above level p+3 immune',
 41: 'all enemies: p x 4d4 [AIR]',
 42: 'group: killed (VANISHES) [LIFEFORCE]; targets above level p+4 immune; lingering cloud',
 43: 'single: p x 1d7 [ACID]',
 44: 'p+2 targets: IRRITATED += p d2 + p [ACID]',
 45: 'one ally: AC -p',
 46: 'compass shown: duration + 100p',
 47: 'door: opens if (3 x random(2p) + 3)/2 >= lock level (0-5); some doors JAMMED (magic-sealed). chest: opens + disarms with chance 10p+50-5*trapLevel (5-95%); bad miss (top third of failures) sets off the trap',
 48: 'p+3 targets: p x 2d4 [MISSILES]',
 49: 'party armorplate: duration +50p; party AC improved by max(cur, (p-1)/2+1) when attacked',
 50: 'single: PARALYZED ("captured") += 2p d1 + p [PARALYSIS]',
 51: 'group: p x 1d6 [MISSILES]',
 52: 'group: p x 1d6 [ACID]; lingering cloud',
 53: 'group: AC worsened by p (minus [SPECIAL] resist reduction)',
 54: 'single: p x 6d5 [MISSILES]',
 55: 'summon (tier ~p-1): Boring Beetle, Gaseous Slime, Dinkle Wisp, Bantari, Bloodwyrm, Godzylli',
 56: 'one ally (stoned): cures if 3p > 21 - VIT; VIT -1, age +183..365 days; on failure the character dies',
 57: 'single: p x 1d7 [PSIONIC]; if hurt INSANE += p d1 + p',
 58: 'p+3 targets: ASLEEP += p d2 [HYPNOSIS]',
 59: 'party: AC -k and to-hit -k (better), k=(p-1)/2+1',
 60: 'combat: "beholden" = PARALYZED += 2p d1 + p [HYPNOSIS]. NPC: x = clamp((level - NPClevel)/2 + p, 1, p); unless immune, succeeds unless random(x+1)=0; goodwill + 2x d6 + 2x',
 61: 'one ally: AFRAID, ASLEEP, BLINDED, NAUSEOUS, IRRITATED counters each -(p*p+4)',
 62: 'chest: each of the 8 letters of the trap name revealed with chance 10p + 35 - 2*trapLevel %',
 63: 'duration +50p; while active each move has max(cur, 5p+70)% chance to reveal secrets',
 64: 'each monster group identified with chance 10p + 80 - 5*maplevel %',
 65: 'p+1 targets: INSANE ("bewildered") += p d2 [PSIONIC]',
 66: 'party: ASLEEP counter -(p*p+4) (wakes sleepers)',
 67: 'p+3 targets: PARALYZED ("held") += p d2 [HYPNOSIS]',
 68: 'NPC: reveals a topic unless NPC is immune or random(level + 3p) + p < NPC level',
 69: 'one ally: INSANE counter -25p',
 70: 'p+3 targets: p x 1d7 [PSIONIC]; if hurt INSANE += 2p d2 + p',
 71: 'summon illusion (tier ~p-1): Spectral Moth, Skeleton, Faerie Witch, Trickertree, Wraith, Fantasmagora',
 72: 'overhead view around the party (see mapping.txt): p<5 (2p+3) squares wide, walked squares only; p>=5 (2p-7) wide but shows unwalked squares too; detail p: 2 walls, 3 doors, 4 feature icons',
 73: 'all enemies: AFRAID += p d3 + p [PSIONIC]',
 74: 'single: killed ("slain") [LIFEFORCE], resist penalty -35 (easier to resist)',
 75: 'Wizard Eye view (detail 1, unwalked squares shown) with chests and hidden-object spots dotted; floor items not shown',
 76: 'all enemies: p x 4d4 [PSIONIC]',
 77: 'reports where each of 20 key NPCs is: same area/same map/elsewhere chance p1 50/0/0, p2 75/25/0, p3 100/50/0, p4 100/75/25, p5 100/100/50, p6 100/100/75',
 78: 'one ally: HP + p d7 + p',
 79: 'single: p x 1d8 [MAGIC]',
 80: 'p+2 targets: p x 1d7 [MAGIC]',
 81: 'p targets: kills undead only (race 0x14) [LIFEFORCE], +3x level difference',
 82: 'party weapon enchant: duration +35p; targets of party attacks get AC +max(cur,(p-1)/2+1) (easier to hit)',
 83: 'caster blinks out of combat: blink value +3p',
 84: 'Magic Screen = max(cur, 10p): shrinks all incoming spell dice; party also gets duration +50p',
 85: 'summon (tier ~p-1), random list: Vulture..Fiero or Spectral Moth..Myxlmynx',
 86: 'target side Anti-Magic = max(cur, 2p): their spells fizzle if random(AM+level+1) < AM',
 87: 'each inventory item: 15p% chance to clear its cursed flag',
 88: 'party: HP + p d4 each',
 89: 'single: drains (4p) x (4p)d4 HP [LIFEFORCE]; caster heals (drain/7) d7 + drain/7',
 90: 'p targets: banishes demons only (race 0x15) [LIFEFORCE], +3x level difference',
 91: 'single: p x 7d7 [MAGIC]; non-undead get +100 resist (practically immune)',
 92: 'one item: fails if no spell, charges 0 or >99, 2p < item tier, special/cursed/scroll; else charges + 1..(2p - tier); then tier% chance the item is destroyed',
 93: 'all enemies: p x 4d4 [LIFEFORCE]',
 94: 'one ally (dead): revives if 3p > 21 - VIT; VIT -1, HP = max/3, stamina = max/10, death count +1, age +365..547 days',
 95: 'all enemies: killed ("dies") [LIFEFORCE]; targets above level p+4 immune',
 96: 'single undead/demon: p x 1d(8*HP/maxHP, min 2); others practically immune',
 97: 'self: stamina + p d8 + p, HP + p d2',
 98: 'self: SP + p d10 in every realm',
 99: 'Journey Map Kit: 15x13 window around the party, walked squares only; detail 1 + (MAPPING>=10) + (>=30) + (>=70)',
 100: "caster's side: full restore (HP, stamina, SP, all conditions cleared; VIT 0 -> 1)",
 101: 'self invisible: enemy spells/attacks miss it 2 times in 3',
}

rows = []
for i in range(102):
    realm, lvl, sp, flags, tgt, sch = tab[i*6:i*6+6]
    rows.append({'id': i, 'name': M.get(4000 + i), 'realm': REALM[realm], 'level': lvl, 'sp': sp,
                 'fizzle': 'Y' if flags & 1 else '', 'backfire': 'Y' if flags & 2 else '',
                 'target': TARGET.get(tgt, tgt), 'schools': ' '.join(n for b, n in ((8, 'Mage'), (4, 'Priest'), (1, 'Alch'), (2, 'Psi')) if sch & b), 'effect': E.get(i, '?')})

os.makedirs(out, exist_ok=True)
cols = list(rows[0])
with open(os.path.join(out, 'spells.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, cols); w.writeheader(); w.writerows(rows)

NOTES = """
CASTING (VMEXE afe8)
  SP cost = table SP x power, taken from the realm's pool (char +0x28 + realm*4).
  Anti-Magic on the caster's side: fizzle if random(AM + casterLevel + 1) < AM.
  Party success chance = skill/3 + 90 - spellLevel*power  (skill = ALCHEMY for Ranger/Alchemist/Ninja,
    ORATORY for everyone else; Oratory users practise ORATORY (level x 2) on every cast, success or not;
    Alchemy users get no practice from casting).
  Monster success chance = 3*level + 88 - spellLevel*power.
  On failure: party -> FIZZLE if difficulty EASY or random(36) <= KAR+18 (always at KAR 18+), else BACKFIRE;
    monster -> 6/7 fizzle, 1/7 backfire, and on EXPERT monster spells never backfire (always fizzle).
  Only spells flagged 'fizzle' can fizzle and only 'backfire' ones backfire (backfire = cast on own side).
  SILENCED casters can't cast, except Alchemy users (Ranger/Alchemist/Ninja, and monster races 4/5/13).
  Action delay = spellLevel + power + random(power).

CASTING FROM ITEMS (VMEXE ef96, combat)
  Wands/rods/rings etc. ('INVOKES'): roll = random(spellLevel*10 + power*5) - 10; fails if ARTIFACTS < roll
    (ARTIFACTS practice, level x 3). Scrolls ('INCANTS', type 13): same with SCRIBE. Failure then splits
    into fizzle/backfire exactly as for spells (KAR, EASY, spell flags). Monsters fail if level*5-2 < roll.
  Potions ('USES'), thrown bombs ('TOSSES') and food ('CONSUMES') never fail.
  INSTRUMENTS (spell stored with power 0): power p = MUSIC/15 + 2 - spellLevel, clamped 0..6, then
    while p > 0 and random(100) < 10p: p -= 1. p = 0 -> '^ ABUSES' (nothing happens);
    else '^ PLAYS' at power p, and the turn's delay is shortened by random(p)+p+1. MUSIC 0 never plays.
    No fizzle/backfire roll. MUSIC practice (level x 1) on every play. Instruments have 0 charges = unlimited.
    Outside combat the item is used at its stored power 0 (MUSIC is not consulted), so power-scaled effects do nothing.

RESISTANCE (all damage/condition spells)
  penalty = 3*spellLevel + 3*power - 6 + (casterLevel - targetLevel)
  fully resisted if random(100) <= resist - penalty;
  otherwise damage/duration D is cut by random(min(D, D*(resist-penalty)/100) + 1).
  Elemental shields (Fire/Ice Shield, Air Pocket, Magic Screen, value V): if random(10) < V, each of
  the dice count and dice sides loses V% of itself in 50/50 steps (min 1)  -> "SPELL REDUCED!".
  'N targets' start at a random member, but never so late that the last member is reached: if N is smaller than the
  group, its last member is always safe.
  Invisible targets (flag 1) ignore a spell 2 times in 3; blinked-out targets ignore it entirely.

PRISMIC MISSILE / DAZZLING LIGHTS: unless the target passes a LIGHT resist, roll random(10):
  0 p x 4d7 [MAGIC]   1 BLINDED += 2p d4 + p [LIGHT]   2 ASLEEP += p d2 [HYPNOSIS]
  3 PARALYZED += 2p d1 + p [PARALYSIS]   4 NAUSEOUS += p d4 + p [AIR]   5 death [LIFEFORCE, -25]
  6 2p x 2p d4 [SPECIAL]   7 INSANE += p d2 + p [PSIONIC]   8 turned to stone [LIFEFORCE, -25]
  9 p x 4d7 [FIRE]

CASTING OUTSIDE COMBAT (VPCVW 89bb camp, VDOPT 9624 dungeon, VTREA chests, VMNPC NPCs)
  No fizzle/backfire roll. SP cost as in combat, plus STAMINA cost = spellLevel + power + random(power)
  (chests: spellLevel + 2*random(power)). If stamina goes below 0 the caster passes out: ASLEEP 6..11.

LINGERING CLOUDS (Firestorm, Poison Gas, Toxic Vapors, Acid Bomb, Draining Cloud, Death Cloud)
  Stored on the TARGET group (+0x192..0x197) with strength s = max(cur, p) + 1, and the round-clock tick
  of the cast. Each round at that tick the cloud re-hits the whole group with resist penalty 5s+25:
    Firestorm s x 2d4 [FIRE];  Poison Gas s x 1d4 [POISON] + POISONED 10s d2 + s;
    Toxic Vapors s x 2d3 [AIR] + NAUSEOUS s d4 + s;  Acid cloud s x 1d6 [ACID];
    Draining Cloud stamina s x 2d5 [LIFEFORCE];  Death Cloud kills level <= s+4 [LIFEFORCE].
  End of round: s -1, so a cloud cast at power p hits for p more rounds at strength p, p-1 .. 1.
  Purify Air lowers every cloud on the caster's side by p.

TIMED PARTY BUFFS (table at DS:0x82F2, 6 x {duration, strength}; icons in RESIDENT 2294)
  slots: 0 Enchanted Blade (35p)  1 Armorplate (50p)  2 Magic Screen (50p)  3 Detect Secret (50p)
         4 Direction (100p)  5 Levitate (5p).  Recasting adds to the duration.
  Countdown in VMAZE 624d: -1 per maze action (move, turn, search, use...), -10 per rest tick
  (game clock +10). They don't run down during combat. At 0 both duration and strength reset.

SHIELD DECAY (end of each round, min 1): Fire/Ice Shield -10%, Missile Shield/Air Pocket -1/12,
  Magic Screen -1/20, Anti-Magic -1.  Missile Shield: thrown/shot attacks deflected with V% chance.

SUMMONS: tier = p-1, then a further -1 with 1/3 chance each step; party summons become the ally
  group (fails if an ally already exists); monsters may add a group (max 5).
"""
with open(os.path.join(out, 'spells.txt'), 'w') as f:
    for r in rows:
        fl = '/'.join(x for x, y in (('fizzle', r['fizzle']), ('backfire', r['backfire'])) if y)
        f.write(f"{r['id']:3d} {r['name']:<16} {r['realm']:<6} L{r['level']} SP{r['sp']:<3} "
                f"{fl:<15} [{r['schools']}] {r['effect']}\n")
    f.write(NOTES)
print(len(rows), 'spells')
