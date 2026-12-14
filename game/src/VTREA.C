/* VTREA.OVR - treasure, chests and their traps, locked doors, buttons and levers, dungeon hazards, experience after a fight.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n) */

struct dice { int n; unsigned char b2, b3; };
struct points { int cur, max; };

struct att {			/* one attack, 18 bytes */
	struct dice d;
	unsigned char f4[8], f12, f13;
	char f14;
	unsigned char f15, f16, f17;
};

struct inv {			/* carried item, 12 bytes */
	int id, f2;
	unsigned char type, icon, charges, flags;
	char f8[4];
};

struct pc {			/* character, 584 bytes */
	char name[8];
	long age, xp, next, gold;
	int hp, hpmax, sta, stamax, load, loadmax, level, f38;
	struct points sp[6];
	struct inv inv[2][10];
	struct att att[2];
	unsigned char equip[8];
	unsigned char picks[4], spdie[6], cond[10];
	unsigned char stat[8], skill[34];
	unsigned char resist[2][14];
	char ac[8];
	char f446[96];
	char spells[24];
	unsigned char portrait, race, sex, class, rank, status, f572, f573, poison, f575;
	char f576[3];
	unsigned char f579, f580, f581;
	char tohit;
	unsigned char mark;
};

struct wall {			/* 240 dungeon features of the current map */
	int item[240], key[240], flag[240];
	unsigned char type[240], x[240], y[240], block[240], bit[240], arg[240], first[16];
};

struct lock { unsigned char map, type; int pos, val; };
struct drop { unsigned char map, flags; int pos, id; unsigned char b6, b7; };
struct spell { unsigned char realm, level, cost, b3, target, b5; };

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

struct gfx {			/* picture set, 350 bytes */
	char f0[56];
	unsigned char x[36][2], f128, y[36];
	char f165[183];
	unsigned char count, f349;
};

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

ovmain()
{
	g_9114 = 0;
	g_9116 = -1;
	g_9118 = 0;
	g_911a = -1;
	if (g_830a == 15) {
		g_830a = 22;
		f_cfa1();
	} else if (g_830a == 21) {
		g_830a = 22;
		f_d0e5();
	} else if (g_830a == 26) {
		g_830a = 5;
		f_d166();
	} else if (g_830a == 28) {
		g_830a = 5;
		f_d1fd();
	} else if (g_830a == 29) {
		g_830a = 5;
		f_d222();
	} else g_830a = 22;
	return 0;
}

f_50d7(n) int n;
{
	int i, k;
	char buf[12];
	if (n < 0 || n > 6) return -1;
	i = 7;
	k = n + 1;
	buf[0] = k;
	buf[1] = 0;
	f_4018(i, g_6a1a[i].x[k][0], g_6a1a[i].y[k] + 32, 72, 248, 33, 143, 0, buf, 0, 0);
	return n;
}

/* the projectile of a trap flying at character c (-1 = the party) */
f_5158(c, sp) int c, sp;
{
	int i, n, last, u1, dir, deep, side, big, x[2][12], y[12], s[12], w[60];
	int px, py, dx, dy, sx, sy, gfx, pic, kind, cnt, step, z, z0, flip;
	char buf[12];
	long t, save;
	gfx = 7;
	switch (g_0884[sp].kind) {
	case 0:
		big = 1;
		kind = 1;
		break;
	case 1:
		big = 1;
		kind = 1;
		break;
	case 2:
		big = 0;
		kind = 4;
		break;
	}
	cnt = 6;
	step = 12 / kind;
	pic = g_0884[sp].pic;
	deep = 1;
	last = cnt - 1;
	u1 = 0;
	dir = -1;
	switch (g_0884[sp].kind) {
	case 1:
		sp++;
		pic++;
		break;
	case 2:
		pic += 3;
		break;
	}
	if (c == -1 || c % 2 == 0) {
		side = 0;
		flip = big ? 1 : 0;
	} else {
		side = 1;
		flip = big ? 0 : 1;
	}
	px = g_0884[sp].x;
	py = g_0884[sp].y;
	w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0;
	w[7] = 3; w[8] = 3; w[9] = 3; w[10] = 3; w[11] = 3; w[12] = 3;
	w[13] = 2; w[14] = 2; w[15] = 2; w[16] = 2; w[17] = 1; w[18] = 1;
	w[19] = 3; w[20] = 2; w[21] = 2; w[22] = 2; w[23] = 3; w[24] = 2;
	w[25] = 2; w[26] = 2; w[27] = 4; w[28] = 3; w[29] = 3; w[30] = 3;
	w[31] = 1; w[32] = 1; w[33] = 1; w[34] = 1; w[35] = 3; w[36] = 3;
	w[37] = 3; w[38] = 3; w[39] = 3; w[40] = 5; w[41] = 3; w[42] = 5;
	w[43] = 4; w[44] = 3; w[45] = 3; w[46] = 4; w[47] = 4; w[48] = 3;
	w[49] = 2; w[50] = 6; w[51] = 5; w[52] = 4; w[53] = 3; w[54] = 2;
	w[55] = 6; w[56] = 5; w[57] = 3; w[58] = 3;
	x[0][0] = 87; x[1][0] = 232;
	x[0][1] = 98; x[1][1] = 221;
	x[0][2] = 108; x[1][2] = 211;
	x[0][3] = 117; x[1][3] = 202;
	x[0][4] = 125; x[1][4] = 194;
	x[0][5] = 132; x[1][5] = 187;
	x[0][6] = 138; x[1][6] = 181;
	x[0][7] = 143; x[1][7] = 176;
	x[0][8] = 147; x[1][8] = 172;
	x[0][9] = 150; x[1][9] = 169;
	x[0][10] = 152; x[1][10] = 167;
	x[0][11] = 153; x[1][11] = 166;
	y[0] = 73; y[1] = 71; y[2] = 70; y[3] = 69; y[4] = 68; y[5] = 67;
	y[6] = 66; y[7] = 66; y[8] = 66; y[9] = 65; y[10] = 65; y[11] = 65;
	s[0] = 100; s[1] = 94; s[2] = 88; s[3] = 82; s[4] = 76; s[5] = 70;
	s[6] = 64; s[7] = 58; s[8] = 52; s[9] = 46; s[10] = 40; s[11] = 34;
	z0 = deep ? g_0884[sp].kind == 2 ? 3 : 5 : 0;
	z = z0;
	save = f_397c(72, 33, 247, 143, 2, 0);
	g_9116 = f_50d7(0);
	f_3921(72, 33, 248, g_911c);
	f_0827(5);
	for (n = 0, i = last; n < cnt; i += dir, n++) {
		t = *g_0002;
		dx = s[i] * px / 100;
		if (flip) dx = 0 - dx - w[pic - 1] * 8;
		dy = py * s[6] / 100;
		buf[0] = pic;
		buf[1] = 0;
		f_3989(save, 0, 0);
		if (g_9116 >= 0) {
			if (n % 3 == 0) g_9116++;
			g_9116 = f_50d7(g_9116);
		}
		sx = x[side][i] + dx;
		sy = y[i] + dy;
		f_4018(gfx, sx, sy + 32, 72, 248, 33, 143, flip, buf, 0, 100 - s[z]);
		f_3921(72, 33, 248, g_911c);
		z += dir;
		if ((n + 1) % step == 0) {
			pic += dir;
			z = z0;
		}
		while (*g_0002 == t) ;
	}
	f_3989(save, 1, 0);
}

f_56c2()
{
	int d, flip;
	unsigned char buf[10];
	if (g_8f20 > 0) {
		d = (g_82ee - (g_8f20 - 1) + 6) % 4;
		switch (d) {
		case 0: case 2:
			buf[0] = 1;
			buf[1] = 2;
			buf[2] = d == 0 ? 4 : 5;
			buf[3] = 0;
			flip = 0;
			break;
		case 1: case 3:
			buf[0] = 3;
			buf[1] = 0;
			flip = d == 3 ? 1 : 0;
			break;
		}
		f_4018(3, g_6a1a[3].x[buf[0]][flip] + 1, g_6a1a[3].y[buf[0]] + 1, 72, 248, 33, 143, flip, buf, 0, 0);
	}
}

f_5782()
{
	unsigned char buf[10];
	buf[0] = 1;
	buf[1] = 4;
	buf[2] = 0;
	f_4018(3, g_6a1a[3].x[buf[0]][0] + 1, g_6a1a[3].y[buf[0]] + 1, 72, 248, 33, 143, 0, buf, 0, 0);
	buf[0] = 1;
	buf[1] = g_911e + 2;
	buf[2] = 0;
	f_4018(15, g_6a1a[15].x[buf[0]][0] + 1, g_6a1a[15].y[buf[0]] + 1, 72, 248, 33, 143, 0, buf, 0, 0);
}

f_5825()
{
	f_3989(g_9060[g_906c], 0, 0);
	if (g_9114 == 1) f_5782();
	else f_56c2();
	f_2a69();
	if (g_911a >= 0) {
		f_5158(g_9122, g_9120);
		g_911a = -1;
	}
	if (g_9116 >= 0) g_9116 = f_50d7(g_9116);
	f_3921(72, 32, 247, g_911c);
	if (g_9118) {
		f_0827(5);
		g_9118 = 0;
	}
}

f_58b2()
{
	if (*g_0002 - g_908a >= g_9124) {
		g_906c = (g_906c + 1) % 2;
		g_82e8 = (g_82e8 + 1) % 2;
		g_911e = (g_911e + 1) % 3;
		if (g_9116 >= 0) g_9116++;
		g_908a = *g_0002;
		f_5825();
		return 1;
	}
	return 0;
}

f_5932(n) int n;
{
	long end;
	f_3c5e();
	end = n + *g_0002;
	while (*g_0002 < end) {
		if (f_3a97(1)) {		/* any key */
			f_3b79(1);
			return;
		}
		if (f_0b36()) return;
		if (f_58b2() == 0) f_d2f0();
	}
}

/* the same for a story text: ENTER, ESC or a click only */
textwait(n) int n;
{
	long end;
	f_3c5e();
	end = n + *g_0002;
	while (*g_0002 < end) {
		if (f_0b36()) return;
		if (f_58b2() == 0) f_d2f0();
	}
}

f_599b(show) int show;
{
	char buf[10];
	f_3996(g_8d0e, 0);
	f_3996(g_8d0a, 0);
	buf[0] = 1;
	buf[1] = 0;
	f_4018(14, 55, 154, 0, 319, 0, 199, 0, buf, 0, 0);
	if (g_9126) {
		f_3850(161 - strlen(g_9128) * 6 / 2, 146);
		f_386a(23, 0);
		f_3895(g_9128, 0);
	}
	if (show) f_3921(25, 146, 295, 198);
}

f_5a61(timed) int timed;
{
	f_0b7a(55, 146, 265, 198);
	if (timed) textwait(g_598c ? g_905a * 2 : g_905a);
	else while (f_0b36() == 0) f_58b2();
	f_599b(0);
	g_9150 = 0;
}

f_5ab1(s) unsigned char *s;
{
	int x, n;
	if (g_9150 > 3) f_5a61(0);
	if (*s == 0) {
		g_9150++;
		return;
	}
	x = 160 - (f_38ca(s, 2) + 1) / 2;
	n = strlen(s) - 1;
	switch (s[n]) {
	case '$':
		s[n] = 0;
		x = 68;
		break;
	case '^':
		s[n] = 0;
		x = g_9152;
		break;
	}
	f_3850(x, g_9150 * 12 + 146);
	f_386a(85, 0);
	f_3895(s, 2);
	*s = 0;
	g_9152 = x;
	g_9150++;
}

/* one word of message text with leading control codes */
f_5b70(s) unsigned char *s;
{
	int w, n, t;
	char buf[128], pic[10];
	while ((n = f_3e91("!%&]@#~", *s)) >= 0) {
		switch (n) {
		case 0:
			s++;
			f_5ab1(g_9154);
			break;
		case 1:
			s++;
			f_5ab1(g_9154);
			f_0b7a(55, 146, 265, 198);
			textwait(g_905a);
			break;
		case 2:
			s++;
			f_5ab1(g_9154);
			f_0b7a(55, 146, 265, 198);
			break;
		case 3:
			s++;
			f_599b(0);
			g_9150 = 0;
			break;
		case 4:
			s++;
			f_5ab1(g_9154);
			f_5a61(0);
			break;
		case 5:
			s++;
			f_2663(10, 16);
			pic[0] = 1;
			pic[1] = 0;
			f_4018(16, 89, 146, 0, 319, 0, 199, 0, pic, 0, 0);
			f_1171(16);
			break;
		case 6:
			s++;
			t = *s;
			if (t == 99) t = 32;
			if (t > 0) {
				if (t < 5 || t == 8 || t == 9) f_0827(t);
				else {
					f_27f1(t);
					f_0827(16);
					f_270d(16);
					g_598e = -1;
				}
			}
			s++;
			break;
		}
	}
	if (g_9154[0]) {
		strcpy(buf, g_9154);
		strcat(buf, " ");
		strcat(buf, s);
	} else strcpy(buf, s);
	w = f_38ca(buf, 2);
	if (w > 184) {
		f_5ab1(g_9154);
		strcpy(g_9154, s);
	} else strcpy(g_9154, buf);
}

f_5d6b(s) char *s;
{
	int i, k;
	while ((i = f_3e91(s, ' ')) != -1) {
		s[i] = 0;
		while ((k = f_3e91(s, '_')) != -1) s[k] = ' ';
		f_5b70(s);
		s += i;
		s += 1;
	}
	if (*s) f_5b70(s);
}

f_5dce(msg, timed) int msg, timed;
{
	int u1, u2, u3;
	char buf[255];
	f_599b(0);
	g_9152 = 68;
	g_9150 = 0;
	g_9154[0] = 0;
	do {
		f_0582(msg, buf);
		if (g_5216 == 0) {
			f_5d6b(buf);
			msg++;
		}
	} while (g_5216 == 0);
	if (g_9154[0]) f_5ab1(g_9154);
	f_5a61(timed);
	f_599b(0);
	f_0b7a(55, 146, 265, 198);
}

/* clear the message window except the lines a to b - 1 */
f_5e4a(a, b) int a, b;
{
	int h1, h2;
	h1 = 0;
	h2 = 0;
	if (a > 0) h1 = f_12ca(25, 156, 295, a * 7 + 155, "V1.$$$");
	if (b < 4) h2 = f_12ca(25, b * 7 + 162, 295, 196, "V2.$$$");
	f_599b(0);
	if (h2) f_14a0(h2, 1);
	if (h1) f_14a0(h1, 1);
	f_3921(25, 146, 295, 194);
	f_5932(1);
}

f_5ef9(s, row, snd, color) char *s; int row, snd, color;
{
	f_5e4a(row, row);
	f_386a(color, 0);
	f_3850(160 - strlen(s) * 6 / 2, row * 7 + 156);
	f_3895(s, 0);
	f_3921(25, row * 7 + 156, 295, row * 7 + 162);
	if (snd > 0) f_0827(snd - 1);
	f_5932(g_905a);
	if (snd != -1) f_5e4a(row, row);
}

f_5f9b(p, s, k) int p, s, k;
{
	if (g_5bf4[p].skill[s] < 100 && random(g_5bf4[p].skill[s]) - g_5bf4[p].level * k <= 0)
		g_5bf4[p].skill[s]++;
}

f_5fdd(c, s1, s2, s3, c0, c1, c2, c3) int c; char *s1, *s2, *s3; int c0, c1, c2, c3;
{
	int n;
	f_5e4a(1, 1);
	n = (*s1 ? 1 : 0) + (*s2 ? 1 : 0) + (*s3 ? 1 : 0);
	f_3850(160 - (strlen(g_5bf4[c].name) + strlen(s1) + strlen(s2) + strlen(s3) + n) * 6 / 2, 163);
	f_386a(c0, 0);
	f_3895(g_5bf4[c].name, 0);
	f_3877(' ', 0);
	if (*s1) {
		f_386a(c1, 0);
		f_3895(s1, 0);
		f_3877(' ', 0);
	}
	if (*s2) {
		f_386a(c2, 0);
		f_3895(s2, 0);
		f_3877(' ', 0);
	}
	if (*s3) {
		f_386a(c3, 0);
		f_3895(s3, 0);
	}
	f_3921(25, 163, 295, 169);
}

/* status st for a character unless resisted */
f_6142(c, msg, res, st) int c, msg, res, st;
{
	char buf[80], unused[10];
	if (res == 0 || random(100) > g_5bf4[c].resist[1][res]) {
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
}

/* n dice of damage; returns 1 if the character is still alive */
f_6203(c, n, sides) int c, n, sides;
{
	int d;
	char buf[20], num[20], end[20];
	d = f_2105(f_2131(n, sides, 0));
	if (d == 0 || g_5bf4[c].status >= 3) return 0;
	f_02c4(d, num);
	f_0582(0x146f, buf);
	f_0582(0x1470, end);
	if (g_5bf4[c].hp < d) d = g_5bf4[c].hp;
	g_5bf4[c].hp -= d;
	f_5fdd(c, buf, num, end, 1, 67, 65, 67);
	f_1b81(c, 1);
	if (g_5bf4[c].hp <= 0) {
		f_5932(4);
		f_6142(c, 0x1490, 0, 3);
		return 0;
	}
	f_0827(g_5bf4[c].sex + 2);
	f_5932(g_905a);
	return 1;
}

/* adds dice to condition cond (5 = poison) unless resisted; plus 255 = permanent */
f_6313(c, msg, res, cond, n, sides, plus) int c, msg, res, cond, n, sides, plus;
{
	int u1, u2, d;
	char buf[80];
	if (g_5bf4[c].status >= 2) return;
	d = f_2105(f_2131(n, sides, plus));
	if (res == 0 || random(100) > g_5bf4[c].resist[1][res]) {
		if (plus == 255) g_5bf4[c].cond[cond] = 255;
		else {
			if (g_5bf4[c].cond[cond] + d > 250) d = 250 - g_5bf4[c].cond[cond];
			g_5bf4[c].cond[cond] += d;
		}
		if (cond == 5) g_5bf4[c].poison = n;
		f_0582(msg, buf);
		f_5fdd(c, buf, "", "", 1, 65, 0, 0);
		f_1b81(c, 1);
		f_5932(g_905a);
	}
}

f_6427(c, sp) int c, sp;
{
	char buf[80];
	if (sp >= 0) {
		g_911a = 1;
		g_9122 = c;
		g_9120 = sp;
	} else {
		g_9116 = 0;
		g_9118 = 1;
	}
	f_0582(0x146b, buf);
	f_5ef9(buf, g_91d4, 0, 1);
	f_5ef9(g_91d6, g_91d4, 0, 184);
}

f_648e(out) int *out;
{
	int i, n;
	n = 0;
	do {
		i = random(g_69c8);
		n++;
	} while (n < 24 && out[i]);
	return out[i] ? -1 : i;
}

f_64d4(lo, cnt, hit, min, range) int *lo, *cnt, *hit, min, range;
{
	int i, n, k;
	n = random(range + 1) + min;
	if (n > g_69c8) n = g_69c8;
	i = random(g_69c8 - n + 1);
	k = random(n) + i;
	*lo = i;
	*cnt = n;
	*hit = k;
}

/* a chest trap goes off in the face of character who */
f_652e(trap, who, pow) int trap, who, pow;
{
	int i, j, u1, lo, n, hit, out[6];
	char buf[80], buf2[80];
	f_599b(1);
	if (trap == 0) {
		f_0582(0x146c, buf);
		f_5ef9(buf, g_91d4, 0, 1);
		return;
	}
	setmem(out, 12, 0);
	for (i = 0; i < g_69c8; i++)
		if (g_5bf4[i].status >= 3) out[i] = 1;
	switch (trap) {
	case 1:
		f_6427(0, 12);
		f_64d4(&lo, &n, &hit, 3, 3);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][1] || i == hit)) f_6203(i, pow / 2 + 1, 7);
		break;
	case 2:
		f_6427(0, 6);
		f_64d4(&lo, &n, &hit, 2, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][7] || i == hit))
				if (f_6203(i, 1, 6)) f_6313(i, 0x1487, 6, 5, pow / 2 + 1, 10, 50);
		break;
	case 3:
		f_6427(0, -1);
		break;
	case 4:
		i = f_648e(out);
		if (i != -1) {
			f_6427(i, 22);
			f_0582(0x1496, buf);
			f_5ef9(buf, g_91d4, 1, 184);
			f_0582(0x1497, buf);
			f_5fdd(i, buf, "", "", 1, 65, 0, 0);
			f_5932(g_905a);
			if (f_6203(i, pow + 1, 8) && random(21) > g_5bf4[i].stat[7]) {
				f_0582(0x1498, buf);
				f_5fdd(i, buf, "", "", 1, 65, 0, 0);
				f_5932(g_905a);
				if (f_6203(i, pow * 2 + 2, 8) && random(21) > g_5bf4[i].stat[7]) f_6142(i, 0x1499, 11, 3);
			}
			f_0582(0x149a, buf);
			f_5ef9(buf, g_91d4, 1, 184);
		}
		break;
	case 5:
		f_6427(0, 0);
		f_64d4(&lo, &n, &hit, 3, 3);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][7] || i == hit)) f_6203(i, pow / 2 + 1, 6);
		break;
	case 6:
		f_6427(0, 23);
		f_64d4(&lo, &n, &hit, 6, 0);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][5] || i == hit))
				if (f_6203(i, pow / 2 + 1, 4)) f_6313(i, 0x149b, 5, 8, 10, 10, 50);
		break;
	case 7:
		f_6427(0, 14);
		f_64d4(&lo, &n, &hit, 4, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][10] || i == hit))
				if (f_6203(i, pow / 2 + 1, 7)) f_6313(i, 0x1489, 0, 7, 10, 10, 50);
		break;
	case 8:
		f_6427(0, 12);
		f_64d4(&lo, &n, &hit, 4, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][2] || i == hit))
				switch (random(6)) {
				case 0: f_6203(i, pow + 1, 24); break;
				case 1: f_6313(i, 0x1486, 0, 4, 10, 10, 50); break;
				case 2: f_6313(i, 0x1484, 0, 2, 10, 10, 50); break;
				case 3: f_6313(i, 0x1485, 0, 3, 10, 10, 50); break;
				case 4: f_6142(i, 0x148c, 0, 3); break;
				case 5: f_6142(i, 0x148f, 0, 2); break;
				}
		break;
	case 9:
		f_6427(0, 8);
		f_64d4(&lo, &n, &hit, 4, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][1] || i == hit)) f_6203(i, pow / 2 + 1, 10);
		break;
	case 10:
		f_6427(i, 14);
		i = f_648e(out);
		if (i != -1) f_6142(i, 0x148f, 0, 2);
		break;
	case 11:
		f_6427(0, 12);
		f_64d4(&lo, &n, &hit, 4, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0) f_6313(i, 0x1485, i == hit ? 0 : 4, 3, 10, 10, 50);
		break;
	case 12:
		f_6427(0, 22);
		f_64d4(&lo, &n, &hit, 6, 0);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][12] || i == hit)) {
				for (j = 0; j < 6; j++)
					g_5bf4[i].sp[j].cur = clamp(g_5bf4[i].sp[j].cur - f_2105(f_2131(pow + 1, 8, pow)), 0, g_5bf4[i].sp[j].max);
				f_0582(0x1492, buf);
				f_0582(0x149c, buf2);
				f_5fdd(i, buf, buf2, "", 1, 184, 184, 0);
				f_1b81(i, 1);
				f_5932(g_905a);
			}
		break;
	case 13:
		f_6427(0, -1);
		break;
	case 14:
		f_6427(0, 22);
		break;
	case 15:
		i = f_648e(out);
		if (i != -1) {
			f_6427(i, 12);
			g_5bf4[i].hpmax = clamp(g_5bf4[i].hpmax - random(4) + 1, 1, g_5bf4[i].hpmax);
			if (g_5bf4[i].hpmax < g_5bf4[i].hp) g_5bf4[i].hp = g_5bf4[i].hpmax;
			f_0582(0x1492, buf);
			f_0582(0x1495, buf2);
			f_5fdd(i, buf, buf2, "", 1, 184, 184, 0);
			f_5932(g_905a);
			if (random(100) > g_5bf4[i].resist[1][11] + 25 && g_5bf4[i].stat[3] > 3) {
				g_5bf4[i].stat[3]--;
				f_0582(0x1492, buf);
				f_0582(0x1494, buf2);
				f_5fdd(i, buf, buf2, "", 1, 184, 184, 0);
				f_5932(g_905a);
			}
		}
		break;
	case 16:
		f_6427(0, 15);
		break;
	case 17:
		f_6427(0, 23);
		f_64d4(&lo, &n, &hit, 6, 0);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0) f_6142(i, 0x148c, 11, 3);
		break;
	}
}

/* picks the trap of a chest, the list of suspects and what each character sees of it; returns the number of suspects */
f_701c(p) struct chest *p;
{
	int i, j, k, cnt, pass, start, have[16], n, miss[24], chance;
	g_91fe = 0;
	i = random(100) + 1;
	j = 0;
	while (i > 0 && j < 100) {
		g_91fe++;
		if (g_91fe >= 18) {
			g_91fe = 0;
			j++;
		}
		if (f_3cbb(p->traps, g_91fe)) i--;
	}
	f_0582(g_91fe + 0x14b4, g_91d6);
	setmem(g_9200, 48, 0);
	g_9200[g_91fe] = 1;
	setmem(g_9230, 16, 0);
	n = 0;
	setmem(have, 32, 0);
	for (i = 0; i < 8; i++) {
		if (g_099a[g_91fe][i] != 255) {
			have[g_099a[g_91fe][i]] = 1;
			n++;
		}
	}
	for (pass = 0; pass < 3; pass++) {
		start = pass == 0 ? g_096a[g_91fe] : 1;
		for (i = start; i < 18; i++) {
			if (g_9200[i] == 0 && (pass == 2 || f_3cbb(p->traps, i))) {
				miss[i] = 0;
				for (k = 0; k < 8; k++)
					if (g_099a[i][k] != 255 && have[g_099a[i][k]] == 0) miss[i]++;
				if (miss[i] + n <= 8) {
					g_9200[i] = 1;
					for (k = 0; k < 8; k++) {
						if (g_099a[i][k] != 255 && have[g_099a[i][k]] == 0) {
							have[g_099a[i][k]] = 1;
							n++;
						}
					}
				}
			}
		}
	}
	if (n < 8) {
		i = 0;
		while (n < 8) {
			if (have[i] == 0) {
				have[i] = 1;
				n++;
			}
			i++;
		}
	}
	j = 0;
	for (i = 0; i < 16; i++) {
		if (have[i]) {
			g_9240[j] = i;
			j++;
		}
	}
	cnt = 0;
	g_9200[0] = 0;
	g_9250 = -1;
	for (i = 1; i < 18; i++) {
		if (g_9200[i]) {
			strcpy(g_9252[cnt], "--------");
			for (j = 0; j < 8; j++)
				if (g_099a[i][j] != 255)
					for (k = 0; k < 8; k++)
						if (g_099a[i][j] == g_9240[k]) g_9252[cnt][k] = j + '1';
			g_9342[cnt] = i;
			if (g_9342[cnt] == g_91fe) g_9250 = cnt;
			cnt++;
		}
	}
	for (i = 0; i < g_69c8; i++) {
		strcpy(g_9372[i], "????????");
		k = -5;
		switch (g_5bf4[i].class) {
		case 3: k = 20; break;
		case 4: case 6: case 13: k = 15; break;
		}
		chance = clamp(g_5bf4[i].skill[16] / 2 + g_5bf4[i].level - p->pow + k, 0, 90);
		for (j = 0; j < 8; j++) {
			if (random(100) < chance) {
				if (g_91fe > 0 && g_9250 != -1) g_9372[i][j] = g_9252[g_9250][j] == '-' ? '-' : '*';
				else g_9372[i][j] = '-';
			}
		}
	}
	return cnt;
}

f_7473(x, y, x2, y2, on) int x, y, x2, y2, on;
{
	f_3948(x, y, x2, y2, on ? 194 : 192);
	f_0c03(x, y, x2, y2);
	f_0c82(x, y, x2, y2, on ? 196 : 176, on ? 198 : 197);
	f_0c82(x - 2, y - 2, x2 + 2, y2 + 2, 197, 180);
	f_393b(x, y, on ? 195 : 81);
	f_393b(x2, y, on ? 197 : 182);
	f_393b(x, y2, on ? 197 : 182);
	f_393b(x2, y2, on ? 199 : 198);
}

f_7561(row, x, y, seen) int row, x, y, seen;
{
	int i;
	f_386a(180, 195);
	for (i = 0; i < 8; i++) {
		f_3850(i % 4 * 6 + x, i / 4 * 6 + y);
		if (seen) f_3877((unsigned char)g_9372[row][i], 0);
		else f_3877((unsigned char)g_9252[row][i], 0);
	}
}

/* disarming: returns 0 = disarmed, 1 = set off, 2 = left */
f_75f2(who, msg, b1, b2, n, pow) int who, msg, b1, b2, n, pow;
{
	int i, j, x, y, x2, y2, mx, my, pos, range, off, top, key, run, btn, u1, sel, cnt;
	char buf[40], buf2[40];
	int h, parts, k, chance, gain, ok, good, r;
	for (i = 0; i < n; i++) f_0582(g_9342[i] + 0x14b4, g_0e38[i]);
	g_911c = 141;
	parts = 0;
	if (g_9250 != -1)
		for (j = 0; j < 8; j++)
			if (g_9252[g_9250][j] != '-') parts++;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	range = 22;
	cnt = 1;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_386a(1, 194);
	f_3850(x + 27 - strlen(g_5bf4[who].name) * 6 / 2, y + 6);
	f_3895(g_5bf4[who].name, 0);
	strcpy(buf2, "(");
	f_02c4(g_5bf4[who].skill[16], &buf2[1]);
	strcat(buf2, "%)");
	f_3850(x + 27 - strlen(buf2) * 6 / 2, y + 12);
	f_3895(buf2, 0);
	f_0ddf(x + 54, y + 5, x + 80, y + 17);
	f_7561(0, x + 56, y + 6, 0);
	f_0582(msg, buf);
	f_1108(x + 8, y + 24, 12, 1, b1, buf);
	f_0582(msg + 1, buf2);
	f_1108(x + 8, y + 40, 12, 1, b2, buf2);
	f_386a(0, 192);
	for (i = 0; i < 8; i++) {
		f_7473(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17, g_9230[i]);
		f_3850(i % 4 * 26 + x + 95, i / 4 * 32 + y + 7);
		f_3877((unsigned char)g_9240[i], 1);
	}
	f_0ddf(x + 93, y + 24, x + 97, y + 30);
	top = 0;
	sel = -1;
	f_0fde(x + 105, y + 24, 13, 1, top, sel, cnt);
	pos = 0;
	f_101f(x + 193, y + 6, 8, 7, pos);
	f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
	f_0aed(1, x + 193, y + 6, x + 201, y + 12, 9, 0);
	f_0aed(2, x + 193, y + 42, x + 201, y + 48, 11, 0);
	f_0aed(3, x + 8, y + 24, x + 80, y + 32, 'I', 13);
	f_0aed(4, x + 8, y + 40, x + 80, y + 48, 27, 0);
	for (i = 0; i < 8; i++)
		f_0aed(i + 5, i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17, (char)(i + '1'), 0);
	f_0aed(13, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	chance = g_5bf4[who].skill[16] - pow * 5 + g_5bf4[who].stat[4] / 2 + g_5bf4[who].level / 2;
	gain = 0;
	if (g_5bf4[who].class == 3) {
		chance += g_5bf4[who].stat[4] * 3;
		gain = 3;
	} else if (g_5bf4[who].class == 13 || g_5bf4[who].class == 4 || g_5bf4[who].class == 6) {
		chance += g_5bf4[who].stat[4] * 2;
		gain = 2;
	}
	chance = clamp(chance, 5, 90);
	do {
		r = random(100);
		ok = 100 - (100 - chance) / 3 < r ? 0 : 1;
		good = r < chance ? 1 : 0;
		f_3948(x + 93, y + 24, x + 97, y + 30, !ok ? 26 : good ? 55 : 86);
		f_3921(x + 93, y + 24, x + 97, y + 30);
		if (f_58b2() == 0) f_34d0(25);
		key = f_0954(&g_59fe) - 1;
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_409a(&mx, &my);
				off = clamp(my - (y + pos + 14), 0, 4);
				do {
					btn = f_409a(&mx, &my);
					pos = clamp(my - (y + 14) - off, 0, range);
					if (n > 1) top = pos * 100 / ((range * 100 + 100) / n);
					f_0fde(x + 105, y + 24, 13, 1, top, sel, cnt);
					f_0ddf(x + 54, y + 5, x + 80, y + 17);
					f_7561(top, x + 56, y + 6, 0);
					f_101f(x + 193, y + 6, 8, 7, pos);
					f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
					f_3921(x + 93, y + 6, x + 201, y + 48);
					f_3921(x + 54, y + 5, x + 80, y + 18);
				} while (btn);
				break;
			case 1:
			case 2:
				if (key == 1) {
					f_0eff(x + 193, y + 6, x + 201, y + 12, 1);
					if (top > 0) top--;
				} else {
					f_0eff(x + 193, y + 42, x + 201, y + 48, 1);
					if (top < n - 1) top++;
				}
				if (n > 1) pos = clamp((100 * range + 100) / (n - 1) * top / 100, 0, range);
				f_0fde(x + 105, y + 24, 13, 1, top, sel, cnt);
				f_0ddf(x + 54, y + 5, x + 80, y + 17);
				f_7561(top, x + 56, y + 6, 0);
				f_101f(x + 193, y + 6, 8, 7, pos);
				f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
				f_3921(x + 93, y + 6, x + 201, y + 48);
				f_3921(x + 54, y + 5, x + 80, y + 18);
				break;
			case 3:
				if (b1) {
					if (ok == 0) {
						f_0827(4);
						g_9050 = 1;
						run = 0;
					} else {
						f_7473(x + 8, y + 24, x + 80, y + 32, 1);
						f_386a(26, 192);
						strcpy(buf2, "(");
						strcat(buf2, buf);
						strcat(buf2, ")");
						f_3850((12 - strlen(buf2)) * 6 / 2 + x + 9, y + 26);
						f_3895(buf2, 0);
						f_3921(x + 8, y + 24, x + 80, y + 32);
						f_0ddf(x + 54, y + 5, x + 80, y + 17);
						f_7561(who, x + 56, y + 6, 1);
						f_3921(x + 54, y + 5, x + 80, y + 18);
						if (g_0e32) while (f_409a(&mx, &my)) ;
						else f_3b79(1);
						f_0ddf(x + 54, y + 5, x + 80, y + 17);
						f_7561(top, x + 56, y + 6, 0);
						f_3921(x + 54, y + 5, x + 80, y + 18);
						f_7473(x + 8, y + 24, x + 80, y + 32, 0);
						f_386a(85, 192);
						f_3850((12 - strlen(buf)) * 6 / 2 + x + 9, y + 26);
						f_3895(buf, 0);
						f_3921(x + 8, y + 24, x + 80, y + 32);
					}
				}
				break;
			case 4:
				if (b2) {
					f_0ea6(x + 8, y + 39, 12, 1, 1);
					f_0ea6(x + 8, y + 39, 12, 1, 0);
					g_9050 = 2;
					run = 0;
				}
				break;
			case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
				i = key - 5;
				if (g_9230[i] == 0) {
					k = 0;
					for (j = 0; j < 8; j++)
						if (g_9230[j]) k++;
					g_9230[i] = 1;
					f_7473(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17, g_9230[i]);
					f_386a(1, 194);
					f_3850(i % 4 * 26 + x + 95, i / 4 * 32 + y + 7);
					f_3877((unsigned char)g_9240[i], 1);
					f_3921(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17);
					f_0827(4);
					if (g_9250 == -1) {
						g_9050 = 1;
						run = 0;
					} else if (ok == 0 || (unsigned char)g_9252[g_9250][i] != k + '1') {
						g_9050 = 1;
						run = 0;
					} else if (good == 0) {
						f_34d0(200);
						g_9230[i] = 0;
						f_7473(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17, g_9230[i]);
						f_386a(26, 194);
						f_3850(i % 4 * 26 + x + 95, i / 4 * 32 + y + 7);
						f_3877((unsigned char)g_9240[i], 1);
						f_3921(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17);
						f_0827(4);
					} else if (k == parts - 1) {
						if (gain) f_5f9b(who, 16, gain);
						g_9050 = 0;
						run = 0;
					}
				}
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_911c = 143;
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	return g_9050;
}

/* Things on the floor, at most 127, the oldest first.  Place of the oldest that may go; -1 = none.  n = 0: ordinary things on
   other maps; 1: ordinary things; 2: also things in keep, which are of use but do not carry the mark 64; 3: anything */
f_8599(n) int n;
{
	static int keep[] = {
		263, 264, 265, 393, 420, 426, 427, 468, 474, 475, 477, 499, 500, 501, 502, 503, 512, 521, 539, 541, 542, 556,
		557, 558, 559, 560, 561, 0
	};
	int i, k;
	struct drop *p;
	p = g_0e0e;
	for (i = 0; i < g_5910; i++) {
		for (k = 0; keep[k] && keep[k] != p->id; k++) ;
		if (n == 3 || (p->flags & 64) == 0 && (n == 2 || keep[k] == 0) && (n || p->map != g_830c)) return i;
		p++;
	}
	return -1;
}

/* put it on the floor: at the end of the list, where a free place or the thing to go was the rest moves up */
f_8625(it) struct inv *it;
{
	int i, n;
	struct drop *p;
	for (i = 0; i < g_5910 && g_0e0e[i].map != 255; i++) ;
	if (i == g_5910) {
		if (g_5910 < 127) g_5910++;
		else for (n = 0; (i = f_8599(n)) == -1; n++) ;
	}
	for (; i < g_5910 - 1; i++) g_0e0e[i] = g_0e0e[i + 1];
	p = &g_0e0e[i];
	p->map = g_830c;
	p->flags = it->flags;
	p->pos = (g_8f3e << 8) + (g_8f42 << 4) + g_8f40;
	p->id = it->id;
	p->b7 = it->icon;
	p->b6 = it->charges;
	f_3c88(g_8bfe, (g_8f3e << 6) + (g_8f40 << 3) + g_8f42, 1);
}

struct drop *f_86f6()
{
	int i, pos;
	struct drop *p;
	p = g_0e0e;
	for (i = 0; i < g_5910; i++) {
		if (p->map == g_830c) {
			pos = (g_8f3e << 8) + (g_8f42 << 4) + g_8f40;
			if (pos == p->pos) return p;
		}
		p++;
	}
	return 0;
}

f_874d()
{
	struct drop *p, *f_86f6();
	int u1, u2;
	if (p = f_86f6()) {
		f_3996(g_8d06, 0);
		f_3850(305, 185);
		f_3877(p->b7, 4);
		f_3921(305, 185, 316, 196);
		return 1;
	}
	f_3c88(g_8bfe, (g_8f3e << 6) + g_8f40 * 8 + g_8f42, 0);
	f_3996(g_8d06, 0);
	f_3921(305, 185, 316, 196);
	return 0;
}

f_87fd(msg, row, x, y, w, dy) int msg, row, x, y, w, dy;
{
	char buf[20];
	long h;
	h = f_396f(x - 1, row * dy + y - 1, 6 * w + x + 1, row * dy + y + 11);
	f_0582(msg, buf);
	f_0d2a(x, row * dy + y, 6 * w + x, row * dy + y + 8, 0);
	f_3850((w - strlen(buf)) * 6 / 2 + x + 1, row * dy + y + 2);
	f_386a(26, 192);
	f_3895(buf, 0);
	f_3921(x, row * dy + y, 6 * w + x, row * dy + y + 8);
	f_3996(h, 1);
}

f_88fa(x, y, w, n, top, sel) int x, y, w, n, top, sel;
{
	int i, c;
	for (i = 0; i < n; i++) {
		if (top + i == sel) {
			f_3948(x + 28, 14 * i + y + 1, 6 * w + x + 2, 14 * i + y + 13, 1);
			c = 0;
		} else
			c = 180;
		f_3850(x + 2, 14 * i + y + 1);
		if (g_93ae[top + i]) f_3877(99, 4);
		f_3850(x + 15, 14 * i + y + 1);
		f_3877((unsigned char)g_93d6[top + i], 4);
		f_d247(g_93fe[top + i], x + 29, 14 * i + y + 2, c);
		if (g_95b6[top + i] > 0) {
			f_3850(x + 71, 14 * i + y + 8);
			f_386a(top + i == sel ? c : 2, 0);
			f_032e(g_95b6[top + i], 3, 0);
		}
	}
}

f_8a5c(x, y, w, h, top, sel, n) int x, y, w, h, top, sel, n;
{
	f_0ddf(x, y, 6 * w + x + 2, 6 * h + y);
	f_88fa(x, y, w, n, top, sel);
}

f_8a9d(msg, b1, b2, b3, n, s) int msg, b1, b2, b3, n; char *s;
{
	int i, x, y, x2, y2, mx, my, pos, range, off, top, key, run, btn, shown, sel, cnt;
	char buf[20];
	int h;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	g_911c = 141;
	range = 22;
	cnt = n < 3 ? n : 3;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	if (b1) f_0582(msg, buf);
	else strcpy(buf, s);
	f_1108(x + 8, y + 7, 12, 1, b1, buf);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 23, 12, 1, b2, buf);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 39, 12, 1, b3, buf);
	top = 0;
	sel = -1;
	f_8a5c(x + 93, y + 6, 15, 7, top, sel, cnt);
	pos = 0;
	f_101f(x + 193, y + 6, 8, 7, pos);
	f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
	f_0aed(1, x + 193, y + 6, x + 201, y + 12, 9, 0);
	f_0aed(2, x + 193, y + 42, x + 201, y + 48, 11, 0);
	if (b1) {
		f_0aed(3, x + 8, y + 7, x + 80, y + 15, 'U', 13);
		f_0aed(4, x + 8, y + 23, x + 80, y + 31, 'D', 0);
		f_0aed(5, x + 8, y + 39, x + 80, y + 47, 27, 0);
	} else {
		f_0aed(3, x + 8, y + 7, x + 80, y + 15, 0, 0);
		f_0aed(4, x + 8, y + 23, x + 80, y + 31, 'T', 13);
		f_0aed(5, x + 8, y + 39, x + 80, y + 47, 'L', 27);
	}
	shown = n < 3 ? n : 3;
	for (i = 0; i < shown; i++)
		f_0aed(i + 6, x + 93, 14 * i + y + 7, x + 185, 14 * i + y + 19, 0, 0);
	f_0aed(shown + 6, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	g_9124 = 5;
	do {
		if (b1 == 0) f_58b2();
		key = f_0954(&g_59fe) - 1;
		if (g_59fc) {
			if (sel >= top) sel++;
			if (sel == -1 || sel < top || sel > top + shown - 1) sel = top;
			g_5b3e = 1;
			key = sel - top + 6;
		}
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_409a(&mx, &my);
				off = clamp(my - (y + pos + 14), 0, 4);
				do {
					btn = f_409a(&mx, &my);
					pos = clamp(my - (y + 14) - off, 0, range);
					if (n > 3) top = pos * 100 / ((range * 100 + 100) / (n - 2));
					f_8a5c(x + 93, y + 6, 15, 7, top, sel, cnt);
					f_101f(x + 193, y + 6, 8, 7, pos);
					f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
					f_3921(x + 93, y + 6, x + 201, y + 48);
				} while (btn);
				break;
			case 1:
			case 2:
				if (key == 1) {
					f_0eff(x + 193, y + 6, x + 201, y + 12, 1);
					if (top > 0) top--;
				} else {
					f_0eff(x + 193, y + 42, x + 201, y + 48, 1);
					if (top < n - 3) top++;
				}
				if (n > 3) pos = clamp((100 * range + 100) / (n - 3) * top / 100, 0, range);
				f_8a5c(x + 93, y + 6, 15, 7, top, sel, cnt);
				f_101f(x + 193, y + 6, 8, 7, pos);
				f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
				f_3921(x + 93, y + 6, x + 201, y + 48);
				break;
			case 3:
				if (b1) {
					f_0ea6(x + 8, y + 7, 12, 1, 1);
					f_0ea6(x + 8, y + 7, 12, 1, 0);
					g_9050 = 0;
					run = 0;
				}
				break;
			case 4:
				if (b2) {
					f_0ea6(x + 8, y + 23, 12, 1, 1);
					f_0ea6(x + 8, y + 23, 12, 1, 0);
					g_9050 = 1;
					run = 0;
				}
				break;
			case 5:
				if (b3) {
					f_0ea6(x + 8, y + 39, 12, 1, 1);
					f_0ea6(x + 8, y + 39, 12, 1, 0);
					g_9050 = 2;
					run = 0;
				}
				break;
			default:
				sel = top + key - 6;
				f_8a5c(x + 93, y + 6, 15, 7, top, sel, cnt);
				f_3921(x + 93, y + 6, x + 185, y + 48);
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_911c = 143;
	g_904e = sel;
	return g_9050;
}

/* a spell or item used on a chest: opens it, sets it off or fails */
f_929b(who, pow) int who, pow;
{
	int r, chance;
	char buf[80];
	chance = pow * 10 + 50 - g_95de * 5;
	if (chance > 95) chance = 95;
	if (chance < 5) chance = 5;
	r = random(100);
	if (r < chance) {
		g_91fe = 0;
		g_95e0 = 1;
		g_9114 = 1;
		f_0582(0x1472, buf);
		f_5ef9(buf, g_91d4, 2, 1);
	} else if (100 - (100 - chance) / 3 < r) g_95e0 = -1;
	else {
		g_95e0 = 0;
		f_0582(0x1473, buf);
		f_5ef9(buf, g_91d4, 1, 1);
	}
}

f_935f(n, v, up) int n, v, up;
{
	if (up == 1) {
		if (v > 0) v -= n;
		else if (v > 0 - n) v = 0 - n;
	} else if (up == 0) {
		if (v < 0) v += n;
		else if (v < n) v = n;
	}
	return v;
}

f_93af(who, sp, pow, to) int who, sp, pow, to;
{
	int i, n, a, b;
	switch (sp) {
	case 63:
		g_82fe += 50 * pow;
		g_8300 = f_935f(5 * pow + 70, g_8300, 0);
		break;
	case 82:
		g_82f2 += 35 * pow;
		g_82f4 = f_935f((pow - 1) / 2 + 1, g_82f4, 0);
		break;
	case 49:
		g_82f6 += 50 * pow;
		g_82f8 = f_935f((pow - 1) / 2 + 1, g_82f8, 0);
		break;
	case 37:
		g_8306 += 5 * pow;
		break;
	case 46:
		g_8302 += 100 * pow;
		break;
	case 84:
		g_82fa += 50 * pow;
		g_82fc = f_935f(5 * pow, g_82fc, 0);
		break;
	case 47:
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
	case 12:
	case 19:
		i = sp != 19 ? to : 0;
		n = sp != 19 ? to + 1 : g_69c8;
		a = sp != 19 ? pow * 2 : pow;
		b = sp != 19 ? pow : 0;
		for (; i < n; i++) {
			g_5bf4[i].sta = clamp(g_5bf4[i].sta + f_2105(f_2131(a, 8, b)), 0, g_5bf4[i].stamax);
			f_1b81(i, 1);
		}
		break;
	case 17:
		i = g_5bf4[to].cond[3] - 25 * pow;
		if (i < 0) i = 0;
		g_5bf4[to].cond[3] = i;
		f_1b81(to, 1);
		break;
	case 33:
		i = g_5bf4[to].poison - pow;
		if (i <= 0) {
			i = 0;
			g_5bf4[to].cond[5] = 0;
		}
		g_5bf4[to].poison = i;
		i = g_5bf4[to].cond[5] - 5 * pow;
		if (i <= 0) {
			i = 0;
			g_5bf4[to].poison = 0;
		}
		g_5bf4[to].cond[5] = i;
		f_1b81(to, 1);
		break;
	case 56:
		if (g_5bf4[to].status == 2 && 3 * pow > 21 - g_5bf4[to].stat[3]) {
			g_5bf4[to].stat[3]--;
			g_5bf4[to].age += random(183) + 183;
			if (random(18) > g_5bf4[to].stat[3]) {
				g_5bf4[to].status = 3;
				g_5bf4[to].hp = 0;
				g_5bf4[to].sta = 0;
			} else g_5bf4[to].status = 0;
			f_1b81(to, 1);
		}
		break;
	case 69:
		i = g_5bf4[to].cond[7] - 25 * pow;
		if (i < 0) i = 0;
		g_5bf4[to].cond[7] = i;
		f_1b81(to, 1);
		break;
	case 25:
		if (3 * pow > 18 - g_5bf4[to].stat[3]) g_5bf4[to].cond[6] = 0;
		f_1b81(to, 1);
		break;
	case 66:
		for (i = 0; i < g_69c8; i++) {
			n = g_5bf4[i].cond[2] - (pow * pow + 4);
			if (n < 0) n = 0;
			g_5bf4[i].cond[2] = n;
			f_1b81(i, 1);
		}
		break;
	case 61:
		for (n = 1; n <= 9; n++) {
			if (n == 1 || n == 2 || n == 4 || n == 8 || n == 9) {
				i = g_5bf4[to].cond[n] - (pow * pow + 4);
				if (i < 0) i = 0;
				g_5bf4[to].cond[n] = i;
			}
		}
		f_1b81(to, 1);
		break;
	case 78:
	case 88:
		i = sp != 88 ? to : 0;
		n = sp != 88 ? to + 1 : g_69c8;
		a = sp != 88 ? 7 : 4;
		b = sp != 88 ? pow : 0;
		for (; i < n; i++) {
			g_5bf4[i].hp = clamp(g_5bf4[i].hp + f_2105(f_2131(pow, a, b)), 0, g_5bf4[i].hpmax);
			g_5bf4[i].age++;
			f_1b81(i, 1);
		}
		break;
	case 94:
		if (g_5bf4[to].status == 3 && 3 * pow > 21 - g_5bf4[to].stat[3]) {
			g_5bf4[to].stat[3]--;
			g_5bf4[to].status = 0;
			g_5bf4[to].hp = clamp(g_5bf4[to].hpmax / 3, 1, g_5bf4[to].hpmax);
			g_5bf4[to].sta = g_5bf4[to].stamax / 10;
			g_5bf4[to].f38++;
			g_5bf4[to].age += random(183) + 365;
			f_1b81(to, 1);
		}
		break;
	case 97:
		i = f_2105(f_2131(pow, 8, pow));
		g_5bf4[who].sta += i;
		if (g_5bf4[who].sta > g_5bf4[who].stamax) g_5bf4[who].sta = g_5bf4[who].stamax;
		i = f_2105(f_2131(pow, 2, 0));
		g_5bf4[who].hp += i;
		if (g_5bf4[who].hp > g_5bf4[who].hpmax) g_5bf4[who].hp = g_5bf4[who].hpmax;
		f_1b81(who, 1);
		break;
	case 98:
		for (i = 0; i < 6; i++) {
			n = f_2105(f_2131(pow, 10, 0));
			g_5bf4[who].sp[i].cur += n;
			if (g_5bf4[who].sp[i].cur > g_5bf4[who].sp[i].max) g_5bf4[who].sp[i].cur = g_5bf4[who].sp[i].max;
		}
		f_1b81(who, 1);
		break;
	}
}

f_9b1f(who) int who;
{
	int sp, pow;
	if (f_dd65(who, 0x7ea, 1, 1) == 0) {
		pow = g_904e / 256;
		sp = g_904e % 256;
		if (g_0620[sp].target == 1) {
			g_95e2 = f_1ef8();
			if (g_95e2 == -1) sp = -1;
		}
		if (sp >= 0) {
			g_5bf4[who].sp[g_0620[sp].realm].cur -= g_0620[sp].cost * pow;
			f_93af(who, sp, pow, g_95e2);
			g_5bf4[who].sta -= random(pow) + g_0620[sp].level + pow;
			if (g_5bf4[who].sta < 0) {
				g_5bf4[who].sta = 0;
				g_5bf4[who].cond[2] = random(6) + 6;
			}
			f_1b81(who, 1);
		}
	}
}

/* use or drop an item in front of a chest */
f_9c13(who) int who;
{
	int sel;
	struct item it;
	int r, bag, slot, sp, pow, map[30], n;
	n = 0;
	for (bag = 0; bag < 2; bag++) {
		for (slot = 0; slot < 10; slot++) {
			if (g_5bf4[who].inv[bag][slot].id > 0) {
				f_0683(1, &it, g_5bf4[who].inv[bag][slot].id, 0);
				if (g_5bf4[who].inv[bag][slot].flags & 128) strcpy(g_93fe[n], it.name);
				else f_0582(it.icon + 0x1770, g_93fe[n]);
				g_93d6[n] = it.icon;
				g_93ae[n] = bag;
				if (g_060e[g_5bf4[who].inv[bag][slot].type] == 1) g_95b6[n] = g_5bf4[who].inv[bag][slot].charges;
				else g_95b6[n] = 0;
				map[n] = (bag << 8) + slot;
				n++;
			}
		}
	}
	if (n == 0) return;
	r = f_8a9d(0x7ee, 1, 1, 1, n, "");
	sel = g_904e;
	if (r == 2 || sel == -1) {
		f_3921(54, 142, 265, 198);
		return;
	}
	bag = map[sel] / 256;
	slot = map[sel] % 256;
	f_87fd(r + 0x7ee, r, 63, 150, 12, 16);
	if (r == 0) {
		f_0683(1, &it, g_5bf4[who].inv[bag][slot].id, 0);
		if (it.use) {
			pow = it.use / 256;
			sp = it.use % 256;
			if (g_0620[sp].target == 1) {
				g_95e2 = f_1ef8();
				if (g_95e2 == -1) sp = -1;
			}
			f_3921(54, 142, 265, 198);
			if (sp != -1) {
				f_1a6e(who, bag, slot);
				f_93af(who, sp, pow, g_95e2);
			}
		}
	} else if (r == 1) {
		if (g_5bf4[who].inv[bag][slot].flags & 2) f_0827(0);
		else {
			f_8625(&g_5bf4[who].inv[bag][slot]);
			f_1a2f(who, bag, slot);
		}
	}
	f_3921(54, 142, 265, 198);
	f_1b81(who, 1);
	f_874d();
}

/* the chest menu; returns 0 = opened, -1 = left alone */
f_9f53(p) struct chest *p;
{
	int i, u1, who, k, list[10], u2[6];
	char buf[80];
	int n;
	g_911e = 0;
	n = f_701c(p);
	if (p->kind == 2) {
		i = 0;
		do {			/* when nobody is able, anyone alive will do */
			who = random(g_69c8);
		} while (g_5bf4[who].status || (f_1acc(who) == 0 && i++ < 100));
		g_9114 = 1;
		f_0827(1);
		f_652e(g_91fe, who, p->pow);
		return 0;
	}
	for (i = 0; i <= 5; i++) list[i] = 1;
	list[5] = -1;
	while (1) {
		g_9126 = 1;
		f_599b(0);
		g_9126 = 0;
		k = f_d488(0x1450, 0, 82, 156, 8, 52, 12, 2, 5, 1, -1, 0, list);
		f_0582(k + 0x1450, buf);
		f_d2ff(buf, g_9052, 82, 156, 8, 52, 12, 2, 26);
		switch (k) {
		case 1:
			if (g_0e32 == 0) f_599b(1);
			who = f_1ef8();
			if (who != -1 && f_1acc(who)) {
				g_9114 = 1;
				f_0827(1);
				f_652e(g_91fe, who, p->pow);
				return 0;
			}
			break;
		case 0:
			if (g_0e32 == 0) f_599b(1);
			who = f_1ef8();
			if (who != -1 && f_1acc(who)) {
				f_599b(0);
				i = f_75f2(who, 0x145a, 1, 1, n, p->pow);
				if (i == 0) {
					g_9114 = 1;
					f_0582(0x146d, buf);
					f_5ef9(buf, g_91d4, 2, 1);
					return 0;
				}
				if (i == 1) {
					g_9114 = 1;
					f_0827(1);
					f_652e(g_91fe, who, p->pow);
					return 0;
				}
			}
			break;
		case 2:
		case 3:
			if (g_0e32 == 0) f_599b(1);
			who = f_1ef8();
			if (who != -1 && f_1acc(who)) {
				g_95e0 = 0;
				g_95de = p->pow;
				if (k == 2) f_9b1f(who);
				else if (k == 3) f_9c13(who);
				if (g_95e0 == 1) {
					g_9114 = 1;
					return 0;
				}
				if (g_95e0 == -1) {
					g_9114 = 1;
					f_0827(1);
					f_652e(g_91fe, who, p->pow);
					return 0;
				}
			}
			break;
		case 4:
			return -1;
		}
	}
}

f_a21e(c, id, p, n, known) int c, id; struct inv *p; int n, known;
{
	int i, j;
	struct item it;
	f_0683(1, &it, id, 0);
	if (n == -2) p->charges = it.count.b2 * it.count.b3 + it.count.n;
	else if (n == -1) p->charges = f_2105(it.count);
	else p->charges = n;
	p->id = id;
	p->type = it.type;
	p->icon = it.icon;
	p->f2 = it.f36;
	p->f8[0] = it.f40;
	p->f8[1] = it.f41;
	p->f8[2] = it.f60;
	p->f8[3] = it.f64;
	p->flags = known ? 128 : 0;
	if (it.flags & 8) p->flags |= 4;
	if (it.flags & 4) p->flags |= 8;
	if (it.flags & 16) p->flags |= 16;
	if (it.flags & 32) p->flags |= 32;
	if (it.flags & 2) p->flags |= 64;
	f_15d6(c);
}

f_a333(c) int c;
{
	int i, j;
	for (i = 0; i < 2; i++)
		for (j = 0; j < 10; j++)
			if (g_5bf4[c].inv[i][j].id == 0) return (i << 8) + j;
	return -1;
}

/* share out the items found */
f_a38f()
{
	int sel, i, r, c, bag, slot;
	char buf[40];
	struct inv t;
	f_0582(0x13ec, buf);
	do {
		do {
			r = f_8a9d(0x13ec, 0, 1, 1, g_95e4, buf);
			sel = g_904e;
		} while (sel == -1);
		f_87fd(r + 0x13ec, r, 63, 150, 12, 16);
		if (r == 1) {
			if (g_0e32 == 0) f_3921(54, 142, 265, 198);
			c = f_1ef8();
			if (c != -1) {
				i = f_a333(c);
				if (i == -1) {
					sel = -1;
					f_0827(0);
				} else {
					bag = i / 256;
					slot = i % 256;
					f_a21e(c, g_960e[sel], &g_5bf4[c].inv[bag][slot], g_95b6[sel], g_95e6[sel]);
				}
			} else sel = -1;
		} else if (r == 2) {
			f_a21e(0, g_960e[sel], &t, g_95b6[sel], g_95e6[sel]);
			f_8625(&t);
			f_874d();
		}
		if (sel != -1) {
			g_95e4--;
			for (i = sel; i < g_95e4; i++) {
				strcpy(g_93fe[i], g_93fe[i + 1]);
				g_960e[i] = g_960e[i + 1];
				g_95b6[i] = g_95b6[i + 1];
				g_93ae[i] = g_93ae[i + 1];
				g_93d6[i] = g_93d6[i + 1];
				g_9636[i] = g_9636[i + 1];
				g_95e6[i] = g_95e6[i + 1];
			}
		}
	} while (g_95e4 > 0);
	f_3921(54, 142, 265, 198);
}

/* what finding the chest of the current feature changes on the map */
f_a555()
{
	int i, f, b;
	f = g_0e12->flag[g_8d12];
	if (g_0e12->key[g_8d12] > 0) f_5dce(g_0e12->key[g_8d12], 0);
	if (g_830c == 14 && g_8f3e == 8 && g_8f42 == 7 && g_8f40 == 2) {
		f_599b(1);
		for (i = 0; i < g_69c8; i++)
			if (g_5bf4[i].status < 3 && random(200) > g_5bf4[i].resist[1][5]) f_6313(i, 0x149b, 5, 8, 10, 10, 50);
	}
	b = f_3d81(f, 0, 8);
	f_3c88(g_8d14[g_830c], b, 0);
	if (f_3d81(f, 11, 1) == 1) f_3c88(g_5642[g_830c], b, 0);
	b = f_3d81(f, 9, 2);
	if (b > 0) {
		f_3c88(g_8d14[g_830c], g_0e12->bit[g_8d12], 1);
		if (b > 1) f_3c88(g_5642[g_830c], g_0e12->bit[g_8d12], 1);
	}
}

f_a6d0(s) char *s;
{
	int i;
	while ((i = f_3e91(s, '/')) != -1) s[i] = ' ';
}

f_a6f6(id) int id;
{
	return id >= 400 && id < 411 ? 1 : 0;
}

/* map k now belongs to n (21 = the party), taken from from */
f_a713(n, from, k) int n, from, k;
{
	int i;
	g_84a6[k].owner = n;
	g_84a6[k].f1 = 0;
	f_3c88(g_84e8[n].f26, k, 1);
	f_3c88(g_84e8[n].f34, k, 1);
	for (i = 0; i < 22; i++) f_3c88(g_84e8[i].f28, k, 0);
	f_3c88(g_84e8[n].f28, k, 1);
	if (from != -1) {
		f_3c88(g_84e8[from].f26, k, 0);
		f_3c88(g_84e8[from].f28, k, 1);
	}
}

/* the treasure: gold, experience and items of record g_84a0 */
f_a7d0()
{
	int i, k;
	struct chest rec;
	struct item it;
	int n;
	long gold, xp;
	char fmt[40], buf[80], num[80], name[80];
	f_0683(7, &rec, g_84a0, 0);
	g_84a0 = -1;
	if (rec.kind > 0) {
		f_3921(55, 146, 265, 198);
		if (f_9f53(&rec) == -1) {
			f_599b(1);
			return;
		}
		f_599b(1);
	}
	if (g_905e == 21) f_a555();
	f_599b(1);
	gold = 0;
	xp = 0;
	g_95e4 = 0;
	if (g_849e != -1 && g_84e8[g_849e].f24 <= 0) {
		for (i = 0; i < 11; i++) {
			if (f_3cbb(g_84e8[g_849e].f26, i)) {
				f_a713(21, g_849e, i);
				g_960e[g_95e4] = i + 400;
				g_95e4++;
			}
			if (f_3cbb(g_84e8[g_849e].f28, i)) f_3c88(g_84e8[21].f28, i, 1);
		}
	}
	for (i = 0; i < 8; i++) {
		if (random(100) < rec.e[i].pct) {
			switch (rec.e[i].type) {
			case 1:
				gold += (long)random(rec.e[i].a - rec.e[i].b) + rec.e[i].b;
				break;
			case 4:
				xp += (long)rec.e[i].a * rec.e[i].b;
				break;
			case 2:
				g_960e[g_95e4] = random(rec.e[i].b) + rec.e[i].a;
				if (f_a6f6(g_960e[g_95e4])) f_a713(21, -1, g_960e[g_95e4] - 400);
				if (g_960e[g_95e4] > 0) g_95e4++;
				break;
			}
		}
	}
	n = 0;
	for (i = 0; i < g_69c8; i++)
		if (g_5bf4[i].status == 0) n++;
	if (n == 0) {
		g_830a = 8;
		return;
	}
	gold /= n;
	f_08f6(g_0e2a);
	f_412b(302, 164, 0);
	f_0582(0x138d, fmt);
	for (i = 0; i < g_95e4; i++) {
		if (g_960e[i] > 0) {
			f_0683(1, &it, g_960e[i], 0);
			if (it.flags & 1) strcpy(g_93fe[i], it.name);
			else f_0582(it.icon + 0x1770, g_93fe[i]);
			strcpy(name, g_93fe[i]);
			f_a6d0(name);
			if (g_060e[it.type] == 1) g_95b6[i] = (unsigned char)f_2105(it.count);
			else g_95b6[i] = -1;
			g_93d6[i] = it.icon;
			g_93ae[i] = 0;
			g_9636[i] = it.flags & 2 ? 1 : 0;
			g_95e6[i] = it.flags & 1 ? 1 : 0;
			strcpy(buf, fmt);
			f_02c4(g_95b6[i] > 0 ? g_95b6[i] : 1, num);
			f_0347(buf, num, '%');
			f_0347(buf, &name[name[0] == '?' ? 1 : 0], '$');
			if (it.flags & 1) {
				k = strlen(buf);
				switch (it.type) {
				case 12: f_0582(0x1398, &buf[k]); break;
				case 13: f_0582(0x1399, &buf[k]); break;
				case 16: f_0582(0x139a, &buf[k]); break;
				}
			}
			f_5ef9(buf, g_91d4, 1, 1);
		}
	}
	if (gold > 0) {
		f_0582(0x138a, buf);
		f_0222(gold, num);
		f_0347(buf, num, '$');
		f_5ef9(buf, g_91d4, 0, 85);
	}
	if (xp > 0) {
		f_0582(0x138b, buf);
		f_0222(xp, num);
		f_0347(buf, num, '$');
		f_5ef9(buf, g_91d4, 1, 65);
	}
	f_4138(302, 164, 0);
	f_08f6(0L);
	for (i = 0; i < g_69c8; i++) {
		if (g_5bf4[i].status == 0) {
			g_5bf4[i].xp += xp;
			g_5bf4[i].gold += gold;
		}
	}
	if (g_95e4 > 0) f_a38f();
	g_9114 = 0;
	f_5825();
	f_5932(2);
}

/* experience of a fight: a bonus for every character who is out of action, then equal shares */
f_adc7()
{
	int i, n;
	long xp;
	char buf[80], num[80];
	n = 0;
	for (i = 0; i < g_69c8; i++)
		if (g_5bf4[i].status == 0) n++;
	xp = g_84a2 / 20 * (g_69c8 - n);
	g_84a2 += xp;
	xp = g_84a2 / n;
	f_0582(0x1389, buf);
	f_0222(xp, num);
	f_0347(buf, num, '$');
	f_5ef9(buf, g_91d4, 0, 65);
	for (i = 0; i < g_69c8; i++)
		if (g_5bf4[i].status == 0) g_5bf4[i].xp += xp;
}

f_aecf(map, type, b, x, y) int map, type, b, x, y;
{
	int i, pos;
	struct lock *p;
	pos = (b << 8) + (x << 4) + y;
	p = g_0e10;
	for (i = 0; i < g_590e; i++) {
		if (p->map == map && p->type == type) {
			if (type == 6) {
				if (p->pos == b) return i;
			} else if (p->pos == pos) return i;
		}
		p++;
	}
	return -1;
}

f_af45(map, type, b, x, y, val, b2, x2, y2) int map, type, b, x, y, val, b2, x2, y2;
{
	int i;
	struct lock *p;
	if ((i = f_aecf(map, type, b, x, y)) == -1) {
		i = g_590e;
		g_590e++;
		if (g_590e >= 600)
			while (1) f_0827(0);
	}
	p = &g_0e10[i];
	p->map = map;
	p->type = type;
	p->pos = (b << 8) + (x << 4) + y;
	switch (type) {
	case 0:
		p->val = (((val << 4) + b2) << 8) + (x2 << 4) + y2;
		break;
	case 1:
	case 2:
	case 3:
	case 4:
		p->val = val;
		break;
	case 5:
		p->val = (val << 8) + b2;
		break;
	case 6:
		p->pos = b;
		p->val = val;
		break;
	}
}

/* picking a lock; returns 0 = open, 1 = failed, 2 = jammed, -1 = left */
f_b036(who, msg, b1, n, jam, lvl) int who, msg, b1, n, jam, lvl;
{
	int i, u1, x, y, x2, y2, u2, u3, key, r, run, h, chance, gain, left, done[6], ok[6], good[6];
	char buf[40];
	g_911c = 141;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_0582(msg, buf);
	f_386a(28, 194);
	f_3850((12 - strlen(buf)) * 6 / 2 + x + 9, y + 9);
	f_3895(buf, 0);
	f_386a(1, 194);
	f_3850(x + 45 - strlen(g_5bf4[who].name) * 6 / 2, y + 21);
	f_3895(g_5bf4[who].name, 0);
	strcpy(buf, "(");
	f_02c4(g_5bf4[who].skill[16], &buf[1]);
	strcat(buf, "%)");
	f_3850(x + 45 - strlen(buf) * 6 / 2, y + 27);
	f_3895(buf, 0);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 38, 12, 1, b1, buf);
	for (i = 0; i < 6; i++) {
		f_0ddf(20 * i + x + 89, y + 8, 20 * i + x + 103, y + 14);
		f_0ddf(20 * i + x + 94, y + 23, 20 * i + x + 98, y + 29);
		f_7473(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46, 0);
	}
	f_0aed(0, x + 8, y + 38, x + 80, y + 46, 27, 0);
	for (i = 0; i < n; i++) f_0aed(i + 1, 20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46, (char)(i + '1'), 0);
	f_0aed(n + 1, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	gain = 0;
	chance = g_5bf4[who].skill[16] - lvl * 3 + g_5bf4[who].level;
	if (g_5bf4[who].class == 3) {
		chance += g_5bf4[who].stat[4];
		gain = 2;
	} else if (g_5bf4[who].class == 13 || g_5bf4[who].class == 4 || g_5bf4[who].class == 6) {
		chance += g_5bf4[who].stat[4] / 2;
		gain = 1;
	}
	chance = clamp(chance, 2, 95);
	left = n;
	setmem(done, 12, 0);
	do {
		for (i = 0; i < n; i++) {
			if (done[i] == 0) {
				r = random(chance);
				f_40dd(1);
				f_386a(180, 195);
				f_3850(20 * i + x + 91, y + 9);
				f_032e(r, 2, 0);
				f_40dd(0);
				ok[i] = g_965e[i] - (chance - g_965e[i]) / 3 < r ? 1 : 0;
				good[i] = g_965e[i] < r ? 1 : 0;
				f_3948(20 * i + x + 94, y + 23, 20 * i + x + 98, y + 29, ok[i] == 0 ? 26 : good[i] ? 55 : 86);
			}
		}
		f_3921(x + 89, y + 8, x + 209, y + 31);
		if (f_58b2() == 0) f_34d0(25);
		key = f_0954(&g_59fe) - 1;
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				if (b1) {
					f_0ea6(x + 8, y + 39, 12, 1, 1);
					f_0ea6(x + 8, y + 39, 12, 1, 0);
					g_9050 = -1;
					run = 0;
				}
				break;
			default:
				i = key - 1;
				if (done[i] == 0) {
					done[i] = 1;
					f_7473(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46, done[i]);
					f_3921(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46);
					f_0827(4);
					if (ok[i] == 0) {
						if (random(3) == 0) jam = 1;
						g_9050 = jam + 1;
						run = 0;
					} else if (good[i] == 0) {
						f_34d0(200);
						done[i] = 0;
						f_7473(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46, done[i]);
						f_3921(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46);
						f_0827(4);
					} else if (--left == 0) {
						if (gain) f_5f9b(who, 16, gain);
						g_9050 = 0;
						run = 0;
					}
				}
				break;
			}
		}
	} while (run);
	f_5932(g_905a);
	g_911c = 143;
	f_14a0(h, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	return g_9050;
}

/* forcing a door together; returns 0 = open, 1 = failed, 2 = jammed, -1 = left */
f_b732(who, msg, b1, b2, jam, lvl) int who, msg, b1, b2, jam, lvl;
{
	int i, u1, x, y, x2, y2, u2, u3, px, py, key, run, r, cur, color, t, sum, h;
	char buf[40], buf2[40];
	g_911c = 141;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_0582(msg, buf);
	f_386a(28, 194);
	f_3850((12 - strlen(buf)) * 6 / 2 + x + 9, y + 9);
	f_3895(buf, 0);
	f_0582(msg + 1, buf2);
	f_1108(x + 8, y + 22, 12, 1, b1, buf2);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 38, 12, 1, b2, buf);
	f_0582(msg + 3, buf);
	f_386a(1, 194);
	f_3850(x + 147 - strlen(buf) * 6 / 2, y + 6);
	f_3895(buf, 0);
	f_0582(msg + 4, buf);
	f_386a(155, 194);
	f_3850(x + 147 - strlen(buf) * 6 / 2, y + 30);
	f_3895(buf, 0);
	for (i = 0; i < 14; i++) {
		f_0ddf(i * 8 + x + 92, y + 15, i * 8 + x + 96, y + 21);
		f_3948(i * 8 + x + 92, y + 15, i * 8 + x + 96, y + 21, 0);
		f_0ddf(i * 8 + x + 92, y + 39, i * 8 + x + 96, y + 45);
		f_3948(i * 8 + x + 92, y + 39, i * 8 + x + 96, y + 45, i < lvl / 2 + 4 ? 26 : 0);
	}
	f_0aed(0, x + 8, y + 22, x + 80, y + 30, 'H', 13);
	f_0aed(1, x + 8, y + 38, x + 80, y + 46, 27, 0);
	f_0aed(2, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	color = jam ? 26 : 55;
	run = 1;
	cur = 0;
	do {
		sum = 0;
		for (i = 0; i < g_69c8; i++) {
			if (f_1acc(i)) {
				t = (long)g_5bf4[i].sta * 100 / g_5bf4[i].stamax * g_5bf4[i].stat[0] / 100;
				sum = g_5bf4[i].level / 3 + sum + t;
			}
		}
		if (sum <= 0) {
			g_9050 = jam + 1;
			run = 0;
		}
		i = cur;
		if (f_1acc(i)) {
			if (--g_5bf4[i].sta <= 0) {
				g_5bf4[i].cond[2] = random(6) + 6;
				g_5bf4[i].sta = 0;
			}
			f_1b81(i, 0);
			px = i % 2 * 252 + 5;
			py = i / 2 * 45 + 18;
			switch (i) {
			case 4:
				f_3921(px, py, px + 59, 141);
				f_3921(px, py, 53, py + 43);
				break;
			case 5:
				f_3921(px, py, px + 59, 141);
				f_3921(266, py, px + 59, py + 43);
				break;
			default:
				f_3921(px, py, px + 59, py + 43);
				break;
			}
		}
		cur = (cur + 1) % g_69c8;
		r = (random(sum) + random(sum) + sum + sum) / 4;
		for (i = 0; i < 14; i++)
			f_3948(i * 8 + x + 92, y + 15, i * 8 + x + 96, y + 21, i < (r - 30) / 6 ? color : 0);
		f_3921(x + 92, y + 15, x + 204, y + 21);
		if (f_58b2() == 0) f_34d0(25);
		key = f_0954(&g_59fe) - 1;
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				if (b1) {
					f_7473(x + 8, y + 22, x + 80, y + 30, 1);
					f_386a(26, 0);
					f_3850((12 - strlen(buf2)) * 6 / 2 + x + 9, y + 24);
					f_3895(buf2, 0);
					f_3921(x + 8, y + 22, x + 80, y + 30);
					f_0827(4);
					if (lvl / 2 + 4 <= (r - 30) / 6) {
						g_9050 = 0;
						run = 0;
					} else {
						g_9050 = jam + 1;
						run = 0;
					}
				}
				break;
			case 1:
				if (b2) {
					f_0ea6(x + 8, y + 38, 12, 1, 1);
					f_0ea6(x + 8, y + 38, 12, 1, 0);
					g_9050 = -1;
					run = 0;
				}
				break;
			}
		}
	} while (run);
	f_5932(g_905a);
	g_911c = 143;
	f_14a0(h, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	return g_9050;
}

f_beb0(p, n) char *p; int n;
{
	int i;
	for (i = n; i < n + 2; i++) p[i / 8] &= ~(1 << i % 8);
}

/* lock n is now jammed on this side */
f_bef4(n) int n;
{
	int d;
	char *p;
	p = &g_0e12->flag[n];
	d = g_82ee * 2;
	p[d / 8] &= ~(1 << d % 8);
	p[(d + 1) / 8] |= 1 << (d + 1) % 8;
	f_af45(g_830c, 6, n, 0, 0, g_0e12->flag[n], 0, 0, 0);
}

f_bf88(n, snd) int n, snd;
{
	g_8cfe[g_82ee] = 0;
	f_beb0(&g_0e12->flag[n], g_82ee * 2);
	f_af45(g_830c, 6, n, 0, 0, g_0e12->flag[n], 0, 0, 0);
	if (g_0e12->item[n] > 0) {
		f_3c88(g_8d14[g_830c], g_0e12->item[n], 0);
		f_3c88(g_5642[g_830c], g_0e12->item[n], 0);
		g_8d12 = n + 1;
	}
	if (snd) f_0827(1);
}

f_c03c(who, n, force) int who, n, force;
{
	int a, lvl, key, r, cnt, jam;
	char buf[40];
	f_3c5e();
	key = g_0e12->key[n];
	a = g_0e12->arg[n];
	lvl = f_3d81(a, 0, 5);
	cnt = lvl / 3 + 1;
	if (cnt > 6) cnt = 6;
	jam = 0;
	a = g_0e12->flag[n];
	if (f_3d81(a, g_82ee * 2, 2) == 2) {
		g_965e[(g_8f46 + g_8f44) % cnt] = 100;
		jam = 1;
	}
	if (force == 0) r = f_b036(who, 0x83c, 1, cnt, jam, lvl);
	else r = f_b732(who, g_5b6e == 1 ? 0x844 : 0x837, 1, 1, jam, jam ? 20 : lvl);
	if (r != -1) {
		if (r == 0) f_bf88(n, 1);
		else if (r == 2) f_bef4(n);
		f_0582(r + 0x841, buf);
		if (r == 0) f_5ef9(buf, 1, 0, 85);
		else f_5ef9(buf, 1, 1, 22);
	}
	return r;
}

/* the menu of a locked door: pick, force or leave */
f_c198(n) int n;
{
	int i, j, who, list[10], r, a, lvl, key;
	char buf[80];
	key = g_0e12->key[n];
	a = g_0e12->arg[n];
	lvl = f_3d81(a, 0, 5);
	for (i = 0; i < 6; i++) {
		g_965e[i] = 2;
		for (j = 0; j < lvl; j++) g_965e[i] += random(5);
		g_965e[i] = clamp(g_965e[i], 0, 95);
	}
	for (i = 0; i <= 2; i++) list[i] = 1;
	list[3] = -1;
	do {
		g_9126 = 1;
		f_599b(0);
		g_9126 = 0;
		r = f_d488(0x834, 0, 82, 156, 8, 52, 12, 1, 3, 1, -1, 0, list);
		f_0582(r + 0x834, buf);
		f_d2ff(buf, g_9052, 82, 156, 8, 52, 12, 1, 26);
		f_599b(0);
		switch (r) {
		case 0:
			if (g_0e32 == 0) f_599b(1);
			who = f_1ef8();
			if (who != -1 && f_1acc(who) && f_c03c(who, n, 0) == 0) r = 2;
			break;
		case 1:
			if (f_c03c(0, n, 1) == 0) r = 2;
			break;
		}
	} while (r != 2);
}

f_c360(a, b, swap) int a, b, swap;
{
	int off, on;
	off = swap == 0 ? a : b;
	on = swap == 0 ? b : a;
	if (off) {
		f_3c88(g_8d14[g_830c], off, 0);
		f_3c88(g_5642[g_830c], off, 0);
	}
	if (on) {
		f_3c88(g_8d14[g_830c], on, 1);
		f_3c88(g_5642[g_830c], on, 1);
	}
}

/* buttons, levers and questions: the choices have to follow the answer string */
f_c3f5()
{
	int i, k, sel, f, msg, len, n, cnt, val, snd, f9, any, plain, once, bad, quit, stop;
	char buf[80];
	unsigned char key[80];
	int list[16], x, rows;
	if (g_0e12->arg[g_8d12] > 0) f_5dce(g_0e12->item[g_8d12] + g_0e12->arg[g_8d12], 0);
	f = g_0e12->flag[g_8d12];
	n = f_3d81(f, 0, 4);
	cnt = f_3d81(f, 4, 4);
	snd = f_3d81(f, 8, 1);
	f9 = f_3d81(f, 9, 1);
	any = f_3d81(f, 12, 1);
	plain = f_3d81(f, 13, 1);
	once = f_3d81(f, 14, 1);
	stop = f_3d81(f, 15, 1);
	msg = g_0e12->item[g_8d12];
	if (plain == 0) {
		f_0582(msg, g_9128);
		msg++;
	}
	f_0582(msg, key);
	msg++;
	for (i = 0; i < n; i++) list[i] = 1;
	list[n] = -1;
	g_9126 = 1;
	f_599b(0);
	if (plain == 1) {
		f_0582(msg, buf);
		len = strlen(buf);
		sel = f_d488(msg, 0, 161 - 6 * len / 2, 156, len, 6 * len + 4, 12, 3, n, 1, -1, 0, list);
		f_0582(msg + sel, buf);
		f_d2ff(buf, g_9052, 161 - 6 * len / 2, 156, len, 6 * len + 4, 12, 3, 26);
		f_5932(g_905a / 2);
		f_599b(0);
		val = key[sel * 2] * 10 + key[sel * 2 + 1] - 528;
		if (val > 0 && val < 128) f_3c88(g_8d14[g_830c], val, 0);
	} else {
		bad = 0;
		quit = 0;
		for (i = 0; i < cnt; i++) {
			f_0582(msg, buf);
			len = strlen(buf);
			if (n > 6) {
				x = 161 - ((len * 6 + 22) * 3 - 4) / 2;
				rows = (n - 1) / 3 + 1;
			} else {
				x = 161 - ((6 * len + 22) * 2 - 4) / 2;
				rows = (n - 1) / 2 + 1;
			}
			sel = f_d488(msg, 0, x, 156, len + 3, 6 * len + 22, 12, rows, n, 1, -1, 0, list);
			f_0582(msg + sel, buf);
			f_d2ff(buf, g_9052, x, 156, len + 3, 6 * len + 22, 12, rows, 26);
			f_599b(0);
			if (once == 1) list[sel] = 0;
			if (f9 == 0 && sel == n - 1) {
				i = cnt;
				if (bad == 0) quit = 1;
			} else {
				if (snd) f_0827(4);
				k = f_3e91(key, (unsigned char)(sel + '0'));
				if (k == -1 || any == 0 && key[i] - '0' != sel) {
					bad = 1;
					if (stop == 1) i = cnt;
				}
			}
		}
		if (quit == 0) {
			f = g_0e12->key[g_8d12];
			f_c360(f_3d81(f, 0, 8), f_3d81(f, 8, 8), bad);
		}
	}
	g_9126 = 0;
	g_8d12++;
}

f_c872(n) int n;
{
	if (n > 0 && g_0e12->bit[g_8d12] > 0) {
		f_3c88(g_8d14[g_830c], g_0e12->bit[g_8d12], 1);
		if (n > 1) f_3c88(g_5642[g_830c], g_0e12->bit[g_8d12], 1);
	}
}

f_c8d6(c, show) int c, show;
{
	if (g_5bf4[c].status < 3) f_0827(g_5bf4[c].sex + 8);
	g_5bf4[c].status = 3;
	g_5bf4[c].hp = 0;
	g_5bf4[c].sta = 0;
	if (show > 0) {
		f_1b81(c, 1);
		if (show > 1) f_07a5(8);
	}
}

/* a hazard of the dungeon: damage and conditions for the party */
f_c934()
{
	int i, kind, f, pow, sides, res, hit, safe, must, first, last, magic, n, s, chance, x, snd, gas;
	char buf[80];
	f = g_0e12->flag[g_8d12];
	kind = f_3d81(f, 8, 4);
	sides = f_3d81(f, 0, 4);
	pow = f_3d81(f, 4, 4);
	magic = f_3d81(f, 12, 1);
	gas = 0;
	safe = f_3d81(f, 15, 1);
	if (g_0e12->item[g_8d12] > 0) f_5dce(g_0e12->item[g_8d12], 0);
	f_599b(1);
	if (kind == 4) {
		for (i = 0; i < g_69c8; i++) f_c8d6(i, 2);
		f_5932(g_905a * 2);
		g_830a = 8;
		return;
	}
	if (magic && g_8306 > 0) {
		safe = 1;
		f_0582(0x808, buf);
		x = 160 - strlen(buf) * 6 / 2;
		f_3850(x, 163);
		f_386a(184, 0);
		f_3895(buf, 0);
		f_3921(x, 163, strlen(buf) * 6 + x, 169);
		f_27f1(17);
		f_0827(16);
		f_270d(16);
		g_598e = -1;
		f_5932(g_905a);
	}
	snd = g_0e12->arg[g_8d12];
	if (snd > 0) {
		if (snd < 5 || snd == 8 || snd == 9) f_0827(snd);
		else {
			f_27f1(snd);
			f_0827(16);
			f_270d(16);
			g_598e = -1;
		}
	}
	res = g_0e12->key[g_8d12];
	if (res == 14) {
		res = 9;
		gas = 1;
	}
	first = 0;
	while (g_5bf4[first].status >= 3) first++;
	last = kind == 12 ? first + 1 : g_69c8;
	last = g_69c8 > last ? last : g_69c8;
	must = kind == 12 || gas == 1 || res == 0 || res == 3 || res == 13 ? 1 : 0;
	for (i = first; i < last; i++) {
		if (random(54) > g_5bf4[i].stat[4] - pow || must) {
			chance = res == 13 ? g_5bf4[i].skill[11] - pow : res == 3 ? g_5bf4[i].skill[10] - pow : g_5bf4[i].resist[1][res] - 3 * pow;
			hit = res == 0 ? 1 : res == 13 ? 1 : res == 3 ? 1 : random(100) > chance ? 1 : 0;
			n = pow;
			s = sides;
			while (s > 0 && random(100) < chance) {
				s--;
				if (n > 0 && random(100) < chance) n--;
			}
			if (safe == 0 && hit && n > 0 && s > 0) {
				if (res == 3 && g_5bf4[i].sta > 0)
					g_5bf4[i].sta = clamp(g_5bf4[i].sta - f_2105(f_2131(n, s, n)), 1, g_5bf4[i].sta);
				f_6203(i, n, s);
				if (res == 3) f_5f9b(i, 10, 2);
				if (res == 13) f_5f9b(i, 11, 1);
			}
			if (kind > 0) {
				if (kind < 6) f_6142(i, kind + 0x148d, res, kind);
				else f_6313(i, kind + 0x147c, res, kind - 6, pow, 10, kind == 12 ? 255 : pow);
			}
		}
		if (gas && g_5bf4[i].cond[2] == 0) f_5f9b(i, 23, 2);
	}
	f_c872(f_3d81(g_0e12->flag[g_8d12], 13, 2));
	g_8d12++;
}

f_cde0(title) int title;
{
	f_118c();
	f_2723(5, 5, 1);
	f_2663(9, 7);
	f_2663(13, 15);
	g_9060[0] = f_397c(72, 33, 247, 143, 2, 0);
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	g_9060[1] = f_397c(72, 33, 247, 143, 2, 0);
	f_56c2();
	g_8d0e = f_396f(25, 165, 295, 198);
	g_8d0a = f_396f(65, 146, 255, 164);
	f_2663(2, 1);
	f_2663(3, 2);
	g_91d4 = 1;
	g_9124 = 5;
	g_911c = 143;
	f_3c5e();
	g_9126 = 0;
	if (title > 0) f_0582(title, g_9128);
}

f_cf01()
{
	f_3989(g_9060[1], 1, 0);
	f_3989(g_9060[0], 1, 0);
	f_56c2();
	f_1171(15);
	f_1171(7);
	f_270d(5);
	f_599b(0);
	f_1171(1);
	f_1171(2);
	f_3996(g_8d0a, 1);
	f_3996(g_8d0e, 1);
	f_0b7a(55, 146, 265, 198);
}

/* after a won fight */
f_cfa1()
{
	char buf[80];
	f_cde0(0x138c);
	f_599b(1);
	f_08f6(g_0e2a);
	f_412b(302, 164, 0);
	if (g_8450 = f_29ed()) {
		f_282e(3, 0);
		f_282e(2, 1);
		g_844e = g_010c[3];
		g_844c = f_29ab(0, g_844e, 0);
	}
	f_0582(0x1388, buf);
	f_5ef9(buf, g_91d4, -1, 169);
	if (g_8450) {
		while (f_3fca()) ;
		f_34d0(400);
		f_5e4a(g_91d4, g_91d4);
		g_844e = g_010c[2];
		g_844c = f_29ab(1, g_844e, 1);
	}
	if (g_84a2 > 0) f_adc7();
	f_4138(302, 164, 0);
	f_08f6(0L);
	if (g_84a0 != -1) {
		g_905e = 15;
		f_a7d0();
	}
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(1);
		f_294e(0);
	}
	f_cf01();
}

/* a chest in the dungeon */
f_d0e5()
{
	g_849e = -1;
	f_cde0(0x138c);
	f_599b(0);
	if (g_84a0 != -1) {
		if (g_8450 = f_29ed()) {
			f_282e(2, 1);
			g_844e = g_010c[2];
			g_844c = f_29ab(1, g_844e, 1);
		}
		g_905e = 21;
		f_a7d0();
		if (g_8450) {
			f_2962(g_844e, g_844c);
			f_294e(1);
		}
	}
	g_8d12++;
	f_cf01();
}

/* a locked door */
f_d166()
{
	f_cde0(g_5b6e == 1 ? 0x138f : 0x138e);
	f_599b(0);
	f_3921(55, 146, 265, 198);
	if (g_8450 = f_29ed()) {
		f_282e(2, 1);
		g_844e = g_010c[2];
		g_844c = f_29ab(1, g_844e, 1);
	}
	f_c198(g_84a0);
	f_599b(1);
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(1);
	}
	f_cf01();
}

f_d1fd()
{
	f_cde0(0x7f6);
	f_599b(0);
	f_c3f5();
	f_599b(1);
	f_cf01();
}

f_d222()
{
	f_cde0(0);
	f_599b(0);
	f_c934();
	f_599b(1);
	f_cf01();
}

f_d247(s, x, y, c) char *s; int x, y, c;
{
	int i;
	char buf[40];
	setmem(buf, 40, 0);
	strcpy(buf, s);
	i = f_3e91(buf, '/');
	if (i == -1) i = strlen(buf);
	if (i > 10) i = 10;
	buf[i] = 0;
	buf[i + 11] = 0;
	f_386a(c, 0);
	f_3850(x, y);
	f_3895(buf, 0);
	f_3850(x, y + 6);
	f_3895(&buf[i + 1], 0);
}

f_d2f0()
{
	f_34d0(10);
}

f_d2ff(s, i, x, y, w, dx, dy, rows, color) char *s; int i, x, y, w, dx, dy, rows, color;
{
	int ox, oy;
	long h;
	ox = i / rows * dx;
	oy = i % rows * dy;
	h = f_396f(x + ox - 1, y + oy - 1, 6 * w + x + ox + 1, y + oy + 9);
	f_0d2a(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0);
	f_386a(color, 192);
	f_3850((w - strlen(s)) * 6 / 2 + x + ox + 1, y + oy + 2);
	f_3895(s, 0);
	f_3921(x + ox - 1, y + oy - 1, 6 * w + x + ox + 1, y + oy + 9);
	f_3996(h, 1);
}

f_d40d(x, y, x2, y2, c) int x, y, x2, y2, c;
{
	f_3948(x - 1, y - 1, x2 + 1, y - 1, c);
	f_3948(x2 + 1, y - 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y2 + 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y - 1, x - 1, y2 + 1, c);
}

f_d488(msg, title, x, y, w, dx, dy, rows, n, color, sel, redraw, list) int msg, title, x, y, w, dx, dy, rows, n, color, sel, redraw, *list;
{
	int cnt, i, x2, y2, ox, oy, map[15];
	char text[15][20], buf[80];
	int h, key;
	x2 = ((n - 1) / rows + 1) * dx + x - (dx - 6 * w);
	y2 = dy * rows + y - (dy - 9);
	if (title) {
		h = f_12ca(x - 6, y - 21, x2 + 6, y2 + 6, "V.$$$");
		f_0ce1(x - 5, y - 20, x2 + 5, y2 + 5);
		f_0582(title, buf);
		f_386a(1, 194);
		f_3850(160 - strlen(buf) * 6 / 2, y - 13);
		f_3895(buf, 0);
	} else h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	cnt = 0;
	i = 0;
	while (list[i] != -1) {
		if (list[i] == 1) {
			f_0582(msg + i, text[cnt]);
			ox = cnt / rows * dx;
			oy = cnt % rows * dy;
			f_0d2a(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0);
			f_386a(i == sel ? 26 : color, 192);
			f_3850((w - strlen(text[cnt])) * 6 / 2 + x + ox + 1, y + oy + 2);
			f_3895(text[cnt], 0);
			f_0aed(cnt, x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0, 0);
			map[cnt] = i;
			cnt++;
		}
		i++;
	}
	f_0aed(cnt, -1, 0, 0, 0, 0, 0);
	f_3921(0, 0, 319, 199);
	if (g_0e32) {
		do {
			i = f_0954(&g_59fe);
			if (g_5b3e == 0) f_58b2();
		} while (g_5b3e == 0);
	} else {
		i = 0;
		do {
			ox = i / rows * dx;
			oy = i % rows * dy;
			f_d40d(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 22);
			f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
			f_d40d(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0);
			while (f_3a97(1) == 0) f_58b2();
			key = f_3b79(1);
			ox = i / rows;
			oy = (cnt - 1) / rows + 1;
			do {
				switch (key) {
				case 9: i = (i + rows - 1) % rows + ox * rows; break;
				case 11: i = (i + 1) % rows + ox * rows; break;
				case 8:
					ox = (ox + oy - 1) % oy;
					i = i % rows + ox * rows;
					break;
				case 10:
					ox = (ox + 1) % oy;
					i = i % rows + ox * rows;
					break;
				}
			} while (i >= cnt);
		} while (key != 13);
		i++;
		f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	}
	i--;
	ox = i / rows * dx;
	oy = i % rows * dy;
	f_0ea6(x + ox, y + oy, w, 1, 1);
	f_0ea6(x + ox, y + oy, w, 1, 0);
	f_14a0(h, 1);
	if (redraw) {
		if (title) f_3921(x - 6, y - 21, x2 + 6, y2 + 6);
		else f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	}
	g_9052 = i;
	return map[g_9052];
}

f_d985(x, y, set) int x, y, set;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		buf[0] = g_01d4[i][g_830e[i]];
		buf[1] = 0;
		f_4018(2, g_01a4[set][i] + x, g_01bc[set][i] + y, 0, 319, 0, 199, 0, buf, 0, 0);
	}
}

f_da04(n) int n;
{
	int i;
	for (i = 0; i < 6; i++) {
		if (n < 0 || i == n) g_830e[i]++;
		if (g_01d4[i][g_830e[i]] == -1) g_830e[i] = 0;
	}
}

f_da5f(who, realm) int who, realm;
{
	int i, n;
	n = 0;
	for (i = 0; i < 102; i++)
		if (g_0620[i].realm == realm && f_3cbb(g_5bf4[who].spells, i)) {
			f_0582(i + 4000, g_0e38[n]);
			g_966a[n] = i;
			n++;
		}
	return n;
}

f_dad0()
{
	char buf[10];
	buf[0] = 1;
	buf[1] = 0;
	f_4018(1, 50, 115, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_db0e(x, y, n, on) int x, y, n, on;
{
	f_3850(10 * n + x - 1, y);
	f_3877((unsigned char)((on ? 1 : 0) + 16), 7);
	f_3850(10 * n + x, y);
	f_386a(0, 0);
	f_3877((unsigned char)(n + 1), 2);
	if (n == 0 && on == 0) f_3948(x - 1, y, x - 1, y + 8, 194);
}

f_db9a(x, y, realm, n, max) int x, y, realm, n, max;
{
	f_0ddf(x, y, x + 20, y + 6);
	f_3948(x, y, x + 20, y + 6, g_0006[realm][1]);
	f_3850(x + 2, y + 1);
	if (n > 0 && n <= max) {
		f_386a(1, 0);
		f_032e(n, 3, 0);
	} else {
		f_386a(0, 0);
		f_3895("***", 0);
	}
}

f_dc3b(who) int who;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		f_02c4(g_5bf4[who].sp[i].cur, buf);
		f_386a(g_0006[i][0], 0);
		f_3850(g_018c[i][0] + 9 - strlen(buf) * 6 / 2, g_018c[i][1]);
		f_3895(buf, 0);
	}
}

f_dcd4(who, n) int who, n;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_9124 <= g_9092) {
		g_908a = g_908e;
		f_dad0();
		f_dc3b(who);
		f_da04(n);
		f_d985(50, 115, 1);
		f_3921(50, 115, 147, 197);
	}
}

f_dd65(who, msg, cast, limit) int who, msg, cast, limit;
{
	int i, x1, y, x2, y2, x, mx, my, pos, range, off, top, key, run, btn, shown, sel, cnt;
	char buf[20];
	int h, sp, pow, max, realm, n;
	for (i = 0; i < 6; i++) g_830e[i] = 0;
	g_904e = -1;
	x1 = 50;
	y = 115;
	x2 = 269;
	y2 = 197;
	x = 149;
	range = 22;
	h = f_12ca(x1 - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x1, y, x2, y2);
	f_0ce1(149, y, x2, y2);
	f_dad0();
	f_dc3b(who);
	f_d985(50, 115, 1);
	f_0582(msg, buf);
	f_1108(x + 6, y + 6, 8, 1, cast, buf);
	f_0582(msg + 1, buf);
	f_1108(x + 66, y + 6, 8, 1, 1, buf);
	f_3850(x + 72, y + 20);
	f_386a(205, 0);
	f_3877(10, 2);
	sp = -1;
	pow = 0;
	max = 0;
	for (i = 0; i < 7; i++) f_db0e(x + 12, y + 20, i, i == pow ? 1 : 0);
	realm = 0;
	f_db9a(x + 94, y + 21, realm, 0, 0);
	n = f_da5f(who, realm);
	cnt = n < 7 ? n : 7;
	top = 0;
	sel = -1;
	f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
	pos = 0;
	f_101f(x + 106, y + 34, 8, 7, pos);
	f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
	f_0aed(1, x + 106, y + 34, x + 114, y + 40, 9, 0);
	f_0aed(2, x + 106, y + 70, x + 114, y + 76, 11, 0);
	f_0aed(3, x + 6, y + 6, x + 54, y + 14, 13, 0);
	f_0aed(4, x + 66, y + 6, x + 114, y + 14, 27, 0);
	for (i = 0; i < 7; i++)
		f_0aed(i + 5, 10 * i + x + 12, y + 20, 10 * i + x + 19, y + 27, (char)(i + '1'), 0);
	f_0aed(12, 70, 116, 82, 135, 'F', 0);
	f_0aed(13, 50, 144, 75, 157, 'W', 0);
	f_0aed(14, 67, 165, 95, 187, 'A', 0);
	f_0aed(15, 108, 119, 135, 137, 'E', 0);
	f_0aed(16, 127, 145, 142, 156, 'M', 0);
	f_0aed(17, 113, 166, 129, 185, 'D', 0);
	shown = n < 7 ? n : 7;
	for (i = 0; i < 7; i++)
		f_0aed(i + 18, x + 6, 6 * i + y + 34, x + 98, 6 * i + y + 40, 0, 0);
	f_0aed(25, -1, 0, 0, 0, 0, 0);
	f_3921(x1 - 1, y - 1, x2 + 1, y2 + 1);
	g_9124 = 5;
	g_908a = *g_0002;
	run = 1;
	do {
		f_dcd4(who, realm);
		key = f_0954(&g_59fe) - 1;
		if (g_59fc) {
			if (sel >= top) sel++;
			if (sel == -1 || sel < top || sel > top + shown - 1) sel = top;
			g_5b3e = 1;
			key = sel - top + 18;
		}
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_409a(&mx, &my);
				off = clamp(my - (y + pos + 42), 0, 4);
				do {
					btn = f_409a(&mx, &my);
					pos = clamp(my - (y + 42) - off, 0, range);
					if (n > 7) top = pos * 100 / ((range * 100 + 100) / (n - 6));
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					f_101f(x + 106, y + 34, 8, 7, pos);
					f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
					f_3921(x + 6, y + 34, x + 114, y + 76);
				} while (btn);
				break;
			case 1:
			case 2:
				if (key == 1) {
					f_0eff(x + 106, y + 34, x + 114, y + 40, 1);
					if (top > 0) top--;
				} else {
					f_0eff(x + 106, y + 70, x + 114, y + 76, 1);
					if (top < n - 7) top++;
				}
				if (n > 7) pos = clamp((100 * range + 100) / (n - 7) * top / 100, 0, range);
				f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
				f_101f(x + 106, y + 34, 8, 7, pos);
				f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
				f_3921(x + 6, y + 34, x + 114, y + 76);
				break;
			case 3:
				if (cast) {
					if (sp >= 0 && (limit == 0 || pow <= max
					    && g_0620[sp].cost * (pow + 1) <= g_5bf4[who].sp[realm].cur)) {
						f_0ea6(x + 6, y + 6, 8, 1, 1);
						f_0ea6(x + 6, y + 6, 8, 1, 0);
						g_9050 = 0;
						run = 0;
					}
					if (run) f_0827(0);
				}
				break;
			case 4:
				f_0ea6(x + 66, y + 6, 8, 1, 1);
				f_0ea6(x + 66, y + 6, 8, 1, 0);
				g_9050 = 1;
				run = 0;
				break;
			default:
				if (key >= 5 && key <= 11) {
					f_db0e(x + 12, y + 20, pow, 0);
					pow = key - 5;
					f_db0e(x + 12, y + 20, pow, 1);
					if (sp >= 0) {
						max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
						i = g_0620[sp].cost * (max + 1);
						f_db9a(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
						    !limit ? 999 : g_5bf4[who].sp[realm].cur < i ? g_5bf4[who].sp[realm].cur : i);
					} else
						f_db9a(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 11, y + 20, x + 86, y + 28);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 12 && key <= 17) {
					realm = key - 12;
					sp = -1;
					n = f_da5f(who, realm);
					cnt = n < 7 ? n : 7;
					shown = n < 7 ? n : 7;
					top = 0;
					sel = -1;
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					pos = 0;
					f_101f(x + 106, y + 34, 8, 7, pos);
					f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
					f_db9a(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 18 && key < shown + 18) {
					sel = top + key - 18;
					sp = g_966a[sel];
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
					i = g_0620[sp].cost * (max + 1);
					f_db9a(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
					    !limit ? 999 : g_5bf4[who].sp[realm].cur < i ? g_5bf4[who].sp[realm].cur : i);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				}
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	f_3921(x1 - 1, y - 1, x2 + 1, y2 + 1);
	g_904e = (pow << 8) + sp + 256;
	return g_9050;
}
