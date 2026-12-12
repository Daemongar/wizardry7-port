# low_cmp.py : compare work/DSLOW.O with the game instruction by instruction; writes the mismatching ones to lift/low_bad.json
import sys,json,re,os
sys.path.insert(0,'.')
from azlib import *; from lift import load; from rawdis import dis
import subprocess
exec(open('lift/low_names.py').read())
img=load('DS.EXE')[0]; b=open('work/DSLOW.O','rb').read(); n,h,m=next(modules(b)); c,_=pattern(m,h)
A,B=0x2d35,0x4179; print('size game',B-A,'ours',len(c))
units=[]; a=A
def code(a,b):
    r=[]
    for l in dis('DS.EXE',a,b):
        q=re.match(r'\s*([0-9a-f]+):\s((?:[0-9a-f]{2} )+)\s*(.*)',l); k=len(q[2].split())
        if not q[3].strip(): r[-1][1]+=k
        else: r.append([int(q[1],16),k,q[3]])
    return r
for d in sorted(DATA)+[B]:
    if d>a: units+=code(a,d)
    if d<B: units.append([d,DATA[d][0]-d,'data']); a=DATA[d][0]
eq=lambda p,at,k: p+k<=len(c) and all(c[p+i] is None or c[p+i]==img[at+i] for i in range(k))
p=0; bad=[]
for i,(at,k,t) in enumerate(units):
    if eq(p,at,k): p+=k; continue
    nx=units[i+1:i+4]
    for L in sorted(range(0,9),key=lambda x:abs(x-k)):
        q=p+L; ok=True
        for (a2,k2,_) in nx[:2]:
            if not eq(q,a2,k2): ok=False; break
            q+=k2
        if ok: break
    else: print('lost at',hex(at),t,[c[p+j] for j in range(8)],img[at:at+k].hex(' ')); break
    print(f'{at:04x} {t:45} game {img[at:at+k].hex(" "):24} ours',' '.join('??' if x is None else f'{x:02x}' for x in c[p:p+L])); bad.append(at); p+=L
old=set(json.load(open('lift/low_bad.json'))) if os.path.exists('lift/low_bad.json') else set()
json.dump(sorted(old|set(bad)),open('lift/low_bad.json','w')); print(len(bad),'different')
