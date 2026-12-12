# gen_ds.py : lift/ds_body.c + tables taken from DS.EXE -> src/DS.C  (first version only; edit src/DS.C afterwards)
import re,sys,struct
sys.path.insert(0,'.')
from rawdis import dis
from lift import load
from fcmp_names import names_for
img,_,dat,_=load('DS.EXE'); N=names_for('DS.EXE')
def asm(a,b):
    out=['#asm']; o=a
    for l in dis('DS.EXE',a,b):
        m=re.match(r'\s*([0-9a-f]+): ((?:[0-9a-f]{2} )+)\s*(.*)',l); at,bs,t=int(m[1],16),m[2].split(),re.sub(r'\s+',' ',m[3])
        assert at==o; o+=len(bs)
        if bs[0]=='e8': v=(at+3+int(bs[2]+bs[1],16))&0xffff; out.append(f'\tcall\t{N.get(v,f"f_{v:04x}")}_')
        elif bs==['90'] and out[-1].startswith('\tdb\t090h'): out[-1]=out[-1].split('\t;')[0]+',090h'
        else: out.append('\tdb\t'+','.join(f'0{x}h' for x in bs)+(f'\t; {t}' if t else ''))
    assert o==b
    return '\n'.join(out+['#endasm'])
body=re.sub(r'^@ASM (\w+) (\w+)$',lambda m:asm(int(m[1],16),int(m[2],16)),open('lift/ds_body.c').read(),flags=re.M)
# initialised tables: address, declaration, items per line, comment
T='''0000 int g_0000|1|
0002 long far *g_0002|1|the BIOS clock
0006 int g_0006[6][2]|12|places of the pictures of the characters
001e int g_001e[9]|9|
0030 int g_0030[4]|4|
0038 int g_0038[4][2]|8|
0048 int g_0048[31][2]|16|
00c4 unsigned char g_00c4[24][3]|12|
010c int g_010c|1|
010e int g_010e[9]|9|
0120 int g_0120[6][4]|8|
0150 char g_0150[6]|6|
0156 char g_0156[6]|6|
015c int g_015c[6][2][2]|12|
018c int g_018c[6][2]|12|
01a4 int g_01a4[2][6]|6|
01bc int g_01bc[2][6]|6|
01d4 int g_01d4[6][10]|10|
024c int g_024c[5]|5|
0256 int g_0256[5]|5|
0260 int g_0260[5][5]|5|
0292 int g_0292[5]|5|
029c int g_029c[5]|5|
02a6 int g_02a6[5][5][4]|20|
036e int g_036e[6][5]|5|
03aa int g_03aa[5][5]|5|
03dc int g_03dc[5]|5|
03e6 int g_03e6[5][2][2][2]|8|
0436 int g_0436[5][2][2][2]|8|
0486 int g_0486[5][2][2][2]|8|
04d6 int g_04d6[5][2][2][2]|8|
0526 int g_0526[5][2][2][2]|8|
0576 int g_0576[5]|5|
0580 int g_0580[3][3]|9|
0592 int g_0592[6][3]|9|
05b6 int g_05b6[3][3]|9|
05c8 int g_05c8[3][3]|9|
05da int g_05da[3][3]|9|
05ec int g_05ec[3][3]|9|
05fe int g_05fe[1][4]|4|
0606 int g_0606[4]|4|
060e char g_060e[18]|18|type of item -> 1: comes in numbers
0620 struct spell g_0620[102]|*|the spells
0884 struct shot g_0884[26]|*|pictures that fly: where they start
0920 int g_0920[6]|6|status -> sign
092c int g_092c[10]|10|condition -> sign, and which one is shown first
0940 int g_0940[10]|10|
0954 int g_0954[11]|11|race -> picture of the empty hand
096a int g_096a[24]|12|
099a int g_099a[24][8]|8|
0b1a int g_0b1a[15][3]|15|'''
out=[]; end=0
for l in T.split('\n'):
    a=int(l[:4],16); d,n,c=l[5:].split('|'); dims=[int(x) for x in re.findall(r'\[(\d+)\]',d)]
    cnt=1
    for x in dims: cnt*=x
    assert a==end,(l,hex(end)); 
    if 'struct' in d:
        f='6B' if 'spell' in d else '<hhBB'; z=struct.calcsize(f)
        v=['{'+','.join(map(str,struct.unpack_from(f,dat,a+i*z)))+'}' for i in range(cnt)]; n=6
    else:
        f,z=('<i',4) if 'far' in d else ('<h',2) if 'int' in d else ('B',1) if 'unsigned' in d else ('b',1)
        v=[str(struct.unpack_from(f,dat,a+i*z)[0]) for i in range(cnt)]; n=int(n)
    end=a+cnt*z; c=f'\t/* {c} */' if c else ''
    if 'far' in d: s=f'{d} = (long far *){v[0]}L;{c}'
    elif not dims: s=f'{d} = {v[0]};{c}'
    elif cnt<=n: s=f'{d} = {{ {", ".join(v)} }};{c}'
    else: s=f'{d} = {{{c}\n'+''.join('\t'+', '.join(v[i:i+n])+',\n' for i in range(0,cnt,n))[:-2]+'\n};'
    out.append(s)
assert end==0xb74
open('src/DS.C','w',newline='\n').write(open('lift/ds_head.c').read().replace('@TABLES','\n'.join(out))+'\n'+body)
