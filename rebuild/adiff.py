# adiff.py OVR1 A:B OVR2 A:B : diff of two functions as normalised assembly (addresses >= 0x100 masked)
import sys,re,difflib
from rawdis import dis
def t(o,r):
    a,b=[int(x,16) for x in r.split(':')]
    return [re.sub(r'0x[0-9a-f]{3,}','N',re.sub(r'\s+',' ',l.split(':',1)[1][24:]).strip()) for l in dis(o,a,b)]
A,B=t(*sys.argv[1:3]),t(*sys.argv[3:5])
for x in difflib.unified_diff(A,B,lineterm='',n=3): print(x)
