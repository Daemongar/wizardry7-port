# run from rebuild/: builds src/VBASE.TPL once (then python expand.py VBASE VPCMK)
import re
def get(n,f):
    t=open(f'src/{n}.C').read()
    i=re.search(r'^(?:long |char \*)?'+f+r'\(',t,re.M).start(); return t[i:t.index('\n}\n',i)+2]
M={'VPCMK':dict(f_50cc='f_507d',f_b0ca='f_55a0',f_5b02='f_564d',f_514b='f_5d86',f_adc5='f_6c50',f_ae3c='f_6cc7',f_b941='f_af6f'),
   'VPOPS':dict(f_60e7='f_5206'),'VMEXT':dict(f_639d='f_65b5')}
out={}
for n,m in M.items():
    for a,b in m.items(): out[b]=re.sub(r'\bf_[0-9a-f]{4}\b',lambda k:m.get(k[0],k[0]),get(n,a))
# spell table from the lift
L=open('lift/vb1.txt').read(); t=L[L.index('== f_6a59'):]; t=t[:t.index('\n== ',5)]
ret=dict(re.findall(r'^(L\w+):\n    return \[(-?\d+)\]',t,re.M)); sw=re.findall(r'(\d+):(L\w+)',t[t.index('SWITCH'):].split('\n')[0])
out['f_6a59']='/* spell number in Bane of the Cosmic Forge -> spell number here */\nf_6a59(n) int n;\n{\n\tswitch (n) {\n'+''.join(f'\tcase {a}: return {ret[b]};\n' for a,b in sw)+'\t}\n\treturn -1;\n}'
body=open('lift/vbase_b1.c').read()+'\n'+open('lift/vbase_b2.c').read()
ov=re.search(r'^ovmain\(\).*?^}\n',body,re.M|re.S)[0]
for m in re.finditer(r'(^/\*[^\n]*\*/\n)?^(?:long )?(f_[0-9a-f]{4})\([^\n]*\n\{.*?^}\n',body,re.M|re.S):
    assert m[2] not in out,m[2]; out[m[2]]=m[0]
P=open('src/VPCMK.C').read(); s=lambda n:re.search(r'^struct '+n+r' \{.*?^\};\n',P,re.M|re.S)[0]
X=open('src/VMEXT.C').read(); item=re.search(r'^struct item \{.*?^\};\n',X,re.M|re.S)[0]
pc=s('pc').replace('	char spells[24];\n','	char spells[16], f558[4], f562[4];\n')
assert 'f558' in pc
h='''/* VBASE.OVR - outside the dungeon: main menu, options, loading and saving, import from Bane of the Cosmic Forge,
 *             and the pictures and captions of the introductions and endings.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The #asm block is a third-party binary patch (2017), kept as it is; jumps inside it are raw displacements.
 */

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define FAIL { f_6554(err); close(fd); if (flag) f_21ef(g_91c6, drive, x, 1); return -1; }

struct dice { int n; unsigned char b2, b3; };

'''+s('att')+'\n'+s('inv')+'\n'+pc+'\n'+item+'''
struct spell { unsigned char realm, level, cost, b3, target, school; };

struct cfg {			/* SCENARIO.HDR and the start of a saved game, 844 bytes */
	char flags[32][16];	/* dungeon flags of each map */
	char f512[204];
	int n6, n8;		/* number of 6-byte records, number of things lying on the floor */
	char path[4][20];	/* 0 = program, 2 = saved game directory, 3 = saved game file */
	unsigned char f800, f801;
	char f802[20];
	char light[2];		/* brightness, contrast */
	int version;
	unsigned char f826[4];
	int f830, f832;		/* sound and music port */
	unsigned char f834, f835, f836, mode, f838, mouse, f840, f841, f842, f843;
};

struct bane {			/* character of Bane of the Cosmic Forge, 432 bytes */
	char name[8];
	long age;
	char f12[14];
	int hpmax;
	char f28[8];
	int level, f38, sp[6][2];
	struct { int id, f2, f4; unsigned char charges, flags; } item[2][10];
	char f224[76];
	unsigned char stat[8], skill[30], resist[14];
	char f352[40], spells[12], f404[4], f408[4], f412;
	unsigned char race, sex, class, rank;
	char f417[11];
	unsigned char n0, n1;	/* number of items carried and in the bag */
	char tohit, f431;
};

struct place {			/* position of the party in a saved game, 76 bytes */
	int map, x, y, f6, f8, f10, dir, f14, f16, f18, f20, f22, f24, f26, f28, f30, f32, f34, f36;
	long f38, f42, f46;
	int f50[6][2], n;
};

extern struct cfg g_5642;
extern struct pc g_5bf4[];
extern struct spell g_0620[];
extern char g_0e38[][20], g_8d14[][16], g_8cfe[], g_8b7e[], g_8afe[], g_82b8[], g_8976[], g_882c[], g_84e8[], g_84a6[], g_8a6e[];
extern char g_89de[12][12];
extern char far *g_0e1a;
extern char far *g_0e16;
extern char *g_0e10, *g_0e0e;
extern unsigned char g_5990[], g_9076[], g_5b48[], g_5b5a[];
extern int g_010c[], g_69bc[], g_8af2[], g_82f2[][2];
extern long far *g_0002;
extern long g_908a, g_9072, g_8d06, g_69a4[], g_82d0[], g_8f1c, g_8f18, g_8f14;
extern int g_906a, g_9068, g_830a, g_830c, g_82ee, g_82e8, g_82ea, g_82ec, g_82f0, g_8af0, g_8450, g_844e, g_844c, g_8460;
extern int g_8f46, g_8f44, g_8f42, g_8f40, g_8f3e, g_8f3c, g_8f3a, g_8f38, g_8f36, g_8f34, g_8f32, g_8f30, g_8f2e, g_8f2c, g_8f2a, g_8f28, g_8f26;
extern int g_69c8, g_5216, g_5218, g_5b3e, g_59fe, g_59fc, g_0e32, g_5b40, g_5b42, g_5b44, g_5b46, g_5b6c, g_5b6e, g_5b70;
extern int g_904c, g_904e, g_9050, g_9052, g_9056, g_9058, g_905a, g_905e, g_906e, g_9070, g_9088;
long lseek(), f_396f(), f_397c();
unsigned char f_3b79();
char *strcpy(), *malloc(), *mkname();
struct dice f_2131();
long f_6fb6();

static int g_a600, g_a5fe, g_a5fc, g_a5fa, g_a5ea[8], g_a5da[8], g_a5d0[5], g_a5ce;
static unsigned char g_a5c6[8];
static int g_a5c4, g_a5c2, g_a5c0, g_a5be, g_a5bc, g_a5ba, g_a5b8, g_a5b6;
static long g_a5b2;
static int g_a5b0, g_a5ae, g_a5ac, g_a5aa;
static unsigned char g_a4aa[256];
static int g_a4a8, g_a4a6, g_a4a4, g_a4a2, g_a4a0, g_a49e, g_a49c, g_a49a, g_a498, g_a496, g_a494;
static unsigned char g_a294[512], g_9f94[256][3], g_9c94[256][3];
static struct pc g_9a4c;
static struct place g_9a00;
static char g_9980[128], g_9900[128];
static struct cfg g_95b4;
static int g_95b2;
static struct bane g_9402;
static int g_93c0[33];
static char *g_93be;
static char g_9220[414], g_91ee[50], g_91da[20], g_91c6[20];

'''
open('src/VBASE.TPL','w',newline='\n').write(h+ov+'\n'+'\n'.join(out[k].rstrip('\n')+'\n' for k in sorted(out,key=lambda f:int(f[2:],16))))
print(len(out)+1)
