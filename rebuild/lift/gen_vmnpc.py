# run from rebuild/ once: writes src/VMNPC.H, VMNPC.TPL, VMNPC2.TPL; then python expand.py VMNPC VTREA; python expand.py VMNPC2 ... (see below)
import re,sys; sys.path.insert(0,".")
def get(n,f):
    t=open(f'src/{n}.C').read()
    i=re.search(r'^(?:long |char \*|unsigned char |struct \w+ \*?)?'+f+r'\([^\n]*\n(?:[^\n{}]*[;,]\n)*\{',t,re.M).start(); a=t.rfind('\n}\n',0,i)+3
    c=t[a:i].strip('\n'); c=c+'\n' if c.startswith('/*') and c.endswith('*/') and c.count('\n')<4 and '#' not in c else ''
    return c+t[i:t.index('\n}\n',i)+2]
P=open('lift/vmnpc_pairs.txt').read(); C=[]; G={}
for m in re.finditer(r'^(\w{4}) (\w+)\.OVR (\w{4}) ratio [\d.]+: 0 diffs *(.*)$',P,re.M):
    ren=dict((x.replace('0x','g_') if x[:2]=='0x' else x).split('=') for x in m[4].split() if x[:2] in('f_','g_','0x')); ren['f_'+m[3]]='f_'+m[1]
    ren={a:b.replace('0x','g_') for a,b in ren.items()}; C.append((m[2],m[3],m[1]))
    for a,b in ren.items():
        o=G.setdefault(m[2],{}).setdefault(a,b)
        if o!=b: print('conflict',m[2],a,o,b,'in',m[1])
G['VPOPS'].update(f_5f6e='f_5f97')
def ren(n,t,own): 
    for k in sorted(set(re.findall(r'\b[fg]_(?:[5-9a-f][0-9a-f]{3})\b',t))):
        if k not in G[n] and (k[0]=='f' and k[2:]>='5055' or k[0]=='g' and '9098'<=k[2:]<'a500'): print('unmapped',n,own,k)
    return re.sub(r'\b[fg]_[0-9a-f]{4}\b',lambda k:G[n].get(k[0],k[0]),t)
out={}
for n,a,b in C: out['f_'+b]=ren(n,get(n,'f_'+a),b)
for a,b in ('.f26','.holds'),('.f28','.knows'),('.f34','.done'),('.f1 ','.kind '): out['f_a4fb']=out['f_a4fb'].replace(a,b)
def sub(t,*p):
    for a,b in p: assert t.count(a)>=1,a; t=t.replace(a,b)
    return t
clamp='\t\t\tif (sel >= top) sel++;\n\t\t\tif (sel == -1 || sel < top || sel > top + shown - 1) sel = top;\n'
G['VPOPS'].update(f_7cd9='f_8e81',f_7c98='f_8e40',f_6ce9='f_c8b3',f_6a54='f_c5e4',f_6bbf='f_c74f',f_6909='f_c499',f_6a92='f_c622',f_6b1e='f_c6ae',f_69e3='f_c573',f_6c58='f_c7e8',g_90d6='g_93d6',g_9106='g_9df2')
e8=sub(ren('VPOPS',get('VPOPS','f_7cd9'),'8e81'),(clamp,'\t\t\tsel = f_c879(sel, top, shown);\n'),("'U', 13","13, 0"),
 ('''				if (b1) {
					f_0ea6(x + 8, y + 7, 12, 1, 1);
					f_0ea6(x + 8, y + 7, 12, 1, 0);
					g_9050 = 0;
					run = 0;
				}
''',''))
c8=sub(ren('VPOPS',get('VPOPS','f_6ce9'),'c8b3'),(clamp,'\t\t\tsel = f_c879(sel, top, shown);\n'))
body=(open('lift/vmnpc_b1.c').read()+'\n'+open('lift/vmnpc_b2.c').read()).replace('@8E81',e8).replace('@C8B3',c8)
body=body.replace('\t\t\tif (n >= i || n >= a) ;\n','').replace('.realm][0] -=','.realm].cur -=')
ov=re.search(r'^ovmain\(\).*?^}\n',body,re.M|re.S)[0]
for m in re.finditer(r'(^/\*[^\n]*(?:\n \*[^\n]*)*\*/\n)?^(?:long )?(f_[0-9a-f]{4})\([^\n]*\n(?:[^\n{}]*[;,]\n)*\{.*?^}\n',body,re.M|re.S):
    assert m[2] not in out,m[2]; out[m[2]]=m[0]
out['f_7206']=ov
M=open('src/VMAZE.H').read(); E=open('src/VMEXE.C').read(); V=open('src/VTREA.C').read(); O=open('src/VPOPS.C').read()
s=lambda n,t:re.search(r'^struct '+n+r' \{.*?\};\n',t,re.M|re.S)[0]
h='/* VMNPC.H - declarations for VMNPC.C and VMNPC2.C */\n\nstruct dice { int n; unsigned char b2, b3; };\nstruct points { int cur, max; };\n\n'
h+='\n'.join([s('att',M),s('inv',M),s('pc',M).replace('int sp[6][2];','struct points sp[6];').replace('unsigned char portrait','unsigned char portrait'),s('wall',M),s('anim',O),s('sprite',O)+s('spell',O),'''struct item {			/* item record, 72 bytes */
	char name[22];
	long price;
	struct dice count;
	int map;
	unsigned char clear, set;
	int use;		/* spell and, in the high byte, its power */
	int f36;
	char f38[2], f40, f41;
	char f42[8];
	char cls[2], races[2], sexes;	/* who can use it, one bit each */
	unsigned char flags, type, icon;
	char f58[2], f60;
	char f61[3], f64;
	char f65[7];
};
''',s('npc',M)+s('paper',M)+s('place',M),s('chest',V),'''struct person {			/* person to meet, 148 bytes */
	char name[16];
	struct { int w; unsigned char b, c, op, n; } on[8];	/* on op with w, b, c: script n */
	int ev[20];		/* the scripts */
	int names, hello, hi, bye, rumor;	/* texts: subjects of talk, greeting, answers to hello and bye, hints */
	int asks, pays, wants, f120[3];	/* prices in percent; wants: an item he takes though it is not for sale */
	long gold;
	unsigned char run[8];	/* scripts run before every choice */
	unsigned char fight, pic, f140, level;
	char who;		/* which of the people of the world, or -1 */
	unsigned char race, f144, stock;	/* stock: treasure record with his goods */
	char music;
	unsigned char flags;	/* 2: nothing for sale, 4: cannot be charmed, 8: thoughts cannot be read */
};
struct topic {			/* what the party said */
	int who, many, verb, word;
	int last, lastmany, lastverb, lastask;
	int ask[7];		/* who, what, when, where ... */
	int f60, isq, f64, f66;
	int say[8];
	int from, to, pron, who2, many2, verb2;
};
struct name { int ref; unsigned char text[18]; };
'''])
h+='''
extern struct wall *g_0e12;
extern struct pc g_5bf4[];
extern struct anim g_6a1a[];
extern struct sprite *g_846a[];
extern struct spell g_0620[];
extern struct npc g_84e8[];
extern struct paper g_84a6[];
extern struct place g_8976[];
extern char g_882c[][5][3], g_89de[][12];
extern char g_8d14[][16], g_5642[][16], g_584e[][2], g_5842[], g_86c8, g_598a;
extern char g_0e38[][20], g_060e[];
extern unsigned char g_8322[3][3][10][3], g_8430[3][3], g_5990[], g_5b48[], g_5b5a[];
extern int g_843a[3][3], g_05c8[3][3], g_05da[3][3], g_05fe[][4];
extern int g_0006[][2], g_018c[][2], g_01a4[2][6], g_01bc[2][6], g_01d4[6][10], g_830e[];
extern long far *g_0002;
extern long g_8d0a, g_8d0e, g_9060[], g_9064, g_908a, g_908e, g_9092, g_8f1c, g_0e2a;
extern int g_8f20, g_8f30, g_8f32, g_8f34, g_8f36, g_8f38, g_8f3a, g_8f3c, g_8f3e, g_8f40, g_8f42, g_8f44, g_8f46;
extern int g_830a, g_830c, g_69c8, g_8452, g_845a, g_845e, g_8460, g_8468, g_82b6, g_82ee, g_82e8, g_8d12, g_906a, g_9068, g_906c;
extern int g_905a, g_905e, g_0e32, g_0e36, g_904e, g_9050, g_9052, g_59fc, g_5b3e, g_59fe, g_598e, g_5216;
struct dice f_2131();
long f_396f(), f_397c();
unsigned char f_3b79();
char *strcpy(), *strcat();

GLOBAL int g_b054, g_b052, g_b050, g_b04e, g_b04c, g_b04a, g_b048, g_b046;
GLOBAL char g_b03c[10], g_b032[10];
GLOBAL int g_b030;
GLOBAL char g_a8c4[38][50];		/* groups of words with the same meaning */
GLOBAL char g_a856[11][10], g_a810[7][10], g_a7ac[5][2][10], g_a766[7][10], g_a702[10][10], g_a6bc[7][10], g_a658[10][10];
GLOBAL int g_a656;
GLOBAL struct name g_9e86[100];		/* what can be talked about; text: the capitals with marks, see f_d7da */
GLOBAL int g_9e84;
GLOBAL struct topic g_9e42;
GLOBAL int g_9df2[40];
GLOBAL int g_9d6c[67], g_9d6a, g_9d68, g_9d66, g_9d64, g_9d62, g_9d60;
GLOBAL char g_9d10[80];
GLOBAL int g_9cd4[30], g_9cd2;		/* the goods: item, number of them */
GLOBAL int g_9caa[20], g_9ca8, g_9ca6;	/* 9caa: place of each thing of the one who trades */
GLOBAL int g_9c6a[30];			/* the goods: number, name, picture, price, type, who can use them */
GLOBAL char g_99d6[30][22];
GLOBAL unsigned char g_99b8[30];
GLOBAL char g_99ae[10];
GLOBAL long g_9936[30];
GLOBAL unsigned char g_9918[30];
GLOBAL char g_98fa[30], g_98be[30][2], g_9882[30][2];
GLOBAL int g_985a[20];
GLOBAL char g_96a2[20][22];
GLOBAL int g_967a[20], g_9652[20], g_9650, g_964e;
GLOBAL long g_964a;
GLOBAL unsigned char g_95fa[80];
GLOBAL char g_95f8[2];
GLOBAL unsigned char g_95a8[80];
GLOBAL int g_95a6;
GLOBAL char g_958e[24], g_9576[24], g_955e[24];
GLOBAL char g_94f0[22][5];		/* rumours told already */
GLOBAL char g_93f0[256];
GLOBAL int g_93ee, g_93dc[3][3], g_93da, g_93d8, g_93d6, g_93d4, g_93cc[4];
GLOBAL char g_91cc[4][128];		/* lines of speech on the screen */
GLOBAL struct person g_9138;
GLOBAL int g_9136, g_9134;
'''
L=sorted(out,key=lambda f:int(f[2:],16)); J=lambda q:'\n'.join(out[k].rstrip('\n')+'\n' for k in q); W=lambda f,t:open('src/'+f,'w',newline='\n').write(t)
cut='f_955b'
W('VMNPC.H',h)
W('VMNPC.C','''/* VMNPC.OVR - meeting people: pictures, menus, events, rumours, trade, theft, truce and talk.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The overlay is too big for one file: VMNPC.C (pictures, menus, scripts, spells), VMNPC2.C (trade and talk) and VMNPC.H (declarations).
 */

#define GLOBAL
#include "VMNPC.H"

'''+J([k for k in L if k<cut]))
t='''/* VMNPC.OVR, second part - trade, theft, truce, the meeting itself and talk.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The #asm blocks are third-party binary patches (2017), kept as they are; jumps inside them are raw displacements.
 */

#define GLOBAL extern
#include "VMNPC.H"

'''+J([k for k in L if k>=cut])
from rawdis import dis
def asm(m):
    o=['#asm']
    for l in dis('VMNPC.OVR',int(m[1],16),int(m[2],16)):
        k=re.match(r'\s*([0-9a-f]+): ((?:[0-9a-f]{2} )+)\s*(.*)',l); t=re.sub(r'\s+',' ',k[3])
        o.append('\tdb\t'+','.join(f'0{x}h' for x in k[2].split())+(f'\t; {t}' if t else ''))
    return '\n'.join(o+['#endasm'])
W('VMNPC2.C',re.sub(r'^@ASM (\w+) (\w+)$',asm,t,flags=re.M))
F=re.findall(r'^== \w+ @ (\w+)',open('lift/vmnpc.txt').read(),re.M); print(len(out),[f for f in F if 'f_'+f not in out],[k for k in L if k[2:] not in F])
