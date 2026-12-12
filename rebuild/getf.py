import sys
for a in sys.argv[2:]:
    t=open(f'src/{sys.argv[1]}.C').read(); i=t.index('\n'+a+'(')+1; print(t[i:t.index('\n}\n',i)+2])
