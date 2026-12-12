# symbolize.py : (used once) replaces fixed addresses in the #asm blocks of src/*.C by names, so that code and data may move.
# The result must build to the same bytes: buildall.sh proves it.
import re,glob,os
os.chdir(os.path.dirname(os.path.abspath(__file__))+'/../src')
OWN={'VMNPC2.C':{0x9918:'g_9918_',0x98fa:'g_98fa_',0x98be:'g_98be_',0x9882:'g_9882_'}}
def name(f,v):
    if v in OWN.get(f,{}): return OWN[f][v]
    for base,size in ((0x5bf4,3504),(0x69c8,2),(0x8482,14)):
        if base<=v<base+size: return f'g_{base:04x}_'+(f'+{v-base}' if v>base else '')
tot=0
for f in sorted(glob.glob('*.C')):
    L=open(f,newline='').read().split('\n'); out=[]; on=False
    for l in L:
        if l.startswith('#asm'): on=True
        if l.startswith('#endasm'): on=False
        m=re.match(r'\tdb\t([0-9a-fh,]+)\t(; .*)',l)
        if on and m and not re.match(r'; (j|call)',m[2]):
            b=[int(x[:-1],16) for x in m[1].split(',')]; hit=None
            for s,h in re.findall(r'([-+,: ])0x([0-9a-f]{4})\b',m[2]):
                v=int(h,16); v=(0x10000-v) if s=='-' else v; n=name(f,v)
                k=[i for i in range(1,len(b)-1) if b[i]|b[i+1]<<8==v]
                if n and k: assert len(k)==1; hit=(k[0],n)
            if hit:
                k,n=hit; fmt=lambda x:'\tdb\t'+','.join(f'0{c:02x}h' for c in x)
                out+=[fmt(b[:k])+'\t'+m[2],f'\tdw\toffset {n}']+([fmt(b[k+2:])] if b[k+2:] else []); tot+=1; continue
        out.append(l)
    open(f,'w',newline='').write('\n'.join(out))
print(tot,'addresses named')
