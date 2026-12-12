# pairs.py OVR : compare each function with its best match (from sim.py) statement by statement; prints real differences and the g_ renames
import sys,re,subprocess,difflib
from lift import run,load
from fcmp_names import names_for
O=sys.argv[1]; S=subprocess.run([sys.executable,'sim.py',O],capture_output=True,text=True).stdout.splitlines()
def ends(o):
    r=subprocess.run([sys.executable,'funcs.py',o],capture_output=True,text=True).stdout
    return {int(a,16):int(a,16)+int(n) for a,n in re.findall(r'^(\w{4}) frame +\d+ size (\d+)',r,re.M)}
E={}
def t(o,a):
    if o not in E: E[o]=ends(o)
    L=[]; run(o,a,E[o][a],lambda *x:L.append(' '.join(map(str,x))))
    return [x.strip() for x in '\n'.join(L).splitlines() if x.strip()]
pat=re.compile(r'\b[fgb]_[0-9a-f]{4}\b|0x9[0-9a-f]{3}\b|\bL[0-9a-f]{4}\b|0x[0-9a-f]{4}\b')
G={}
for l in S:
    m=re.match(r'(\w{4}) +\d+ insns +([\d.]+) (\w+\.OVR) (\w{4})',l)
    if not m: continue
    a,b=int(m[1],16),int(m[4],16)
    try: A,B=t(O,a),t(m[3],b)
    except Exception as e: print(m[1],m[3],m[4],'cannot lift:',e); continue
    nm=lambda X:[pat.sub('#',x) for x in X]
    d=[x for x in difflib.unified_diff(nm(B)[1:],nm(A)[1:],lineterm='',n=0) if not x.startswith(('---','+++','@@'))]
    ren={}
    if not d:
        for x,y in zip(A[1:],B[1:]):
            for p,q in zip(pat.findall(x),pat.findall(y)):
                if p!=q and not p.startswith('L'): ren.setdefault(q,set()).add(p)
    rr=' '.join(f'{q}={"/".join(sorted(p))}' for q,p in sorted(ren.items()))
    print(f'{m[1]} {m[3]} {m[4]} ratio {m[2]}: {len(d)} diffs  {rr}')
    for x in d[:int((sys.argv+['14'])[2])]: print('      ',x[:170])
