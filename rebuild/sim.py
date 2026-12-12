# sim.py OVR : for each function, the most similar function in the finished overlays (opcode streams, addresses masked)
import sys,re,os,difflib
from rawdis import dis
from lift import load
def fl(o):
    img,ld,_,_=load(o); cs=(ld+6+int.from_bytes(img[4:6],'little'))&0xffff
    F=[ld+i for i in range(len(img)-6) if img[i]==0xb8 and img[i+3]==0xe8 and (ld+i+6+int.from_bytes(img[i+4:i+6],'little'))&0xffff==cs]
    for a,b in zip(F,F[1:]+[ld+len(img)]):
        yield a,[re.sub(r'0x[0-9a-f]{3,}','N',l.split(':',1)[1][24:]) for l in dis(o,a,b)]
done=[x[:-2]+'.OVR' for x in os.listdir('src') if re.search(r'[A-Z]\.C$',x) and x[:-2]+'.OVR'!=sys.argv[1]]
L=[(o,a,t) for o in done for a,t in fl(o)]
for a,t in fl(sys.argv[1]):
    best=max(((difflib.SequenceMatcher(None,t,u,autojunk=False).ratio() if .7<len(t)/len(u)<1.4 else 0),o,x) for o,x,u in L)
    print(f'{a:04x} {len(t):5} insns  {best[0]:.2f} {best[1]} {best[2]:04x}' if best[0]>.8 else f'{a:04x} {len(t):5} insns')
