# Decode Wizardry VII merchants: who trades, prices, and stock.
# Code: VMNPC aedd (TRADE menu), be56 (stock build at meeting start, from c447), 955b (stock list),
#       a785/a5b8 (BUY), ad55/a828 (SELL), abbb (GIVE), d537 (POOL), a4fb (map ownership).
# Merchant data = NPC record (SCENARIO.DBS section 5, 148 bytes, loaded to DS 0x9138):
#   +0x72 buy markup %  +0x74 sell %  +0x76 wanted item  +0x7E gold  +0x8D level  +0x8E roaming NPC index
#   +0x91 stock list = treasure record (section 7, 54 bytes)  +0x93 flags (bit 1 = no BUY/SELL)
# Usage: python -I shops.py GAMEDIR OUTDIR   -> shops.txt
import struct, sys, os

game, out = sys.argv[1], sys.argv[2]
dbs = open(os.path.join(game, 'SCENARIO.DBS'), 'rb').read()
dh = open(os.path.join(game, 'DISK.HDR'), 'rb').read()
off = lambda t: struct.unpack('<I', dh[4 + 4*t: 8 + 4*t])[0]
IB, NB, TB = off(1), off(5), off(7)
STACK = {2, 4, 12, 15}          # DS 0x60E table: thrown, ammo, potion/flask, misc(15) are sold by count

def irec(i): return dbs[IB + i*72: IB + (i+1)*72]
def iname(i): return irec(i)[:0x16].split(b'\0')[0].decode('latin1').replace('/', ' ').strip() or f'#{i}'
def maxch(r):   # bonus + n*s (the top of the charges dice)
    v = struct.unpack('<h', r[0x1a:0x1c])[0] + r[0x1c] * r[0x1d]
    return v
def buy_price(i, markup):
    r = irec(i); p = struct.unpack('<I', r[0x16:0x1a])[0]; n = maxch(r)
    if r[0x38] in STACK: p *= n
    return p if 400 <= i <= 410 else p * markup // 100, n

RULES = """\
SHOP AND MERCHANT RULES (VMNPC)

Merchants are ordinary NPCs. TRADE (aedd) gives BUY / SELL / GIVE / POOL / EXIT.
  BUY needs stock; SELL and GIVE need an item; NPC flag bit 1 (+0x93 & 2) removes BUY and SELL.
  POOL (d537) moves the whole party's gold to the trading character.
  Merchant gold (+0x7E) is never spent or checked by BUY or SELL. It only matters for stealing gold.
  Selling does not add the item to the merchant's stock.

STOCK (be56, rebuilt at the start of every meeting):
  1. If the NPC is one of the 22 roaming NPCs, every map piece it carries (items 400-410) is on sale.
  2. The NPC's stock list is a treasure record (section 7). Only line types 2 and 3 are used, and every
     item in the line's range [first, first+count) gets its own roll (loot, by contrast, picks one item):
       type 2: chance = c %
       type 3: chance = days_elapsed - 5*c %, at most 50 %   (days_elapsed = clock minutes / 1440)
     The roll is not random() but the next byte of the 100-byte table at DS 0x5990 (values 0..99),
     walked in order from byte 0 at each meeting: on sale if byte < chance. At most 30 items.
     The table is re-rolled one byte at a time: one random byte every 240 game minutes, and one per rest
     that reaches 4 hours. So the shelf is the same each time you meet the merchant until bytes change,
     and an item you bought comes back next meeting if its byte still passes.
  Each stock item comes with full charges (bonus + n*s of its charges dice).

BUY (a5b8): price = item price x (charges if sold by count) x markup / 100   (map pieces: no markup)
  Refused: '(UNUSABLE)' unless the item's class, race AND gender masks all allow the buyer, except
    HUMANs may buy any type 0-4 (weapons, launchers, ammo) and GNOMEs any type 5 (amulet/ring)
    regardless of the masks (same exemption in the list display 955b; confirmed in disassembly).
    The shop only checks this; equipping is checked as usual elsewhere.
  '(FULL)' if no free inventory slot, '(SHORT GP)' if the buyer's own gold < price (POOL first).

SELL (a828): value = item price x count                       (sold by count)
                     item price x 100/maxcharges x charges/100 (others; charges 0 counts as 1;
                                                                no charges dice -> full price)
             offer = value x sell% / 100                       (map pieces 400-409: full value)
  Refused: '(EQUIPPED)'; 'YOU NEED IT!' for quest items (item flag +0x37 bit 1) unless it is the
    merchant's wanted item (+0x76); 'NO THANKS' if the offer is 0 (except the wanted item) and always
    for *FOOLS* (410). Map pieces can only be sold to roaming NPCs; the map then belongs to that NPC
    in the rival simulation (a4fb), and buying one moves it to the party.
  A sale or purchase can run the NPC's scripted trigger (type 3 sell item / 4 buy item, see npcs.txt).

GIVE (abbb): hands over an item for nothing. Disposition + item price/10/(NPC level+1) (clamped
  -100..100). Faction standing does NOT change: +5..9 was meant, but the price part is passed as a long, so its
  high word (0) is taken as the change of standing (original bug). Same refusals as SELL apart from the price.
STEAL, BRIBE: see npcs.txt.
"""

o = [RULES, 'MERCHANTS (NPC records with a stock list or a markup)\n']
for n in range(96):
    r = dbs[NB + n*148: NB + (n+1)*148]
    name = r[:16].split(b'\0')[0].decode('latin1').strip()
    if not name: continue
    mk, sp, want = struct.unpack('<hhh', r[0x72:0x78])
    gold = struct.unpack('<I', r[0x7e:0x82])[0]
    stock, flags, ridx = r[0x91], r[0x93], r[0x8e]
    if not stock: continue
    no_trade = flags & 2
    o.append(f'#{n:2d} {name:16s} markup {mk}%  sells-for {sp}%  gold {gold}  level {r[0x8d]}'
             + ('  ROAMING (also sells any map pieces it carries)' if ridx < 22 else '')
             + (f'  wants {iname(want)}' if want else '') + ('  ** BUY/SELL disabled **' if no_trade else ''))
    t = dbs[TB + stock*54: TB + (stock+1)*54]
    for e in range(8):
        a, b, typ, ch = struct.unpack('<HHBB', t[e*6:e*6+6])
        if typ not in (2, 3) or b < 1: continue
        when = f'{ch:3d}%' if typ == 2 else f'day {5*ch+1}+: (day-{5*ch})% max 50'
        for i in range(a, a + b):
            p, k = buy_price(i, mk)
            o.append(f'      {when:28s} {iname(i):24s} {p:8d} gp' + (f'  (x{k})' if irec(i)[0x38] in STACK and k > 1 else ''))
    o.append('')

os.makedirs(out, exist_ok=True)
open(os.path.join(out, 'shops.txt'), 'w').write('\n'.join(o) + '\n')
print('wrote shops.txt')
