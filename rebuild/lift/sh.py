import sys,re
t=open('lift/'+sys.argv[1]).read()
for a in sys.argv[2:]:
    i=t.index(f'@ {a} '); i=t.rindex('\n==',0,i); j=t.find('\n== ',i+5); s=t[i:j if j>0 else len(t)].strip()
    print(re.sub(r'(?m)^    ',' ',s))
