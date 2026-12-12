# run from rebuild/: builds src/VTREA.C once
import re
def get(n,f):
    t=open(f'src/{n}.C').read()
    i=re.search(r'^(?:long |char \*|struct drop \*)?'+f+r'\(',t,re.M).start(); return t[i:t.index('\n}\n',i)+2]
D=dict
C=[('VPCLV','f_a0e8','f_56c2',{}),('VBASE','f_bf5d','f_5d6b',D(f_be20='f_5b70')),('VMELE','f_5149','f_5932',{}),('VBASE','f_bd66','f_5ab1',D(g_a4a6='g_9150',g_a4a8='g_9152')),
('VMELE','f_6718','f_5f9b',{}),('VDOPT','f_8676','f_8599',{}),('VDOPT','f_8702','f_8625',D(f_8676='f_8599')),('VMEXT','f_650e','f_86f6',{}),
('VPOPS','f_7a39','f_87fd',{}),('VPOPS','f_7b36','f_88fa',D(f_5069='f_d247',g_9156='g_93ae',g_917e='g_93d6',g_91a6='g_93fe',g_935e='g_95b6')),
('VPOPS','f_7c98','f_8a5c',D(f_7b36='f_88fa')),('VDOPT','f_8a73','f_8a9d',D(f_8a32='f_8a5c')),('VDOPT','f_6cc6','f_935f',{}),('VDOPT','f_6d16','f_93af',D(f_6cc6='f_935f')),
('VMEXT','f_639d','f_a21e',{}),('VMEXT','f_64b2','f_a333',{}),('VDOPT','f_5353','f_aecf',{}),('VDOPT','f_53c9','f_af45',D(f_5353='f_aecf')),
('VDOPT','f_54ba','f_beb0',{}),('VDOPT','f_54fe','f_bf88',D(f_54ba='f_beb0',f_53c9='f_af45')),('VPOPS','f_5069','f_d247',{}),('VDOPT','f_52fb','f_d2f0',{}),
('VPCMK','f_5303','f_d2ff',{}),('VPOPS','f_60e7','f_d40d',{}),('VPCMK','f_548c','f_d488',D(f_5411='f_d40d')),('VPOPS','f_6909','f_d985',{}),('VPOPS','f_6988','f_da04',{}),
('VPOPS','f_69e3','f_da5f',D(g_9106='g_966a')),('VPOPS','f_6a54','f_dad0',{}),('VPOPS','f_6a92','f_db0e',{}),('VPOPS','f_6b1e','f_db9a',{}),('VPOPS','f_6bbf','f_dc3b',{}),
('VPOPS','f_6c58','f_dcd4',D(f_6909='f_d985',f_6988='f_da04',f_6a54='f_dad0',f_6bbf='f_dc3b',g_90d6='g_9124')),
('VDOPT','f_79cf','f_dd65',D(f_773a='f_dad0',f_78a5='f_dc3b',f_75ef='f_d985',f_7778='f_db0e',f_7804='f_db9a',f_76c9='f_da5f',f_793e='f_dcd4',g_9b5e='g_9124',g_9b0e='g_966a'))]
out={}
for n,a,b,m in C:
    m={**m,a:b}; out[b]=re.sub(r'\b[fg]_[0-9a-f]{4}\b',lambda k:m.get(k[0],k[0]),get(n,a))
def sub(f,*rs):
    for a,b in rs:
        assert out[f].count(a)==1,(f,a,out[f].count(a)); out[f]=out[f].replace(a,b)
sub('f_5932',('f_7bbf();','if (f_58b2() == 0) f_d2f0();'))
sub('f_5ab1',('f_bd17()','f_5a61(0)'),('x = 12;','x = 68;'))
sub('f_5ab1',('* 12 + 146','* 12 + 146'))
sub('f_8625',('it->f5','it->icon'))
sub('f_bf88',('f_bf88(n) int n;','f_bf88(n, snd) int n, snd;'),('f_0827(1);','if (snd) f_0827(1);'))
sub('f_d488',('while (g_5b3e == 0);','while (g_5b3e == 0);'),('i = f_0954(&g_59fe);','i = f_0954(&g_59fe);\n\t\t\tif (g_5b3e == 0) f_58b2();'),
 ('while (f_3a97(1) == 0) ;','while (f_3a97(1) == 0) f_58b2();'))
k='''	f_0aed(3, x + 8, y + 7, x + 80, y + 15, 'U', 13);
	f_0aed(4, x + 8, y + 23, x + 80, y + 31, 'D', 0);
	f_0aed(5, x + 8, y + 39, x + 80, y + 47, 27, 0);
'''
sub('f_8a9d',('\trange = 22;\n','\tg_911c = 141;\n\trange = 22;\n'),(k,'\tif (b1) {\n'+re.sub('(?m)^','\t',k)[:-1]+'\t} else {\n'+re.sub('(?m)^','\t',k)[:-1].replace("'U', 13",'0, 0').replace("'D', 0","'T', 13").replace('27, 0',"'L', 27")+'\t}\n'),
 ('\trun = 1;\n\tdo {\n','\trun = 1;\n\tg_9124 = 5;\n\tdo {\n\t\tif (b1 == 0) f_58b2();\n'),('\tf_14a0(h, 1);\n','\tf_14a0(h, 1);\n\tg_911c = 143;\n'))
# f_93af: drop the cases of the automap, show the changed character after every case
F=out['f_93af']; i=F.index('\tcase 72:'); j=F.index('\tcase 97:'); F=F[:i]+F[j:]; i=F.index('\tcase 99:'); F=F[:i]+'\t}\n}'
a=F.index('\tcase 47:'); c47=F[a:F.index('\tcase 97:')]; F=F.replace(c47,''); a=F.index('\tcase 12:\n')
F=F[:a]+'''	case 47:
		f_929b(who, pow);
		break;
	case 62:
		for (a = 0; a < 8; a++) {
			if (random(100) < pow * 10 + 35 - g_95de * 2) {
				for (i = 0; i < g_69c8; i++) {
					if (g_91fe > 0 && g_9250 != -1) g_9372[i][a] = g_9252[g_9250][a] == '-' ? '-' : '*';
					else g_9372[i][a] = '-';
				}
			}
		}
		break;
'''+F[a:]
out['f_93af']=F
def case(n,a,b):
    F=out['f_93af']; i=F.index(f'\tcase {n}:'); j=F.index('\t\tbreak;\n',i); t=F[i:j]; assert t.count(a)==1,(n,a,t); out['f_93af']=F[:i]+t.replace(a,b)+F[j:]
def tail(n,v):
    F=out['f_93af']; i=F.index(f'\tcase {n}:'); j=F.index('\t\tbreak;\n',i); out['f_93af']=F[:j]+f'\t\tf_1b81({v}, 1);\n'+F[j:]
case(19,'''		for (; i < n; i++)
			g_5bf4[i].sta = clamp(g_5bf4[i].sta + f_2105(f_2131(a, 8, b)), 0, g_5bf4[i].stamax);
''','''		for (; i < n; i++) {
			g_5bf4[i].sta = clamp(g_5bf4[i].sta + f_2105(f_2131(a, 8, b)), 0, g_5bf4[i].stamax);
			f_1b81(i, 1);
		}
''')
for n in 17,33,69,25,61: tail(n,'to')
for n in 97,98: tail(n,'who')
case(56,'''			} else
				g_5bf4[to].status = 0;
''','''			} else g_5bf4[to].status = 0;
			f_1b81(to, 1);
''')
case(66,'cond[2] = n;\n','cond[2] = n;\n\t\t\tf_1b81(i, 1);\n')
case(88,'.age++;\n','.age++;\n\t\t\tf_1b81(i, 1);\n')
case(94,'+ 365;\n','+ 365;\n\t\t\tf_1b81(to, 1);\n')
body=open('lift/vtrea_b1.c').read()+'\n'+open('lift/vtrea_b2.c').read()
body=re.sub(r'\.sp\[j\]\[0\]','.sp[j].cur',body); body=re.sub(r'\.sp\[j\]\[1\]','.sp[j].max',body); body=body.replace('realm][0]','realm].cur')
ov=re.search(r'^ovmain\(\).*?^}\n',body,re.M|re.S)[0]
for m in re.finditer(r'(^/\*[^\n]*\*/\n)?^(?:long )?(f_[0-9a-f]{4})\([^\n]*\n\{.*?^}\n',body,re.M|re.S):
    if m[2] in out: print("copy kept",m[2]); continue
    out[m[2]]=m[0]
out['f_93af']=out['f_93af'].replace('f_93af(who','f_93af(who')
s=lambda f,n:re.search(r'^struct '+n+r' \{.*?\};\n',open(f'src/{f}.C').read() if 0 else open(f'src/{f}.C').read(),re.M|re.S)[0] if n in('lock','drop','spell') else re.search(r'^struct '+n+r' \{.*?^\};\n',open(f'src/{f}.C').read(),re.M|re.S)[0]
pc=s('VPCMK','pc').replace('	int sp[6][2];\n','	struct points sp[6];\n').replace('unsigned char portrait','char f566;\n	unsigned char portrait') if 0 else s('VPCMK','pc').replace('	int sp[6][2];\n','	struct points sp[6];\n')
h='''/* VTREA.OVR - treasure, chests and their traps, locked doors, buttons and levers, dungeon hazards, experience after a fight.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n) */

struct dice { int n; unsigned char b2, b3; };
struct points { int cur, max; };

'''+s('VPCMK','att')+'\n'+s('VPCMK','inv')+'\n'+pc+'\n'+s('VDOPT','wall')+'\n'+s('VDOPT','lock')+s('VDOPT','drop')+s('VDOPT','spell')+'''
struct npc {			/* people of the world, 38 bytes; 21 = the party */
	char f0[24], f24, f25, f26[2], f28[6], f34[4];
};

struct item {			/* item record, 72 bytes */
	char name[26];
	struct dice count;
	int map;
	unsigned char clear, set;
	int use;
	int f36;
	char f38[2], f40, f41;
	char f42[13];
	unsigned char flags, type, icon;
	char f58[2], f60;
	char f61[3], f64;
	char f65[7];
};

'''+s('VPCMK','gfx')+'''
struct chest {			/* treasure record, 54 bytes */
	struct { int a, b; unsigned char type, pct; } e[8];	/* type 1 = gold, 2 = item, 4 = experience */
	char traps[4];		/* possible traps, one bit each */
	unsigned char pow, kind;
};

struct shot { int x, y; unsigned char pic, kind; };
struct paper { unsigned char owner, f1; int f2, f4; };

extern struct wall *g_0e12;
extern struct lock *g_0e10;
extern struct drop *g_0e0e;
extern struct pc g_5bf4[];
extern struct spell g_0620[];
extern struct npc g_84e8[];
extern struct paper g_84a6[];
extern struct gfx g_6a1a[];
extern struct shot g_0884[];
extern char g_8d14[][16], g_5642[][16], g_8bfe[], g_0e38[][20], g_060e[];
extern int g_099a[][8], g_096a[], g_010c[], g_0006[][2], g_018c[][2], g_01a4[2][6], g_01bc[2][6], g_01d4[6][10], g_830e[], g_8cfe[];
extern long far *g_0002;
extern long g_8d0e, g_8d0a, g_8d06, g_908a, g_908e, g_9092, g_9060[], g_84a2, g_0e2a;
extern int g_906a, g_9068, g_830a, g_830c, g_590e, g_5910, g_82ee, g_82e8, g_8d12, g_905a, g_905e, g_906c, g_5b6e, g_0e32;
extern int g_8f20, g_8f3e, g_8f40, g_8f42, g_8f44, g_8f46, g_69c8, g_904e, g_9050, g_9052, g_59fc, g_5b3e, g_59fe, g_598e, g_5216;
extern int g_82f2, g_82f4, g_82f6, g_82f8, g_82fa, g_82fc, g_82fe, g_8300, g_8302, g_8306, g_84a0, g_849e, g_8450, g_844e, g_844c;
extern char g_598c;
struct dice f_2131();
long f_396f(), f_397c();
unsigned char f_3b79();
char *strcpy();

static int g_966a[40], g_965e[6], g_9636[20], g_960e[20], g_95e6[20], g_95e4, g_95e2, g_95e0, g_95de, g_95b6[20];
static char g_93fe[20][22];
static int g_93d6[20], g_93ae[20];
static char g_9372[6][10];
static int g_9342[24];
static char g_9252[24][10];
static int g_9250, g_9240[8], g_9230[8], g_9200[24], g_91fe;
static char g_91d6[40];
static int g_91d4;
static unsigned char g_9154[128];
static int g_9152, g_9150;
static char g_9128[40];
static int g_9126, g_9124, g_9122, g_9120, g_911e, g_911c, g_911a, g_9118, g_9116, g_9114;

'''
open('src/VTREA.C','w',newline='\n').write(h+ov+'\n'+'\n'.join(out[k].rstrip('\n')+'\n' for k in sorted(out,key=lambda f:int(f[2:],16))))
print(len(out)+1)
