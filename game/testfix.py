# testfix.py : compiles single functions, as they are in the game (rebuild/src/) and corrected (game/src/), into small DOS programs with
# stubs for screen, files and menus, runs them in DOSBox-X and compares what they do.  Uses only the Aztec tools.
import re,os,glob,shutil,subprocess,sys
R=os.path.dirname(os.path.abspath(__file__))+'/../rebuild'; os.makedirs(R+'/work',exist_ok=True); os.chdir(R+'/work'); sys.path.insert(0,R)
from azlib import modules,symbols
SPELLS=re.search(r'struct spell g_0620\[102\] = \{.*?\n\};',open(R+'/src/DS.C').read(),re.S)[0]
SIZE={'g_5bf4':4100,'g_6a1a':6400}
def cut(path,f):
    t=open(path).read(); first=re.search(r'\n(?:/\*[^\n]*\n)*(?:[a-z][\w ]*\*?)?(?:ovmain|f_[0-9a-f]{4})\([^;\n]*\)[^;\n]*(?:;[^\n]*)?\n\{',t).start()
    a=t.index('\n'+f+'(')+1; return t[:first]+'\n'+t[a:t.index('\n}\n',a)+3]
def run(cmds): return subprocess.run(['sh','../az.sh']+cmds,capture_output=True,text=True,env={**os.environ,'AZT':'60'}).stdout
def test(src,f,stubs,body,defs=''):
    out=[]
    for d in ('src','../game/src'):
        for h in glob.glob(f'{R}/{d}/*.H'): shutil.copy(h,'.')
        for x in ('TA.O','TB.O','TT.EXE'):
            if os.path.exists(x): os.remove(x)
        open('TA.C','w',newline='\r\n').write(cut(f'{R}/{d}/{src}.C',f)); o=run(['cc +c -n TA.C']); assert os.path.exists('TA.O'),o
        _,h,m=next(modules(open('TA.O','rb').read())); und=[n[:-1] for n,t,fl,v in symbols(m,h) if t==7 and not v and n.endswith('_')]
        c=['struct spell { unsigned char realm, level, cost, flags, target, school; };',SPELLS,defs,'char '+', '.join(f'{v}[{SIZE.get(v,512)}]' for v in sorted(set(und+['g_5bf4','g_69c8','g_904e'])) if v[:2]=='g_' and v!='g_0620')+';']
        for v in und:
            if v[:2]=='f_' or v in ('random','clamp','mkname','fatal'): c.append(stubs.get(v,f'{v}() {{ return 0; }}'))
        c.append('#define B(p,o) (*(unsigned char *)((char *)(p)+(o)))\n#define W(p,o) (*(int *)((char *)(p)+(o)))\n#define PC(c,o) (g_5bf4+584*(c)+(o))')
        c.append('party()\n{\n\tint c, k;\n\tW(g_69c8,0) = 6;\n\tfor (c = 0; c < 6; c++) {\n\t\tW(PC(c,24),0) = W(PC(c,26),0) = 50;\n\t\tW(PC(c,28),0) = W(PC(c,30),0) = 90;\n\t\tW(PC(c,36),0) = 10;\n\t\tfor (k = 0; k < 12; k++) W(PC(c,40),2*k) = 60;\n\t\tfor (k = 0; k < 8; k++) B(PC(c,368),k) = 15;\n\t\tfor (k = 0; k < 34; k++) B(PC(c,376),k) = 100;\n\t}\n}')
        c.append('main()\n{\n\tint i, c;\n\tparty();\n'+body+'\n\tprintf("\\n");\n}')
        open('TB.C','w',newline='\r\n').write('\n'.join(c)+'\n')
        o=run(['cc +c -n TB.C','ln -o TT.EXE TA.O TB.O -lc','TT.EXE']); assert os.path.exists('TT.EXE'),o
        out.append([l for l in o.splitlines() if l.startswith('R')])
    return out
CL='clamp(v, lo, hi) int v, lo, hi; { return v < lo ? lo : v > hi ? hi : v; }'; ok=True
def show(t,r,want):
    global ok; good=r==want; ok&=good; print(t); [print('   game : ',a,'\n   fixed: ',b) for a,b in zip(*r)]; print('   as expected' if good else f'   NOT AS EXPECTED {want}')
bell='\tfor (c = 0; c < 6; c++) B(PC(c,360),0) = 20;\n\t%s(0, 66, 3, 2);\n\tprintf("R");\n\tfor (c = 0; c < 6; c++) printf(" %%d", B(PC(c,360),0));'
for s,f in (('VDOPT','f_6d16'),('VTREA','f_93af'),('VPCVW','f_7244')):
    show(f'{s}: WATCHBELLS, power 3, on 6 characters with 20 turns of sleep',test(s,f,{'clamp':CL,'random':'random() { return 99; }'},bell%f),[['R 20 20 0 20 20 20'],['R 7 7 7 7 7 7']])
# first spell in the table that asks for a character; answer -1 (cancelled), then character 1
can='''	for (i = 0; i < 102 && g_0620[i].target != 1; i++) ;
	spell = i;
	for (who = -1; who < 2; who += 2) {
		party();
		cast = 0;
		%s(0);
		printf("R answer %%d: cast %%d, points %%d, stamina %%d\\n", who, cast, W(PC(0,40),4*g_0620[i].realm), W(PC(0,28),0));
	}'''
for s,f,menu,eff in (('VDOPT','f_9624','f_79cf','f_6d16'),('VTREA','f_9b1f','f_dd65','f_93af')):
    r=test(s,f,{'clamp':CL,'random':'random() { return 0; }',menu:menu+'() { *(int *)g_904e = 512 + spell; return 0; }','f_1ef8':'f_1ef8() { return who; }',eff:eff+'() { cast = 1; return 0; }'},can%f,'int who, spell, cast;')
    g=re.compile(r'cast (\d), points (\d+), stamina (\d+)'); v=[[tuple(map(int,g.search(l).groups())) for l in x] for x in r]
    show(f'{s}: casting, target cancelled (-1) and chosen (1)',r,r if v[0][0][0]==1 and v[0][0][1]<60 and v[1][0]==(0,60,90) and v[0][1]==v[1][1] and v[1][1][0]==1 else 'cancel must be free')
gift='''	for (i = 0; i < 3; i++) {
		price = i == 0 ? 1000L : i == 1 ? 40L : 3000000L;
		B(PC(0,446),5) = B(g_89de,2) = 0;
		W(PC(0,64),0) = 30;
		B(PC(0,70),0) = 1;
		W(g_9caa,0) = 0;
		W(g_9136,0) = 5;
		B(g_9138,141) = 4;
		B(g_9138,142) = -1;
		B(g_9138,143) = 2;
		f_abbb(0, 0);
		printf("R worth %ld: person %d, people %d\\n", price, (int)*(signed char *)(PC(0,446+5)), (int)*(signed char *)(g_89de+2));
	}'''
two=cut
def cut(path,f):   # f_abbb together with f_d640
    t=two(path,f)
    if f=='f_abbb': t+='\n'+two(path,'f_d640')[len(two(path,'f_d640'))-len(two(path,'f_d640').split('\nf_d640(')[1])-8:]
    return t
gift=gift.replace('*(signed char *)','*(char *)')
r=test('VMNPC2','f_abbb',{'clamp':CL,'random':'random() { return 3; }','f_0683':'f_0683(k, p, n, w) int k, n, w; char *p; { setmem(p, 72, 0); *(long *)(p + 22) = price; return 0; }'},gift,'long price;')
show('VMNPC: gift to a person of level 4; standing of the giver with him and of the party with his people',r,r if [re.findall(r'-?\d+',l)[1:] for l in r[1]]==[['20','8'],['0','8'],['100','8']] and [re.findall(r'-?\d+',l)[2] for l in r[0][:2]]==['0','0'] else 'people +8')
# places where the game stopped for good; the stubs end the program when that happens
END='f_0827(n) int n; { if (n == 0) { printf("R hangs\\n"); exit(0); } return 0; }'
def crash(t,r,want): show(t,r,[['R hangs']]+[[want]] if r[0]!=[] else [[],[want]])
crash('VMEXE: 13 pictures in a list for 12; picture 13 in front of and behind the others',test('VMEXE','f_59c0',{'f_0827':END},'''	for (i = 0; i < 12; i++) W(g_846a,2*i) = (int)(pics + 24*i);
	W(g_8468,0) = 0;
	for (i = 0; i < 12; i++) f_59c0(i + 1, i, 0, 0, 0, 0, 0, 0, "A");
	f_59c0(0, 99, 0, 0, 0, 0, 0, 0, "A");
	f_59c0(50, 99, 0, 0, 0, 0, 0, 0, "A");
	printf("R %d pictures, first %d, last %d, behind the list %d", W(g_8468,0), B(pics,21), B(pics,11*24+21), B(pics,12*24+21));''','char pics[400];'),'R 12 pictures, first 0, last 11, behind the list 0')
crash('VTREA: chest with an instant trap, everybody asleep, only character 4 alive',test('VTREA','f_9f53',{'f_0827':'f_0827() { return 0; }','random':'int n; random() { if (n++ > 5000) { printf("R hangs\\n"); exit(0); } return n % 6; }','f_652e':'f_652e(a, who) int a, who; { printf("R trap on %d", who); return 0; }'},'''	for (i = 0; i < 6; i++) if (i != 4) B(PC(i,571),0) = 1;
	B(chest,53) = 2;
	f_9f53(chest);''','char chest[54];'),'R trap on 4')
bribe='''	for (i = 0; i < 2; i++) {
		B(g_9138,141) = 10 * i;
		W(PC(0,20),0) = 100;
		step = 0;
		printf("R level %d: ", 10 * i);
		f_b365(0);
		printf("gold left %d", W(PC(0,20),0));
		if (i == 0) printf("\\n");
	}'''
r=test('VMNPC2','f_b365',{'random':'random() { return 0; }','clamp':CL,'f_adda':'f_adda() { return ++step == 1 ? 1 : 5; }'},bribe,'int step;')
show('VMNPC: bribe to a person of level 0 (COIN WELL) and of level 10; the game stops on a division by zero',r,r if r[0]==[] and r[1]==['R level 0: gold left 100','R level 10: gold left 0'] else 'no gold taken at level 0')
for s,f,g in (('VDOPT','f_53c9','f_5353'),('VMAZE3','f_ba1d','f_b9a7'),('VTREA','f_af45','f_aecf')):
    crash(f'{s}: change number 512 to the maps is stored',test(s,f,{'f_0827':END,g:g+'() { return -1; }'},'''	W(g_0e10,0) = (int)list;
	W(g_590e,0) = 511;
	%s(7, 1, 2, 3, 4, 5, 0, 0, 0);
	printf("R count %%d, map %%d, value %%d", W(g_590e,0), B(list,511*6), W(list,511*6+4));'''%f,'char list[3600];'),'R count 512, map 7, value 5')
# things on the floor: a full list (a key with the mark 64, an INN KEY, a thing on this map, 124 on another), what goes when one more is dropped
DROPS={'f_a471':'f_a3e5','f_8702':'f_8676','f_8625':'f_8599'}
one=cut
def cut(path,f):
    t=one(path,f)
    if f in DROPS: u=two(path,DROPS[f]); t+='\n'+u[u.rindex('\n'+DROPS[f]+'('):]
    return t
floor='''	W(g_0e0e,0) = (int)list;
	W(g_830c,0) = 5;
	for (c = 0; c < 6; c++) {
		W(g_5910,0) = c == 5 ? 10 : 127;
		setmem(list, 1024, 238);
		for (i = 0; i < W(g_5910,0); i++) {
			B(list,8*i) = i < 2 ? 1 : i == 2 || c == 1 ? 5 : 2;
			B(list,8*i+1) = i == 0 || c == 3 ? 64 : 0;
			W(list,8*i+4) = i == 0 ? 424 : i == 1 || c == 2 ? 420 : 1;
			B(list,8*i+6) = i;
		}
		if (c == 4) B(list,8*10) = 255;
		W(thing,0) = 7;
		THING;
		%s(thing);
		n = -1;
		k = 0;
		for (i = 0; i < W(g_5910,0) - 1; i++) {
			if (B(list,8*i+6) != k) {
				if (n == -1 && B(list,8*i+6) == k + 1) n = k++;
				else n = -99;
			}
			k++;
		}
		printf("R case %%d: %%d things, gone %%d, last %%d on map %%d, behind %%d\\n", c, W(g_5910,0), n, W(list,8*i+4), B(list,8*i), B(list,8*i+8));
	}'''
floor=floor.replace('\t\tTHING;\n','')
want=[f'R case {c}: {n} things, gone {g}, last 7 on map 5, behind 238' for c,n,g in ((0,127,3),(1,127,2),(2,127,1),(3,127,0),(4,127,10),(5,11,-1))]
for s,f in (('VPCVW','f_a471'),('VDOPT','f_8702'),('VTREA','f_8625')):
    r=test(s,f,{'f_0827':END,'random':'int rn; random() { return rn++; }'},floor%f,'char list[1024], thing[16]; int k, n;')
    show(s+': thing dropped; list full, others here, only INN KEYs, only marked things, a free place, room left',r,[r[0],want])
for x in ('TA.C','TA.O','TB.C','TB.O','TT.EXE'):
    if os.path.exists(x): os.remove(x)
print('ALL AS EXPECTED' if ok else 'SOMETHING IS WRONG')
