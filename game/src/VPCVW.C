/* VPCVW.OVR - the character sheet: items (use, examine, merge, put on), skills, camp spells, name, picture and profession.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The #asm blocks are third-party binary patches (2017), kept as they are; jumps inside them are raw displacements.
 */

#define NULL (char *)0
#define ABS(x) ((x) < 0 ? -(x) : (x))

struct dice { int n; unsigned char b2, b3; };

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
	int sp[6][2];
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

struct gfx {			/* picture set, 350 bytes */
	char f0[56];
	unsigned char x[36][2], f128, y[36];
	char f165[183];
	unsigned char count, f349;
};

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
unsigned char far *f_37f6();
char *strcpy(), *mkname();

static char g_96dc[20];
static int g_9698[34], g_967c[14], g_967a;
static char g_9616[10][10];
static int g_9614, g_9600[10], g_95ec[10], g_95ea;
static char g_956a[128];
static int g_9568, g_9566, g_9564, g_9562, g_9512[40];
static char g_9436[10][22];
static int g_9434, g_9432, g_9430, g_942e, g_942c, g_942a;
static char g_9414[22];
static int g_9412, g_9410, g_940e;
static long g_940a, g_9406, g_9402, g_93fe, g_93fa, g_93f6, g_93f2, g_93ee;

ovmain()
{
	if (g_830a == 17) f_b1b3(g_8af0);
	return 0;
}

f_506e(name, show) char *name; int show;
{
	int fd;
	f_3f5b(0);
	fd = open(mkname(name, 1), 0);
	if (fd == -1) fatal(28);
	f_4025(fd, 0);
	close(fd);
	if (show) f_3921(0, 0, 319, 199);
}

f_50d2()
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

struct load f_5192(c) int c;
{
	struct load r;
	long pct;
	r.f0 = 0;
	r.f2 = 0;
	r.f4 = 0;
	r.f6 = g_5bf4[c].f579;
	r.f8 = g_5bf4[c].f580;
	r.f10 = 0;
	r.color = 9;
	pct = (long)g_5bf4[c].load * 100 / g_5bf4[c].loadmax;
	if (pct <= 50) ;
	else if (pct <= 66) {
		r.f2 = 5;
		r.f4 = 10;
		if (r.f6 > 3) r.f6 = 3;
		if (r.f8 > 3) r.f8 = 3;
	} else if (pct <= 75) {
		r.f0 = 1;
		r.f2 = 10;
		r.f4 = 20;
		if (r.f6 > 2) r.f6 = 2;
		if (r.f8 > 2) r.f8 = 2;
		r.f10 = g_5bf4[c].stamax / 100;
		r.color = 131;
	} else if (pct <= 90) {
		r.f0 = 2;
		r.f2 = 20;
		r.f4 = 40;
		r.f6 = 1;
		r.f8 = 1;
		r.f10 = g_5bf4[c].stamax / 50;
		r.color = 84;
	} else {
		r.f0 = 4;
		r.f2 = 40;
		r.f4 = 80;
		r.f6 = 1;
		r.f8 = 1;
		r.f10 = g_5bf4[c].stamax / 25;
		r.color = 22;
	}
	return r;
}

f_530e(s, beep) char *s; int beep;
{
	long h;
	h = f_396f(0, 188, 319, 194);
	f_3850(160 - strlen(s) * 6 / 2, 188);
	f_386a(85, 0);
	f_3895(s, 0);
	f_3921(0, 188, 319, 194);
	if (beep > 0) f_0827(0);
	f_07a5(g_905a);
	f_3996(h, 1);
	f_3921(0, 188, 319, 194);
}

/* party member i in the window at the bottom left */
f_53c2(i, show, mark) int i, show, mark;
{
	int j, u1, x, y, sum, max;
	x = i % 3 * 50 + 4;
	y = i / 3 * 39 + 112;
	f_3850(x, y);
	f_3877((unsigned char)g_69bc[i], 5);
	if (mark) f_3948(x + 4, y + 32, strlen(g_5bf4[i].name) * 6 + x + 2, y + 36, 24);
	f_386a(1, 0);
	f_3850(x + 4, y + 32);
	f_3895(g_5bf4[i].name, 0);
	f_1af8(x + 34, y + 7, 3, 22, g_5bf4[i].hp, g_5bf4[i].hpmax, 27);
	f_1af8(x + 38, y + 7, 3, 22, g_5bf4[i].sta, g_5bf4[i].stamax, 86);
	sum = 0;
	max = 0;
	for (j = 0; j < 6; j++) {
		sum += g_5bf4[i].sp[j][0];
		max += g_5bf4[i].sp[j][1];
	}
	f_1af8(x + 42, y + 7, 3, 22, sum, max, 152);
	if (show) f_3921(x, y, x + 46, y + 38);
}

/* choose a party member; -1 = none */
f_5568()
{
	int i, r, btn, seen, x, y, u1;
	long h;
	f_3989(g_93f6, 0, 0);
	for (i = 0; i < g_69c8; i++) {
		f_53c2(i, 0, 0);
		x = i % 3 * 50 + 4;
		y = i / 3 * 39 + 112;
		f_0aed(i, x, y, x + 46, y + 38, (char)(i + '1'), 0);
	}
	f_0aed(g_69c8, -1, 0, 0, 0, 0, 0);
	f_3921(1, 112, 171, 187);
	if (g_0e32 == 0) {
		h = f_396f(154, 144, 177, 163);
		f_3850(154, 144);
		f_3877(18, 7);
		f_3850(154, 156);
		f_3877(19, 7);
		f_3850(166, 156);
		f_3877(20, 7);
		f_3921(154, 144, 177, 163);
		r = -2;
		while (r == -2) {
			i = f_3b79(1);
			if (i == 27) r = -1;
			if (i >= '1' && i < g_69c8 + '1') {
				r = i - '1';
				f_53c2(r, 1, 1);
			}
		}
		f_3996(h, 1);
		f_3921(154, 144, 177, 163);
		return r;
	}
	f_08f6(g_0e2e);
	seen = 0;
	do {
		btn = f_409a(&x, &y);
		seen |= btn == 0 ? 1 : 0;
		f_34d0(20);
		r = f_0954(&g_59fe) - 1;
		if (g_59fa) {
			f_08f6(0L);
			return -1;
		}
		if (g_5b3e == 1) {
			f_53c2(r, 1, 1);
			f_08f6(0L);
			return r;
		}
	} while (btn == 0 || seen == 0);
	f_08f6(0L);
	return -1;
}

/* choose one of the ten item places; -1 = none */
f_57c8()
{
	int i, r, btn, seen, x, y, u1;
	long h;
	if (g_0e32 == 0) {
		h = f_396f(154, 144, 177, 163);
		f_3850(154, 144);
		f_3877(18, 7);
		f_3850(154, 156);
		f_3877(21, 7);
		f_3850(166, 156);
		f_3877(22, 7);
		f_3921(154, 144, 177, 163);
		r = -2;
		while (r == -2) {
			i = f_3b79(1);
			if (i == 27) r = -1;
			if (i >= '0' && i <= '9') r = (i - 39) % 10;
		}
		f_3996(h, 1);
		f_3921(154, 144, 177, 163);
		return r;
	}
	f_08f6(g_0e26);
	for (i = 0; i < 10; i++)
		f_0aed(i, i / 5 * 79 + 2, i % 5 * 14 + 113, i / 5 * 79 + 78, i % 5 * 14 + 125, (char)((i + 1) % 10 + '0'), 0);
	f_0aed(10, -1, 0, 0, 0, 0, 0);
	seen = 0;
	do {
		btn = f_409a(&x, &y);
		seen |= btn == 0 ? 1 : 0;
		f_34d0(20);
		r = f_0954(&g_59fe) - 1;
		if (g_59fa) {
			f_08f6(0L);
			return -1;
		}
		if (g_5b3e == 1) {
			f_08f6(0L);
			return r;
		}
	} while (btn == 0 || seen == 0);
	f_08f6(0L);
	return -1;
}

/* the item held, when there is no mouse */
f_59e8()
{
	int x, y;
	if (g_940e == -1) return;
	x = (g_940e / 5 * 13 + 1) * 6 + g_940e / 5;
	y = (g_940e % 5 * 2 + 19) * 6 + g_940e % 5 * 2 + 2;
	f_3850(x, y);
	f_3877((unsigned char)g_9410, 4);
	f_b9be(g_9414, x + 14, y, g_9412);
	if (g_060e[g_942a] == 1) {
		f_3850(x + 56, y + 6);
		f_386a(2, 0);
		f_032e(g_942c, 3, 0);
	}
	f_386a(21, 255);
	f_3850(x - 2, y - 1);
	f_3877(4, 0);
}

/* pick up the item of place n, or (n < 0) put down the one held */
f_5add(c, n, p, name, col, ox, oy) int c, n; struct inv *p; char *name; int col, ox, oy;
{
	int i, mx, my, x, y;
	long h;
	char far *h2;
	g_940e = -1;
	i = n < 0 ? ABS(n) - 1 : n;
	x = (i / 5 * 13 + 1) * 6 + i / 5 - 4;
	y = (i % 5 * 2 + 19) * 6 + i % 5 * 2 - 1;
	if (g_0e32) {
		if (n < 0) {
			f_409a(&mx, &my);
			f_40a7(0L, 0, 0, mx + ox, my + oy);
			f_3c5e();
		} else {
			h = f_396f(x, y, x + 75, y + 12);
			f_3948(x, y, x + 75, y + 12, 255);
			f_bc8e(c, i, p, name, col);
			f_386a(21, 255);
			f_3850(x, y);
			f_3877(4, 0);
			h2 = f_396f(x, y, x + 75, y + 12);
			f_0013(h2 + 12, g_0e1e, 988);
			f_3996(h2, 1);
			f_3996(h, 1);
			f_409a(&mx, &my);
			mx = clamp(mx + ox - 36, 0, 319);
			my = clamp(my + oy - 6, 0, 199);
			f_40a7(g_0e1e, 76, 13, mx, my);
			f_3c5e();
		}
	} else {
		if (n < 0) g_940e = -1;
		else {
			g_940e = i;
			strcpy(g_9414, name);
			g_9410 = p->icon;
			g_942a = p->type;
			g_942c = p->charges;
			g_9412 = 1;
			f_59e8();
		}
	}
	f_3921(1, 112, 171, 182);
}

f_5d1d(x, y, set) int x, y, set;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		buf[0] = g_01d4[i][g_830e[i]];
		buf[1] = 0;
		f_4018(2, g_01a4[set][i] + x, g_01bc[set][i] + y, 0, 319, 0, 199, 0, buf, 0, 0);
	}
}

f_5d9c(c) int c;
{
	int i, j;
	f_3989(g_9402, 0, 0);
	for (i = 0; i < 6; i++)
		for (j = 0; j < 2; j++) {
			f_386a(g_0006[i][j], 0);
			f_3850(g_015c[i][j][0], g_015c[i][j][1]);
			f_032e(g_5bf4[c].sp[i][j], 3, 3);
		}
	f_5d1d(0, 0, 0);
}

f_5e4c(n) int n;
{
	int i;
	for (i = 0; i < 6; i++) {
		if (n < 0 || i == n) g_830e[i]++;
		if (g_01d4[i][g_830e[i]] == -1) g_830e[i] = 0;
	}
}

f_5ea7(v, d) int v, d;
{
	int i;
	i = 0;
	while (g_0048[i][1] < v) i++;
	return clamp(v + d, g_0048[i][0], g_0048[i][1]);
}

f_5ee8(c, x, y) int c, x, y;
{
	int i, j;
	unsigned char far *p;
	int w, h, n, v;
	p = f_37f6(5, g_69bc[c], &w, &h);
	n = w;
	for (j = 0; h - 2 > j; j++) {
		for (i = 0; i < w; i++) {
			v = p[n];
			if (v != 255) {
				f_393b(i * 2 + x, j * 2 + y, f_5ea7(v, -1));
				f_393b(i * 2 + x + 1, j * 2 + y, v);
				f_393b(i * 2 + x, j * 2 + y + 1, v);
				f_393b(i * 2 + x + 1, j * 2 + y + 1, f_5ea7(v, 1));
			}
			n++;
		}
	}
}

f_5fe5(n) int n;
{
	char buf[10];
	f_3989(g_940a, 0, 0);
	if (g_942e > 0) {
		buf[0] = 1;
		buf[1] = 0;
		f_4018(15, 90, 45, 0, 319, 65 - g_942e, 199, 0, buf, 0, 0);
	}
	buf[0] = g_9430 ? 5 : n + 2;
	buf[1] = 0;
	f_4018(15, 90, 20 - g_942e + 25, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_608d(c) int c;
{
	int i, n, v, k;
	unsigned char buf[80];
	int t[11];
	struct load st;
	f_3989(g_93ee, 0, 0);
	f_3989(g_93f2, 0, 0);
	f_5ee8(c, 14, 18);
	f_386a(0, 0);
	f_3850(40 - strlen(g_5bf4[c].name) * 6 / 2, 76);
	f_3895(g_5bf4[c].name, 0);
	f_386a(1, 0);
	f_3850(90, 6);
	f_0582(g_5bf4[c].sex + 140, buf);
	f_3877(buf[0], 0);
	f_3877('-', 0);
	f_0582(g_5bf4[c].race + 100, buf);
	f_3895(buf, 0);
	f_386a(132, 0);
	f_3850(90, 12);
	f_0582(g_5bf4[c].class + 120, buf);
	f_3895(buf, 0);
	f_3850(90, 18);
	f_0582(200, buf);
	f_3895(buf, 0);
	f_032e(g_5bf4[c].level, 4, 0);
	g_942e = (20 - ((g_5bf4[c].age / 365 - 18) / 4 + g_5bf4[c].f38 - 1)) * g_5bf4[c].stat[3] / 18;
	g_942e = clamp(g_942e, 0, 20);
	g_9430 = g_5bf4[c].status < 3 ? 0 : 1;
	g_9432 = 0;
	f_5fe5(g_9432);
	f_386a(85, 0);
	for (i = 0; i < 8; i++) {
		f_3850(115, 6 * i + 35);
		f_0582(i + 204, buf);
		f_3895(buf, 0);
		f_032e(g_5bf4[c].stat[i], 3, 0);
	}
	f_386a(253, 0);
	f_0582(201, buf);
	f_3850(228, 6);
	f_3895(buf, 0);
	f_0582(g_5bf4[c].class * 10 + g_5bf4[c].rank + 800, buf);
	f_3850(6 * (52 - strlen(buf)), 6);
	f_3895(buf, 0);
	f_386a(71, 0);
	f_0582(202, buf);
	f_3850(228, 12);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_02da(g_5bf4[c].xp, 10, 0);
	f_0582(203, buf);
	f_3850(228, 18);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_02da(g_5bf4[c].next, 10, 0);
	f_386a(29, 0);
	f_0582(212, buf);
	f_3850(6, 93);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_386a(27, 0);
	f_02c4(g_5bf4[c].hp, buf);
	f_3895(buf, 0);
	f_3877('/', 0);
	f_02c4(g_5bf4[c].hpmax, buf);
	f_3895(buf, 0);
	f_386a(29, 0);
	f_0582(213, buf);
	f_3850(6, 99);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_386a(27, 0);
	/* k = sta * 100 / stamax, at least 1 if sta > 0; patched to divide the full 32-bit product (large stamina) */
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08bh,087h	; mov ax,WORD PTR [bx+0x5c10]
	dw	offset g_5bf4_+28
	db	0b9h,064h,000h	; mov cx,0x64
	db	0f7h,0e9h	; imul cx
	db	08bh,08fh	; mov cx,WORD PTR [bx+0x5c12]
	dw	offset g_5bf4_+30
	db	090h	; nop
	db	0f7h,0f9h	; idiv cx
	db	089h,046h,0f8h	; mov WORD PTR [bp-0x8],ax
	db	03dh,001h,000h	; cmp ax,0x1
	db	07dh,00ch	; jge 0x5af8
	db	083h,0bfh	; cmp WORD PTR [bx+0x5c10],0x0
	dw	offset g_5bf4_+28
	db	000h
	db	07eh,005h	; jle 0x5af8
	db	0b8h,001h,000h	; mov ax,0x1
	db	0ebh,003h	; jmp 0x5afb
	db	08bh,046h,0f8h	; mov ax,WORD PTR [bp-0x8]
	db	089h,046h,0f8h	; mov WORD PTR [bp-0x8],ax
#endasm
	f_02c4(k, buf);
	f_3895(buf, 0);
	f_3895("% ", 0);
	f_386a(29, 0);
	f_3877('(', 0);
	f_02c4(g_5bf4[c].stamax, buf);
	f_3895(buf, 0);
	f_3877(')', 0);
	f_386a(196, 0);
	f_0582(214, buf);
	f_3850(91, 93);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_0222(g_5bf4[c].gold, buf);
	f_3895(buf, 0);
	f_15d6(c);
	st = f_5192(c);
	g_5bf4[c].f575 = st.f10;
	f_386a(st.color, 0);
	f_0582(215, buf);
	f_3850(91, 99);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_02c4(g_5bf4[c].load / 10, buf);
	f_3895(buf, 0);
	f_3877('/', 0);
	f_02c4(g_5bf4[c].loadmax / 10, buf);
	f_3895(buf, 0);
	f_5d9c(c);
	n = 0;
	v = g_0920[g_5bf4[c].status];
	v = v == -1 && g_5bf4[c].cond[2] > 0 ? 0 : v;
	v = v <= 0 && g_5bf4[c].cond[3] > 0 ? 1 : v;
	if (v != -1) {
		f_3850(81, 45);
		f_3877((unsigned char)v, 6);
		n++;
	}
	t[0] = 0x706;			/* conditions in display order: 6 7 5 4 8 9 1 0 */
	t[1] = 0x405;
	t[2] = 0x908;
	t[3] = 1;
	v = -1;
	for (i = 0; i < 8; i++) {
		/* k = ((char *)t)[i]; if (n < 6 && g_092c[k] != v && ... */
#asm
	db	08bh,046h,0feh	; mov ax,WORD PTR [bp-0x2]
	db	08bh,0d8h	; mov bx,ax
	db	003h,0ddh	; add bx,bp
	db	00fh,0b6h,047h,092h	; movzx ax,BYTE PTR [bx-0x6e]
	db	0ebh,00eh	; jmp 0x5d7b
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	089h,046h,0f8h	; mov WORD PTR [bp-0x8],ax
	db	083h,07eh,0fch,006h	; cmp WORD PTR [bp-0x4],0x6
	db	07dh,074h	; jge 0x5df8
	db	0d1h,0e0h	; shl ax,1
	db	08bh,0d8h	; mov bx,ax
	db	08bh,087h	; mov ax,WORD PTR [bx+0x92c]
	dw	offset g_092c_
	db	03bh,046h,0fah	; cmp ax,WORD PTR [bp-0x6]
	db	074h,067h	; je 0x5df8
#endasm
		if (g_5bf4[c].cond[k] > 0) {
			f_3850(n / 3 * 23 + 81, n % 3 * 11 + 45);
			f_3877((unsigned char)g_092c[k], 6);
			v = g_092c[k];
			n++;
		}
	}
}

/* age, lives and experience needed for the next level */
f_68db(c) int c;
{
	int key, btn, mx, my;
	long next, tbl[16];
	int n;
	char buf[80];
	btn = 0;
	if (g_0e32) btn = f_409a(&mx, &my);
	f_3989(g_93ee, 0, 0);
	f_0683(0, tbl, g_5bf4[c].class, 0);
	f_0582(217, buf);
	f_3850(6, 93);
	f_386a(54, 0);
	f_3895(buf, 0);
	f_386a(52, 0);
	f_02c4((int)(g_5bf4[c].age / 365), buf);
	f_3895(buf, 0);
	f_0582(218, buf);
	f_3850(6, 99);
	f_386a(88, 0);
	f_3895(buf, 0);
	f_386a(85, 0);
	f_02c4(g_5bf4[c].f38, buf);
	f_3895(buf, 0);
	if (g_5bf4[c].level < 16) next = tbl[g_5bf4[c].level - 1];
	else {
		n = g_5bf4[c].level - 16;
		next = (tbl[15] - tbl[14]) * n + tbl[15];
	}
	f_0582(219, buf);
	f_3850(91, 93);
	f_386a(135, 0);
	f_3895(buf, 0);
	f_3850(91, 99);
	f_386a(133, 0);
	f_02da(next - g_5bf4[c].xp, 8, 0);
	f_3921(6, 93, 151, 105);
	if (g_0e32) {
		while (btn && f_409a(&mx, &my)) ;
	} else {
		do {
			key = f_3b79(1);
		} while (key != 13 && key != 27);
	}
}

f_6b5e(s, i, x, y, w, dx, dy, rows, color) char *s; int i, x, y, w, dx, dy, rows, color;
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

f_6c6c(x, y, x2, y2, c) int x, y, x2, y2, c;
{
	f_3948(x - 1, y - 1, x2 + 1, y - 1, c);
	f_3948(x2 + 1, y - 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y2 + 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y - 1, x - 1, y2 + 1, c);
}

f_6ce7(msg, title, x, y, w, dx, dy, rows, n, color, sel, redraw, list) int msg, title, x, y, w, dx, dy, rows, n, color, sel, redraw, *list;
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
		} while (g_5b3e == 0);
	} else {
		i = 0;
		do {
			ox = i / rows * dx;
			oy = i % rows * dy;
			f_6c6c(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 22);
			f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
			f_6c6c(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0);
			while (f_3a97(1) == 0) ;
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

f_71d7(i) int i;
{
	f_53c2(i, 1, 1);
	f_34d0(1000);
}

f_71f4(n, v, up) int n, v, up;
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

f_7244(who, sp, pow, to) int who, sp, pow, to;
{
	int i, n, a, b;
	switch (sp) {
	case 63:
		g_82fe += 50 * pow;
		g_8300 = f_71f4(5 * pow + 70, g_8300, 0);
		break;
	case 82:
		g_82f2 += 35 * pow;
		g_82f4 = f_71f4((pow - 1) / 2 + 1, g_82f4, 0);
		break;
	case 49:
		g_82f6 += 50 * pow;
		g_82f8 = f_71f4((pow - 1) / 2 + 1, g_82f8, 0);
		break;
	case 37:
		g_8306 += 5 * pow;
		break;
	case 46:
		g_8302 += 100 * pow;
		break;
	case 84:
		g_82fa += 50 * pow;
		g_82fc = f_71f4(5 * pow, g_82fc, 0);
		break;
	case 12:
	case 19:
		i = sp != 19 ? to : 0;
		n = sp != 19 ? to + 1 : g_69c8;
		a = sp != 19 ? pow * 2 : pow;
		b = sp != 19 ? pow : 0;
		for (; i < n; i++) {
			g_5bf4[i].sta = clamp(g_5bf4[i].sta + f_2105(f_2131(a, 8, b)), 0, g_5bf4[i].stamax);
			if (sp != 19) f_71d7(i);
		}
		break;
	case 17:
		i = g_5bf4[to].cond[3] - 25 * pow;
		if (i < 0) i = 0;
		g_5bf4[to].cond[3] = i;
		f_71d7(to);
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
		f_71d7(to);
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
			f_71d7(to);
		}
		break;
	case 69:
		i = g_5bf4[to].cond[7] - 25 * pow;
		if (i < 0) i = 0;
		g_5bf4[to].cond[7] = i;
		f_71d7(to);
		break;
	case 25:
		if (3 * pow > 18 - g_5bf4[to].stat[3]) g_5bf4[to].cond[6] = 0;
		f_71d7(to);
		break;
	case 66:
		for (i = 0; i < g_69c8; i++) {
			n = g_5bf4[i].cond[2] - (pow * pow + 4);
			if (n < 0) n = 0;
			g_5bf4[i].cond[2] = n;
			f_71d7(i);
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
		f_71d7(to);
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
			if (sp != 88) f_71d7(i);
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
			f_71d7(to);
		}
		break;
	case 97:
		i = f_2105(f_2131(pow, 8, pow));
		g_5bf4[who].sta += i;
		if (g_5bf4[who].sta > g_5bf4[who].stamax) g_5bf4[who].sta = g_5bf4[who].stamax;
		i = f_2105(f_2131(pow, 2, 0));
		g_5bf4[who].hp += i;
		if (g_5bf4[who].hp > g_5bf4[who].hpmax) g_5bf4[who].hp = g_5bf4[who].hpmax;
		break;
	case 98:
		for (i = 0; i < 6; i++) {
			n = f_2105(f_2131(pow, 10, 0));
			g_5bf4[who].sp[i][0] += n;
			if (g_5bf4[who].sp[i][0] > g_5bf4[who].sp[i][1]) g_5bf4[who].sp[i][0] = g_5bf4[who].sp[i][1];
		}
		break;
	case 64:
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
}

f_79c5(who, realm) int who, realm;
{
	int i, n;
	n = 0;
	for (i = 0; i < 102; i++)
		if (g_0620[i].realm == realm && f_3cbb(g_5bf4[who].spells, i)) {
			f_0582(i + 4000, g_0e38[n]);
			g_9512[n] = i;
			n++;
		}
	return n;
}

f_7a36()
{
	char buf[10];
	buf[0] = 1;
	buf[1] = 0;
	f_4018(1, 50, 115, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_7a74(x, y, n, on) int x, y, n, on;
{
	f_3850(10 * n + x - 1, y);
	f_3877((unsigned char)((on ? 1 : 0) + 16), 7);
	f_3850(10 * n + x, y);
	f_386a(0, 0);
	f_3877((unsigned char)(n + 1), 2);
	if (n == 0 && on == 0) f_3948(x - 1, y, x - 1, y + 8, 194);
}

f_7b00(x, y, realm, n, max) int x, y, realm, n, max;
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

f_7ba1(who) int who;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		f_02c4(g_5bf4[who].sp[i][0], buf);
		f_386a(g_0006[i][0], 0);
		f_3850(g_018c[i][0] + 9 - strlen(buf) * 6 / 2, g_018c[i][1]);
		f_3895(buf, 0);
	}
}

f_7c3a(who, n) int who, n;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_9562 <= g_9092) {
		g_908a = g_908e;
		f_7a36();
		f_7ba1(who);
		f_5e4c(n);
		f_5d1d(50, 115, 1);
		f_3921(50, 115, 147, 197);
	}
}

f_7ccb(who, msg, cast, limit) int who, msg, cast, limit;
{
	int i, x1, y, x2, y2, x, mx, my, pos, range, off, top, key, run, btn, shown, sel, cnt;
	char buf[20];
	int h, sp, pow, max, realm, n, save[6];
	for (i = 0; i < 6; i++) {
		save[i] = g_830e[i];
		g_830e[i] = 0;
	}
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
	f_7a36();
	f_7ba1(who);
	f_5d1d(50, 115, 1);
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
	for (i = 0; i < 7; i++) f_7a74(x + 12, y + 20, i, i == pow ? 1 : 0);
	realm = 0;
	f_7b00(x + 94, y + 21, realm, 0, 0);
	n = f_79c5(who, realm);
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
	g_9562 = 7;
	g_908a = *g_0002;
	run = 1;
	do {
		f_7c3a(who, realm);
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
					    && g_0620[sp].cost * (pow + 1) <= g_5bf4[who].sp[realm][0])) {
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
					f_7a74(x + 12, y + 20, pow, 0);
					pow = key - 5;
					f_7a74(x + 12, y + 20, pow, 1);
					if (sp >= 0) {
						max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
						i = g_0620[sp].cost * (max + 1);
						f_7b00(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
						    !limit ? 999 : g_5bf4[who].sp[realm][0] < i ? g_5bf4[who].sp[realm][0] : i);
					} else
						f_7b00(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 11, y + 20, x + 86, y + 28);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 12 && key <= 17) {
					realm = key - 12;
					sp = -1;
					n = f_79c5(who, realm);
					cnt = n < 7 ? n : 7;
					shown = n < 7 ? n : 7;
					top = 0;
					sel = -1;
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					pos = 0;
					f_101f(x + 106, y + 34, 8, 7, pos);
					f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
					f_7b00(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 18 && key < shown + 18) {
					sel = top + key - 18;
					sp = g_9512[sel];
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
					i = g_0620[sp].cost * (max + 1);
					f_7b00(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
					    !limit ? 999 : g_5bf4[who].sp[realm][0] < i ? g_5bf4[who].sp[realm][0] : i);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				}
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	f_3921(x1 - 1, y - 1, x2 + 1, y2 + 1);
	for (i = 0; i < 6; i++) g_830e[i] = save[i];
	g_908a = *g_0002;
	g_904e = (pow << 8) + sp + 256;
	return g_9050;
}

/* casting a spell in camp (cast), or looking through the spell book */
f_89bb(who, cast) int who, cast;
{
	int sp, pow;
	if (f_7ccb(who, cast ? 0x7ea : 0x7f1, cast, cast) == 0) {
		pow = g_904e / 256;
		sp = g_904e % 256;
		if (g_0620[sp].target == 1) {
			g_9564 = f_5568();
			if (g_9564 == -1) sp = -1;
		}
		if (sp >= 0) {
			g_5bf4[who].sp[g_0620[sp].realm][0] -= g_0620[sp].cost * pow;
			g_5bf4[who].sta -= random(pow) + g_0620[sp].level + pow;
			if (g_5bf4[who].sta < 0) {
				g_5bf4[who].sta = 0;
				g_5bf4[who].cond[2] = random(6) + 6;
			}
			f_7244(who, sp, pow, g_9564);
		}
	}
}

f_8ab1()
{
	f_3921(1, 112, 171, 187);
	f_3c5e();
	while (f_0b36() == 0) ;
	f_3989(g_93f6, 0, 0);
	g_9566 = 0;
}

/* one line of caption text; it ends in $ = left side, ^ = under the line above, otherwise centred */
f_8af3(s) unsigned char *s;
{
	int x, n;
	if (g_9566 > 5) f_8ab1();
	if (*s == 0) {
		g_9566++;
		return;
	}
	x = 84 - (f_38ca(s, 2) + 1) / 2;
	n = strlen(s) - 1;
	switch (s[n]) {
	case '$':
		s[n] = 0;
		x = 4;
		break;
	case '^':
		s[n] = 0;
		x = g_9568;
		break;
	}
	f_3850(x, g_9566 * 12 + 112);
	f_386a(85, 0);
	f_3895(s, 2);
	*s = 0;
	g_9568 = x;
	g_9566++;
}

/* one word of text with leading control codes */
f_8bad(s) char *s;
{
	int w, u1;
	char buf[128];
	if (*s == '!') {
		s++;
		f_8af3(g_956a);
	} else if (*s == '@') {
		s++;
		f_8af3(g_956a);
		f_8ab1();
	}
	if (g_956a[0]) {
		strcpy(buf, g_956a);
		strcat(buf, " ");
		strcat(buf, s);
	} else strcpy(buf, s);
	w = f_38ca(buf, 2);
	if (w > 168) {
		f_8af3(g_956a);
		strcpy(g_956a, s);
	} else strcpy(g_956a, buf);
}

f_8c5f(s) char *s;
{
	int i, k;
	while ((i = f_3e91(s, ' ')) != -1) {
		s[i] = 0;
		while ((k = f_3e91(s, '_')) != -1) s[k] = ' ';
		f_8bad(s);
		s += i;
		s += 1;
	}
	if (*s) f_8bad(s);
}

/* text of a book or scroll */
f_8cc2(msg) int msg;
{
	char buf[86];
	f_3989(g_93f6, 0, 0);
	g_9568 = 4;
	g_9566 = 0;
	g_956a[0] = 0;
	do {
		f_0582(msg, buf);
		if (g_5216 == 0) {
			f_8c5f(buf);
			msg++;
		}
	} while (g_5216 == 0);
	if (g_956a[0]) f_8af3(g_956a);
	f_8ab1();
}

f_8d25(p) struct inv *p;
{
	if (p->charges > 0) {
		p->charges--;
		if (p->charges == 0) p->id = 0;
	}
}

/* use an item in camp */
f_8d45(c, p) int c; struct inv *p;
{
	int r;
	struct item it;
	int sp, pow;
	char buf[80];
	f_0683(1, &it, p->id, 0);
	if (it.f63 > 0) {
		switch (it.f63) {
		case 1:
			g_8aee = f_57c8();
			if (g_8aee != -1 && g_5bf4[c].inv[g_9434][g_8aee].id == 471) f_8cc2(0x4c18);
			break;
		case 2:
			f_8cc2(it.stack);
			break;
		case 3:
			/* learn the spell of a book.  Patched: cx = 722 (wrong class), 721 (level below twice the spell's) or 720
			   (learned; the spell's cost is added to the points of its realm, at most 999) */
			;
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	050h	; push ax
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5e2d]
	dw	offset g_5bf4_+569
	db	02ah,0e4h	; sub ah,ah
	db	050h	; push ax
	db	08dh,046h,0e8h	; lea ax,[bp-0x18]
	db	050h	; push ax
	call	f_3cbb_
	db	083h,0c4h,004h	; add sp,0x4
	db	085h,0c0h	; test ax,ax
	db	0b9h,0d2h,002h	; mov cx,0x2d2
	db	00fh,084h,08ah,000h	; je 0x8e6a, to the pop (the patch jumped past it, to 0x8e6b, and the game crashed)
	db	08bh,046h,0d8h	; mov ax,WORD PTR [bp-0x28]
	db	0b9h,000h,001h	; mov cx,0x100
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	089h,056h,0b4h	; mov WORD PTR [bp-0x4c],dx
	db	0b8h,006h,000h	; mov ax,0x6
	db	0f7h,0eah	; imul dx
	db	08bh,0d8h	; mov bx,ax
	db	08ah,087h	; mov al,BYTE PTR [bx+0x621]
	dw	offset g_0620_+1
	db	02ah,0e4h	; sub ah,ah
	db	0d1h,0e0h	; shl ax,1
	db	05bh	; pop bx
	db	053h	; push bx
	db	08bh,08fh	; mov cx,WORD PTR [bx+0x5c18]
	dw	offset g_5bf4_+36
	db	03bh,0c1h	; cmp ax,cx
	db	0b9h,0d1h,002h	; mov cx,0x2d1
	db	077h,062h	; ja 0x8e6a
	db	058h	; pop ax
	db	050h	; push ax
	db	068h,001h,000h	; push 0x1
	db	0ffh,076h,0b4h	; push WORD PTR [bp-0x4c]
	db	005h	; add ax,0x5e12
	dw	offset g_5bf4_+542
	db	050h	; push ax
	call	f_3c88_
	db	083h,0c4h,006h	; add sp,0x6
	db	08bh,05eh,006h	; mov bx,WORD PTR [bp+0x6]
	db	0c7h,007h,000h,000h	; mov WORD PTR [bx],0x0
	db	08bh,056h,0b4h	; mov dx,WORD PTR [bp-0x4c]
	db	0b8h,006h,000h	; mov ax,0x6
	db	0f7h,0eah	; imul dx
	db	08bh,0d8h	; mov bx,ax
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x620]
	dw	offset g_0620_
	db	02ah,0edh	; sub ch,ch
	db	0c1h,0e1h,002h	; shl cx,0x2
	db	08ah,097h	; mov dl,BYTE PTR [bx+0x622]
	dw	offset g_0620_+2
	db	02ah,0f6h	; sub dh,dh
	db	090h	; nop
	db	090h	; nop
	db	05bh	; pop bx
	db	053h	; push bx
	db	003h,0d9h	; add bx,cx
	db	08bh,08fh	; mov cx,WORD PTR [bx+0x5c1e]
	dw	offset g_5bf4_+42
	db	003h,0cah	; add cx,dx
	db	081h,0f9h,0e7h,003h	; cmp cx,0x3e7
	db	07eh,003h	; jle 0x8e4f
	db	0b9h,0e7h,003h	; mov cx,0x3e7
	db	089h,08fh	; mov WORD PTR [bx+0x5c1e],cx
	dw	offset g_5bf4_+42
	db	08bh,08fh	; mov cx,WORD PTR [bx+0x5c1c]
	dw	offset g_5bf4_+40
	db	003h,0cah	; add cx,dx
	db	081h,0f9h,0e7h,003h	; cmp cx,0x3e7
	db	07eh,003h	; jle 0x8e62
	db	0b9h,0e7h,003h	; mov cx,0x3e7
	db	089h,08fh	; mov WORD PTR [bx+0x5c1c],cx
	dw	offset g_5bf4_+40
	db	0b9h,0d0h,002h	; mov cx,0x2d0
	db	090h	; nop
	db	05bh	; pop bx
	db	08dh,086h,062h,0ffh	; lea ax,[bp-0x9e]
	db	050h	; push ax
	db	051h	; push cx
	call	f_0582_
	db	083h,0c4h,004h	; add sp,0x4
#endasm
			f_530e(buf, 1);
			break;
		case 4:
			if (g_830c == it.d.n) {
				f_3c88(g_8d14[it.d.n], it.d.b2, 0);
				f_3c88(g_5642[it.d.n], it.d.b2, 0);
				f_3c88(g_8d14[it.d.n], it.d.b3, 1);
				f_3c88(g_5642[it.d.n], it.d.b3, 1);
				f_8d25(p);
			}
			break;
		case 6:
			if (g_5bf4[c].poison < 3) g_5bf4[c].poison = 3;
			g_5bf4[c].cond[5] = clamp(g_5bf4[c].cond[5] + 200, 0, 250);
			g_5bf4[c].cond[8] = clamp(g_5bf4[c].cond[8] + 200, 0, 250);
			f_8d25(p);
			f_0827(g_5bf4[c].sex + 8);
			break;
		case 10:
			r = 0;
			while (g_5bf4[c].stat[7] > 0 && r == 0) {
				g_5bf4[c].stat[7]--;
				r = random(3);
			}
			f_8d25(p);
			break;
		case 11:
			f_a04d(c, 20, 3, 4);
			f_8d25(p);
			break;
		}
	} else if (it.use) {
		pow = it.use / 256;
		sp = it.use % 256;
		if (g_0620[sp].target == 1) {
			g_9564 = f_5568();
			if (g_9564 == -1) return;
		}
		f_7244(c, sp, pow, g_9564);
		f_8d25(p);
	} else f_0827(0);
}

f_9058(c) int c;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_9562 <= g_9092) {
		g_908a = g_908e;
		g_9432 = (g_9432 + 1) % 3;
		f_5fe5(g_9432);
		f_3921(90, 25, 101, 65);
		f_5e4c(-1);
		f_5d9c(c);
		f_3921(184, 126, 319, 191);
	}
}

f_90fe(c, part) int c, part;
{
	f_608d(c);
	f_ba67(c);
	if (part == 0) {
		f_bd5a(c);
		f_59e8();
		f_3921(0, 0, 319, 199);
	}
}

/* the skill lists */
f_9136(c) int c;
{
	int i, grp, n, any, prev, prow, list[10], map[10];
	char buf[80];
	grp = 0;
	any = 0;
	for (i = g_0038[2][0]; i <= g_0038[2][1]; i++)
		if (g_5bf4[c].skill[i] > 0) any = 1;
	prev = 0;
	prow = 0;
	do {
		n = f_d468(c, grp, map);
		f_d6bd(c, grp, n, map);
		for (i = 0; i <= 4; i++) list[i] = 1;
		list[2] = any;
		list[5] = -1;
		grp = f_6ce7(600, 0, 4, 188, 9, 58, 9, 1, 5, 1, grp, 0, list);
		f_0582(grp + 600, buf);
		f_6b5e(buf, g_9052, 4, 188, 9, 58, 9, 1, 26);
		if (prev != grp) {
			f_0582(prev + 600, buf);
			f_6b5e(buf, prow, 4, 188, 9, 58, 9, 1, 1);
		}
		prev = grp;
		prow = g_9052;
	} while (grp != 4);
}

/* item id as a new carried item p; q is used up */
f_929a(id, p, q, name) int id; struct inv *p, *q; char *name;
{
	struct item it;
	f_0683(1, &it, id, 0);
	strcpy(name, &it);
	p->id = id;
	p->icon = it.kind;
	p->type = it.type;
	p->f2 = it.weight;
	p->flags = 128;
	p->charges = f_2105(it.count);
	p->f8[0] = it.f40[0];
	p->f8[1] = it.f40[1];
	p->f8[2] = it.f60;
	p->f8[3] = it.f64;
	q->id = 0;
}

/* refill a from b */
f_932a(a, b) struct inv *a, *b;
{
	int u1;
	struct item it;
	int n, d;
	f_0683(1, &it, a->id, 0);
	n = b->charges + a->charges < it.stack ? b->charges + a->charges : it.stack;
	d = n - a->charges;
	a->charges = a->charges + d;
	b->charges -= d;
	if (b->charges <= 0) b->id = 0;
}

/* combine two items after the table of 15 recipes */
f_93a2(a, b, s) struct inv *a, *b; char *s;
{
	int i;
	for (i = 0; i < 15; i++) {
		if (g_0b1a[i][0] == a->id && g_0b1a[i][1] == b->id || g_0b1a[i][1] == a->id && g_0b1a[i][0] == b->id) {
			if (a->flags & 32) {
				f_932a(a, b);
				return 1;
			}
			if (b->flags & 32) {
				f_932a(b, a);
				return 1;
			}
			f_929a(g_0b1a[i][2], a, b, s);
			return 1;
		}
	}
	return 0;
}

/* merge item b into a: stack, refill or combine */
f_9468(a, b, sa, sb) struct inv *a, *b; char *sa, *sb;
{
	int n;
	if (a->id == b->id && g_060e[a->type] == 1) {
		n = a->charges + b->charges;
		if (a->flags & 128) {
			b->flags = b->flags | 128;
			strcpy(sb, sa);
		}
		if (b->flags & 128) {
			a->flags = a->flags | 128;
			strcpy(sa, sb);
		}
		if (n <= 250) {
			a->charges = n;
			b->id = 0;
		} else {
			a->charges = 250;
			b->charges = n - 250;
		}
		f_0827(0);
	} else if (f_93a2(a, b, sa)) f_0827(0);
}

/* split a stack */
f_954c(a, b, sa, sb) struct inv *a, *b; char *sa, *sb;
{
	int n;
	char unused[12];
	if (g_060e[a->type] == 1 && a->charges > 1) {
		movmem(a, b, 12);
		strcpy(sb, sa);
		n = a->charges / 2;
		a->charges = a->charges - n;
		b->charges = n;
		f_0827(0);
	}
}

/* place of the body for an item: -1 = not usable, -2 = either hand */
f_95ba(c, it) int c; struct item *it;
{
	int v;
	v = -1;
	switch (it->type) {
	case 0: case 1: case 2: case 3: case 12: case 16:
		v = 0;
		if (it->flags & 8) v = -2;
		break;
	case 4: v = 1; break;
	case 5: v = 2; break;
	case 6: v = 3; break;
	case 7: v = 4; break;
	case 8: v = 5; break;
	case 9: v = 6; break;
	case 10: v = 7; break;
	case 11: v = 1; break;
	case 13: case 14: case 15:
		if (it->flags & 8) v = 1;
		break;
	}
	/* patched: race 0 may use types 0-4 and race 3 type 5 without checking sex, race and class bits */
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08bh,076h,006h	; mov si,WORD PTR [bp+0x6]
	db	083h,0c6h,038h	; add si,0x38
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5e2b]
	dw	offset g_5bf4_+567
	db	03ch,000h	; cmp al,0x0
	db	075h,005h	; jne 0x9681
	db	080h,03ch,004h	; cmp BYTE PTR [si],0x4
	db	07eh,04dh	; jle 0x96ce
	db	03ch,003h	; cmp al,0x3
	db	075h,005h	; jne 0x968a
	db	080h,03ch,005h	; cmp BYTE PTR [si],0x5
	db	074h,044h	; je 0x96ce
	db	08bh,044h,0feh	; mov ax,WORD PTR [si-0x2]
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2c]
	dw	offset g_5bf4_+568
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	074h,032h	; je 0x96c9
	db	08bh,044h,0fch	; mov ax,WORD PTR [si-0x4]
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2b]
	dw	offset g_5bf4_+567
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	074h,025h	; je 0x96c9
	db	08bh,044h,0fah	; mov ax,WORD PTR [si-0x6]
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2d]
	dw	offset g_5bf4_+569
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	075h,01dh	; jne 0x96ce
	db	0ebh,016h	; jmp 0x96c9
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
#endasm
	v = -1;
	return v;
}

/* message 356 ("cursed") */
f_96d2()
{
	int x;
	long h;
	char buf[80];
	f_0582(356, buf);
	x = 271 - strlen(buf) * 6 / 2;
	h = f_396f(x, 57, 319, 62);
	f_3850(x, 57);
	f_386a(85, 0);
	f_3895(buf, 0);
	f_3921(x, 57, 319, 62);
	f_0827(0);
	f_07a5(g_905a);
	f_3996(h, 1);
	f_3921(x, 57, 319, 62);
}

/* is the item worn at place n stuck? */
f_9792(c, n) int c, n;
{
	if (g_5bf4[c].equip[n] != 255 && (g_5bf4[c].inv[0][g_5bf4[c].equip[n]].flags & 2)) return 1;
	return 0;
}

f_97da(c, n, it) int c, n; struct item *it;
{
	int u, i;
	g_5bf4[c].att[n].f13 = it->f68;
	for (i = 0; i < 8; i++) g_5bf4[c].att[n].f4[i] = it->f42[i];
	i = g_5bf4[c].skill[33] / 5;
	if (g_5bf4[c].class == 12 || g_5bf4[c].class == 13) g_5bf4[c].att[n].f4[6] = g_5bf4[c].att[n].f4[6] + i + 5;
	else if (i > 0) g_5bf4[c].att[n].f4[6] = g_5bf4[c].att[n].f4[6] + i;
	g_5bf4[c].att[n].f12 = it->f69;
	if (it->type == 4) {
		g_5bf4[c].att[n].f14 = 0 - it->f65 * 5;
		if (g_5bf4[c].class == 4) {
			g_5bf4[c].att[n].f14 -= 15;
			g_5bf4[c].att[n].f4[6] = g_5bf4[c].att[n].f4[6] * 2;
		}
	} else {
		g_5bf4[c].att[n].f14 = 0;
		if (n == 0) {
			g_5bf4[c].att[0].f14 = g_5bf4[c].att[0].f14 - (g_5bf4[c].stat[4] > 15 ? 5 : 0);
			g_5bf4[c].att[0].f14 = g_5bf4[c].att[0].f14 - (g_5bf4[c].stat[4] > 17 ? 5 : 0);
		} else
			g_5bf4[c].att[1].f14 = g_5bf4[c].att[1].f14 - (g_5bf4[c].stat[4] > 17 ? 5 : 0);
		g_5bf4[c].att[n].f14 = g_5bf4[c].att[n].f14 - it->f65 * 5;
	}
	g_5bf4[c].att[n].d = it->d;
	if (n == 0) {
		g_5bf4[c].att[0].d.n += g_5bf4[c].stat[0] > 15 ? 1 : 0;
		g_5bf4[c].att[0].d.n += g_5bf4[c].stat[0] > 17 ? 1 : 0;
	}
	g_5bf4[c].att[n].f15 = it->f70;
	g_5bf4[c].att[n].f16 = it->f66;
	g_5bf4[c].att[n].f17 = it->f67;
}

f_9a63(c, p) int c; struct inv *p;
{
	struct item it;
	f_0683(1, &it, p->id, 0);
	return it.f62;
}

/* put on item p; returns its special power or -1 */
f_9a86(c, p) int c; struct inv *p;
{
	int i, j, slot, u1, k, bag, n, list[8];
	struct item it;
	struct inv t;
	g_95ea = 0;
	bag = 0;
	n = 0;
	while (bag < 2 && g_5bf4[c].inv[bag][n].id > 0) {
		n++;
		if (n == 10) {
			n = 0;
			bag++;
			if (bag == 2) {
				f_0827(0);
				return -1;
			}
		}
	}
	f_0683(1, &it, p->id, 0);
	slot = f_95ba(c, &it);
	if (slot == -1) {
		f_0827(0);
		return -1;
	}
	if (slot == -2) {
		if (f_9792(c, 0)) slot = 1;
		if (f_9792(c, 1)) slot = 0;
	}
	if ((it.flags & 4) && f_9792(c, 1)) {
		f_96d2();
		return -1;
	}
	if (f_9792(c, slot)) {
		f_96d2();
		return -1;
	}
	if (slot == 1 && g_5bf4[c].equip[0] != 255 && (g_5bf4[c].inv[0][g_5bf4[c].equip[0]].flags & 8) && f_9792(c, 0)) {
		f_96d2();
		return -1;
	}
	if (slot == -2) {
		f_3921(3, 187, 189, 198);
		list[0] = 1;
		list[1] = 1;
		list[2] = -1;
		slot = f_6ce7(351, 350, 74, 112, 11, 106, 12, 1, 2, 1, -1, 0, list);
	}
	if (slot == 0) {
		if (it.flags & 4) {
			k = g_5bf4[c].equip[1];
			if (k != 255) f_1823(c, k);
		}
	} else if (slot == 1) {
		k = g_5bf4[c].equip[0];
		if (k != 255 && (g_5bf4[c].inv[0][k].flags & 8)) f_1823(c, k);
	}
	k = g_5bf4[c].equip[slot];
	if (k != 255) f_1823(c, k);
	if (bag) {
		g_5bf4[c].inv[bag][n] = g_5bf4[c].inv[0][9];
		bag = 0;
		n = 9;
	}
	g_95ea = n;
	g_5bf4[c].inv[bag][n] = *p;
	g_5bf4[c].inv[bag][n].flags |= 1;
	g_5bf4[c].equip[slot] = n;
	if (it.f61 > 0) {
		g_5bf4[c].inv[bag][n].flags |= 2;
		f_96d2();
	}
	/* worn items go to the top of the list */
	i = 0;
	k = 0;
	while (i < 8) {
		n = g_5bf4[c].equip[i];
		if (n != 255) {
			t = g_5bf4[c].inv[0][n];
			while (n > k) {
				g_5bf4[c].inv[0][n] = g_5bf4[c].inv[0][n - 1];
				for (j = 0; j < 8; j++)
					if (g_5bf4[c].equip[j] == n - 1) g_5bf4[c].equip[j] = n;
				n--;
			}
			g_5bf4[c].inv[0][k] = t;
			g_5bf4[c].equip[i] = k;
			if (slot == i) g_95ea = k;
			k++;
		}
		i++;
	}
	if (slot == 0 || slot == 1) {
		g_5bf4[c].ac[1] -= it.f64;
		f_97da(c, slot, &it);
	} else {
		/* ac[slot] -= it.f64 (patched; a quarter more for class 100, which does not exist) */
		;
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08ah,04eh,0dah	; mov cl,BYTE PTR [bp-0x26]
	db	08bh,076h,0fah	; mov si,WORD PTR [bp-0x6]
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2d],0x64
	dw	offset g_5bf4_+569
	db	064h
	db	075h,00ch	; jne 0x9f18
	db	083h,0feh,003h	; cmp si,0x3
	db	07ch,007h	; jl 0x9f18
	db	08ah,0d1h	; mov dl,cl
	db	0c0h,0fah,002h	; sar dl,0x2
	db	002h,0cah	; add cl,dl
	db	028h,088h	; sub BYTE PTR [bx+si+0x5daa],cl
	dw	offset g_5bf4_+438
#endasm
	}
	/* patched: resistances and regeneration computed again from all the items worn; class 10 regenerates 1 more */
	;
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	033h,0f6h	; xor si,si
	db	08ah,080h	; mov al,BYTE PTR [bx+si+0x5d8e]
	dw	offset g_5bf4_+410
	db	088h,080h	; mov BYTE PTR [bx+si+0x5d9c],al
	dw	offset g_5bf4_+424
	db	046h	; inc si
	db	083h,0feh,00eh	; cmp si,0xe
	db	07ch,0f2h	; jl 0x9f26
	db	033h,0c0h	; xor ax,ax
	db	089h,087h	; mov WORD PTR [bx+0x5e30],ax
	dw	offset g_5bf4_+572
	db	089h,046h,0feh	; mov WORD PTR [bp-0x2],ax
	db	053h	; push bx
	db	003h,05eh,0feh	; add bx,WORD PTR [bp-0x2]
	db	00fh,0b6h,087h	; movzx ax,BYTE PTR [bx+0x5d48]
	dw	offset g_5bf4_+340
	db	03dh,0ffh,000h	; cmp ax,0xff
	db	075h,003h	; jne 0x9f4e
	db	0e9h,0ebh,000h	; jmp 0xa039
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08bh,076h,0feh	; mov si,WORD PTR [bp-0x2]
	db	00fh,0b6h,080h	; movzx ax,BYTE PTR [bx+si+0x5d48]
	dw	offset g_5bf4_+340
	db	0b9h,00ch,000h	; mov cx,0xc
	db	0f7h,0e9h	; imul cx
	db	08bh,0f8h	; mov di,ax
	db	033h,0c0h	; xor ax,ax
	db	050h	; push ax
	db	08ah,081h	; mov al,BYTE PTR [bx+di+0x5c3c]
	dw	offset g_5bf4_+72
	db	0b9h,010h,000h	; mov cx,0x10
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	08bh,0f0h	; mov si,ax
	db	0b0h,00ah	; mov al,0xa
	db	0f7h,0eah	; imul dx
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2b],0x3
	dw	offset g_5bf4_+567
	db	003h
	db	075h,008h	; jne 0x9f87
	db	083h,07eh,0feh,002h	; cmp WORD PTR [bp-0x2],0x2
	db	075h,002h	; jne 0x9f87
	db	0d1h,0e0h	; shl ax,1
	db	08ah,088h	; mov cl,BYTE PTR [bx+si+0x5d9c]
	dw	offset g_5bf4_+424
	db	003h,0c1h	; add ax,cx
	db	03dh,07dh,000h	; cmp ax,0x7d
	db	07eh,003h	; jle 0x9f95
	db	0b8h,07dh,000h	; mov ax,0x7d
	db	03dh,000h,000h	; cmp ax,0x0
	db	07dh,002h	; jge 0x9f9c
	db	03ch,000h	; cmp al,0x0
	db	088h,080h	; mov BYTE PTR [bx+si+0x5d9c],al
	dw	offset g_5bf4_+424
	db	058h	; pop ax
	db	040h	; inc ax
	db	047h	; inc di
	db	03ch,002h	; cmp al,0x2
	db	07ch,0c0h	; jl 0x9f67
	db	0ebh,023h	; jmp 0x9fcc
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	050h	; push ax
	db	003h,046h,0feh	; add ax,WORD PTR [bp-0x2]
	db	08bh,0d8h	; mov bx,ax
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5d48]
	dw	offset g_5bf4_+340
	db	02ah,0e4h	; sub ah,ah
	db	0b9h,00ch,000h	; mov cx,0xc
	db	0f7h,0e9h	; imul cx
	db	08bh,0c8h	; mov cx,ax
	db	058h	; pop ax
	db	003h,0c1h	; add ax,cx
	db	08bh,0d8h	; mov bx,ax
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5c3e]
	dw	offset g_5bf4_+74
	db	02ah,0e4h	; sub ah,ah
	db	0b9h,010h,000h	; mov cx,0x10
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	050h	; push ax
	db	052h	; push dx
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	05ah	; pop dx
	db	058h	; pop ax
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2d],0xa
	dw	offset g_5bf4_+569
	db	00ah
	db	075h,009h	; jne 0xa012
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e30],0x0
	dw	offset g_5bf4_+572
	db	000h
	db	075h,002h	; jne 0xa012
	db	0feh,0c2h	; inc dl
	db	000h,097h	; add BYTE PTR [bx+0x5e30],dl
	dw	offset g_5bf4_+572
	db	000h,087h	; add BYTE PTR [bx+0x5e31],al
	dw	offset g_5bf4_+573
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2b],0x3
	dw	offset g_5bf4_+567
	db	003h
	db	075h,011h	; jne 0xa032
	db	083h,07eh,0feh,002h	; cmp WORD PTR [bp-0x2],0x2
	db	075h,00bh	; jne 0xa032
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5dac],0x0
	dw	offset g_5bf4_+440
	db	000h
	db	075h,004h	; jne 0xa032
	db	0feh,08fh	; dec BYTE PTR [bx+0x5dac]
	dw	offset g_5bf4_+440
	db	0ebh,005h	; jmp 0xa039
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	05bh	; pop bx
	db	090h	; nop
	db	0ffh,046h,0feh	; inc WORD PTR [bp-0x2]
	db	083h,07eh,0feh,008h	; cmp WORD PTR [bp-0x2],0x8
	db	07dh,003h	; jge 0xa047
	db	0e9h,0f6h,0feh	; jmp 0x9f3d
#endasm
	return it.f62;
}

f_a04d(c, sk, n, m) int c, sk, n, m;
{
	int v;
	v = random(m) + n;
	g_5bf4[c].skill[sk] = clamp(g_5bf4[c].skill[sk] + v, 0, 100);
}

/* call on the special power k of item n? */
f_a097(c, bag, n, k) int c, bag, n, k;
{
	int r, i, sel, list[5];
	list[0] = 1;
	list[1] = 1;
	list[2] = -1;
	sel = f_6ce7(354, 353, 74, 112, 11, 106, 12, 1, 2, 1, -1, 1, list);
	if (sel == 0) {
		if (k < 9) {
			i = k - 1;
			if (g_5bf4[c].stat[i] < 20) g_5bf4[c].stat[i]++;
		} else {
			/* a switch on k - 9 whose selection (at the end) and last cases are patched */
			;
#asm
	db	08bh,046h,00ah	; mov ax,WORD PTR [bp+0xa]
	db	0e9h,0a1h,002h	; jmp 0xa3c3
#endasm
l9:
			if (g_5bf4[c].f579 < 4) g_5bf4[c].f579 = 4;
			goto done;
l10:
			if (g_5bf4[c].f580 < 4) g_5bf4[c].f580 = 4;
			goto done;
l11:			/* and 17 */
			g_5bf4[c].status = 0;
			for (i = 0; i < 10; i++) g_5bf4[c].cond[i] = 0;
			g_5bf4[c].hp = g_5bf4[c].hpmax;
			g_5bf4[c].sta = g_5bf4[c].stamax;
l12:
			if (k != 11) {
				if (g_5bf4[c].age / 365 > 18) g_5bf4[c].age -= 366;
				if (g_5bf4[c].stat[3] < 18) g_5bf4[c].stat[3]++;
			}
			goto done;
l13:
			i = random(5) + 2;
			g_5bf4[c].hpmax += i;
			g_5bf4[c].hp += i;
			goto done;
l14:
			for (i = 0; i < 6; i++) g_5bf4[c].sp[i][0] = g_5bf4[c].sp[i][1];
			goto done;
l15:
			if (g_5bf4[c].stat[4] < 18) g_5bf4[c].stat[4] = 18;
			if (g_5bf4[c].stat[5] < 18) g_5bf4[c].stat[5] = 18;
			f_a04d(c, 33, 10, 5);
			goto done;
l16:
			r = 0;
			while (g_5bf4[c].stat[7] > 0 && r == 0) {
				g_5bf4[c].stat[7]--;
				r = random(3);
			}
			goto done;
			/* 18: all spell point regenerations + 1; 19: f582 falls by up to 5; 40-48: +3..6 to a skill from a table,
			   from 49: +3..6 to skill number k - 40 */
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	033h,0c0h	; xor ax,ax
	db	03ch,005h	; cmp al,0x5
	db	077h,008h	; ja 0xa2b5
	db	0feh,087h	; inc BYTE PTR [bx+0x5d54]
	dw	offset g_5bf4_+352
	db	040h	; inc ax
	db	043h	; inc bx
	db	0ebh,0f4h	; jmp 0xa2a9
	db	0e9h,01dh,001h	; jmp 0xa3d5
	db	02dh,01fh,000h	; sub ax,0x1f
	db	03ch,009h	; cmp al,0x9
	db	07dh,020h	; jge 0xa2df
	db	0e8h,001h,000h
	db	00ah,05bh,057h	; or bl,BYTE PTR [bp+di+0x57]
	db	006h	; push es
	db	08ch,0c9h	; mov cx,cs
	db	08eh,0c1h	; mov es,cx
	db	08bh,0fbh	; mov di,bx
	db	08bh,0d8h	; mov bx,ax
	db	026h,08ah,049h,014h	; mov cl,BYTE PTR es:[bx+di+0x14]
	db	08ah,0c1h	; mov al,cl
	db	0ebh,040h	; jmp 0xa316
	db	016h	; push ss
	db	00ah,013h	; or dl,BYTE PTR [bp+di]
	db	018h,00fh	; sbb BYTE PTR [bx],cl
	db	010h,00ch	; adc BYTE PTR [si],cl
	db	00bh,015h	; or dx,WORD PTR [di]
	db	02dh,009h,000h	; sub ax,0x9
	db	068h,004h,000h	; push 0x4
	db	068h,003h,000h	; push 0x3
	db	050h	; push ax
	db	0ffh,076h,004h	; push WORD PTR [bp+0x4]
	call	f_a04d_
	db	083h,0c4h,008h	; add sp,0x8
	db	0e9h,0e0h,000h	; jmp 0xa3d5
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	050h	; push ax
	db	068h,005h,000h	; push 0x5
	call	random_
	db	059h	; pop cx
	db	040h	; inc ax
	db	05bh	; pop bx
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e3a]
	dw	offset g_5bf4_+582
	db	02ah,0c8h	; sub cl,al
	db	07dh,002h	; jge 0xa30f
	db	033h,0c9h	; xor cx,cx
	db	088h,08fh	; mov BYTE PTR [bx+0x5e3a],cl
	dw	offset g_5bf4_+582
	db	0e9h,0bfh,000h	; jmp 0xa3d5
	db	007h	; pop es
	db	05fh	; pop di
	db	0ebh,0c8h	; jmp 0xa2e2
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
usetab:
	dw	offset usetab-595	; 9
	dw	offset usetab-572	; 10
	dw	offset usetab-549	; 11
	dw	offset usetab-480	; 12
	dw	offset usetab-394	; 13
	dw	offset usetab-360	; 14
	dw	offset usetab-316	; 15
	dw	offset usetab-260	; 16
	dw	offset usetab-549	; 17
	dw	offset usetab-214	; 18
	dw	offset usetab-128	; 19
	dw	offset usetab+96	; 20
	dw	offset usetab+96	; 21
	dw	offset usetab+96	; 22
	dw	offset usetab+96	; 23
	dw	offset usetab+96	; 24
	dw	offset usetab+96	; 25
	dw	offset usetab+96	; 26
	dw	offset usetab+96	; 27
	dw	offset usetab+96	; 28
	dw	offset usetab+96	; 29
	dw	offset usetab+96	; 30
	dw	offset usetab+96	; 31
	dw	offset usetab+96	; 32
	dw	offset usetab+96	; 33
	dw	offset usetab+96	; 34
	dw	offset usetab+96	; 35
	dw	offset usetab+96	; 36
	dw	offset usetab+96	; 37
	dw	offset usetab+96	; 38
	dw	offset usetab+96	; 39
	dw	offset usetab+96	; 40
	dw	offset usetab+96	; 41
	dw	offset usetab+96	; 42
	dw	offset usetab+96	; 43
	dw	offset usetab+96	; 44
	dw	offset usetab+96	; 45
	dw	offset usetab+96	; 46
	dw	offset usetab-189	; 47
	db	090h
	db	02ch,009h	; sub al,0x9
	db	08bh,0d8h	; mov bx,ax
	db	03ch,01fh	; cmp al,0x1f
	db	072h,002h	; jb 0xa3ce
	db	0b3h,026h	; mov bl,0x26
	db	0d1h,0e3h	; shl bx,1
	db	02eh,0ffh,0a7h	; jmp WORD PTR cs:[bx+usetab]
	dw	offset usetab
#endasm
		}
done:
		f_1a6e(c, bag, n);
	}
}

/* Things on the floor, at most 127, the oldest first.  Place of the oldest that may go; -1 = none.  n = 0: ordinary things on
   other maps; 1: ordinary things; 2: also things in keep, which are of use but do not carry the mark 64; 3: anything */
f_a3e5(n) int n;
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
f_a471(it) struct inv *it;
{
	int i, n;
	struct drop *p;
	for (i = 0; i < g_5910 && g_0e0e[i].map != 255; i++) ;
	if (i == g_5910) {
		if (g_5910 < 127) g_5910++;
		else for (n = 0; (i = f_a3e5(n)) == -1; n++) ;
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

/* item n of character c was chosen: use, examine, merge, drop, move or put on */
f_a542(c, n) int c, n;
{
	int i, key, u1, u2, x, y, w, dx, cols, k, use, t, state, merge;
	long h;
	struct inv cur, tmp;
	char name[22], name2[22];
	int col, col2, act, act2, u3, cnt, map[10], list[10], ch;
	char buf[40];
	if (g_5bf4[c].inv[g_9434][n].flags & 2) {
		f_96d2();
		k = f_9a63(c, &g_5bf4[c].inv[g_9434][n]);
		if (k) f_a097(c, g_9434, n, k);
		return;
	}
	g_5bf4[c].inv[g_9434][n].flags = g_5bf4[c].inv[g_9434][n].flags & ~1;
	cur = g_5bf4[c].inv[g_9434][n];
	strcpy(name, g_9436[n]);
	col = g_95ec[n];
	act = g_9600[n];
	f_1a2f(c, g_9434, n);
	g_9614 = 1;
	f_bd5a(c);
	f_5add(c, n, &cur, name, col, 0, 0);
	x = 4;
	y = 188;
	w = 7;
	dx = 6 * w + 4;
	cols = 4;
	h = f_396f(x - 1, y - 1, dx * cols + x + 1, y + 10);
	state = 1;
	merge = 0;
	do {
		for (i = 0; i < 10; i++)
			f_0aed(i, i / 5 * 79 + 2, i % 5 * 14 + 113, i / 5 * 79 + 78, i % 5 * 14 + 125, (char)((i + 1) % 10 + '0'), 0);
		f_0aed(10, 12, 17, 38, 74, 11, 0);
		f_0aed(11, 39, 17, 67, 74, 9, 0);
		f_0aed(12, 219, 83, 242, 110, 'B', 0);
		f_0aed(13, 248, 41, 314, 126, 'E', 0);
		use = act;
		for (i = 0; i < 4; i++) list[i] = 1;
		if (g_905e == 4 || g_905e == 13) {
			list[0] = 0;
			list[3] = 0;
		}
		if (f_1acc(c) == 0) {
			list[0] = 0;
			list[1] = 0;
		}
		list[4] = -1;
		f_3996(h, 0);
		cnt = 0;
		i = 0;
		while (list[i] != -1) {
			if (list[i] == 1) {
				t = i == 0 ? use : i;
				f_0d2a(dx * cnt + x, y, dx * cnt + 6 * w + x, y + 8, 0);
				f_386a(1, 192);
				f_3850((w - strlen(g_9616[t])) * 6 / 2 + dx * cnt + x + 1, y + 2);
				f_3895(g_9616[t], 0);
				f_0aed(cnt + 14, dx * cnt + x, y, dx * cnt + 6 * w + x, y + 8, 0, 0);
				map[cnt] = i;
				cnt++;
			}
			i++;
		}
		f_0aed(cnt + 14, -1, 0, 0, 0, 0, 0);
		f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
		state = 1;
		merge = 0;
		do {
			if (g_0e32) {
				do {
					key = f_0954(&g_59fe) - 1;
				} while (g_5b3e == 0);
			} else if (merge == 0) {
				key = -1;
				i = 0;
				do {
					f_6c6c(dx * i + x, y, dx * i + 6 * w + x, y + 8, 22);
					f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
					f_6c6c(dx * i + x, y, dx * i + 6 * w + x, y + 8, 0);
					while (f_3a97(1) == 0) ;
					ch = f_3b79(1);
					if (ch >= '0' && ch <= '9') {
						key = ch - '1';
						if (key < 0) key += 10;
					} else switch (ch) {
					case 11: key = 10; break;
					case 9: key = 11; break;
					case 'B': key = 12; break;
					case 'E': key = 13; break;
					case 8: i = (i + cnt - 1) % cnt; break;
					case 10: i = (i + 1) % cnt; break;
					case 13: key = i + 14; break;
					}
				} while (key == -1);
				f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
			} else {
				key = -1;
				do {
					while (f_3a97(1) == 0) ;
					ch = f_3b79(1);
					if (ch >= '0' && ch <= '9') {
						key = ch - '1';
						if (key < 0) key += 10;
					}
					if (ch == 13 || ch == 27) merge = 0;
				} while (ch != 13 && ch != 27 && key == -1);
			}
			if (key >= 0 && key < 10) {
				if (g_5bf4[c].inv[g_9434][key].id > 0 && (g_5bf4[c].inv[g_9434][key].flags & 2)) {
					f_96d2();
					state = 2;
				} else {
					n = key;
					g_5bf4[c].inv[g_9434][n].flags = g_5bf4[c].inv[g_9434][n].flags & ~1;
					tmp = g_5bf4[c].inv[g_9434][n];
					strcpy(name2, g_9436[n]);
					col2 = g_95ec[n];
					act2 = g_9600[n];
					f_1a2f(c, g_9434, n);
					if (merge) {
						if (tmp.id > 0) f_9468(&cur, &tmp, name, name2);
						else {
							f_954c(&cur, &tmp, name, name2);
							col2 = col;
							act2 = act;
						}
						merge = 0;
					}
					g_5bf4[c].inv[g_9434][n] = cur;
					strcpy(g_9436[n], name);
					g_95ec[n] = col;
					g_9600[n] = act;
					cur = tmp;
					strcpy(name, name2);
					col = col2;
					act = act2;
					if (tmp.id == 0) {
						g_9614 = 0;
						f_bd5a(c);
						f_5add(c, 0 - n - 1, NULL, NULL, 0, 36, 6);
						state = 0;
					} else {
						g_9614 = 1;
						f_bd5a(c);
						f_5add(c, n, &cur, name, col, 36, 6);
						state = 2;
					}
				}
			} else if (key >= 14 && key < cnt + 14) {
				merge = 0;
				key -= 14;
				f_0ea6(key * dx + x, y, w, 1, 1);
				f_0ea6(key * dx + x, y, w, 1, 0);
				t = map[key] == 0 ? use : map[key];
				f_6b5e(g_9616[t], key, x, y, w, dx, 9, 1, 26);
				switch (map[key]) {
				case 0:
					f_34d0(300);
					f_3996(h, 0);
					f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
					f_8d45(c, &cur);
					f_bd5a(c);
					if (cur.id == 0) {
						g_9614 = 0;
						f_5add(c, 0 - n - 1, NULL, NULL, 0, 36, 6);
						state = 0;
					} else {
						f_5add(c, n, &cur, name, col, 36, 6);
						state = 2;
					}
					f_3921(1, 112, 171, 187);
					break;
				case 1:
					if (f_c111(c, &cur, name, 0) == -1) {
						f_34d0(300);
						f_3996(h, 0);
						f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
						f_0582(465, buf);
						f_530e(buf, 1);
					}
					f_bd5a(c);
					f_5add(c, n, &cur, name, col, 36, 6);
					state = 2;
					break;
				case 2:
					merge = 1;
					break;
				case 3:
					if (cur.id == 553) f_0827(0);
					else {
						f_a471(&cur);
						g_9614 = 0;
						f_5add(c, 0 - n - 1, NULL, NULL, 0, 36, 6);
						state = 0;
					}
					break;
				}
			} else {
				merge = 0;
				switch (key) {
				case 10:
					if (g_905e != 13 && g_905e != 4) {
						g_8af0 = (c + g_69c8 - 1) % g_69c8;
						c = g_8af0;
						g_967a = 0;
						f_90fe(c, 0);
						state = 2;
					}
					break;
				case 11:
					if (g_905e != 13 && g_905e != 4) {
						g_8af0 = (c + 1) % g_69c8;
						c = g_8af0;
						g_967a = 0;
						f_90fe(c, 0);
						state = 2;
					}
					break;
				case 12:
					g_9434 = (g_9434 + 1) % 2;
					g_967a = 0;
					f_bd5a(c);
					f_59e8();
					f_3921(1, 112, 171, 182);
					break;
				case 13:
					f_3996(h, 0);
					k = f_9a86(c, &cur);
					if (k != -1) {
						g_9434 = 0;
						g_967a = 0;
						g_9614 = 0;
						f_ba67(c);
						f_bd5a(c);
						f_3921(0, 0, 319, 199);
						f_5add(c, 0 - g_95ea - 1, NULL, NULL, 0, 36, 6);
						state = 0;
						if (k > 0) f_a097(c, 0, g_95ea, k);
					} else state = 2;
					break;
				}
			}
		} while (state == 1);
	} while (state == 2);
	f_3996(h, 1);
	f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
}

/* the character sheet, from camp, from a fight (13) or before one (4) */
f_b1b3(c) int c;
{
	int i, key, can, set[3];
	long u1, h;
	g_830a = g_905e;
	g_942e = 20;
	g_9430 = 0;
	g_9432 = 0;
	g_940e = -1;
	if (g_830a != 13) {
		f_118c();
		f_2663(2, 1);
		f_2663(3, 2);
	} else {
		for (i = 15; i < 18; i++) {
			set[i - 15] = g_5b48[i];
			if (set[i - 15] != 255) f_1171(i);
		}
		f_1171(7);
		f_270d(10);
		f_270d(11);
		f_270d(12);
	}
	h = f_397c(0, 0, 319, 199, 2, 0);
	f_506e("PCVWSCRN.VGA", 0);
	g_93ee = f_397c(6, 6, 162, 103, 2, 0);
	g_93f2 = f_397c(228, 6, 310, 22, 2, 0);
	g_93f6 = f_397c(1, 112, 171, 187, 2, 0);
	g_93fa = f_397c(220, 30, 319, 35, 2, 0);
	g_93fe = f_397c(276, 46, 310, 116, 2, 0);
	g_9402 = f_397c(184, 126, 319, 191, 2, 0);
	g_940a = f_397c(90, 25, 101, 65, 2, 0);
	f_2663(11, 15);
	if (g_8450 = f_29ed()) {
		f_282e(2, 0);
		g_844e = g_010c[2];
		g_844c = f_29ab(0, g_844e, 1);
	}
	g_967a = 0;
	g_9614 = 0;
	g_9434 = 0;
	for (i = 0; i < 9; i++) f_0582(i + 300, g_9616[i]);
	for (i = 0; i < 6; i++) g_830e[i] = 0;
	g_9562 = 7;
	g_908a = *g_0002;
	can = g_905e == 4 || g_905e == 13 ? 0 : 1;
	do {
		f_90fe(c, 0);
		f_0aed(0, 19, 77, 61, 83, 'E', 0);
		f_0aed(1, 12, 17, 38, 74, 11, 0);
		f_0aed(2, 39, 17, 67, 74, 9, 0);
		f_0aed(3, 90, 31, 102, 75, 'C', 0);
		f_0aed(4, 90, 92, 150, 98, 0, 0);
		f_0aed(5, 179, 85, 217, 110, 0, 0);
		f_0aed(6, 219, 83, 242, 110, 'B', 0);
		f_0aed(7, 175, 12, 213, 47, 'S', 0);
		f_0aed(8, 239, 29, 312, 35, 0, 0);
		f_0aed(9, 262, 41, 278, 57, 0, 0);
		f_0aed(10, 258, 58, 283, 78, 0, 0);
		f_0aed(11, 260, 79, 280, 105, 0, 0);
		f_0aed(12, 286, 65, 301, 79, 0, 0);
		f_0aed(13, 260, 106, 287, 126, 0, 0);
		f_0aed(14, 302, 43, 314, 72, 0, 0);
		for (i = 0; i < 10; i++)
			f_0aed(i + 15, i / 5 * 79 + 2, i % 5 * 14 + 113, i / 5 * 79 + 78, i % 5 * 14 + 125, (char)((i + 1) % 10 + '0'), 0);
		f_0aed(25, 182, 131, 319, 194, 'M', 0);
		f_0aed(26, 315, 30, 319, 120, 'X', 27);
		f_0aed(27, -1, 0, 0, 0, 0, 0);
		do {
			f_9058(c);
			key = f_0954(&g_59fe) - 1;
		} while (g_5b3e == 0);
		if (key >= 15 && key < 25) {
			if (g_5bf4[c].inv[g_9434][key - 15].id > 0) {
				f_a542(c, key - 15);
				c = g_8af0;
			}
		} else switch (key) {
		case 0:
			f_e787(c);
			break;
		case 1:
			if (can) {
				g_8af0 = (c + g_69c8 - 1) % g_69c8;
				c = g_8af0;
				g_967a = 0;
			}
			break;
		case 2:
			if (can) {
				g_8af0 = (c + 1) % g_69c8;
				c = g_8af0;
				g_967a = 0;
			}
			break;
		case 3:
			f_68db(c);
			break;
		case 4:
			break;
		case 5:
			break;
		case 6:
			g_9434 = (g_9434 + 1) % 2;
			g_967a = 0;
			break;
		case 7:
			f_9136(c);
			break;
		case 8: case 9: case 10: case 11: case 12: case 13: case 14:
			break;
		case 25:
			if (f_1acc(c)) f_89bb(c, can);
			break;
		}
	} while (key != 26);
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	f_1171(15);
	f_3989(g_940a, 1, 0);
	f_3989(g_9402, 1, 0);
	f_3989(g_93fe, 1, 0);
	f_3989(g_93fa, 1, 0);
	f_3989(g_93f6, 1, 0);
	f_3989(g_93f2, 1, 0);
	f_3989(g_93ee, 1, 0);
	f_3989(h, 1, 0);
	f_50d2();
	if (g_905e == 13) {
		f_2723(10, 10, 1);
		f_2723(11, 11, 1);
		f_2723(12, 12, 1);
		f_2663(9, 7);
		for (i = 15; i < 18; i++)
			if (set[i - 15] != 255) f_2663(set[i - 15], i);
	} else {
		f_1171(1);
		f_1171(2);
	}
	f_3921(0, 0, 319, 199);
}

f_b9be(s, x, y, c) char *s; int x, y, c;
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

f_ba67(c) int c;
{
	int i, n, v, b, a;
	struct load st;
	char buf[80];
	int x[6], y[6];
	f_3989(g_93fa, 0, 0);
	f_3989(g_93fe, 0, 0);
	st = f_5192(c);
	a = g_5bf4[c].ac[1] + st.f0;
	b = g_5bf4[c].ac[2] + a;
	v = g_5bf4[c].ac[0] + b;
	f_0582(216, buf);
	n = strlen(buf);
	buf[n++] = ' ';
	if (v > 0) buf[n++] = '+';
	f_02c4(v, &buf[n]);
	n = strlen(buf);
	buf[n++] = ' ';
	buf[n++] = '(';
	if (b >= 0) buf[n++] = '+';
	f_02c4(b, &buf[n]);
	n = strlen(buf);
	buf[n++] = ')';
	buf[n] = 0;
	f_386a(235, 0);
	f_3850(270 - strlen(buf) * 6 / 2, 30);
	f_3895(buf, 0);
	x[0] = 276;
	y[0] = 46;
	x[1] = 276;
	y[1] = 68;
	x[2] = 276;
	y[2] = 90;
	x[3] = 294;
	y[3] = 79;
	x[4] = 276;
	y[4] = 112;
	for (i = 0; i < 5; i++) {
		f_3850(x[i], y[i]);
		f_386a(g_5bf4[c].equip[i + 3] != 255 ? 95 : 235, 0);
		v = g_5bf4[c].ac[i + 3] + b;
		if (v >= 0) f_3877('+', 0);
		f_02c4(v, buf);
		f_3895(buf, 0);
	}
}

f_bc8e(c, i, p, s, col) int c, i; struct inv *p; char *s; int col;
{
	int x, y;
	x = (i / 5 * 13 + 1) * 6 + i / 5 - 2;
	y = (i % 5 * 2 + 19) * 6 + i % 5 * 2;
	f_3850(x, y);
	f_3877(p->icon, 4);
	f_b9be(s, x + 14, y, col);
	if (g_060e[p->type] == 1) {
		f_3850(x + 56, y + 6);
		f_386a(2, 0);
		f_032e(p->charges, 3, 0);
	}
}

f_bd5a(c) int c;
{
	int i, j;
	struct item it;
	f_3989(g_93f6, 0, 0);
	if (g_9434) {
		f_3850(160, 172);
		f_3877(99, 4);
	}
	if (g_9614 || g_9434) {
		for (i = 0; i < 6; i++) f_3948(1, 14 * i + 112, 159, 14 * i + 112, 24);
		for (i = 0; i < 3; i++) f_3948(79 * i + 1, 112, 79 * i + 1, 182, 24);
	}
	for (i = 0; i < 10; i++) {
		if (g_5bf4[c].inv[g_9434][i].id > 0) {
			if (g_967a == 0) {
				f_0683(1, &it, g_5bf4[c].inv[g_9434][i].id, 0);
				if (g_5bf4[c].inv[g_9434][i].flags & 128) strcpy(g_9436[i], &it);
				else f_0582(it.kind + 6000, g_9436[i]);
				g_9600[i] = it.color;
			}
			g_95ec[i] = 105;
			if (g_9434 == 0)
				for (j = 0; j < 8; j++)
					if (g_5bf4[c].equip[j] == i) g_95ec[i] = g_001e[j];
			if (g_5bf4[c].inv[g_9434][i].flags & 2) g_95ec[i] = 85;
			f_bc8e(c, i, &g_5bf4[c].inv[g_9434][i], g_9436[i], g_95ec[i]);
		}
	}
	g_967a = 1;
}

/* spell 92: recharge an item; it may be destroyed */
f_bfa9(c, p, pow) int c; struct inv *p; int pow;
{
	int n;
	struct item it;
	char buf[80];
	f_0683(1, &it, p->id, 0);
	if (p->charges == 0 || p->charges > 99 || pow * 2 < it.f59 || it.use == 0 || it.f62 || it.f63 || (it.flags & 2)
	    || g_060e[it.type] == 1 || it.type == 13) {
		f_0582(465, buf);
		f_530e(buf, 1);
		return;
	}
	n = random(pow * 2 - it.f59) + 1;
	if (p->charges + n < 100) p->charges += n;
	else p->charges = 99;
	if (random(100) < it.f59) {
		p->id = 0;
		f_0582(465, buf);
		f_530e(buf, 1);
		return;
	}
}

/* four code letters for the special power n (sum is never set to 0) */
f_c0b3(s, n) char *s; int n;
{
	int i, d, sum;
	char buf[20];
	f_0582(471, buf);
	for (i = 0; i < 4; i++) {
		d = n % 10;
		n = n / 10;
		sum += d;
		d = (i * sum + d) % 10;
		s[i] = buf[d];
	}
	s[4] = 0;
}

/* description of an item; pow = power of the identify spell, 0 = looking at it.  Returns -1 = not identified */
f_c111(c, p, name, pow) int c; struct inv *p; char *name; int pow;
{
	int i, j, k, n, x, y, u1, blow, shot, armor, two, slot, use, modes, res, book, who, col, dmg, hit, bonus, kind, sp, lev, color;
	struct item it;
	char nm[40];
	unsigned char buf[80];
	char buf2[80], buf3[80];
	int btn;
	btn = 0;
	if (g_0e32) btn = f_409a(&x, &y);
	f_0683(1, &it, p->id, 0);
	if (pow) {
		if (3 * pow >= it.f59) p->flags = p->flags | 128;
		else {
			f_0582(465, buf);
			f_530e(buf, 1);
			return 0;
		}
	} else {
		if (g_5bf4[c].skill[24] / 5 >= it.f59) p->flags = p->flags | 128;
	}
	if ((p->flags & 128) == 0) return -1;
	strcpy(name, &it);
	f_3989(g_93f6, 0, 0);
	y = 114;
	x = 26;
	f_3850(x, y);
	f_3877(it.kind, 4);
	x += 96;
	f_3850(x, y);
	f_3877(it.kind, 4);
	x = 80;
	f_386a(1, 0);
	setmem(nm, 40, 0);
	strcpy(nm, &it);
	j = strlen(nm) - 1;
	k = f_3e91(nm, '/');
	if (k == -1) k = strlen(nm);
	if (k > 10) k = 10;
	nm[k] = 0;
	nm[k + 11] = 0;
	while (j > k && nm[j] == ' ') j--;
	j -= k;
	f_3850(x - k * 6 / 2, y);
	f_3895(nm, 0);
	f_3850(x - 6 * j / 2, y + 6);
	f_3895(&nm[k + 1], 0);
	y += 18;
	blow = 0;
	shot = 0;
	armor = 0;
	two = 0;
	slot = 0;
	use = 0;
	modes = 0;
	res = 0;
	book = 0;
	dmg = 0;
	bonus = 0;
	hit = 0;
	who = 1;
	col = g_001e[3];
	switch (it.type) {
	case 0: case 1: case 2: case 3:
		blow = 1;
		two = 1;
		use = 1;
		modes = 1;
		dmg = 1;
		bonus = 1;
		hit = 1;
		color = g_001e[0];
		break;
	case 4:
		shot = 1;
		dmg = 1;
		bonus = 1;
		color = g_001e[0];
		break;
	case 5:
		armor = 1;
		col = g_001e[2];
		res = 1;
		hit = 1;
		color = col;
		break;
	case 6: case 7: case 8: case 9: case 10:
		armor = 1;
		slot = 1;
		res = 1;
		hit = 1;
		color = g_001e[3];
		break;
	case 11:
		armor = 1;
		res = 1;
		hit = 1;
		color = g_001e[3];
		break;
	case 12: case 16:
		who = 0;
		blow = 1;
		book = 1;
		modes = 1;
		color = g_001e[2];
		break;
	case 13:
		who = 0;
		shot = 1;
		book = 1;
		color = g_001e[2];
		break;
	case 14:
		res = 1;
	case 15:
		shot = 1;
		modes = 1;
		hit = 1;
		color = 192;
		break;
	}
	if (pow == 0) {
		f_0582(it.type + 0x60e, buf);
		f_386a(color, 0);
		f_3850(80 - strlen(buf) * 6 / 2, y);
		f_3895(buf, 0);
		y += 6;
		if (who) {
			f_3850(38, y);
			f_0582(454, buf);
			for (i = 0; i < 11; i++) {
				f_386a(f_3cbb(&it.races, i) == 1 ? 169 : 173, 0);
				f_3877(buf[i], 0);
			}
			f_3850(110, y);
			f_0582(455, buf);
			for (i = 0; i < 2; i++) {
				f_386a(f_3cbb(&it.sexes, i) == 1 ? 169 : 173, 0);
				f_3877(buf[i], 0);
			}
			f_3850(38, y + 6);
			f_0582(456, buf);
			for (i = 0; i < 14; i++) {
				f_386a(f_3cbb(&it.classes, i) == 1 ? 169 : 173, 0);
				f_3877(buf[i], 0);
			}
			y += 12;
		} else if (book && it.use) {
			sp = it.use % 256;
			f_0582(sp + 0xfa0, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_386a(22, 0);
			f_3895(buf, 0);
			y += 6;
		}
		if (use) {
			switch (it.kind) {
			case 0: case 18: case 88: kind = 0; break;
			case 1: case 14: case 15: case 16: case 51: case 53: case 55: case 58: case 59: case 108: kind = 1; break;
			case 2: case 3: case 20: kind = 2; break;
			case 4: case 5: case 6: case 52: case 54: case 56: kind = 3; break;
			case 7: case 8: case 9: case 10: case 17: case 19: case 57: case 90: case 105: case 106: kind = 4; break;
			case 11: case 12: case 37: kind = 7; break;
			case 13: kind = 6; break;
			case 24: case 38: kind = 8; break;
			case 104: case 110: case 114: kind = 18; break;
			case 21: case 112: kind = 5; break;
			default: kind = 9; break;
			}
			/* patched like f_95ba: race 0 may use types 0-4, race 3 type 5; jumps past the next three statements if usable */
			;
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08dh,076h,086h	; lea si,[bp-0x7a]
	db	083h,0c6h,038h	; add si,0x38
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5e2b]
	dw	offset g_5bf4_+567
	db	03ch,000h	; cmp al,0x0
	db	075h,005h	; jne 0xc7f2
	db	080h,03ch,004h	; cmp BYTE PTR [si],0x4
	db	07eh,05eh	; jle 0xc850
	db	03ch,003h	; cmp al,0x3
	db	075h,005h	; jne 0xc7fb
	db	080h,03ch,005h	; cmp BYTE PTR [si],0x5
	db	074h,055h	; je 0xc850
	db	08bh,044h,0feh	; mov ax,WORD PTR [si-0x2]
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2c]
	dw	offset g_5bf4_+568
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	074h,029h	; je 0xc831
	db	08bh,044h,0fch	; mov ax,WORD PTR [si-0x4]
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2b]
	dw	offset g_5bf4_+567
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	074h,01ch	; je 0xc831
	db	08bh,044h,0fah	; mov ax,WORD PTR [si-0x6]
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2d]
	dw	offset g_5bf4_+569
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	075h,02eh	; jne 0xc850
	db	0ebh,00dh	; jmp 0xc831
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
#endasm
			f_0582(0x61f, buf);
			f_386a(105, 0);
			goto show;
			f_0582(450, nm);
			f_0582(kind + 0x157c, buf);
			strcat(buf, nm);
			f_386a(g_0030[0], 0);
show:
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_3895(buf, 0);
			y += 6;
		}
		y = 162;
		if (modes) {
			f_386a(85, 0);
			if (it.type == 3) {
				f_0582(0xbf2, buf);
				f_3850(14, y);
				f_3895(buf, 0);
			} else {
				n = 0;
				for (i = 0; i < 8; i++) {
					if (f_3cbb(&it.f70, i) == 1) {
						f_3850(n % 3 * 48 + 14, n / 3 * 6 + y);
						f_0582(i + 0xbea, buf);
						f_3895(buf, 0);
						n++;
					}
				}
			}
		}
		y = 174;
		f_3850(14, y);
		if (blow || shot) {
			f_0582(451, buf);
			f_386a(blow ? 51 : 55, 0);
			f_3877(buf[0], 0);
			f_386a(55, 0);
			f_3877('/', 0);
			f_386a(it.flags & 8 ? 51 : 55, 0);
			f_3877(buf[1], 0);
		} else if (armor) {
			f_0582(452, buf);
			f_386a(col, 0);
			f_3895(buf, 0);
			f_3877(' ', 0);
			f_02c4(0 - it.f64, buf);
			f_3895(buf, 0);
		}
		if (two) {
			f_0582(it.flags & 4 ? 458 : 457, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_386a(22, 0);
			f_3895(buf, 0);
		} else if (slot) {
			f_0582(it.type + 454, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_386a(22, 0);
			f_3895(buf, 0);
		}
		f_3850(104, y);
		f_386a(9, 0);
		f_032e(it.weight / 10, 3, 0);
		f_3877('.', 0);
		f_032e(it.weight % 10, 1, 0);
		f_0582(453, buf);
		f_3895(buf, 0);
	} else {
		if (dmg) {
			f_386a(51, 0);
			f_0582(466, buf);
			f_02c4(it.d.b2 + it.d.n, buf2);
			f_02c4(it.d.b2 * it.d.b3 + it.d.n, buf3);
			strcat(buf, buf2);
			f_0582(467, buf2);
			strcat(buf, buf2);
			strcat(buf, buf3);
			f_3850(14, y);
			f_3895(buf, 0);
			if (it.f65) {
				strcpy(buf, "(");
				if (it.f65 >= 0) strcat(buf, "+");
				f_02c4(it.f65, buf2);
				strcat(buf, buf2);
				strcat(buf, ")");
				f_3850((22 - strlen(buf)) * 6 + 14, y);
				f_3895(buf, 0);
			}
			y += 6;
		}
		n = it.f60 % 16;
		j = it.f60 / 16;
		if (hit && n - j) {
			f_386a(94, 0);
			f_0582(468, buf);
			if (n - j > 0) strcat(buf, "+");
			f_02c4(n - j, buf2);
			strcat(buf, buf2);
			f_3850(14, y);
			f_3895(buf, 0);
		}
		if (it.f61) {
			f_386a(85, 0);
			f_0582(469, buf);
			f_3850(110, y);
			f_3895(buf, 0);
		}
		y += 6;
		if (it.f62) {
			f_386a(164, 0);
			f_0582(470, buf);
			f_c0b3(buf2, it.f62);
			strcat(buf, buf2);
			f_3850(14, y);
			f_3895(buf, 0);
			y += 6;
		}
		if (it.use) {
			f_386a(22, 0);
			lev = it.use / 256;
			sp = it.use % 256;
			f_0582(sp + 0xfa0, buf);
			f_3850(14, y);
			f_3895(buf, 0);
			f_386a(1, 0);
			f_02c4(lev, buf);
			strcat(buf, "/");
			if (p->charges == 0) f_0582(474, buf2);
			else f_02c4(p->charges, buf2);
			strcat(buf, buf2);
			f_3850((22 - strlen(buf)) * 6 + 14, y);
			f_3895(buf, 0);
			y += 6;
		}
		y += 6;
		if (bonus) {
			f_386a(1, 0);
			f_0582(472, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_3895(buf, 0);
			y += 6;
			f_386a(46, 0);
			f_3850(14, y);
			buf[0] = 0;
			k = 0;
			for (i = 0; i < 8; i++) {
				if (it.f42[i] > 0) {
					k = 1;
					f_0582(i + 475, buf2);
					if (strlen(buf) + strlen(buf2) > 22) {
						buf[strlen(buf) - 1] = 0;
						f_3850(80 - strlen(buf) * 6 / 2, y);
						f_3895(buf, 0);
						buf[0] = 0;
						y += 6;
					}
					strcat(buf, buf2);
					strcat(buf, " ");
				}
			}
			if (strlen(buf) > 0) {
				buf[strlen(buf) - 1] = 0;
				f_3850(80 - strlen(buf) * 6 / 2, y);
				f_3895(buf, 0);
			}
			if (k == 0) {
				f_0582(p->id == 469 ? 484 : 483, buf);
				f_3850(80 - strlen(buf) * 6 / 2, y);
				f_3895(buf, 0);
			}
		} else if (res) {
			f_386a(1, 0);
			f_0582(473, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_3895(buf, 0);
			y += 6;
			f_386a(169, 0);
			k = 0;
			for (j = 0; j < 2; j++) {
				i = it.f40[j] / 16;
				n = 10 * (it.f40[j] % 16);
				if (i > 0) {
					k = 1;
					f_0582(i + 400, buf);
					f_3850(38, y);
					f_3895(buf, 0);
					f_02c4(n, buf);
					strcat(buf, "%");
					f_3850((14 - strlen(buf)) * 6 + 38, y);
					f_3895(buf, 0);
					y += 6;
				}
			}
			if (k == 0) {
				f_0582(483, buf);
				f_3850(80 - strlen(buf) * 6 / 2, y);
				f_3895(buf, 0);
			}
		}
	}
	f_3921(1, 112, 171, 182);
	if (g_0e32) {
		if (pow == 0) {
			while (btn && f_409a(&x, &y)) ;
		} else {
			f_3c5e();
			while (f_0b36() == 0) ;
		}
	} else {
		do {
			n = f_3b79(1);
		} while (n != 13 && n != 27);
	}
	return 0;
}

/* which skills show up: allowed by the class strings or above 0 */
f_d321(c, s0, s1, s2, s3) int c; char *s0, *s1, *s2, *s3;
{
	int i, n;
	n = g_0038[0][0];
	for (i = 0; i < strlen(s0); i++) g_9698[i + n] = s0[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[1][0];
	for (i = 0; i < strlen(s1); i++) g_9698[i + n] = s1[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[2][0];
	for (i = 0; i < strlen(s2); i++) g_9698[i + n] = s2[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[3][0];
	for (i = 0; i < strlen(s3); i++) g_9698[i + n] = s3[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
}

f_d468(c, grp, list) int c, grp, *list;
{
	int i, n;
	switch (g_5bf4[c].class) {
	case 0: f_d321(c, "1111111110", "11100000", "000000", "1111000000"); break;
	case 1: f_d321(c, "1000111100", "11101000", "000000", "1111000010"); break;
	case 2: f_d321(c, "0001101010", "11101000", "000000", "1111101000"); break;
	case 3: f_d321(c, "1111111110", "11101111", "000000", "1111000000"); break;
	case 4: f_d321(c, "1111111110", "11100111", "000000", "1111010000"); break;
	case 5: f_d321(c, "1001110000", "11100000", "000000", "1111010000"); break;
	case 6: f_d321(c, "1111111110", "11111111", "000000", "1111000010"); break;
	case 7: f_d321(c, "1001111000", "11101000", "000000", "1111000100"); break;
	case 8: f_d321(c, "1111111110", "11101000", "000000", "1111001000"); break;
	case 9: f_d321(c, "0001101010", "11101000", "000000", "1111101010"); break;
	case 10: f_d321(c, "1111111110", "11101000", "000000", "1111101000"); break;
	case 11: f_d321(c, "1111111110", "11101000", "000000", "1111000011"); break;
	case 12: f_d321(c, "1001111101", "11101001", "000000", "1111000101"); break;
	case 13: f_d321(c, "1111111111", "11100111", "000000", "1111010001"); break;
	}
	if (g_5bf4[c].stat[1] > 13 && g_5bf4[c].stat[6] > 13) g_9698[28] = 1;
	n = 0;
	for (i = g_0038[grp][0]; g_0038[grp][1] >= i; i++) {
		if (g_9698[i] == 1) {
			f_0582(i + 5500, g_0e38[n]);
			list[n] = i;
			n++;
		}
	}
	f_0582(5534, g_96dc);
	return n;
}

f_d6bd(c, grp, n, list) int c, grp, n, *list;
{
	int i;
	f_3989(g_93f6, 0, 0);
	for (i = 0; i < n; i++) {
		f_386a(g_0030[grp], 0);
		f_3850(6, 6 * i + 114);
		f_3895(g_0e38[i], 0);
		f_3850(133, 6 * i + 114);
		f_386a(1, 0);
		f_032e(g_5bf4[c].skill[list[i]], 3, 0);
	}
}

long f_d777(msg, x, y, w, u, id) int msg, x, y, w, u, id;
{
	int x2, y2;
	char buf[80];
	long h;
	x2 = 6 * w + x;
	y2 = y + 9;
	h = f_396f(x - 25, y - 21, x2 + 25, y2 + 6);
	f_0ce1(x - 24, y - 20, x2 + 24, y2 + 5);
	f_0582(msg, buf);
	f_386a(1, 194);
	f_3850(161 - strlen(buf) * 6 / 2, y - 13);
	f_3895(buf, 0);
	f_0582(msg + 1, buf);
	f_0d2a(x, y, 6 * w + x, y + 8, 0);
	f_386a(26, 192);
	f_3850((w - strlen(buf)) * 6 / 2 + x + 1, y + 2);
	f_3895(buf, 0);
	f_0aed(id, x, y, 6 * w + x, y + 8, 13, 0);
	f_0aed(id + 1, -1, 0, 0, 0, 0, 0);
	f_3921(0, 0, 319, 199);
	return h;
}

f_d8fd(s, x, y, max, color, bg, digits) char *s; int x, y, max, color, bg, digits;
{
	int key, n, on, t;
	f_386a(color, bg);
	n = strlen(s);
	x += n * 6;
	while (1) {
		on = 0;
		t = 0;
		while (f_3a97(1) == 0) {
			if (t == 0) {
				f_3948(x, y, x + 5, y + 5, bg);
				if (on) {
					f_3850(x, y);
					f_3877(3, 0);
				}
				f_3921(x, y, x + 5, y + 5);
				on = (on + 1) % 2;
				t = 10;
			} else {
				f_34d0(10);
				t--;
			}
		}
		key = f_3b79(1);
		f_3948(x, y, x + 5, y + 5, bg);
		f_3921(x, y, x + 5, y + 5);
		if (key == 13) {
			s[n] = 0;
			f_3c5e();
			return;
		}
		if (key == 8) {
			if (n > 0) {
				n--;
				x -= 6;
			} else f_0827(0);
		} else if (n >= max) f_0827(0);
		else if ((digits == 0 && key >= 32 && key <= 127) || (digits == 1 && key >= 48 && key <= 57)) {
			s[n] = key;
			n++;
			f_3850(x, y);
			f_3877((unsigned char)key, 0);
			f_3921(x, y, x + 5, y + 5);
			x += 6;
		}
	}
}

f_dab5(msg, b1, b2, b3, name) int msg, b1, b2, b3; char *name;
{
	int x, y, x2, y2, u1, u2, key, run;
	char buf[20];
	int h;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_0582(msg, buf);
	f_1108(x + 8, y + 7, 32, 1, b1, buf);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 23, 12, 1, b2, buf);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 39, 12, 1, b3, buf);
	f_0582(msg + 3, buf);
	f_386a(155, 194);
	f_3850(((17 - strlen(buf)) * 6 + 2) / 2 + x + 93, y + 22);
	f_3895(buf, 0);
	strcpy(g_0e38, name);
	f_0fde(x + 93, y + 31, 17, 1, 0, 0, 1);
	f_0aed(0, x + 93, y + 31, x + 197, y + 37, 32, 0);
	f_0aed(1, x + 8, y + 7, x + 80, y + 15, 0, 0);
	f_0aed(2, x + 8, y + 23, x + 80, y + 31, 13, 0);
	f_0aed(3, x + 8, y + 39, x + 80, y + 47, 27, 0);
	f_0aed(4, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	f_3c5e();
	f_d8fd(g_0e38, x + 95, y + 32, 7, 0, 1, 0);
	strcpy(name, g_0e38);
	f_0fde(x + 93, y + 31, 17, 1, 0, -1, 1);
	f_3921(x + 93, y + 31, x + 197, y + 38);
	run = 1;
	do {
		key = f_0954(&g_59fe) - 1;
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_3c5e();
				f_0fde(x + 93, y + 31, 17, 1, 0, 0, 1);
				f_3921(x + 93, y + 31, x + 197, y + 38);
				f_d8fd(g_0e38, x + 95, y + 32, 7, 0, 1, 0);
				strcpy(name, g_0e38);
				f_0fde(x + 93, y + 31, 17, 1, 0, -1, 1);
				f_3921(x + 93, y + 31, x + 197, y + 38);
				break;
			case 1:
				if (b1) {
					f_0ea6(x + 8, y + 7, 12, 1, 1);
					f_0ea6(x + 8, y + 7, 12, 1, 0);
					g_9050 = 0;
					run = 0;
				}
				break;
			case 2:
				if (b2) {
					f_0ea6(x + 8, y + 23, 12, 1, 1);
					f_0ea6(x + 8, y + 23, 12, 1, 0);
					g_9050 = 1;
					run = 0;
				}
				break;
			case 3:
				if (b3) {
					f_0ea6(x + 8, y + 39, 12, 1, 1);
					f_0ea6(x + 8, y + 39, 12, 1, 0);
					g_9050 = 2;
					run = 0;
				}
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_904e = -1;
	return g_9050;
}

/* stats fall to at most those of string s */
f_dfab(c, s) int c; char *s;
{
	int i;
	for (i = 0; i < 7; i++)
		if (g_5bf4[c].stat[i] > s[i] - 'A') g_5bf4[c].stat[i] = s[i] - 'A';
}

f_dfff(c, cl, s, doit) int c, cl; char *s; int doit;
{
	int i;
	g_967c[cl] = 1;
	for (i = 0; i < 7; i++) {
		if (g_5bf4[c].stat[i] < s[i] - 'A') {
			if (doit) g_5bf4[c].stat[i] = s[i] - 'A';
			else g_967c[cl] = 0;
		}
	}
}

f_e075(c, cl, doit) int c, cl, doit;
{
	switch (cl) {
	case 0: f_dfff(c, cl, "MAAAAAAA", doit); break;
	case 1: f_dfff(c, cl, "AMAAAAAA", doit); break;
	case 2: f_dfff(c, cl, "AAMAAAIA", doit); break;
	case 3: f_dfff(c, cl, "AAAAMIAA", doit); break;
	case 4: f_dfff(c, cl, "KIILKIIA", doit); break;
	case 5: f_dfff(c, cl, "ANAANAAA", doit); break;
	case 6: f_dfff(c, cl, "AKAAMIMA", doit); break;
	case 7: f_dfff(c, cl, "KOAOAAKA", doit); break;
	case 8:
		if (g_5bf4[c].sex == 1) f_dfff(c, cl, "KALLKLIA", doit);
		else g_967c[cl] = 0;
		break;
	case 9: f_dfff(c, cl, "APPAAAIA", doit); break;
	case 10: f_dfff(c, cl, "MJMMJJOA", doit); break;
	case 11: f_dfff(c, cl, "MLAJMOIA", doit); break;
	case 12: f_dfff(c, cl, "NINAKNIA", doit); break;
	case 13: f_dfff(c, cl, "MKKMMMAA", doit); break;
	}
}

f_e1f9(c) int c;
{
	int i;
	for (i = 0; i <= 13; i++) f_e075(c, i, 0);
}

f_e220(c, race) int c, race;
{
	switch (race) {
	case 0: f_dfab(c, "JIIJJIIA"); break;
	case 1: f_dfab(c, "HKKHJJIA"); break;
	case 2: f_dfab(c, "LGKMHHHA"); break;
	case 3: f_dfab(c, "KHNKIGGA"); break;
	case 4: f_dfab(c, "IHGJKHNA"); break;
	case 5: f_dfab(c, "FLGGKOMA"); break;
	case 6: f_dfab(c, "MFFOIKDA"); break;
	case 7: f_dfab(c, "KHGMKIGA"); break;
	case 8: f_dfab(c, "HKHHKMKA"); break;
	case 9: f_dfab(c, "IGMKIIKA"); break;
	case 10: f_dfab(c, "KKGKHHJA"); break;
	}
}

/* change of profession */
f_e2fa(c) int c;
{
	int i, sel, cnt, k, list[20];
	f_e1f9(c);
	g_967c[g_5bf4[c].class] = 0;
	cnt = 1;
	for (i = 0; i <= 13; i++) {
		list[i] = g_967c[i] == 1 ? 1 : 0;
		if (list[i]) cnt++;
	}
	list[14] = 1;
	list[15] = -1;
	sel = f_6ce7(120, 0x452, 57, 134, 11, 70, 12, (cnt + 2) / 3, (cnt + 2) / 3 * 3, 1, -1, 0, list);
	if (sel <= 13) {
		g_5bf4[c].class = sel;
		if (g_5bf4[c].level < 250) {
			if (g_5bf4[c].mark < g_5bf4[c].level) g_5bf4[c].mark = g_5bf4[c].level;
		} else g_5bf4[c].mark = 0;
		g_5bf4[c].level = 1;
		g_5bf4[c].rank = 0;
		g_5bf4[c].xp = 0;
		f_e220(c, g_5bf4[c].race);
		f_e075(c, g_5bf4[c].class, 1);
		for (k = 0; k < 10; k++)
			if ((g_5bf4[c].inv[0][k].flags & 1) && (g_5bf4[c].inv[0][k].flags & 2) == 0) f_1823(c, k);
		f_90fe(c, 0);
	}
}

f_e47b(pic, u) int pic, u;
{
	int fd;
	char name[20];
	strcpy(name, "PORTDATA.VGA");
	f_3f5b(0);
	fd = open(mkname(name, 0), 0);
	if (fd == -1) fatal(19);
	f_378a(fd, 5, pic, u);
	close(fd);
}

/* change of picture */
f_e4d8(c) int c;
{
	int key;
	long h, h2;
	int flag, save;
	char buf[20];
	flag = 0;
	save = g_5218;
	save = g_5987 == 5 && save > 0 ? save + 2 : save;
	f_2159(buf, g_5912, 58);
	if (save) {
		flag = 1;
		f_21ef(buf, 0, 1, 1);
	}
	f_3989(g_93ee, 0, 0);
	h2 = f_396f(14, 18, 66, 74);
	f_608d(c);
	f_0aed(0, 12, 17, 38, 74, 11, 8);
	f_0aed(1, 39, 17, 67, 74, 9, 10);
	h = f_d777(0x454, 88, 151, 24, 1, 2);
	f_3c5e();
	do {
		f_3996(h2, 0);
		f_e47b(g_5bf4[c].portrait, g_69bc[c]);
		f_5ee8(c, 14, 18);
		f_3921(14, 18, 66, 74);
		do {
			key = f_0954(&g_59fe) - 1;
		} while (g_5b3e == 0);
		switch (key) {
		case 0: g_5bf4[c].portrait = (g_5bf4[c].portrait + 32) % 33; break;
		case 1: g_5bf4[c].portrait = (g_5bf4[c].portrait + 1) % 33; break;
		}
	} while (key != 2);
	f_0ea6(88, 151, 24, 1, 1);
	f_0ea6(88, 151, 24, 1, 0);
	f_3996(h, 1);
	f_3996(h2, 1);
	f_5ee8(c, 14, 18);
	f_3921(0, 0, 319, 199);
	if (flag == 1) f_21ef(buf, save, 1, 1);
}

/* change of name */
f_e71c(c) int c;
{
	char buf[10];
	int u1, u2;
	f_3921(0, 0, 319, 199);
	strcpy(buf, g_5bf4[c].name);
	if (f_dab5(0x48e, 0, 1, 1, buf) == 2) return;
	if (strlen(buf)) strcpy(g_5bf4[c].name, buf);
}

/* edit menu: name, picture, profession */
f_e787(c) int c;
{
	int i, sel, list[10];
	do {
		for (i = 0; i <= 4; i++) list[i] = 1;
		list[3] = 0;
		list[5] = -1;
		sel = f_6ce7(0x474, 0, 4, 188, 11, 70, 12, 1, 6, 1, -1, 0, list);
		switch (sel) {
		case 0: f_e71c(c); break;
		case 1: f_e4d8(c); break;
		case 2: f_e2fa(c); break;
		}
		f_90fe(c, 0);
	} while (sel != 4);
}
