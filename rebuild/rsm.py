# rsm.py : check a root symbol table made by ln -r against the addresses in the names (f_XXXX, g_XXXX); lists names the overlays need that it lacks
import sys,struct,re,glob,os
from azlib import modules,symbols
def rsm(f):
    b=open(f,'rb').read(); n,=struct.unpack_from('<H',b,18); p=30; S={}
    for _ in range(n):
        t,fl,v=struct.unpack_from('<BBH',b,p); e=b.index(0,p+4); S[b[p+4:e].decode()]=(t,fl,v); p=e+1
    return struct.unpack_from('<H8s10H',b),S
if __name__=='__main__':
    h,S=rsm(sys.argv[1]); print([hex(x) if isinstance(x,int) else x for x in h],len(S))
    bad=[(n,hex(v[2])) for n,v in S.items() if (m:=re.match(r'[fg]_([0-9a-f]{4})_$',n)) and int(m[1],16)!=v[2]]; print('wrong addresses:',bad)
    need={}
    for f in sorted(glob.glob('work/V*.O')):
        if 'VINITM' in f: continue
        for _,hh,m in modules(open(f,'rb').read()):
            for n,t,fl,v in symbols(m,hh):
                if t not in (2,3,9) and not (t==7 and v): need.setdefault(n,set()).add(os.path.basename(f)[:-2])
    defs=set(S)
    for f in glob.glob('work/V*.O'):
        for _,hh,m in modules(open(f,'rb').read()): defs|={n for n,t,fl,v in symbols(m,hh) if t in (2,3,9) or t==7 and v}
    miss=sorted(n for n in need if n not in defs); print(len(miss),'missing:',' '.join(miss))
