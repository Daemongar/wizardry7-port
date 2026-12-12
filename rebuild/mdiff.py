# mdiff.py OVR1 OVR2 A1:B1 A2:B2 : compare two functions from different overlays by lifted text (addresses of locals/labels normalised)
import sys,re,io,difflib
from lift import run
def t(o,a,b):
    L=[]; run(o,a,b,lambda *x:L.append(' '.join(map(str,x)))); s='\n'.join(L); m={}
    return [re.sub(r'\bL[0-9a-f]{4}\b','L',x) for x in s.splitlines() if x.strip()]
o1,o2,r1,r2=sys.argv[1:]; r=[[int(y,16) for y in x.split(':')] for x in (r1,r2)]
for l in difflib.unified_diff(t(o1,*r[0]),t(o2,*r[1]),lineterm='',n=1): print(l)
