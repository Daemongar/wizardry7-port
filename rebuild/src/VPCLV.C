/* VPCLV.OVR - gaining a level: hit points, stamina, skills, spells, resistances and the character sheet.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The #asm blocks are third-party binary patches (2017), kept as they are; jumps inside them are raw displacements.
 */

struct dice { int n; char b2, b3; };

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
	char spells[25];
	unsigned char race, sex, class, rank, status, f572, f573, poison, f575;
	char f576[3];
	unsigned char f579, f580, f581;
	char tohit;
	unsigned char mark;
};

struct item {			/* item record, 72 bytes */
	char name[30];
	struct dice d;
	char f34[8];
	unsigned char f42[8];
	char f50[6];
	unsigned char type, kind, color;
	char f59[6];
	char f65;
	unsigned char f66, f67, f68, f69, f70, f71;
};

struct gfx {			/* picture set, 350 bytes */
	char f0[56];
	unsigned char x[36][2], f128, y[36];
	char f165[183];
	unsigned char count, f349;
};

struct spell { unsigned char realm, level, cost, b3, target, school; };
struct load { int f0, f2, f4, f6, f8, f10, color; };	/* effects of the carried weight */

extern struct pc g_5bf4[];
extern struct spell g_0620[];
extern struct gfx g_6a1a[];
extern char g_0e38[][20], g_060e[];
extern int g_0006[][2], g_001e[], g_0030[], g_0038[][2], g_0048[][2], g_015c[][2][2], g_018c[][2], g_01a4[2][6], g_01bc[2][6];
extern int g_01d4[6][10], g_0920[], g_092c[], g_830e[], g_69bc[];
extern long far *g_0002;
extern long g_908a, g_908e, g_9092;
extern int g_830a, g_69c8, g_82ee, g_8f20, g_904e, g_9050, g_905a, g_905e, g_59fc, g_5b3e, g_59fe, g_0e32;
extern int g_8450, g_844e, g_844c, g_010c;
long f_396f(), f_397c();
unsigned char far *f_37f6();
unsigned char f_3b79();
char *strcpy();
struct load f_50cd();

static int g_9706[83], g_9704, g_96c0[34];
static char g_95f8[10][20];
static int g_95f0[4];
static char g_95dc[20];
static int g_9598[34], g_9584[10], g_9570[10];
static char g_9494[10][22];
static int g_9492, g_9490, g_948e, g_948c, g_943c[40], g_943a, g_9438, g_9436;
static long g_9432, g_942e, g_942a, g_9426, g_9422, g_941e, g_941a, g_9416;

ovmain()
{
	if (g_830a == 22) f_a1a8();
	return 0;
}

f_5069(name, show) char *name; int show;
{
	int fd;
	f_3f5b(0);
	fd = open(mkname(name, 1), 0);
	if (fd == -1) fatal(28);
	f_4025(fd, 0);
	close(fd);
	if (show) f_3921(0, 0, 319, 199);
}

struct load f_50cd(c) int c;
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

f_5249(x, y, set) int x, y, set;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		buf[0] = g_01d4[i][g_830e[i]];
		buf[1] = 0;
		f_4018(2, g_01a4[set][i] + x, g_01bc[set][i] + y, 0, 319, 0, 199, 0, buf, 0, 0);
	}
}

f_52c8(c) int c;
{
	int i, j;
	f_3989(g_942a, 0, 0);
	for (i = 0; i < 6; i++)
		for (j = 0; j < 2; j++) {
			f_386a(g_0006[i][j], 0);
			f_3850(g_015c[i][j][0], g_015c[i][j][1]);
			f_032e(g_5bf4[c].sp[i][j], 3, 3);
		}
	f_5249(0, 0, 0);
}

f_5378(n) int n;
{
	int i;
	for (i = 0; i < 6; i++) {
		if (n < 0 || i == n) g_830e[i]++;
		if (g_01d4[i][g_830e[i]] == -1) g_830e[i] = 0;
	}
}

f_53d3(v, d) int v, d;
{
	int i;
	i = 0;
	while (g_0048[i][1] < v) i++;
	return clamp(v + d, g_0048[i][0], g_0048[i][1]);
}

f_5414(c, x, y) int c, x, y;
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
				f_393b(i * 2 + x, j * 2 + y, f_53d3(v, -1));
				f_393b(i * 2 + x + 1, j * 2 + y, v);
				f_393b(i * 2 + x, j * 2 + y + 1, v);
				f_393b(i * 2 + x + 1, j * 2 + y + 1, f_53d3(v, 1));
			}
			n++;
		}
	}
}

f_5511(n) int n;
{
	char buf[10];
	f_3989(g_9432, 0, 0);
	if (g_9436 > 0) {
		buf[0] = 1;
		buf[1] = 0;
		f_4018(15, 90, 45, 0, 319, 65 - g_9436, 199, 0, buf, 0, 0);
	}
	buf[0] = g_9438 ? 5 : n + 2;
	buf[1] = 0;
	f_4018(15, 90, 20 - g_9436 + 25, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_55b9(c) int c;
{
	int i, n, v, k;
	unsigned char buf[80];
	int t[11];
	struct load st;
	f_3989(g_9416, 0, 0);
	f_3989(g_941a, 0, 0);
	f_5414(c, 14, 18);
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
	g_9436 = (20 - ((g_5bf4[c].age / 365 - 18) / 4 + g_5bf4[c].f38 - 1)) * g_5bf4[c].stat[3] / 18;
	g_9436 = clamp(g_9436, 0, 20);
	g_9438 = g_5bf4[c].status < 3 ? 0 : 1;
	g_943a = 0;
	f_5511(g_943a);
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
	st = f_50cd(c);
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
	f_52c8(c);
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

f_5e07(x, y, x2, y2, c) int x, y, x2, y2, c;
{
	f_3948(x - 1, y - 1, x2 + 1, y - 1, c);
	f_3948(x2 + 1, y - 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y2 + 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y - 1, x - 1, y2 + 1, c);
}

f_5e82(who, realm) int who, realm;
{
	int i, n;
	n = 0;
	for (i = 0; i < 102; i++)
		if (g_0620[i].realm == realm && f_3cbb(g_5bf4[who].spells, i)) {
			f_0582(i + 4000, g_0e38[n]);
			g_943c[n] = i;
			n++;
		}
	return n;
}

f_5ef3()
{
	char buf[10];
	buf[0] = 1;
	buf[1] = 0;
	f_4018(1, 50, 115, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_5f31(x, y, n, on) int x, y, n, on;
{
	f_3850(10 * n + x - 1, y);
	f_3877((unsigned char)((on ? 1 : 0) + 16), 7);
	f_3850(10 * n + x, y);
	f_386a(0, 0);
	f_3877((unsigned char)(n + 1), 2);
	if (n == 0 && on == 0) f_3948(x - 1, y, x - 1, y + 8, 194);
}

f_5fbd(x, y, realm, n, max) int x, y, realm, n, max;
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

f_605e(who) int who;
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

f_60f7(who, n) int who, n;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_948c <= g_9092) {
		g_908a = g_908e;
		f_5ef3();
		f_605e(who);
		f_5378(n);
		f_5249(50, 115, 1);
		f_3921(50, 115, 147, 197);
	}
}

f_6188(who, msg, cast, limit) int who, msg, cast, limit;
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
	f_5ef3();
	f_605e(who);
	f_5249(50, 115, 1);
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
	for (i = 0; i < 7; i++) f_5f31(x + 12, y + 20, i, i == pow ? 1 : 0);
	realm = 0;
	f_5fbd(x + 94, y + 21, realm, 0, 0);
	n = f_5e82(who, realm);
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
	g_948c = 7;
	g_908a = *g_0002;
	run = 1;
	do {
		f_60f7(who, realm);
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
					f_5f31(x + 12, y + 20, pow, 0);
					pow = key - 5;
					f_5f31(x + 12, y + 20, pow, 1);
					if (sp >= 0) {
						max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
						i = g_0620[sp].cost * (max + 1);
						f_5fbd(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
						    !limit ? 999 : g_5bf4[who].sp[realm][0] < i ? g_5bf4[who].sp[realm][0] : i);
					} else
						f_5fbd(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 11, y + 20, x + 86, y + 28);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 12 && key <= 17) {
					realm = key - 12;
					sp = -1;
					n = f_5e82(who, realm);
					cnt = n < 7 ? n : 7;
					shown = n < 7 ? n : 7;
					top = 0;
					sel = -1;
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					pos = 0;
					f_101f(x + 106, y + 34, 8, 7, pos);
					f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
					f_5fbd(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 18 && key < shown + 18) {
					sel = top + key - 18;
					sp = g_943c[sel];
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
					i = g_0620[sp].cost * (max + 1);
					f_5fbd(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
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

f_6e78(c, school) int c, school;
{
	int i, n, s, p, lev, bit, sk;
	char old[16];
	char unused[12];
	char buf[80], buf2[80];
	switch (school) {
	case 0: bit = 8; sk = 32; break;
	case 1: bit = 4; sk = 30; break;
	case 3: bit = 2; sk = 31; break;
	case 2: bit = 1; sk = 29; break;
	}
	movmem(g_5bf4[c].spells, old, 16);
	setmem(g_5bf4[c].spells, 16, 0);
	lev = g_5bf4[c].skill[sk] / 18 + 1;
	if (g_5bf4[c].skill[sk] >= 98) lev = 7;
	n = 0;
	for (i = 0; i < 102; i++) {
		if ((bit & g_0620[i].school) && g_0620[i].level <= lev && f_3cbb(old, i) == 0) {
			f_3c88(g_5bf4[c].spells, i, 1);
			n++;
		}
	}
	if (n == 0) {
		g_5bf4[c].picks[school] = 0;
		movmem(old, g_5bf4[c].spells, 16);
		return;
	}
	f_0582(702, buf);
	f_0582(g_5bf4[c].class + 120, buf2);
	f_0347(buf, buf2, '$');
	f_82cf(buf, 1);
	n = f_6188(c, 0x7ec, 1, 0);
	movmem(old, g_5bf4[c].spells, 16);
	if (n == 0) {
		p = g_904e / 256;
		s = g_904e % 256;
		f_3c88(g_5bf4[c].spells, s, 1);
		i = random(g_5bf4[c].skill[sk] / 20) + g_0620[s].level * (g_5bf4[c].stat[2] / 6) + 1;
		n = g_0620[s].realm;
		if (g_5bf4[c].sp[n][1] + i < g_0620[s].cost) i = g_0620[s].cost - g_5bf4[c].sp[n][1];
		g_5bf4[c].sp[n][1] += i;
		g_5bf4[c].sp[n][0] += i;
		g_5bf4[c].picks[school]--;
		f_52c8(c);
	}
}

f_712a(c) int c;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_948c <= g_9092) {
		g_908a = g_908e;
		g_943a = (g_943a + 1) % 3;
		f_5511(g_943a);
		f_3921(90, 25, 101, 65);
		f_5378(-1);
		f_52c8(c);
		f_3921(184, 126, 319, 191);
	}
}

f_71d0(c, part) int c, part;
{
	f_55b9(c);
	f_7537(c);
	if (part == 0) {
		f_782a(c);
		f_3921(0, 0, 319, 199);
	}
}

f_7205(c, n, it) int c, n; struct item *it;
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

f_748e(s, x, y, c) char *s; int x, y, c;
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

f_7537(c) int c;
{
	int i, n, v, b, a;
	struct load st;
	char buf[80];
	int x[6], y[6];
	f_3989(g_9422, 0, 0);
	f_3989(g_9426, 0, 0);
	st = f_50cd(c);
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

f_775e(c, i, p, s, col) int c, i; struct inv *p; char *s; int col;
{
	int x, y;
	x = (i / 5 * 13 + 1) * 6 + i / 5 - 2;
	y = (i % 5 * 2 + 19) * 6 + i % 5 * 2;
	f_3850(x, y);
	f_3877(p->icon, 4);
	f_748e(s, x + 14, y, col);
	if (g_060e[p->type] == 1) {
		f_3850(x + 56, y + 6);
		f_386a(2, 0);
		f_032e(p->charges, 3, 0);
	}
}

f_782a(c) int c;
{
	int i, j;
	struct item it;
	f_3989(g_941e, 0, 0);
	if (g_948e) {
		f_3850(160, 172);
		f_3877(99, 4);
	}
	if (g_9490 || g_948e) {
		for (i = 0; i < 6; i++) f_3948(1, 14 * i + 112, 159, 14 * i + 112, 24);
		for (i = 0; i < 3; i++) f_3948(79 * i + 1, 112, 79 * i + 1, 182, 24);
	}
	for (i = 0; i < 10; i++) {
		if (g_5bf4[c].inv[g_948e][i].id > 0) {
			if (g_9492 == 0) {
				f_0683(1, &it, g_5bf4[c].inv[g_948e][i].id, 0);
				if (g_5bf4[c].inv[g_948e][i].flags & 128) strcpy(g_9494[i], &it);
				else f_0582(it.kind + 6000, g_9494[i]);
				g_9570[i] = it.color;
			}
			g_9584[i] = 105;
			if (g_948e == 0)
				for (j = 0; j < 8; j++)
					if (g_5bf4[c].equip[j] == i) g_9584[i] = g_001e[j];
			if (g_5bf4[c].inv[g_948e][i].flags & 2) g_9584[i] = 85;
			f_775e(c, i, &g_5bf4[c].inv[g_948e][i], g_9494[i], g_9584[i]);
		}
	}
	g_9492 = 1;
}

f_7a79(c, half, i, n) int c, half, i, n;
{
	g_5bf4[c].resist[half][i] = clamp(g_5bf4[c].resist[half][i] + n, 0, 125);
}

f_7acc(c, base, gain) int c; char *base, *gain;
{
	int i, v, lev;
	for (i = 0; i < 14; i++) {
		g_5bf4[c].resist[0][i] = 0;
		lev = g_5bf4[c].level < g_5bf4[c].mark ? g_5bf4[c].mark : g_5bf4[c].level;
		lev = lev > 16 ? 16 : lev - 1;
		v = (gain[i] - '0') * lev + (base[i] - 'A') * 4;
		f_7a79(c, 0, i, v);
	}
}

f_7b61(c, max, a1, b1, a2, b2) int c, max, a1, b1, a2, b2;
{
	int lev;
	lev = g_5bf4[c].level < g_5bf4[c].mark ? g_5bf4[c].mark : g_5bf4[c].level;
	/* lev = lev > 20 ? 20 : lev; max = clamp(max, 1, lev / 3 + 1); patched to keep bx */
	;
#asm
	db	053h	; push bx
	db	03dh,014h,000h	; cmp ax,0x14
	db	090h	; nop
	db	07eh,003h	; jle 0x7b96
	db	0b8h,014h,000h	; mov ax,0x14
	db	089h,046h,0feh	; mov WORD PTR [bp-0x2],ax
	db	0b9h,003h,000h	; mov cx,0x3
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	040h	; inc ax
	db	050h	; push ax
	db	0b8h,001h,000h	; mov ax,0x1
	db	050h	; push ax
	db	0ffh,076h,006h	; push WORD PTR [bp+0x6]
	call	clamp_
	db	083h,0c4h,006h	; add sp,0x6
	db	089h,046h,006h	; mov WORD PTR [bp+0x6],ax
#endasm
	g_5bf4[c].f579 = g_5bf4[c].stat[4] / 6 + (lev + a1 - b1) / a1 - 1;
	g_5bf4[c].f579 = clamp(g_5bf4[c].f579, 1, max);
	g_5bf4[c].f580 = g_5bf4[c].stat[5] / 6 + (lev + a2 - b2) / a2 - 1;
	/* patched: f580 = clamp(..); f581 = (lev > 15 ? 15 : lev) + stat[5]; */
	clamp(g_5bf4[c].f580, 1, max);
#asm
	db	05bh	; pop bx
	db	088h,087h	; mov BYTE PTR [bx+0x5e38],al
	dw	offset g_5bf4_+580
	db	08bh,046h,0feh	; mov ax,WORD PTR [bp-0x2]
	db	03ch,00fh	; cmp al,0xf
	db	07eh,002h	; jle 0x7c45
	db	0b0h,00fh	; mov al,0xf
	db	002h,087h	; add al,BYTE PTR [bx+0x5d69]
	dw	offset g_5bf4_+373
	db	08bh,04eh,004h	; mov cx,WORD PTR [bp+0x4]
	db	090h	; nop
	db	090h	; nop
	db	088h,087h	; mov BYTE PTR [bx+0x5e39],al
	dw	offset g_5bf4_+581
#endasm
}

f_7c53(c) int c;
{
	int i, j, u1, u2, u3;
	struct item it;
	switch (g_5bf4[c].class) {
	case 0: f_7acc(c, "ACBCBCCCCHCHBA", "02222232112230"); break;
	case 4: case 8: f_7acc(c, "ACCCCDCCCHHKDA", "02222232123230"); break;
	case 10: f_7acc(c, "ACCCCDCCCIFKEA", "02222232121230"); break;
	case 11: f_7acc(c, "ACHCHDCCCHFIDA", "02323232111230"); break;
	case 13: f_7acc(c, "ACKCHHGCCIECBA", "02322322121220"); break;
	case 1: case 5: f_7acc(c, "ACBCCDECCEEEGA", "02121212111330"); break;
	case 7: f_7acc(c, "ACICIBHCCFKFFA", "02323112113330"); break;
	case 2: case 9: f_7acc(c, "ACECCEGCCIFKFA", "02222222122220"); break;
	case 12: f_7acc(c, "ACKCGDHCCFKIDA", "02322212112320"); break;
	case 3: case 6: f_7acc(c, "ACHCHHGCCCECHA", "02322322112230"); break;
	}
	switch (g_5bf4[c].race) {
	case 0: f_7a79(c, 0, 11, 20); break;
	case 2: case 4: f_7a79(c, 0, 6, g_5bf4[c].stat[3] / 5 * 5);
	case 3: f_7a79(c, 0, 12, g_5bf4[c].stat[3] / 5 * 5); break;
	case 1: f_7a79(c, 0, 9, 20); break;
	case 5:
		f_7a79(c, 0, 12, 25);
		f_7a79(c, 0, 4, 25);
		f_7a79(c, 0, 7, 25);
		f_7a79(c, 0, 10, 25);
		f_7a79(c, 0, 11, 25);
		break;
	case 6: case 7:
		f_7a79(c, 0, 10, 25);
		f_7a79(c, 0, 8, 10);
		f_7a79(c, 0, 3, -20);
		break;
	case 8:
		f_7a79(c, 0, 7, 15);
		f_7a79(c, 0, 4, 20);
	case 9: f_7a79(c, 0, 3, 20); break;
	case 10:
		f_7a79(c, 0, 12, 25);
		f_7a79(c, 0, 3, 15);
		break;
	}
	if (g_5bf4[c].stat[3] > 15) {
		f_7a79(c, 0, 6, 5);
		f_7a79(c, 0, 11, 5);
	}
	if (g_5bf4[c].stat[1] > 15) f_7a79(c, 0, 9, 5);
	if (g_5bf4[c].stat[5] > 15) {
		f_7a79(c, 0, 7, 5);
		f_7a79(c, 0, 4, 5);
	}
	if (g_5bf4[c].skill[23] > 0) {
		f_7a79(c, 0, 9, g_5bf4[c].skill[23] / 2);
		f_7a79(c, 0, 10, g_5bf4[c].skill[23] / 3);
	}
	for (j = 0; j < 14; j++) g_5bf4[c].resist[1][j] = g_5bf4[c].resist[0][j];
	for (j = 0; j < 8; j++) {
		if (g_5bf4[c].equip[j] != 255) {
			/* add the item's two resistance bonuses (f8[0], f8[1]: number * 16 + tens), doubled for race 3 in slot 2 */
			;
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08bh,076h,0fch	; mov si,WORD PTR [bp-0x4]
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
	db	075h,008h	; jne 0x808b
	db	083h,07eh,0fch,002h	; cmp WORD PTR [bp-0x4],0x2
	db	075h,002h	; jne 0x808b
	db	0d1h,0e0h	; shl ax,1
	db	08ah,088h	; mov cl,BYTE PTR [bx+si+0x5d9c]
	dw	offset g_5bf4_+424
	db	003h,0c1h	; add ax,cx
	db	03dh,07dh,000h	; cmp ax,0x7d
	db	07eh,003h	; jle 0x8099
	db	0b8h,07dh,000h	; mov ax,0x7d
	db	03dh,000h,000h	; cmp ax,0x0
	db	07dh,002h	; jge 0x80a0
	db	03ch,000h	; cmp al,0x0
	db	088h,080h	; mov BYTE PTR [bx+si+0x5d9c],al
	dw	offset g_5bf4_+424
	db	058h	; pop ax
	db	040h	; inc ax
	db	047h	; inc di
	db	03ch,002h	; cmp al,0x2
	db	07ch,0c0h	; jl 0x806b
	db	0ebh,023h	; jmp 0x80d0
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
#endasm
		}
	}
	switch (g_5bf4[c].class) {
	case 0: case 4: case 8: case 10: case 11: case 12: case 13: f_7b61(c, 4, 7, 5, 6, 3); break;
	case 1: case 5: case 7: case 9: f_7b61(c, 2, 12, 12, 7, 7); break;
	case 2: case 3: case 6: f_7b61(c, 3, 10, 8, 7, 5); break;
	}
	for (i = 0; i < 2; i++) {
		f_164f(c, i);
		if (g_5bf4[c].equip[i] != 255) {
			f_0683(1, &it, g_5bf4[c].inv[0][g_5bf4[c].equip[i]].id, 0);
			f_7205(c, i, &it);
		}
	}
	g_5bf4[c].ac[0] = 10;
	g_5bf4[c].ac[0] = g_5bf4[c].ac[0] - (g_5bf4[c].stat[5] > 15 ? 1 : 0);
	g_5bf4[c].ac[0] = g_5bf4[c].ac[0] - (g_5bf4[c].stat[5] > 17 ? 1 : 0);
	g_5bf4[c].ac[0] -= g_5bf4[c].race == 5 ? 2 : 0;
	if (g_5bf4[c].class == 13 || g_5bf4[c].class == 12) {
		i = g_5bf4[c].level > 20 ? 10 : g_5bf4[c].level / 2;
		i += g_5bf4[c].skill[17] / 10;
		g_5bf4[c].ac[0] = g_5bf4[c].ac[0] - i;
	}
	for (i = 3; i < 8; i++) {
		g_5bf4[c].ac[i] = g_5bf4[c].ac[0];
		if (g_5bf4[c].equip[i] != 255) g_5bf4[c].ac[i] -= g_5bf4[c].inv[0][g_5bf4[c].equip[i]].f8[3];
	}
}

f_82cf(s, beep) char *s; int beep;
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

f_8383(mode, x, y, a, b, msg, s1, s2, bg, fg) int mode, x, y, a, b, msg; char *s1, *s2; int bg, fg;
{
	int n;
	char buf[10], na[10], nb[10];
	if (mode == 0) {
		f_0582(msg, buf);
		f_02c4(a, na);
		f_02c4(b, nb);
		n = strlen(buf) + strlen(na) + strlen(s1) + strlen(nb) + strlen(s2) + 1;
		f_3948(x, y, 6 * n + x - 2, y + 4, bg);
		f_3850(x, y);
		f_386a(fg, bg);
		f_3895(buf, 0);
		f_3877(' ', 0);
		f_3895(na, 0);
		f_3895(s1, 0);
		f_3895(nb, 0);
		f_3895(s2, 0);
	} else {
		f_0582(msg, buf);
		n = 6;
		f_3948(x, y, 6 * n + x - 2, y + 4, bg);
		f_3850(x, y);
		f_386a(fg, bg);
		f_3895(buf, 0);
		f_032e(a, 3, 0);
	}
	f_3921(x, y, 6 * n + x - 2, y + 4);
}

f_8514(c, s0, s1, s2, s3) int c; char *s0, *s1, *s2, *s3;
{
	int i, n;
	n = g_0038[0][0];
	for (i = 0; i < 10; i++) g_9598[i + n] = s0[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[1][0];
	for (i = 0; i < 8; i++) g_9598[i + n] = s1[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[2][0];
	for (i = 0; i < 6; i++) g_9598[i + n] = s2[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[3][0];
	for (i = 0; i < 10; i++) g_9598[i + n] = s3[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
}

f_8643(c, grp, list) int c, grp, *list;
{
	int i, n;
	switch (g_5bf4[c].class) {
	case 0: f_8514(c, "1111111110", "11100000", "000000", "1111000000"); break;
	case 1: f_8514(c, "1000111100", "11101000", "000000", "1111000010"); break;
	case 2: f_8514(c, "0001101010", "11101000", "000000", "1111101000"); break;
	case 3: f_8514(c, "1111111110", "11101111", "000000", "1111000000"); break;
	case 4: f_8514(c, "1111111110", "11100111", "000000", "1111010000"); break;
	case 5: f_8514(c, "1001110000", "11100000", "000000", "1111010000"); break;
	case 6: f_8514(c, "1111111110", "11111111", "000000", "1111000010"); break;
	case 7: f_8514(c, "1001111000", "11101000", "000000", "1111000100"); break;
	case 8: f_8514(c, "1111111110", "11101000", "000000", "1111001000"); break;
	case 9: f_8514(c, "0001101010", "11101000", "000000", "1111101010"); break;
	case 10: f_8514(c, "1111111110", "11101000", "000000", "1111101000"); break;
	case 11: f_8514(c, "1111111110", "11101000", "000000", "1111000011"); break;
	case 12: f_8514(c, "1001111101", "11101001", "000000", "1111000101"); break;
	case 13: f_8514(c, "1111111111", "11100111", "000000", "1111010001"); break;
	}
	if (g_5bf4[c].stat[1] > 13 && g_5bf4[c].stat[6] > 13) g_9598[28] = 1;
	n = 0;
	for (i = g_0038[grp][0]; g_0038[grp][1] >= i; i++) {
		if (g_9598[i] == 1) {
			f_0582(i + 5500, g_0e38[n]);
			list[n] = i;
			n++;
		}
	}
	f_0582(5534, g_95dc);
	return n;
}

f_8898(c, grp, n, list) int c, grp, n, *list;
{
	int i;
	f_3989(g_941e, 0, 0);
	for (i = 0; i < n; i++) {
		f_386a(g_0030[grp], 0);
		f_3850(6, 6 * i + 114);
		f_3895(g_0e38[i], 0);
		f_3850(133, 6 * i + 114);
		f_386a(1, 0);
		f_032e(g_5bf4[c].skill[list[i]], 3, 0);
	}
}

f_8952(grp, left) int grp, left;
{
	int i, n, sep;
	char buf[4][10];
	f_386a(22, 0);
	f_3850(6, 174);
	f_3895(g_95dc, 0);
	n = 0;
	sep = 0;
	for (i = 0; i < 4; i++) {
		buf[i][0] = 0;
		if (i != grp && (g_95f0[i] > 0 || i != 2)) {
			if (sep) n++;
			f_02c4(g_95f0[i], buf[i]);
			sep = 1;
		} else if (i == grp) {
			if (sep) n++;
			f_02c4(left, buf[i]);
			sep = 1;
		}
		n += strlen(buf[i]);
	}
	f_3850((26 - n) * 6 - 5, 174);
	sep = 0;
	for (i = 0; i < 4; i++) {
		if (strlen(buf[i]) > 0) {
			if (sep) {
				f_386a(1, 0);
				f_3877('/', 0);
			}
			f_386a(g_0030[i], 0);
			f_3895(buf[i], 0);
			sep = 1;
		}
	}
}

f_8ac1(c, grp, n, list, btn) int c, grp, n, *list, *btn;
{
	int i, sum, x, key, cur, left, cnt;
	int tab[12];
	int b, res;
	long h;
	int ch, pos;
	left = g_95f0[grp];
	cur = 0;
	b = -1;
	h = f_396f(3, 187, 316, 198);
	do {
		f_8898(c, grp, n, list);
		f_8952(grp, left);
		f_386a(1, 0);
		f_3850(127, 6 * cur + 114);
		f_3877(5, 0);
		f_3850(151, 6 * cur + 114);
		f_3877(6, 0);
		for (i = 0; i < n; i++) {
			if (i == cur) {
				f_0aed(i, 127, 6 * cur + 113, 132, 6 * cur + 118, '-', 0);
				f_0aed(n, 151, 6 * cur + 113, 156, 6 * cur + 118, '+', '=');
			} else f_0aed(i, 6, 6 * i + 113, 156, 6 * i + 118, (cur + 1) % n == i ? (char)' ' : (char)0, 0);
		}
		f_3996(h, 0);
		sum = left;
		for (i = 0; i < 4; i++)
			if (i != grp) sum += g_95f0[i];
		btn[4] = sum > 0 ? 0 : 1;
		cnt = 0;
		for (i = 0; i <= 4; i++) {
			if (btn[i]) {
				x = 58 * cnt + 4;
				f_0d2a(x, 188, x + 54, 196, 0);
				f_386a(i == grp ? 26 : 1, 192);
				f_3850((9 - strlen(g_95f8[i])) * 6 / 2 + x + 1, 190);
				f_3895(g_95f8[i], 0);
				f_0aed(n + cnt + 1, x, 188, x + 54, 196, 0, 0);
				tab[cnt] = i;
				if (tab[cnt] == grp) {
					pos = cnt;
					if (g_0e32 == 0) f_5e07(x, 188, x + 54, 196, 22);
				}
				cnt++;
			}
		}
		f_0aed(n + cnt + 1, -1, 0, 0, 0, 0, 0);
		f_3921(1, 112, 316, 198);
		if (g_0e32) {
			do {
				key = f_0954(&g_59fe) - 1;
			} while (g_5b3e == 0);
		} else {
			key = -1;
			i = pos;
			do {
				x = 58 * i + 4;
				f_5e07(x, 188, x + 54, 196, 22);
				f_3921(3, 187, 317, 199);
				f_5e07(x, 188, x + 54, 196, 0);
				while (f_3a97(1) == 0) ;
				ch = f_3b79(1);
				switch (ch) {
				case 8: i = (i + cnt - 1) % cnt; break;
				case 10: i = (i + 1) % cnt; break;
				case 13: key = n + i + 1; break;
				case '-': key = cur; break;
				case '+': case '=': key = n; break;
				case ' ': key = (cur + 1) % n; break;
				}
			} while (key == -1);
		}
		if (key < n && key != cur) cur = key;
		else if (key == cur) {
			if (g_5bf4[c].skill[list[cur]] > g_96c0[list[cur]]) {
				g_5bf4[c].skill[list[cur]]--;
				left++;
			} else f_0827(0);
		} else if (key == n) {
			if (g_5bf4[c].skill[list[cur]] < 100 && left > 0) {
				g_5bf4[c].skill[list[cur]]++;
				left--;
			} else f_0827(0);
		} else {
			b = key - n - 1;
			res = tab[b];
		}
	} while (b == -1);
	g_95f0[grp] = left;
	f_0ea6(58 * b + 4, 188, 9, 1, 1);
	f_0ea6(58 * b + 4, 188, 9, 1, 0);
	f_3996(h, 1);
	return res;
}

f_8fe5(c, msg) int c, msg;
{
	int i, j, grp, n;
	int list[12], btn[12];
	char buf[80];
	for (i = 0; i < 34; i++) g_96c0[i] = g_5bf4[c].skill[i];
	for (i = 0; i <= 4; i++) f_0582(i + 600, g_95f8[i]);
	f_0582(msg, buf);
	f_82cf(buf, 1);
	grp = 0;
	do {
		n = f_8643(c, grp, list);
		i = 0;
		for (j = 0; j < n; j++) i += 100 - g_5bf4[c].skill[list[j]];
		if (g_95f0[grp] > i) g_95f0[grp] = i;
		f_8898(c, grp, n, list);
		for (j = 0; j < 4; j++) {
			btn[j] = 0;
			for (i = g_0038[j][0]; g_0038[j][1] >= i; i++)
				if (g_9598[i] || g_5bf4[c].skill[i] > 0) btn[j] = 1;
		}
		grp = f_8ac1(c, grp, n, list, btn);
	} while (grp != 4);
	f_3921(1, 112, 316, 198);
}

f_9187(c, p0, p1, p3) int c, p0, p1, p3;
{
	int i, lo, max[4], st[4][2];
	max[0] = p0;
	max[1] = p1;
	max[2] = 5;
	max[3] = p3;
	st[0][0] = 0;
	st[0][1] = 5;
	st[1][0] = 3;
	st[1][1] = 4;
	st[2][0] = 6;
	st[2][1] = 7;
	st[3][0] = 1;
	st[3][1] = 2;
	for (i = 0; i < 4; i++) {
		/* original: if (i == 2) continue;  the patch always falls through, so personal skills get points too */
#asm
	db	083h,07eh,0feh,002h	; cmp WORD PTR [bp-0x2],0x2
	db	0ebh,003h	; jmp 0x91da
	db	0e9h,092h,000h	; jmp 0x926c
#endasm
		max[i] += (g_5bf4[c].stat[st[i][0]] + g_5bf4[c].stat[st[i][1]]) / 6 - 3;
		if (max[i] < 1) max[i] = 1;
		lo = max[i] / 2;
		g_95f0[i] = random(max[i] - lo + 1) + lo;
	}
	/* patch: no personal skill points unless a skill 18-23 is above 0 or allowed by the class table (0x91e5 = the
	   first "000000" string; the 14 sets of four strings are 38 bytes apart) */
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08ah,097h	; mov dl,BYTE PTR [bx+0x5e2d]
	dw	offset g_5bf4_+569
	db	0b9h,0e5h,091h	; mov cx,0x91e5
	db	0b0h,026h	; mov al,0x26
	db	0f6h,0eah	; imul dl
	db	003h,0c8h	; add cx,ax
	db	0b8h,012h,000h	; mov ax,0x12
	db	003h,0d8h	; add bx,ax
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5d6c],0x0
	dw	offset g_5bf4_+376
	db	000h
	db	077h,01bh	; ja 0x92b6
	db	053h	; push bx
	db	08bh,0d9h	; mov bx,cx
	db	080h,03fh,031h	; cmp BYTE PTR [bx],0x31
	db	05bh	; pop bx
	db	074h,012h	; je 0x92b6
	db	043h	; inc bx
	db	040h	; inc ax
	db	041h	; inc cx
	db	03dh,017h,000h	; cmp ax,0x17
	db	07eh,0e8h	; jle 0x9294
	db	0c7h,006h	; mov WORD PTR ds:0x95f4,0x0
	dw	offset g_95f0_+4
	db	000h,000h
	db	0ebh,002h	; jmp 0x92b6
	db	07eh,0d2h	; jle 0x9288
#endasm
}

f_92b7(c, grp, d, sk) int c, grp, d, sk;
{
	int n;
	n = g_95f0[grp] / d - (g_5bf4[c].level - 1) / 2;
	if (g_5bf4[c].skill[sk] > g_5bf4[c].level * 8) n = 0;
	if (g_5bf4[c].skill[sk] + n > 100) n = 0;
	if (n < 0) n = 0;
	if (g_95f0[grp] < n) n = g_95f0[grp];
	g_95f0[grp] -= n;
	g_5bf4[c].skill[sk] += (unsigned char)n;
}

f_9357(c) int c;
{
	switch (g_5bf4[c].class) {
	case 0:
		f_9187(c, 8, 6, 3);
		break;
	case 1:
		f_9187(c, 3, 3, 9);
		f_92b7(c, 3, 2, 32);
		break;
	case 2:
		f_9187(c, 3, 3, 9);
		f_92b7(c, 3, 2, 30);
		break;
	case 3:
		f_9187(c, 4, 9, 4);
		f_92b7(c, 1, 2, 16);
		break;
	case 4:
		f_9187(c, 6, 5, 5);
		f_92b7(c, 0, 3, 7);
		f_92b7(c, 1, 3, 12);
		break;
	case 6:
		f_9187(c, 4, 6, 5);
		f_92b7(c, 1, 2, 13);
		break;
	case 5:
		f_9187(c, 3, 3, 9);
		f_92b7(c, 3, 2, 29);
		break;
	case 7:
		f_9187(c, 3, 3, 9);
		f_92b7(c, 3, 2, 31);
		break;
	case 9:
		f_9187(c, 2, 2, 12);
		f_92b7(c, 3, 3, 32);
		f_92b7(c, 3, 2, 30);
		break;
	case 8:
		f_9187(c, 6, 5, 5);
		f_92b7(c, 0, 3, 4);
		break;
	case 10:
		f_9187(c, 7, 4, 5);
		f_92b7(c, 3, 3, 28);
		break;
	case 11:
		f_9187(c, 7, 4, 5);
		f_92b7(c, 0, 2, 1);
		break;
	case 12:
		f_9187(c, 5, 5, 6);
		f_92b7(c, 0, 3, 9);
		f_92b7(c, 3, 3, 31);
		break;
	case 13:
		f_9187(c, 6, 6, 4);
		f_92b7(c, 0, 2, 9);
		f_92b7(c, 1, 2, 17);
		break;
	}
}

f_9627(c) int c;
{
	int h, s, str, vit, pct, load;
	char buf[80], num[80];
	str = g_5bf4[c].stat[0];
	vit = g_5bf4[c].stat[3];
	switch (g_5bf4[c].class) {
	case 0: case 4: case 10: h = random(5) + 6; break;
	case 1: h = random(3) + 2; break;
	case 2: case 5: case 12: h = random(4) + 4; break;
	case 3: h = random(4) + 3; break;
	case 6: case 7: case 9: h = random(3) + 3; break;
	case 8: case 11: h = random(5) + 5; break;
	case 13: h = random(5) + 4; break;
	}
	s = random(4) + (str + vit) / 6;
	load = (str * 2 + vit) * 3;
	if (vit < 8) h--;
	if (vit > 15) h++;
	if (vit > 17) h++;
	if (str > 15) load += str;
	if (str > 17) load += str;
	if (h < 1) h = 1;
	if (g_5bf4[c].level < g_5bf4[c].mark) {
		h = 1;
		s = 1;
	}
	g_5bf4[c].hp += h;
	g_5bf4[c].hpmax += h;
	g_5bf4[c].sta += s;
	g_5bf4[c].stamax += s;
	g_5bf4[c].loadmax = 15 * load;
	if (g_5bf4[c].race == 5) g_5bf4[c].loadmax = g_5bf4[c].loadmax * 2 / 3;
	pct = 100 * g_5bf4[c].sta / g_5bf4[c].stamax;
	pct = pct < 1 && g_5bf4[c].sta > 0 ? 1 : pct;
	f_8383(0, 6, 99, pct, g_5bf4[c].stamax, 213, "% (", ")", 24, 1);
	f_0582(5013, buf);
	f_82cf(buf, 1);
	f_55b9(c);
	f_3921(6, 6, 162, 103);
	f_8383(0, 6, 93, g_5bf4[c].hp, g_5bf4[c].hpmax, 212, "/", "", 24, 1);
	f_0582(h == 1 ? 5011 : 5012, buf);
	f_02c4(h, num);
	f_0347(buf, num, '$');
	f_82cf(buf, 1);
	f_55b9(c);
	f_3921(6, 6, 162, 103);
}

f_98cb(c) int c;
{
	int n, dex;
	if (g_5bf4[c].level > 20) return;
	dex = g_5bf4[c].stat[4];
	n = 0;
	switch (g_5bf4[c].class) {
	case 0: case 4: case 8: case 10: case 12: n = random(4) + 2; break;
	case 1: case 5: case 7: case 9: n = random(3) + 1; break;
	case 2: case 3: case 6: n = random(4) + 1; break;
	case 11: case 13: n = random(4) + 3; break;
	}
	if (dex < 8) n--;
	if (g_5bf4[c].level < g_5bf4[c].mark) n = 0;
	g_5bf4[c].tohit -= n;
	if (g_5bf4[c].tohit < 0) g_5bf4[c].tohit = 0;
}

f_999c(c) int c;
{
	int i, iq, pie, vit, per, avg, bonus, gain, n, school, sk, first;
	iq = g_5bf4[c].stat[1];
	pie = g_5bf4[c].stat[2];
	vit = g_5bf4[c].stat[3];
	per = g_5bf4[c].stat[6];
	switch (g_5bf4[c].class) {
	case 1: avg = (iq + pie) / 2; school = 0; sk = 32; first = 1; break;
	case 2: avg = (pie + vit) / 2; school = 1; sk = 30; first = 1; break;
	case 4: avg = (iq + pie) / 2; school = 2; sk = 29; first = 3; break;
	case 5: avg = (iq + pie) / 2; school = 2; sk = 29; first = 1; break;
	case 6: avg = (iq + pie) / 2; school = 0; sk = 32; first = 3; break;
	case 7: avg = (iq + pie) / 2; school = 3; sk = 31; first = 1; break;
	case 8: avg = (pie + vit) / 2; school = 1; sk = 30; first = 3; break;
	case 9:
		avg = (iq + pie) / 2;
		school = g_5bf4[c].level % 2;
		sk = school == 0 ? (sk = 32) : 30;
		first = 1;
		break;
	case 10: avg = (per + pie) / 2; school = 1; sk = 30; first = 3; break;
	case 11: avg = (iq + pie) / 2; school = 0; sk = 32; first = 3; break;
	case 12: avg = (iq + pie) / 2; school = 3; sk = 31; first = 3; break;
	case 13: avg = (iq + pie) / 2; school = 2; sk = 29; first = 5; break;
	default: first = 0; break;
	}
	if (first == 0) return;
	if (g_5bf4[c].level >= first) {
		g_5bf4[c].picks[school]++;
		for (i = 0; i < 6; i++) {
			n = 0;
			if (g_5bf4[c].sp[i][1] > 0)
				for (iq = 0; iq < 102; iq++)
					if (g_0620[iq].realm == i && f_3cbb(g_5bf4[c].spells, iq) == 1) n++;
			if (n > 0) {
				bonus = 0;
				if (avg > 13) bonus++;
				if (avg > 16) bonus++;
				if (g_5bf4[c].level < g_5bf4[c].mark) g_5bf4[c].sp[i][1]++;
				else {
					gain = random(g_5bf4[c].spdie[i]) + random(g_5bf4[c].skill[sk] / 20) + g_5bf4[c].stat[2] / 6 * n + bonus;
					if (gain > 15) gain = 15;
					g_5bf4[c].sp[i][1] += gain;
					if (g_5bf4[c].sp[i][1] > 999) g_5bf4[c].sp[i][1] = 999;
				}
			}
		}
	}
}

f_9d0c(c) int c;
{
	int i, tries, done[8];
	char buf[80], buf2[80];
	for (i = 0; i < 8; i++) done[i] = 0;
	do {
		tries = 0;
		/* patch: up to 3 tries for a stat not yet raised and below 18 (20 for race 0), then done[i] = 1 */
#asm
	db	0b8h,007h,000h	; mov ax,0x7
	db	050h	; push ax
	call	random_
	db	059h	; pop cx
	db	089h,046h,0feh	; mov WORD PTR [bp-0x2],ax
	db	0ffh,046h,0fch	; inc WORD PTR [bp-0x4]
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	0b8h,012h,000h	; mov ax,0x12
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2b],0x0
	dw	offset g_5bf4_+567
	db	000h
	db	075h,002h	; jne 0x9d57
	db	040h	; inc ax
	db	040h	; inc ax
	db	003h,05eh,0feh	; add bx,WORD PTR [bp-0x2]
	db	038h,087h	; cmp BYTE PTR [bx+0x5d64],al
	dw	offset g_5bf4_+368
	db	073h,00fh	; jae 0x9d6f
	db	08bh,046h,0feh	; mov ax,WORD PTR [bp-0x2]
	db	0d1h,0e0h	; shl ax,1
	db	08bh,0d8h	; mov bx,ax
	db	003h,0ddh	; add bx,bp
	db	083h,07fh,0ech,000h	; cmp WORD PTR [bx-0x14],0x0
	db	074h,022h	; je 0x9d91
	db	083h,07eh,0fch,003h	; cmp WORD PTR [bp-0x4],0x3
	db	07ch,0c0h	; jl 0x9d35
	db	0e9h,0c2h,000h	; jmp 0x9e3a
	db	0ebh,017h	; jmp 0x9d91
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
	db	0c7h,047h,0ech,001h,000h	; mov WORD PTR [bx-0x14],0x1
#endasm
		g_5bf4[c].stat[i]++;
		f_8383(1, 115, 6 * i + 35, g_5bf4[c].stat[i], 0, i + 204, "", "", 24, 1);
		f_0582(5014, buf);
		f_0582(i + 5050, buf2);
		f_0347(buf, buf2, '$');
		f_82cf(buf, 1);
		f_55b9(c);
		f_3921(6, 6, 162, 103);
	} while (random(2));
}

f_9e4a(c) int c;
{
	int i, n, lev;
	n = 0;
	for (i = 0; i < 7; i++) {
		switch (i) {
		case 0: lev = 2; break;
		case 1: lev = 4; break;
		case 2: lev = 7; break;
		case 3: lev = 10; break;
		case 4: lev = 14; break;
		case 5: lev = 18; break;
		case 6: lev = 24; break;
		}
		if (g_5bf4[c].level >= lev) n++;
	}
	if (g_5bf4[c].rank < n) g_5bf4[c].rank = n;
}

f_9ee5(c) int c;
{
	int i, n;
	char buf[80], buf2[80];
	g_5bf4[c].level++;
	if (g_5bf4[c].mark <= g_5bf4[c].level) g_5bf4[c].mark = 0;
	f_9e4a(c);
	f_71d0(c, 0);
	f_0582(5010, buf);
	f_0347(buf, g_5bf4[c].name, '^');
	f_0582(g_5bf4[c].class + 120, buf2);
	f_0347(buf, buf2, '$');
	f_82cf(buf, 1);
	f_9d0c(c);
	f_9627(c);
	f_98cb(c);
	f_9357(c);
	n = 0;
	for (i = 0; i < 4; i++) n += g_95f0[i];
	if (n > 0) f_8fe5(c, 605);
	f_7c53(c);
	f_999c(c);
	for (i = 0; i < 4; i++)
		while (g_5bf4[c].picks[i] > 0) f_6e78(c, i);
}

f_a011(c, doit) int c, doit;
{
	long need, tab[16];
	int n;
	f_0683(0, tab, g_5bf4[c].class, 0);
	g_9492 = 0;
	while (1) {
		if (g_5bf4[c].level < 16) need = tab[g_5bf4[c].level - 1];
		else {
			n = g_5bf4[c].level - 16;
			need = (tab[15] - tab[14]) * n + tab[15];
		}
		if (g_5bf4[c].xp >= need) {
			if (doit) f_9ee5(c);
			else return 1;
		} else return 0;
	}
}

f_a0e8()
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

f_a1a8()
{
	int i, any, u1, u2;
	long h;
	g_905e = 5;
	g_830a = 5;
	g_9436 = 20;
	g_9438 = 0;
	g_943a = 0;
	g_9704 = -1;
	any = 0;
	for (i = 0; i < g_69c8; i++) any |= f_a011(i, 0);
	if (any == 0) return;
	f_118c();
	f_2663(2, 1);
	f_2663(3, 2);
	h = f_397c(0, 0, 319, 199, 2, 0);
	f_5069("PCVWSCRN.VGA", 0);
	g_9416 = f_397c(6, 6, 162, 103, 2, 0);
	g_941a = f_397c(228, 6, 310, 22, 2, 0);
	g_941e = f_397c(1, 112, 171, 187, 2, 0);
	g_9422 = f_397c(220, 30, 319, 35, 2, 0);
	g_9426 = f_397c(276, 46, 310, 116, 2, 0);
	g_942a = f_397c(184, 126, 319, 191, 2, 0);
	g_9432 = f_397c(90, 25, 101, 65, 2, 0);
	f_2663(11, 15);
	if (g_8450 = f_29ed()) {
		f_282e(0, 0);
		g_844e = g_010c;
		g_844c = f_29ab(0, g_844e, 1);
	}
	g_9492 = 0;
	g_9490 = 0;
	g_948e = 0;
	for (i = 0; i < g_69c8; i++) f_a011(i, 1);
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	f_1171(15);
	f_3989(g_9432, 1, 0);
	f_3989(g_942a, 1, 0);
	f_3989(g_9426, 1, 0);
	f_3989(g_9422, 1, 0);
	f_3989(g_941e, 1, 0);
	f_3989(g_941a, 1, 0);
	f_3989(g_9416, 1, 0);
	f_3989(h, 1, 0);
	f_1171(1);
	f_1171(2);
	f_a0e8();
	f_3921(0, 0, 319, 199);
}
