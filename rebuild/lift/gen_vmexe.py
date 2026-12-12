# run from rebuild/: builds src/VMEXE.C once
import re
def get(n,f):
    t=open(f'src/{n}.C').read()
    i=re.search(r'^(?:long |char \*|unsigned char |struct \w+ \*?)?'+f+r'\([^\n]*\n\{',t,re.M).start(); a=t.rfind('\n}\n',0,i)+3
    c=t[a:i].strip('\n'); c=c+'\n' if c.startswith('/*') and c.endswith('*/') and c.count('\n')<4 and '#' not in c else ''
    return c+t[i:t.index('\n}\n',i)+2]
C='''5055 VTREA a6d0
5122 VPCVW 5192
529e VMELE 5095
549d VPOPS 554b
569d VPOPS 574b
59c0 VPOPS 5a6e
5aca VPOPS 5b78
5d10 VPOPS 5dbe
5e05 VPOPS 5eb3
6890 VPOPS 5f0f
68ef VPOPS 5f6e
6a7c VPOPS 60bd
6a93 VPOPS 60d4
6aa6 VMELE 5149
6b0e VPOPS 5112
6b8c VTREA 5e4a
6c3b VTREA 5f9b
7e50 VTREA 935f
8503 VMELE 5690'''
C=[x.split() for x in C.split('\n')]; G={}
for b,n,a in C: G.setdefault(n,{})['f_'+a]='f_'+b
G['VPOPS']['g_90d6']='g_90e2'; G['VMELE']['f_7bbf']='f_68ef'; G['VTREA'].update(f_599b='f_6b0e',f_5932='f_6aa6')
out={}
for b,n,a in C:
    t=re.sub(r'\b[fg]_[0-9a-f]{4}\b',lambda k:G[n].get(k[0],k[0]),get(n,'f_'+a))
    t=t.replace('.off[col]','.off[0][col]')
    if n=='VPCVW': t=re.sub(r'^struct load f_5192','struct load f_5122',t,flags=re.M)
    out['f_'+b]=t
def sub(f,*rs):
    for a,b in rs:
        assert out[f].count(a)==1,(f,a,out[f].count(a)); out[f]=out[f].replace(a,b)
sub('f_68ef',('247, 143);\n','''247, 143);
		if (g_90dc) {
			f_0827(5);
			if (g_90dc == 2) f_3f5b(1);
		}
		g_90dc = 0;
		g_8320 = (g_8320 + 1) % 2;
'''),('for (j = 0; j < 3; j++) f_5aca(i, j, 0, 100 - g_0580[i][j], 72, 248, tick);','''for (j = 0; j < 3; j++) {
				f_5aca(i, j, 0, 100 - g_0580[i][j], 72, 248, tick);
				f_5e61(i, j);
			}'''))
sub('f_6aa6',('\tf_3c5e','\tg_90e4 = 1;\n\tf_3c5e'))
sub('f_6b8c',('f_12ca(25, 156, 295','f_12ca(8, 156, 314'),('f_12ca(25, b * 7 + 162, 295','f_12ca(8, b * 7 + 162, 314'),('25, 146, 295','8, 147, 314'),('f_6aa6(1)','f_6aa6(2)'))
body=open('lift/vmexe_b1.c').read()+'\n'+open('lift/vmexe_b2.c').read()
out['f_6818']=re.search(r'^ovmain\(\).*?^}\n',body,re.M|re.S)[0]
for m in re.finditer(r'(^/\*[^\n]*\*/\n)?^(?:long )?(f_[0-9a-f]{4})\([^\n]*\n(?:int [^\n]*;\n)?\{.*?^}\n',body,re.M|re.S):
    assert m[2] not in out,m[2]; out[m[2]]=m[0]
V=open('src/VPCVW.C').read(); s=lambda n,t=V:re.search(r'^struct '+n+r' \{.*?^\};\n',t,re.M|re.S)[0]
h='''/* VMEXE.OVR - a round of combat: attacks, spells, breath, item use, hiding, running and the missiles on the screen.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 */

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define CASTER g_8482[g_8464]->s[g_8462]			/* the one whose turn it is */
#define FRIENDS (g_8464 == 0 || g_8464 == 6 ? 1 : 0)		/* acting for the party */

struct dice { int n; unsigned char b2, b3; };

struct att {			/* one attack, 18 bytes */
	struct dice d;
	unsigned char f4[8], f12, range;	/* f4: chance of each extra effect; f12: strength of poison */
	char f14, modes[1];
	unsigned char f16, f17;		/* f17: kind of enemy it hits double */
};

struct slot {			/* combatant, 44 bytes */
	int level, hp, hpmax, sta, stamax, mode[2];
	unsigned char cond[10];
	unsigned char init[4];
	unsigned char weapon[2];
	unsigned char cmd, group, target, f33, status, f35, f36, f37;
	char f38, f39, f40, f41, pos, hidden;
};

struct group {			/* combat group, 420 bytes; group 0 = the party, 6 = its allies */
	struct slot s[9];
	unsigned char shield[6], f402[6], f408[6];	/* f402, f408: lasting clouds, their power and moment */
	unsigned char id;
	char gfx;
	unsigned char unknown, count, f418, f419;
};

struct monster {		/* monster record, 232 bytes */
	char name[2][2][16];
	long xp;
	struct att att[3];
	struct dice number, level, stamina;
	unsigned char type[3], weapon[3];
	unsigned char str, iq, dex, spd;
	char f144[10];
	unsigned char res[14];
	char f168[12];
	unsigned char parts[8], partlow[8];
	char ac[8], modeac[10];
	unsigned char kind, pic, sound, f217, swings, f219, sex;
	unsigned char f221, f222, f223, unique, f225, flags, f227;
	char npc;
	char f229[3];
};

'''+s('inv')+'\n'+s('pc').replace('age, xp, next,','age, xp, kills,')+'\n'+s('item')+'''
struct anim {			/* monster animation, 350 bytes */
	unsigned char first[4], cnt[4], lo[10], rnd[10], f28[10], seq[10], len[10];
	unsigned char x[36][2], y[36], frame[40][4];
	char off[3][3][2], f344[3];
	unsigned char mode, f348, f349;
};

struct sprite { int x, y, x1, x2; unsigned char str[12]; unsigned char z, gfx, flip, scale; };
struct spell { unsigned char realm, level, cost, flags, target, school; };
struct load { int f0, f2, f4, f6, f8, f10, color; };	/* effects of the carried weight */
struct shot { int x, y; unsigned char pic, kind; };
struct sound { int f0[4], f8, f10; };
struct npc { char f0[4]; unsigned char loc, block; char f6[18]; char f24; char f25[13]; };

extern struct group *g_8482[];
extern struct monster *g_8490[];
extern struct pc g_5bf4[];
extern struct anim g_6a1a[];
extern struct sprite *g_846a[];
extern struct spell g_0620[];
extern struct shot g_0884[];
extern struct sound g_5576[];
extern struct npc g_84e8[];
extern unsigned char g_8322[3][3][10][3], g_8430[3][3];
extern int g_843a[3][3], g_0576[], g_0580[3][3], g_05b6[3][3], g_0592[][3], g_0606[], g_0006[][2], g_8af2[], g_69bc[];
extern unsigned char g_5b48[], g_5962, g_5963, g_5964, g_5988;
extern char g_5842[];
extern long far *g_0002;
extern long g_8d0a, g_8d0e, g_9060[], g_908a, g_908e, g_9092, g_84a2, g_0e2a;
extern int g_830a, g_830c, g_598e, g_69c8, g_8454, g_8458, g_845a, g_845e, g_8460, g_8462, g_8464, g_8466, g_8468, g_849e, g_84a0;
extern int g_82ee, g_82e8, g_82f2, g_82f4, g_82f6, g_82f8, g_82fa, g_82fc, g_82fe, g_8300, g_8302, g_8306, g_8320, g_8f20;
extern int g_8af0, g_9058, g_905c, g_905e, g_906c, g_0e36;
struct dice f_2131();
struct load f_5122();
char *mkname(), *strcpy();
unsigned char f_3b79();
long lseek(), f_3962(), f_396f(), f_397c();

static int g_91da, g_91d8, g_91d6;
static char g_9186[80], g_9136[80], g_90e6[80];
static int g_90e4, g_90e2, g_90e0, g_90de, g_90dc, g_90ca[3][3];

'''
open('src/VMEXE.C','w',newline='\n').write(h+'\n'.join(out[k].rstrip('\n')+'\n' for k in sorted(out,key=lambda f:int(f[2:],16))))
print(len(out))
