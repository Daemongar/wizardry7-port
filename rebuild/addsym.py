# addsym.py DS.RSM ALIAS.TXT : add names for parts of variables to the root symbol table made by ln -r
import sys,struct,re
from rsm import rsm
h,S=rsm(sys.argv[1]); n=0
for l in open(sys.argv[2]):
    m=re.match(r'(\w+) = (\w+) \+ (\d+)',l)
    if m: t,fl,v=S[m[2]]; S[m[1]]=(t,fl,v+int(m[3])); n+=1
body=b''.join(struct.pack('<BBH',t,fl,v)+k.encode()+b'\0' for k,(t,fl,v) in S.items())
end=30+len(body); size=(end+128)//128*128; h=list(h); h[6]=len(S); h[7]=h[9]=end; h[10]=size
open(sys.argv[1],'wb').write((struct.pack('<H8s10H',*h)+body).ljust(size,b'\0')); print(n,'names added to',sys.argv[1])
