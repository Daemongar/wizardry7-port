# run from rebuild/: builds src/VMAZE.TPL once, then python expand.py VMAZE VMEXT
import re
def get(n,f):
    t=open(f'src/{n}.C').read()
    if not re.search(r'^[\w *]*'+f+r'\([^\n]*\n(?:[^\n{}]*[;,]\n)*\{',t,re.M): print('missing',n,f,re.findall(r'^.*'+f+r'.*$',t,re.M)[:3]); return ''
    i=re.search(r'^(?:long |char \*|unsigned char |struct \w+ \*?)?'+f+r'\([^\n]*\n(?:[^\n{}]*[;,]\n)*\{',t,re.M).start(); a=t.rfind('\n}\n',0,i)+3
    c=t[a:i].strip('\n'); c=c+'\n' if c.startswith('/*') and c.endswith('*/') and c.count('\n')<4 and '#' not in c else ''
    return c+t[i:t.index('\n}\n',i)+2]
P=open('lift/vmaze_pairs.txt').read(); C=[]; G={}
for m in re.finditer(r'^(\w{4}) (\w+)\.OVR (\w{4}) ratio [\d.]+: 0 diffs *(.*)$',P,re.M):
    if m[1]+m[3] in ('7ecb6982','7edf6996'): continue
    ren=dict(x.split('=') for x in m[4].split() if x[:2] in('f_','g_')); ren['f_'+m[3]]='f_'+m[1]; C.append((m[2],m[3],m[1]))
    for a,b in ren.items():
        o=G.setdefault(m[2],{}).setdefault(a,b)
        if o!=b: print('conflict',m[2],a,o,b,'in',m[1])
C+=[('VMEXT','695a','7ecb'),('VMEXT','696e','7edf')]; G['VMEXT'].update(g_91a4='g_91d0',g_9aee='g_9b1a',f_695a='f_7ecb',f_696e='f_7edf')
out={}
for n,a,b in C:
    if 'f_'+b in out: continue
    t=re.sub(r'\b[fg]_[0-9a-f]{4}\b',lambda k:G[n].get(k[0],k[0]),get(n,'f_'+a)); out['f_'+b]=t
    for k in sorted(set(re.findall(r'\b[fg]_(?:[5-9a-f][0-9a-f]{3})\b',get(n,'f_'+a)))):
        if k not in G[n] and (k[0]=='f' and k[2:]>='5055' or k[0]=='g' and '9098'<=k[2:]<'a500'): print('unmapped',n,a,k)
body=open('lift/vmaze_b1.c').read()+'\n'+open('lift/vmaze_b2.c').read()
x=get('VMEXT','f_52a9').replace('f_52a9','f_5431').replace('f_5263','f_5345').replace('g_9188','g_91a6'); assert x.endswith('\tg_5b70 = 1;\n}')
out['f_5431']=x[:-len('\tg_5b70 = 1;\n}')]+'\tf_538b();\n\tg_5b70 = 1;\n}'
ov=re.search(r'^ovmain\(\).*?^}\n',body,re.M|re.S)[0]
for m in re.finditer(r'(^/\*[^\n]*(?:\n \*[^\n]*)*\*/\n)?^(?:long )?(f_[0-9a-f]{4})\([^\n]*\n\{.*?^}\n',body,re.M|re.S):
    assert m[2] not in out,m[2]; out[m[2]]=m[0]
t=out['f_e967']
for a,b in ('.f26','.holds'),('.f28','.knows'),('.f34','.done'),('.f1','.kind'): t=t.replace(a,b)
out['f_e967']=t
E=open('src/VMEXE.C').read(); X=open('src/VMEXT.C').read(); V=open('src/VTREA.C').read()
s=lambda n,t:re.search(r'^struct '+n+r' \{.*?\};\n',t,re.M|re.S)[0]
st=X[X.index('static int g_9b1a'):X.index('ovmain()')]
def shift(m):
    v=int(m[1],16)
    if v>=0x9182 and v<0x918c: return m[0]
    return 'g_%04x'%(v+(0x2a if v<0x91a4 else 0x2c))
st=re.sub(r'\bg_(\w{4})\b',shift,st)
st=re.sub(r'static int g_918a.*\n','',st).replace('g_91d0, ','g_91d0, g_91ce, ')
h='''/* VMAZE.OVR - walking about: the 3D view, steps, rest, the features of the maps, search, and the lives of the people of the world.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The #asm blocks are third-party binary patches (2017), kept as they are; jumps inside them are raw displacements.
 */

struct dice { int n; unsigned char b2, b3; };

'''+re.sub(r'\n+$','\n',s('att',E))+'\n'+s('inv',E)+'\n'+s('pc',E)+'''
struct map {			/* walls and floor of the current map */
	unsigned char mon[12][4][3];	/* monsters of chance fights */
	char north[512], east[512];
	unsigned char bx[16], by[16];
	char feat[768], dir[256];
	char f8b0[128], f930[128], f9b0[128], fa30[128];
	char enc[16];			/* for each block two kinds of fight */
	unsigned char pct[16];
};

'''+s('wall',X)+'''
struct lock { unsigned char map, type; int pos, val; };	/* change made to a map */
'''+s('drop',X)+'\n'+s('item',X)+'\n'+s('gfx',X)+'\n'+s('quad',X)+'''
struct npc {			/* people of the world, 38 bytes; 21 = the party */
	unsigned char kind, home, state, goal, loc, block, who;	/* block: also time spent; state: see f_fb1a */
	char step;
	unsigned char path[14], next, f23;
	char hp, hpmax;
	char holds[2], knows[2];	/* maps, one bit each */
	char seen[4], done[4];		/* places; maps had, and from bit 12 maps used */
};
struct paper {			/* the eleven maps people are after */
	unsigned char owner, kind, use;		/* kind 0: person owner has it, 1: it lies at place owner; use: where it leads */
	char road, then;
	unsigned char f5;
};
struct place { unsigned char kind; char rumor; unsigned char next; char map; };
struct road { unsigned char a, b; char need; unsigned char time; };

extern struct map *g_0e14;
extern struct wall *g_0e12;
extern struct lock *g_0e10;
extern struct drop *g_0e0e;
extern struct pc g_5bf4[];
extern struct gfx g_6a1a[];
extern struct npc g_84e8[];
extern struct paper g_84a6[];
extern struct place g_8976[];
extern struct road g_8a6e[];
extern char g_882c[][5][3], g_89de[][12];
extern char g_8d14[][16], g_5642[][16], g_8b7e[], g_8afe[], g_8bfe[], g_8c7e[], g_5842[];
extern char g_0150[], g_0156[], g_598c;
extern unsigned char g_00c4[][3], g_5990[], g_5988, g_5b55;
extern char far *g_0e1a;
extern char far *g_0e16;
extern int g_0120[][4], g_010c[], g_024c[], g_0256[], g_82f2[][2], g_8cfe[], *g_100a;
extern int g_0260[][5], g_0292[], g_029c[], g_02a6[5][5][4], g_036e[][5], g_03aa[][5], g_03dc[];
extern int g_03e6[5][2][2][2], g_0436[5][2][2][2], g_0486[5][2][2][2], g_04d6[5][2][2][2], g_0526[5][2][2][2], g_0576[];
extern long far *g_0002;
extern long g_908a, g_8f1c, g_8f18, g_8f14, g_69a4[], g_8d06, g_8d0e;
extern int g_8af2[], g_69bc[], g_69c8;
extern int g_906a, g_9068, g_906c, g_830a, g_8af0, g_8f48, g_830c, g_590e, g_5910, g_82ee, g_82ec, g_82e8, g_8d12, g_905a, g_905e;
extern int g_82ea, g_5b6c, g_5b6e, g_5b70, g_831a, g_8450, g_844e, g_844c, g_8452, g_8456, g_845a, g_8460, g_84a0;
extern int g_5216, g_598e, g_59fa, g_59fe, g_5b3e;
extern int g_8f20, g_8f22, g_8f24, g_8f28, g_8f2a, g_8f2c, g_8f2e, g_8f30, g_8f32, g_8f34, g_8f36, g_8f38, g_8f3a, g_8f3c;
extern int g_8f3e, g_8f40, g_8f42, g_8f44, g_8f46;
struct dice f_2131();
long f_396f();
unsigned char f_3b79();
char *strcpy(), *mkname();

static char g_9c42[22][22];
static int g_9c02[32], g_9c00, g_9be8[12], g_9be6, g_9bd2[10], g_9bd0;
static unsigned char g_9b50[128];
static int g_9b4e, g_9b4c, g_9b4a, g_9b48;
'''
st2='''static int g_91b4, g_91b2, g_91b0, g_91ae, g_91ac, g_91aa, g_91a8, g_91a6, g_91a0[3], g_919e;
static long g_919a;
static int g_9198, g_9196, g_9194, g_9192;

'''
H=re.sub(r'^static ','GLOBAL ',h+st.rstrip('\n')+'\n'+st2,flags=re.M); top,H=H.split('*/\n',1)
L=[k for k in sorted(out,key=lambda f:int(f[2:],16))]; J=lambda q:'\n'.join(out[k].rstrip('\n')+'\n' for k in q)
top1=top+""" * The overlay is too big for one file: VMAZE.C (steps and rest), VMAZE2.C (3D view), VMAZE3.C (texts,
 * features, people) and VMAZE.H (declarations).
 * The variables of the overlay are plain globals: the linker puts them in the order in which they first appear.
 */

#define GLOBAL
#include "VMAZE.H"

"""
W=lambda f,s:open('src/'+f,'w',newline='\n').write(s)
W('VMAZE.H','/* VMAZE.H - declarations for VMAZE.C, VMAZE2.C and VMAZE3.C */\n'+H)
W('VMAZE.TPL',top1+ov+'\n'+J([k for k in L if k<'f_7ddb']))
W('VMAZE3.C',"""/* VMAZE.OVR, third part - texts, the features of the maps, search, and the lives of the people of the world.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 */

#define GLOBAL extern
#include "VMAZE.H"

"""+J([k for k in L if k>='f_b7b3']))
W('VMAZE2.C','''/* VMAZE.OVR, second part - the 3D view (the same code as in VMEXT.OVR).
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 */

#define GLOBAL extern
#include "VMAZE.H"

'''+J([k for k in L if 'f_7ddb'<=k<'f_b7b3']))
print(len(out)+1)
