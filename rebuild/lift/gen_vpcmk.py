# builds src/VPCMK.TPL once: adapted copies of VPCLV/VDOPT functions plus the new ones in vpcmk_body.c
import re
def get(n,f):
    t=open(f'src/{n}.C').read(); i=t.index('\n'+f+'(')+1; return t[i:t.index('\n}\n',i)+2]
def sub(t,*prs):
    for a,b in prs:
        assert a in t,a
        t=t.replace(a,b)
    return t
M=dict(x.split('=') for x in '''f_5069=f_5068 f_5249=f_6731 f_52c8=f_67b0 f_5378=f_6860 f_53d3=f_68bb f_5414=f_68fc f_5511=f_6adf f_82cf=f_70d7 f_8514=f_718b f_8643=f_72ba f_8898=f_750f f_8952=f_75c9 f_8ac1=f_7738 f_8fe5=f_7c5c f_5e07=f_5411 f_5e82=f_7daa f_5ef3=f_7e1b f_5f31=f_7e59 f_5fbd=f_7ee5 f_605e=f_7f86 f_60f7=f_801f f_6188=f_80b0 f_6e78=f_8da0 f_712a=f_8fce f_7a79=f_9ef4 f_7acc=f_9f47 f_7b61=f_9fdc f_7c53=f_a0ce f_9187=f_a5c7 f_55b9=f_6b87
g_9416=g_9524 g_941a=g_9528 g_941e=g_952c g_9422=g_9530 g_9426=g_9534 g_942a=g_9538 g_9432=g_9540 g_9436=g_95aa g_9438=g_95ac g_943a=g_95ae g_943c=g_971c g_948c=g_976c g_9598=g_95b0 g_95dc=g_95f4 g_95f0=g_9608 g_95f8=g_9610 g_96c0=g_96d8'''.split())
R=lambda t: re.sub(r'\b[fg]_[0-9a-f]{4}\b',lambda m:M.get(m[0],m[0]),t)
out={}
for f in 'f_5069 f_5249 f_52c8 f_5378 f_53d3 f_5511 f_82cf f_8514 f_8643 f_8898 f_8952 f_8ac1 f_5e07 f_5e82 f_5ef3 f_5f31 f_5fbd f_605e f_60f7 f_6188 f_712a f_7a79 f_7acc f_7b61'.split(): out[M[f]]=R(get('VPCLV',f))
out['f_68fc']=R(sub(get('VPCLV','f_5414'),('g_69bc[c]','0')))
out['f_7c5c']=R(sub(get('VPCLV','f_8fe5'),('''		i = 0;
		for (j = 0; j < n; j++) i += 100 - g_5bf4[c].skill[list[j]];
		if (g_95f0[grp] > i) g_95f0[grp] = i;
''','')))
out['f_8da0']=R(sub(get('VPCLV','f_6e78'),('	char unused[12];\n',''),('buf[80], buf2[80]','buf[80]'),('''g_5bf4[c].skill[sk] / 18 + 1;
	if (g_5bf4[c].skill[sk] >= 98) lev = 7;''','1;'),('		g_5bf4[c].picks[school] = 0;\n',''),('702','703'),('''	f_0582(g_5bf4[c].class + 120, buf2);
	f_0347(buf, buf2, '$');
''',''),('random(g_5bf4[c].skill[sk] / 20) + ','')))
t=get('VPCLV','f_7c53')
a=t.index('	if (g_5bf4[c].skill[23] > 0) {'); b=t.index('	for (j = 0; j < 14',a); t=t[:a]+t[b:]
a=t.index('	for (j = 0; j < 8; j++) {'); b=t.index('	switch (g_5bf4[c].class)',a); t=t[:a]+t[b:]
t=sub(t,('i, j, u1, u2, u3;\n	struct item it;','i, j;'),('''	for (i = 0; i < 2; i++) {
		f_164f(c, i);
		if (g_5bf4[c].equip[i] != 255) {
			f_0683(1, &it, g_5bf4[c].inv[0][g_5bf4[c].equip[i]].id, 0);
			f_7205(c, i, &it);
		}
	}''','	for (i = 0; i < 2; i++) f_164f(c, i);'),('''	for (i = 3; i < 8; i++) {
		g_5bf4[c].ac[i] = g_5bf4[c].ac[0];
		if (g_5bf4[c].equip[i] != 255) g_5bf4[c].ac[i] -= g_5bf4[c].inv[0][g_5bf4[c].equip[i]].f8[3];
	}''','''	g_5bf4[c].ac[1] = 0;
	g_5bf4[c].ac[2] = 0;
	for (i = 3; i < 8; i++) g_5bf4[c].ac[i] = g_5bf4[c].ac[0];'''))
out['f_a0ce']=R(t)
out['f_a5c7']=R(sub(get('VPCLV','f_9187'),('0e5h,091h	; mov cx,0x91e5','0d2h,090h	; mov cx,0x90d2'),('0x91e5','0x90d2'),('0f4h,095h,000h,000h	; mov WORD PTR ds:0x95f4','00ch,096h,000h,000h	; mov WORD PTR ds:0x960c')))
t=get('VPCLV','f_55b9')
t=sub(t,('	int i, n, v, k;','	int i, k;'),('	int t[11];\n	struct load st;\n',''),('	f_5414(c, 14, 18);\n',''),('	f_386a(85, 0);\n	for (i = 0; i < 8; i++) {\n		f_3850(115, 6 * i + 35);\n		f_0582(i + 204, buf);\n		f_3895(buf, 0);\n		f_032e(g_5bf4[c].stat[i], 3, 0);\n	}\n',''),('	f_3850(90, 18);','	f_386a(132, 0);\n	f_3850(90, 18);'))
a=t.index('	/* k = sta'); b=t.index('#endasm\n',a)+8
t=t[:a]+'	k = g_5bf4[c].sta * 100 / g_5bf4[c].stamax;\n	k = k < 1 && g_5bf4[c].sta > 0 ? 1 : k;\n'+t[b:]
a=t.index('	f_386a(196, 0);'); t=t[:a]+'	f_52c8(c);\n}\n'
out['f_6b87']=R(t)
t=get('VDOPT','f_8a73')
t=re.sub(r'^f_8a73\(.*\n','f_5b02(msg, b1, b2, b3, n) int msg, b1, b2, b3, n;\n',t)
t=sub(t,('f_8a32','f_0fde'),('n < 3 ? n : 3','n < 7 ? n : 7'),('	if (b1) f_0582(msg, buf);\n	else strcpy(buf, s);\n','	f_0582(msg, buf);\n'),("'U', 13)",'0, 0)'),("'D', 0)",'13, 0)'),('14 * i + y + 7','6 * i + y + 6'),('14 * i + y + 19','6 * i + y + 12'),('n > 3','n > 7'),('(n - 2)','(n - 6)'),('n - 3','n - 7'))
out['f_5b02']=t
# header
h=open('src/VPCLV.C').read(); h=h[:h.index('static int g_9706')]
h=h.replace('VPCLV.OVR - gaining a level: hit points, stamina, skills, spells, resistances and the character sheet.','VPCMK.OVR - the character maker: create, review, rename, repicture and delete characters in PCFILE.DBS.')
a=h.index('struct item {'); b=h.index('};',a)+3
h=h[:a]+'''struct item {			/* item record, 72 bytes */
	char name[26];
	struct dice count;	/* charges or stack size */
	struct dice d;
	char f34[2];
	int weight;
	char f38[2], f40[2], f42[13];
	unsigned char flags, type, icon;
	char f58[2], f60, f61[3], f64, f65[7];
};
'''+h[b:]
h=sub(h,('	char spells[25];\n	unsigned char race','	char spells[24];\n	unsigned char portrait, race'),('g_844e, g_844c, g_010c;','g_844e, g_844c, g_010e, g_9052;\nextern int g_906e, g_9070;	/* PCFILE.DBS header (24 bytes): record size, number of slots, offset of the records, used flags */\nextern long g_9072;\nextern unsigned char g_9076[];'),('struct load f_50cd();','long f_597c();'),('struct load { int f0, f2, f4, f6, f8, f10, color; };	/* effects of the carried weight */\n',''))
h+='''static int g_978a, g_976e[14], g_976c, g_971c[40], g_96d8[34];
static char g_9610[10][20];
static int g_9608[4];
static char g_95f4[20];
static int g_95b0[34], g_95ae, g_95ac, g_95aa;
static char g_9596[20];
static int g_9594;
static char g_9544[8][10];
static long g_9540, g_953c, g_9538, g_9534, g_9530, g_952c, g_9528, g_9524;

ovmain()
{
	f_ba86();
	g_830a = 4;
	return 0;
}

'''
body=open('vpcmk_body.c').read()
for m in re.finditer(r'^(?:long )?(f_[0-9a-f]{4})\(.*?^}\n',body,re.M|re.S):
    assert m[1] not in out,m[1]; out[m[1]]=m[0]
open('src/VPCMK.TPL','w',newline='\n').write(h+'\n'.join(out[k].rstrip('\n')+'\n' for k in sorted(out,key=lambda f:int(f[2:],16))))
print(len(out))
