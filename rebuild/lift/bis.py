import sys,re,subprocess,time
t=open('../src/VBASE.C').read(); n=int(sys.argv[1]); f=t.index('\novmain()'); 
P=[m.end() for m in re.finditer(r'\n}\n',t) if m.end()>f]
open('TT.C','w',newline='\n').write(t[:f+1] if n==0 else t[:P[n-1]])
import os
if os.path.exists('TT.O'): os.remove('TT.O')
