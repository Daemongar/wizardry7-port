# run from rebuild/: builds src/VPCVW.TPL once (then python expand.py VPCVW VPCMK)
import re
def get(n,f):
    t=open(f'src/{n}.C').read()
    i=re.search(r'^(?:long |char \*|unsigned char |struct \w+ \*?)?'+f+r'\([^\n]*\n\{',t,re.M).start(); a=t.rfind('\n}\n',0,i)+3
    c=t[a:i].strip('\n'); c=c+'\n' if c.startswith('/*') and c.endswith('*/') and c.count('\n')<4 and '#' not in c else ''
    return c+t[i:t.index('\n}\n',i)+2]
P=open('lift/vpcvw_pairs.txt').read(); G={}; C=[]
skip={'8af3x','d321','dfab','dfff','90fe'}
for m in re.finditer(r'^(\w{4}) (\w+)\.OVR (\w{4}) ratio [\d.]+: \d+ diffs  (.*)$',P,re.M):
    if m[1] in skip or m[1]=='89bb': continue
    ren=dict(x.split('=') for x in m[4].split() if x[:2] in('f_','g_')); ren['f_'+m[3]]='f_'+m[1]; C.append((m[2],m[3],m[1],ren))
G=dict(VPCLV={},VPCMK={},VTREA={},VBASE={},VDOPT={})
for n,a,b,r in C: G[n].update(r)
G['VTREA'].update(g_966a='g_9512',g_9124='g_9562')
G['VBASE'].update(f_bd17='f_8ab1',g_a4a6='g_9566',g_a4a8='g_9568',f_be20='f_8bad')
G['VPCLV'].update(g_9494='g_9436',g_95dc='g_96dc')
G['VPCMK'].update(f_90c8='f_dfff',g_976e='g_967c')
out={}
for n,a,b,r in C:
    if n=='VDOPT': n,a='VTREA','93af'
    m={**G[n],'f_'+a:'f_'+b}; t=re.sub(r'\b[fg]_[0-9a-f]{4}\b',lambda k:m.get(k[0],k[0]),get(n,'f_'+a))
    t=re.sub(r'(\.sp\[(?:[^\[\]]|\[[^\]]*\])*\])\.cur',r'\1[0]',t); t=re.sub(r'(\.sp\[(?:[^\[\]]|\[[^\]]*\])*\])\.max',r'\1[1]',t)
    out['f_'+b]=t
def sub(f,*rs):
    for a,b in rs:
        assert out[f].count(a)==1,(f,a,out[f].count(a)); out[f]=out[f].replace(a,b)
sub('f_8af3',('> 3)','> 5)'),('160 -','84 -'),('x = 12;','x = 4;'),('+ 146','+ 112'))
sub('f_e075',('doit || ',''))
F=out['f_7244'].replace('f_935f','f_71f4')
F=re.sub(r'f_1b81\((\w+), 1\)',r'f_71d7(\1)',F)
for c in 47,62:
    i=F.index(f'\tcase {c}:'); j=F.index('\tcase ',i+5); F=F[:i]+F[j:]
def case(n,a,b):
    global F
    i=F.index(f'\tcase {n}:'); j=F.index('\n\t\tbreak;\n',i)+1; t=F[i:j]; assert t.count(a)==1,(n,a,t); F=F[:i]+t.replace(a,b)+F[j:]
case(19,'\t\t\tf_71d7(i);','\t\t\tif (sp != 19) f_71d7(i);'); case(88,'\t\t\tf_71d7(i);','\t\t\tif (sp != 88) f_71d7(i);')
case(97,'\t\tf_71d7(who);\n',''); case(98,'\t\tf_71d7(who);\n','')
assert F.endswith('\t}\n}')
F=F[:-4]+'''	case 64:
		g_8aee = f_57c8();
		if (g_8aee != -1 && g_5bf4[who].inv[g_9434][g_8aee].id > 0)
			f_c111(who, &g_5bf4[who].inv[g_9434][g_8aee], g_9436[g_8aee], pow);
		break;
	case 87:
		for (n = 0; n < 2; n++)
			for (i = 0; i < 10; i++)
				if (random(100) < 15 * pow) g_5bf4[to].inv[n][i].flags = g_5bf4[to].inv[n][i].flags & ~2;
		break;
	case 92:
		g_8aee = f_57c8();
		if (g_8aee != -1 && g_5bf4[who].inv[g_9434][g_8aee].id > 0)
			f_bfa9(who, &g_5bf4[who].inv[g_9434][g_8aee], pow);
		break;
	}
}'''
out['f_7244']=F
body=open('lift/vpcvw_b1.c').read()+'\n'+open('lift/vpcvw_b2.c').read()
ov=re.search(r'^ovmain\(\).*?^}\n',body,re.M|re.S)[0]
for m in re.finditer(r'(^/\*[^\n]*\*/\n)?^(?:long )?(f_[0-9a-f]{4})\([^\n]*\n\{.*?^}\n',body,re.M|re.S):
    assert m[2] not in out,m[2]; out[m[2]]=m[0]
V=open('src/VPCLV.C').read(); s=lambda n:re.search(r'^struct '+n+r' \{.*?^\};\n',V,re.M|re.S)[0]
pc=re.search(r'^struct pc \{.*?^\};\n',open('src/VPCMK.C').read(),re.M|re.S)[0]
h='''/* VPCVW.OVR - the character sheet: items (use, examine, merge, put on), skills, camp spells, name, picture and profession.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The #asm blocks are third-party binary patches (2017), kept as they are; jumps inside them are raw displacements.
 */

#define ABS(x) ((x) < 0 ? -(x) : (x))

struct dice { int n; unsigned char b2, b3; };

'''+s('att')+'\n'+s('inv')+'\n'+pc+'''
struct item {			/* item record, 72 bytes */
	char name[26];
	struct dice count, d;	/* d: damage; for keys map, flag to clear and flag to set */
	int use, weight, stack;	/* spell + 256 * power; tenths of a pound; most in one stack, or text of a book */
	unsigned char f40[2], f42[8];
	int classes, races;	/* bits */
	unsigned char sexes, flags, type, kind, color, f59, f60, f61, f62, f63;
	char f64, f65;
	unsigned char f66, f67, f68, f69, f70, f71;
};

'''+s('gfx')+'''
struct spell { unsigned char realm, level, cost, b3, target, school; };
struct drop { unsigned char map, flags; int pos, id; unsigned char b6, b7; };
struct load { int f0, f2, f4, f6, f8, f10, color; };	/* effects of the carried weight */

extern struct pc g_5bf4[];
extern struct spell g_0620[];
extern struct gfx g_6a1a[];
extern struct drop *g_0e0e;
extern char g_0e38[][20], g_060e[], g_8d14[][16], g_5642[][16], g_8bfe[], g_5912[], g_5987;
extern int g_0006[][2], g_001e[], g_0030[], g_0038[][2], g_0048[][2], g_015c[][2][2], g_018c[][2], g_01a4[2][6], g_01bc[2][6];
extern int g_01d4[6][10], g_0920[], g_092c[], g_830e[], g_69bc[], g_010c[], g_0b1a[][3];
extern unsigned char g_5b48[];
extern long far *g_0002;
extern char far *g_0e1e;
extern long g_908a, g_908e, g_9092, g_0e26, g_0e2e;
extern int g_830a, g_830c, g_69c8, g_82ee, g_8f20, g_904e, g_9050, g_9052, g_905a, g_905e, g_59fa, g_59fc, g_5b3e, g_59fe, g_0e32;
extern int g_8450, g_844e, g_844c, g_8aee, g_8af0, g_5216, g_5218, g_5910, g_8f3e, g_8f40, g_8f42;
extern int g_82f2, g_82f4, g_82f6, g_82f8, g_82fa, g_82fc, g_82fe, g_8300, g_8302, g_8306;
struct dice f_2131();
struct load f_5192();
long f_396f(), f_397c(), f_d777();
unsigned char f_3b79();
char *strcpy(), *mkname();

static char g_96dc[20];
static int g_9698[34], g_967c[14], g_967a;
static char g_9616[10][10];
static int g_9614, g_9600[10], g_95ec[10], g_95ea;
static char g_956a[128];
static int g_9568, g_9566, g_9564, g_9562, g_9512[40];
static char g_9436[10][22];
static int g_9434, g_9432, g_9430, g_942e, g_942c;
static unsigned char g_942a;
static char g_9414[22];
static int g_9412;
static unsigned char g_9410;
static int g_940e;
static long g_940a, g_9406, g_9402, g_93fe, g_93fa, g_93f6, g_93f2, g_93ee;

'''
open('src/VPCVW.TPL','w',newline='\n').write(h+ov+'\n'+'\n'.join(out[k].rstrip('\n')+'\n' for k in sorted(out,key=lambda f:int(f[2:],16))))
print(len(out)+1)
