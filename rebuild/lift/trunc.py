import sys,re
t=open('src/VMNPC2.C').read(); i=[m.start() for m in re.finditer(r'^(?:ovmain|f_\w{4})\(',t,re.M)]
h=t[:i[0]]; a,b=map(int,sys.argv[1:]); e=i+[len(t)]
open('work/T.C','w',newline='\n').write(h+t[i[a]:e[min(b,len(i))]].rsplit('\n}\n',1)[0]+'\n}\n'); print(len(i),t[i[a]:i[a]+7])
