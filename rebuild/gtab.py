# gtab.py : every resident variable (address below 9098) used by the overlay sources, with its declarations
import re,glob,collections,os,sys
D=collections.defaultdict(lambda: collections.defaultdict(list))
for f in sorted(glob.glob('src/V*.[CH]')):
    t=open(f).read(); t=re.sub(r'/\*.*?\*/','',t,flags=re.S)
    n=os.path.basename(f)
    for m in re.finditer(r'^extern ([^;()]*(?:\(\*?[^;]*)?);',t,re.M):
        s=' '.join(m[1].split()); 
        k=re.match(r'((?:struct \w+|unsigned char|unsigned|char|int|long|signed char)(?: far)?)\s+(.*)',s)
        if not k: print('??',n,s[:80]); continue
        for d in re.split(r',\s*(?![^\[\(]*[\]\)])',k[2]):
            g=re.search(r'g_([0-9a-f]{4})',d)
            if g: D[int(g[1],16)][k[1]+' '+d].append(n.replace('.C','').replace('.H','h'))
a=sorted(x for x in D if x<0x9098)
for i,x in enumerate(a):
    nx=a[i+1] if i+1<len(a) else 0x9098
    print(f'{x:04x} +{nx-x:<5d}',' | '.join(f'{k} ({len(v)}{":"+v[0] if len(D[x])>1 else ""})' for k,v in D[x].items()))
