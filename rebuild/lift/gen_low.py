# gen_low.py [test] : disassembly of DS.EXE 2d35-4179 -> src/DSLOW.ASM (test: work/TLOW.ASM with a public label on every instruction)
import re,sys,os,json
sys.path.insert(0,'.')
from rawdis import dis
from lift import load
test=len(sys.argv)>1; img=load('DS.EXE')[0]; A,B=0x2d35,0x4179
exec(open('lift/low_names.py').read())        # DATA, NAME, PROC, NOTE
bad=set(json.load(open('lift/low_bad.json'))) if os.path.exists('lift/low_bad.json') else set()
hx=lambda v: str(v) if v<10 else ('0' if f'{v:x}'[0]>'9' else '')+f'{v:x}h'
code=[]; a=A
for d in sorted(DATA)+[B]:
    if d>a: code.append((a,d))
    if d<B: a=DATA[d][0]
ins={}; lab=set()
for a,b in code:
    pend=None
    for l in dis('DS.EXE',a,b):
        m=re.match(r'\s*([0-9a-f]+):\s((?:[0-9a-f]{2} )+)\s*(.*)',l); at=int(m[1],16); bs=m[2].split(); t=re.sub(r'\s+',' ',m[3]).strip()
        if not t: ins[last][0].extend(bs); continue
        ins[at]=(bs,t); last=at
        j=re.match(r'(j\w+|call|loop\w*) 0x(\w+)$',t)
        if j: lab.add(int(j[2],16))
def nm(v): return PROC.get(v) and PROC[v]+'_' if v in PROC else NAME.get(v) or f'l_{v:04x}'
def conv(at,t):
    j=re.match(r'(j\w+|call|loop\w*) 0x(\w+)$',t)
    if j:
        v=int(j[2],16); return f'call\t{nm(v)}' if j[1]=='call' else f'{j[1]}\t{nm(v)}'
    t=re.sub(r'^rep(\w*) (\w+)s? .*?(BYTE|WORD).*',lambda m:f'rep{m[1]} {m[2] if m[2].endswith("s") else m[2]}{m[3][0].lower()}',t)
    m=re.match(r'^(rep\w* )?(movs|stos|lods|scas|cmps) (.*)',t)
    if m: return (m[1] or '')+m[2]+('b' if 'BYTE' in m[3] or m[3].startswith('al') or ',al' in m[3] else 'w')
    if '\t' not in t and t.startswith('rep'): return t
    p=t.split(' ',1)
    if len(p)==1: return p[0]
    op,r=p
    r=r.replace('BYTE PTR','byte ptr').replace('DWORD PTR','dword ptr').replace('WORD PTR','word ptr')
    def mem(m):
        seg,v=m[1],int(m[2],16); return f'{seg}:{NAME[v]}' if seg=='cs' and v in NAME else f'{seg}:[{hx(v)}]' 
    r=re.sub(r'(\w\w):0x(\w+)',mem,r)
    r=re.sub(r'(byte|word|dword) ptr (\w\w):',r'\2:\1 ptr ',r)
    if re.match(r'(mov|lea)',op) and (m:=re.match(r'(\w\w),(?:ds:)?\[?(?:0x)?([0-9a-f]+)h?\]?$',r)):
        v=int(m[2],16)
        if v in NAME and at not in NOADDR: return f'{op}\t{m[1]},'+('offset ' if op=='mov' else 'word ptr ')+NAME[v]
    r=re.sub(r'0x([0-9a-f]+)',lambda m:hx(int(m[1],16)),r)
    return f'{op}\t{r}'
out=[HEAD]
def data(a):
    end,items=DATA[a]
    for it in items:
        ad,kind,txt=it[:3]
        cnt=it[3] if len(it)>3 else 1
        out.append(('' if ad not in NAME else '')+(f'{NAME[ad]}' if ad in NAME else '')+(f'\tlabel\t{"byte" if kind in "bs" else "word"}' if False else ''))
        p=out.pop(); o=ad
        rows=[]
        if kind=='s':
            s=img[ad:ad+cnt]; cur=[]; q=''
            for c in s:
                if 32<=c<127 and c!=39: q+=chr(c)
                else:
                    if q: cur.append(f"'{q}'"); q=''
                    cur.append(hx(c))
            if q: cur.append(f"'{q}'")
            rows=['db\t'+','.join(cur)]; o+=cnt
        elif kind=='b':
            for i in range(0,cnt,it[4] if len(it)>4 else 12):
                n=min(cnt-i,it[4] if len(it)>4 else 12); rows.append('db\t'+','.join(hx(x) for x in img[ad+i:ad+i+n]))
            o+=cnt
        elif kind=='w':
            per=it[4] if len(it)>4 else 8
            W=[img[ad+2*i]+256*img[ad+2*i+1] for i in range(cnt)]
            for i in range(0,cnt,per): rows.append('dw\t'+','.join('offset '+nm(x) if (x in NAME or x in PROC) and x>0x2000 else hx(x) for x in W[i:i+per]))
            o+=2*cnt
        for i,r in enumerate(rows): out.append((p if i==0 else '')+'\t'+r+(f'\t; {txt}' if txt and i==0 else ''))
        data.pos=o
    assert data.pos==end,(hex(a),hex(data.pos),hex(end))
pts=sorted(list(ins)+list(DATA)); pub=[]
for at in pts:
    if at in DATA: data(at); continue
    bs,t=ins[at]
    if at in PROC:
        out.append(f'\n; {NOTE[at]}' if at in NOTE else ''); out.append(f'\tpublic\t{PROC[at]}_'); out.append(f'{PROC[at]}_:')
    elif at in NAME: out.append(f'\n; {NOTE[at]}' if at in NOTE else ''); out.append(f'{NAME[at]}:')
    elif at in lab: out.append(f'l_{at:04x}:')
    if test: out.append(f'\tpublic\ti_{at:04x}\ni_{at:04x}:')
    out.append('\t'+conv(at,t).replace('jmp','jmp short') if at in bad and t.startswith('jmp') else '\tdb\t'+','.join('0'+x+'h' for x in bs)+f'\t; {t}' if at in bad else '\t'+conv(at,t))
out.append('codeseg\tends\n\tend')
open('work/TLOW.ASM' if test else 'src/DSLOW.ASM','w',newline='\r\n' if test else '\n').write('\n'.join(x for x in '\n'.join(out).split('\n'))+'\n')
if test: json.dump({f'{a:04x}':ins[a][0] for a in ins},open('work/tlow.json','w'))
