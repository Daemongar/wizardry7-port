# Decode Wizardry VII NPC conversation (TALK) data.
# Code: VMNPC fbd4 (input loop), dfcc/ddcd (word classes), d9ef (topic match), e88b/f2e6/ea4b/ed77 (replies),
#       ecc1 (reply codes), ec13 (faction opinions), f32e/f488 (topic and vocabulary load).
# Data: SCENARIO.DBS section 5 = 96 NPC records x 148 bytes (sizes from MASTER.HDR); all text in MSG.DBS.
# Usage: python -I talk.py GAMEDIR OUTDIR -> talk.txt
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
SIZE = struct.unpack('<9H', mh[:18])
COUNT = struct.unpack('<9H', mh[18:36])     # word 0 = section count, then counts of sections 0..7
NREC, RSZ = COUNT[6], SIZE[5]               # 96 NPC records, 148 bytes
S5 = off(5)
FACT = [M.get(1750 + i) or f'faction {i}' for i in range(12)]

def keyword(h):
    """Topic header: kind char (- 0x20) + keyword; '^nXX' = alternate form (drop n letters, add XX)."""
    kind = ord(h[0]) - 0x20 if h else 0
    body = h[1:]
    exact = body.endswith('@'); stem = body.endswith('%')
    body = body.rstrip('@%')
    forms = [body]
    if '^' in body:
        base, alt = body.split('^', 1)
        n = int(alt[0]) if alt[:1].isdigit() else 0
        forms = [base, (base[:-n] if n else base) + alt[1:]]
    mark = ' (exact)' if exact else (' (prefix)' if stem else '')
    return kind, '/'.join(forms) + mark

def reply(m, events, slot_msg, depth=0):
    t = M.get(m)
    if t is None: return '(missing)'
    if t == '': return f'(no answer: "I don\'t know..." {slot_msg})'
    c = t[0]
    if c == '$':
        ev = ord(t[1]) if len(t) > 1 else 0
        sid = events[ev] if ev < len(events) else None
        return f'[runs event {ev}' + (f' = script {sid}]' if sid is not None else ']')
    if c == '&':
        f = ord(t[1]) - 1 if len(t) > 1 else 0
        return f'[opinion of {FACT[f] if 0 <= f < 12 else f}]'
    if c == '-' and len(t) > 1 and ord(t[1]) < 10 and depth < 4:
        return reply(m - ord(t[1]), events, slot_msg, depth + 1)
    return t

SLOTS = [(1, 'WHO'), (2, 'WHAT/WHY'), (3, 'HOW (also default)'), (4, 'WHERE')]

def topics(base, events):
    res, m, idx = [], base, 0
    while True:
        h = M.get(m)
        if h is None: break
        kind, kw = keyword(h)
        if kind < 0:
            res.append(f'    {kw:28s} = same as the topic above')
        else:
            res.append(f'    {kw:28s} ' + {0: '(person: answers WHO)', 1: '(place)', 2: '(thing)', 3: '(single answer)'}.get(kind, f'(kind {kind})'))
            seen = {}
            for k, label in SLOTS:
                if kind != 0 and k == 1: continue
                if kind == 3 and k != 3: continue
                r = reply(m + k, events, label.lower())
                if r.startswith('(no answer') and kind in (1, 2): continue
                res.append(f'        {label:18s} {r}')
        m += 5; idx += 1
    return res

RULES = """\
TALK RULES (VMNPC)
  Input is split into words. Each word is classed by the vocabulary lists (messages 7000-7197):
    verbs TELL IS ARE AM HAVE WANT GIVE TAKE USE GET (+ synonyms 7160-7197)
    question words WHO WHAT WHEN WHERE WHICH WHY HOW
    social words HI BYE YES NO MAYBE THANK (insult) FORGET HELP HA
    pronouns IT THIS THAT THERE HE SHE ... refer back to the last topic; YOU/ME/WE swap speaker
    filler OF THE ABOUT FOR A AN SOME; NOT; TO.
  Topics are matched against this NPC's own list first (message id in NPC record +0x68, 5 messages per
  topic), then the shared list at message 8000+. Each topic: header, then WHO, WHAT, HOW, WHERE answers.
  WHY uses the WHAT answer; a topic of kind 'person' answers WHO, others reply "I don't know anyone named".
  Answer codes: '$n' runs NPC event n (record +0x40 table -> event script in SCENARIO section 6),
    '&n' gives this faction's opinion of faction n-1 (messages 1900 + 3 x faction + band; band by
    relation: <= -26 hostile, -25..24 neutral, >= 25 friendly; own faction says 'We shall be victorious!'),
    '-n' repeats the answer n slots earlier, empty = "I don't know ^".
  Social words: HI -> greeting (record +0x6c), BYE -> farewell (+0x6e) and ends the talk,
    insult -> disposition -1..5 and 50% the NPC ends the talk, HA -> 50% once: disposition +1..3 (if < 50),
    FORGET clears the topic, YES after "Are you asking about X?" accepts the guess.
  Asking about rumours/news with no topic: the NPC offers a rumour for 50 GP (pooled gold is used if needed);
    the first one is about a map (once per meeting), later ones come from the roaming-NPC rumour logs.
  Typing PHOONZANG matters for NPC 0x4d; NPCs 0x2d, 0x51, 0x53 ignore everything typed.
"""

lines = [RULES, '\nNPC CONVERSATIONS']
for n in range(NREC):
    r = dbs[S5 + n*RSZ: S5 + (n+1)*RSZ]
    name = r[:16].split(b'\0')[0].decode('latin1').strip()
    if not name: continue
    events = list(struct.unpack('<20H', r[0x40:0x68]))
    tbase, hi, bye = struct.unpack('<H', r[0x68:0x6a])[0], struct.unpack('<H', r[0x6c:0x6e])[0], struct.unpack('<H', r[0x6e:0x70])[0]
    lines.append(f'\n=== {n} {name}   (topics at message {tbase})')
    if hi: lines.append(f'  HELLO: {M.get(hi)}')
    if bye: lines.append(f'  BYE:   {M.get(bye)}')
    if tbase: lines += topics(tbase, events)
lines.append('\n=== SHARED TOPICS (message 8000+, any NPC)')
lines += topics(8000, [])
os.makedirs(out, exist_ok=True)
open(os.path.join(out, 'talk.txt'), 'w', encoding='utf-8').write('\n'.join(lines) + '\n')
print('wrote talk.txt', NREC, 'records')
