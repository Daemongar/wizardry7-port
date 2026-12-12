p='src/VTREA.C'; s=open(p).read()
def r(a,b,n=1):
    global s
    assert s.count(a)==n,(a,s.count(a)); s=s.replace(a,b)
r('''	if (res && random(100) <= g_5bf4[c].resist[1][res]) return;
	if (g_5bf4[c].status >= st) return;
	g_5bf4[c].status = st;
	if (st >= 3) {
		g_5bf4[c].hp = 0;
		g_5bf4[c].sta = 0;
	}
	f_0582(msg, buf);
	f_5fdd(c, buf, "", "", 1, 65, 0, 0);
	if (g_5bf4[c].status >= 3) f_0827(g_5bf4[c].sex + 8);
	f_1b81(c, 1);
	f_5932(g_905a);
''','''	if (res == 0 || random(100) > g_5bf4[c].resist[1][res]) {
		if (g_5bf4[c].status < st) {
			g_5bf4[c].status = st;
			if (st >= 3) {
				g_5bf4[c].hp = 0;
				g_5bf4[c].sta = 0;
			}
			f_0582(msg, buf);
			f_5fdd(c, buf, "", "", 1, 65, 0, 0);
			if (g_5bf4[c].status >= 3) f_0827(g_5bf4[c].sex + 8);
			f_1b81(c, 1);
			f_5932(g_905a);
		}
	}
''')
a=s.index('	if (res && random(100) <= g_5bf4[c].resist[1][res]) return;\n	if (plus == 255)'); b=s.index('\n}\n',a)+1
t=s[a:b].split('\n')[1:-1]
s=s[:a]+'	if (res == 0 || random(100) > g_5bf4[c].resist[1][res]) {\n'+''.join('\t'+x+'\n' for x in t)+'	}\n'+s[b:]
r('f_3877(g_9372[row][i], 0)','f_3877((unsigned char)g_9372[row][i], 0)')
r('f_3877(g_9252[row][i], 0)','f_3877((unsigned char)g_9252[row][i], 0)')
r('g_9252[g_9250][i] != k + \'1\'','(unsigned char)g_9252[g_9250][i] != k + \'1\'')
r('	p = f_86f6();\n	if (p) {','	if (p = f_86f6()) {')
r('g_84a2 / 10 *','g_84a2 / 20 *')
r('''			g_5bf4[i].sta--;
			if (f_1acc(i) <= 0) {''','''			if (--g_5bf4[i].sta <= 0) {''')
r('(len * 6 * 3 + 62)','(3 * (len * 6) + 62)'); r('(6 * len * 2 + 40)','(2 * (6 * len) + 40)')
open(p,'w',newline='\n').write(s)
