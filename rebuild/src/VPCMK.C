/* VPCMK.OVR - the character maker: create, review, rename, repicture and delete characters in PCFILE.DBS.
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
	char spells[24];
	unsigned char portrait, race, sex, class, rank, status, f572, f573, poison, f575;
	char f576[3];
	unsigned char f579, f580, f581;
	char tohit;
	unsigned char mark;
};

struct item {			/* item record, 72 bytes */
	char name[26];
	int n26;		/* charges or stack size: n28 * n29 + n26 */
	unsigned char n28, n29;
	struct dice d;
	char f34[2];
	int weight;
	char f38[2], f40[2], f42[13];
	unsigned char flags, type, icon;
	char f58[2], f60, f61[3], f64, f65[7];
};

struct gfx {			/* picture set, 350 bytes */
	char f0[56];
	unsigned char x[36][2], f128, y[36];
	char f165[183];
	unsigned char count, f349;
};

struct spell { unsigned char realm, level, cost, b3, target, school; };

extern struct pc g_5bf4[];
extern struct spell g_0620[];
extern struct gfx g_6a1a[];
extern char g_0e38[][20], g_060e[];
extern int g_0006[][2], g_001e[], g_0030[], g_0038[][2], g_0048[][2], g_015c[][2][2], g_018c[][2], g_01a4[2][6], g_01bc[2][6];
extern int g_01d4[6][10], g_0920[], g_092c[], g_830e[], g_69bc[];
extern long far *g_0002;
extern long g_908a, g_908e, g_9092;
extern int g_830a, g_69c8, g_82ee, g_8f20, g_904e, g_9050, g_905a, g_905e, g_59fc, g_5b3e, g_59fe, g_0e32;
extern int g_8450, g_844e, g_844c, g_010e, g_9052;
extern int g_906e, g_9070;	/* PCFILE.DBS header (24 bytes): record size, number of slots, offset of the records, used flags */
extern long g_9072;
extern unsigned char g_9076[];
long f_396f(), f_397c();
unsigned char far *f_37f6();
unsigned char f_3b79();
char *strcpy();
long f_597c();

static int g_978a, g_976e[14], g_976c, g_971c[40], g_96d8[34];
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

f_5068(name, show) char *name; int show;
{
	int fd;
	f_3f5b(0);
	fd = open(mkname(name, 1), 0);
	if (fd == -1) fatal(28);
	f_4025(fd, 0);
	close(fd);
	if (show) f_3921(0, 0, 319, 199);
}

f_50cc(p, slot, wr) struct pc *p; int slot, wr;
{
	int fd;
	f_3f5b(0);
	fd = open(mkname("PCFILE.DBS", 0), 2);
	lseek(fd, (long)(slot * g_906e) + g_9072, 0);
	if (wr == 0) read(fd, p, g_906e);
	else if (wr == 1) write(fd, p, g_906e);
	close(fd);
}

f_514b(s, x, y, max, color, bg, digits) char *s; int x, y, max, color, bg, digits;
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

f_5303(s, i, x, y, w, dx, dy, rows, color) char *s; int i, x, y, w, dx, dy, rows, color;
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

f_5411(x, y, x2, y2, c) int x, y, x2, y2, c;
{
	f_3948(x - 1, y - 1, x2 + 1, y - 1, c);
	f_3948(x2 + 1, y - 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y2 + 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y - 1, x - 1, y2 + 1, c);
}

f_548c(msg, title, x, y, w, dx, dy, rows, n, color, sel, redraw, list) int msg, title, x, y, w, dx, dy, rows, n, color, sel, redraw, *list;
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
			f_5411(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 22);
			f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
			f_5411(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0);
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

long f_597c(msg, x, y, w, u, id) int msg, x, y, w, u, id;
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

f_5b02(msg, b1, b2, b3, n) int msg, b1, b2, b3, n;
{
	int i, x, y, x2, y2, mx, my, pos, range, off, top, key, run, btn, shown, sel, cnt;
	char buf[20];
	int h;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	range = 22;
	cnt = n < 7 ? n : 7;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_0582(msg, buf);
	f_1108(x + 8, y + 7, 12, 1, b1, buf);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 23, 12, 1, b2, buf);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 39, 12, 1, b3, buf);
	top = 0;
	sel = -1;
	f_0fde(x + 93, y + 6, 15, 7, top, sel, cnt);
	pos = 0;
	f_101f(x + 193, y + 6, 8, 7, pos);
	f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
	f_0aed(1, x + 193, y + 6, x + 201, y + 12, 9, 0);
	f_0aed(2, x + 193, y + 42, x + 201, y + 48, 11, 0);
	f_0aed(3, x + 8, y + 7, x + 80, y + 15, 0, 0);
	f_0aed(4, x + 8, y + 23, x + 80, y + 31, 13, 0);
	f_0aed(5, x + 8, y + 39, x + 80, y + 47, 27, 0);
	shown = n < 7 ? n : 7;
	for (i = 0; i < shown; i++)
		f_0aed(i + 6, x + 93, 6 * i + y + 6, x + 185, 6 * i + y + 12, 0, 0);
	f_0aed(shown + 6, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	do {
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
					if (n > 7) top = pos * 100 / ((range * 100 + 100) / (n - 6));
					f_0fde(x + 93, y + 6, 15, 7, top, sel, cnt);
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
					if (top < n - 7) top++;
				}
				if (n > 7) pos = clamp((100 * range + 100) / (n - 7) * top / 100, 0, range);
				f_0fde(x + 93, y + 6, 15, 7, top, sel, cnt);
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
				f_0fde(x + 93, y + 6, 15, 7, top, sel, cnt);
				f_3921(x + 93, y + 6, x + 185, y + 48);
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_904e = sel;
	return g_9050;
}

f_623b(msg, b1, b2, b3, name) int msg, b1, b2, b3; char *name;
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
	f_514b(g_0e38, x + 95, y + 32, 7, 0, 1, 0);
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
				f_514b(g_0e38, x + 95, y + 32, 7, 0, 1, 0);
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

f_6731(x, y, set) int x, y, set;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		buf[0] = g_01d4[i][g_830e[i]];
		buf[1] = 0;
		f_4018(2, g_01a4[set][i] + x, g_01bc[set][i] + y, 0, 319, 0, 199, 0, buf, 0, 0);
	}
}

f_67b0(c) int c;
{
	int i, j;
	f_3989(g_9538, 0, 0);
	for (i = 0; i < 6; i++)
		for (j = 0; j < 2; j++) {
			f_386a(g_0006[i][j], 0);
			f_3850(g_015c[i][j][0], g_015c[i][j][1]);
			f_032e(g_5bf4[c].sp[i][j], 3, 3);
		}
	f_6731(0, 0, 0);
}

f_6860(n) int n;
{
	int i;
	for (i = 0; i < 6; i++) {
		if (n < 0 || i == n) g_830e[i]++;
		if (g_01d4[i][g_830e[i]] == -1) g_830e[i] = 0;
	}
}

f_68bb(v, d) int v, d;
{
	int i;
	i = 0;
	while (g_0048[i][1] < v) i++;
	return clamp(v + d, g_0048[i][0], g_0048[i][1]);
}

f_68fc(c, x, y) int c, x, y;
{
	int i, j;
	unsigned char far *p;
	int w, h, n, v;
	p = f_37f6(5, 0, &w, &h);
	n = w;
	for (j = 0; h - 2 > j; j++) {
		for (i = 0; i < w; i++) {
			v = p[n];
			if (v != 255) {
				f_393b(i * 2 + x, j * 2 + y, f_68bb(v, -1));
				f_393b(i * 2 + x + 1, j * 2 + y, v);
				f_393b(i * 2 + x, j * 2 + y + 1, v);
				f_393b(i * 2 + x + 1, j * 2 + y + 1, f_68bb(v, 1));
			}
			n++;
		}
	}
}

f_69f2(c, show) int c, show;
{
	int i;
	f_3989(g_953c, 0, 0);
	f_386a(85, 0);
	for (i = 0; i < 8; i++) {
		f_3850(115, 6 * i + 35);
		f_3895(g_9544[i], 0);
		f_032e(g_5bf4[c].stat[i], 3, 0);
	}
	if (g_9594 >= 0) {
		f_386a(22, 0);
		f_3850(103, 89);
		f_3895(g_9596, 0);
		f_386a(1, 0);
		f_032e(g_9594, 3, 0);
	}
	if (show) f_3921(102, 35, 168, 96);
}

f_6adf(n) int n;
{
	char buf[10];
	f_3989(g_9540, 0, 0);
	if (g_95aa > 0) {
		buf[0] = 1;
		buf[1] = 0;
		f_4018(15, 90, 45, 0, 319, 65 - g_95aa, 199, 0, buf, 0, 0);
	}
	buf[0] = g_95ac ? 5 : n + 2;
	buf[1] = 0;
	f_4018(15, 90, 20 - g_95aa + 25, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_6b87(c) int c;
{
	int i, k;
	unsigned char buf[80];
	f_3989(g_9524, 0, 0);
	f_3989(g_9528, 0, 0);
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
	f_386a(132, 0);
	f_3850(90, 18);
	f_0582(200, buf);
	f_3895(buf, 0);
	f_032e(g_5bf4[c].level, 4, 0);
	g_95aa = (20 - ((g_5bf4[c].age / 365 - 18) / 4 + g_5bf4[c].f38 - 1)) * g_5bf4[c].stat[3] / 18;
	g_95aa = clamp(g_95aa, 0, 20);
	g_95ac = g_5bf4[c].status < 3 ? 0 : 1;
	g_95ae = 0;
	f_6adf(g_95ae);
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
	k = g_5bf4[c].sta * 100 / g_5bf4[c].stamax;
	k = k < 1 && g_5bf4[c].sta > 0 ? 1 : k;
	f_02c4(k, buf);
	f_3895(buf, 0);
	f_3895("% ", 0);
	f_386a(29, 0);
	f_3877('(', 0);
	f_02c4(g_5bf4[c].stamax, buf);
	f_3895(buf, 0);
	f_3877(')', 0);
	f_67b0(c);
}

f_70d7(s, beep) char *s; int beep;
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

f_718b(c, s0, s1, s2, s3) int c; char *s0, *s1, *s2, *s3;
{
	int i, n;
	n = g_0038[0][0];
	for (i = 0; i < 10; i++) g_95b0[i + n] = s0[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[1][0];
	for (i = 0; i < 8; i++) g_95b0[i + n] = s1[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[2][0];
	for (i = 0; i < 6; i++) g_95b0[i + n] = s2[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[3][0];
	for (i = 0; i < 10; i++) g_95b0[i + n] = s3[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
}

f_72ba(c, grp, list) int c, grp, *list;
{
	int i, n;
	switch (g_5bf4[c].class) {
	case 0: f_718b(c, "1111111110", "11100000", "000000", "1111000000"); break;
	case 1: f_718b(c, "1000111100", "11101000", "000000", "1111000010"); break;
	case 2: f_718b(c, "0001101010", "11101000", "000000", "1111101000"); break;
	case 3: f_718b(c, "1111111110", "11101111", "000000", "1111000000"); break;
	case 4: f_718b(c, "1111111110", "11100111", "000000", "1111010000"); break;
	case 5: f_718b(c, "1001110000", "11100000", "000000", "1111010000"); break;
	case 6: f_718b(c, "1111111110", "11111111", "000000", "1111000010"); break;
	case 7: f_718b(c, "1001111000", "11101000", "000000", "1111000100"); break;
	case 8: f_718b(c, "1111111110", "11101000", "000000", "1111001000"); break;
	case 9: f_718b(c, "0001101010", "11101000", "000000", "1111101010"); break;
	case 10: f_718b(c, "1111111110", "11101000", "000000", "1111101000"); break;
	case 11: f_718b(c, "1111111110", "11101000", "000000", "1111000011"); break;
	case 12: f_718b(c, "1001111101", "11101001", "000000", "1111000101"); break;
	case 13: f_718b(c, "1111111111", "11100111", "000000", "1111010001"); break;
	}
	if (g_5bf4[c].stat[1] > 13 && g_5bf4[c].stat[6] > 13) g_95b0[28] = 1;
	n = 0;
	for (i = g_0038[grp][0]; g_0038[grp][1] >= i; i++) {
		if (g_95b0[i] == 1) {
			f_0582(i + 5500, g_0e38[n]);
			list[n] = i;
			n++;
		}
	}
	f_0582(5534, g_95f4);
	return n;
}

f_750f(c, grp, n, list) int c, grp, n, *list;
{
	int i;
	f_3989(g_952c, 0, 0);
	for (i = 0; i < n; i++) {
		f_386a(g_0030[grp], 0);
		f_3850(6, 6 * i + 114);
		f_3895(g_0e38[i], 0);
		f_3850(133, 6 * i + 114);
		f_386a(1, 0);
		f_032e(g_5bf4[c].skill[list[i]], 3, 0);
	}
}

f_75c9(grp, left) int grp, left;
{
	int i, n, sep;
	char buf[4][10];
	f_386a(22, 0);
	f_3850(6, 174);
	f_3895(g_95f4, 0);
	n = 0;
	sep = 0;
	for (i = 0; i < 4; i++) {
		buf[i][0] = 0;
		if (i != grp && (g_9608[i] > 0 || i != 2)) {
			if (sep) n++;
			f_02c4(g_9608[i], buf[i]);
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

f_7738(c, grp, n, list, btn) int c, grp, n, *list, *btn;
{
	int i, sum, x, key, cur, left, cnt;
	int tab[12];
	int b, res;
	long h;
	int ch, pos;
	left = g_9608[grp];
	cur = 0;
	b = -1;
	h = f_396f(3, 187, 316, 198);
	do {
		f_750f(c, grp, n, list);
		f_75c9(grp, left);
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
			if (i != grp) sum += g_9608[i];
		btn[4] = sum > 0 ? 0 : 1;
		cnt = 0;
		for (i = 0; i <= 4; i++) {
			if (btn[i]) {
				x = 58 * cnt + 4;
				f_0d2a(x, 188, x + 54, 196, 0);
				f_386a(i == grp ? 26 : 1, 192);
				f_3850((9 - strlen(g_9610[i])) * 6 / 2 + x + 1, 190);
				f_3895(g_9610[i], 0);
				f_0aed(n + cnt + 1, x, 188, x + 54, 196, 0, 0);
				tab[cnt] = i;
				if (tab[cnt] == grp) {
					pos = cnt;
					if (g_0e32 == 0) f_5411(x, 188, x + 54, 196, 22);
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
				f_5411(x, 188, x + 54, 196, 22);
				f_3921(3, 187, 317, 199);
				f_5411(x, 188, x + 54, 196, 0);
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
			if (g_5bf4[c].skill[list[cur]] > g_96d8[list[cur]]) {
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
	g_9608[grp] = left;
	f_0ea6(58 * b + 4, 188, 9, 1, 1);
	f_0ea6(58 * b + 4, 188, 9, 1, 0);
	f_3996(h, 1);
	return res;
}

f_7c5c(c, msg) int c, msg;
{
	int i, j, grp, n;
	int list[12], btn[12];
	char buf[80];
	for (i = 0; i < 34; i++) g_96d8[i] = g_5bf4[c].skill[i];
	for (i = 0; i <= 4; i++) f_0582(i + 600, g_9610[i]);
	f_0582(msg, buf);
	f_70d7(buf, 1);
	grp = 0;
	do {
		n = f_72ba(c, grp, list);
		f_750f(c, grp, n, list);
		for (j = 0; j < 4; j++) {
			btn[j] = 0;
			for (i = g_0038[j][0]; g_0038[j][1] >= i; i++)
				if (g_95b0[i] || g_5bf4[c].skill[i] > 0) btn[j] = 1;
		}
		grp = f_7738(c, grp, n, list, btn);
	} while (grp != 4);
	f_3921(1, 112, 316, 198);
}

f_7daa(who, realm) int who, realm;
{
	int i, n;
	n = 0;
	for (i = 0; i < 102; i++)
		if (g_0620[i].realm == realm && f_3cbb(g_5bf4[who].spells, i)) {
			f_0582(i + 4000, g_0e38[n]);
			g_971c[n] = i;
			n++;
		}
	return n;
}

f_7e1b()
{
	char buf[10];
	buf[0] = 1;
	buf[1] = 0;
	f_4018(1, 50, 115, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_7e59(x, y, n, on) int x, y, n, on;
{
	f_3850(10 * n + x - 1, y);
	f_3877((unsigned char)((on ? 1 : 0) + 16), 7);
	f_3850(10 * n + x, y);
	f_386a(0, 0);
	f_3877((unsigned char)(n + 1), 2);
	if (n == 0 && on == 0) f_3948(x - 1, y, x - 1, y + 8, 194);
}

f_7ee5(x, y, realm, n, max) int x, y, realm, n, max;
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

f_7f86(who) int who;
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

f_801f(who, n) int who, n;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_976c <= g_9092) {
		g_908a = g_908e;
		f_7e1b();
		f_7f86(who);
		f_6860(n);
		f_6731(50, 115, 1);
		f_3921(50, 115, 147, 197);
	}
}

f_80b0(who, msg, cast, limit) int who, msg, cast, limit;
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
	f_7e1b();
	f_7f86(who);
	f_6731(50, 115, 1);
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
	for (i = 0; i < 7; i++) f_7e59(x + 12, y + 20, i, i == pow ? 1 : 0);
	realm = 0;
	f_7ee5(x + 94, y + 21, realm, 0, 0);
	n = f_7daa(who, realm);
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
	g_976c = 7;
	g_908a = *g_0002;
	run = 1;
	do {
		f_801f(who, realm);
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
					f_7e59(x + 12, y + 20, pow, 0);
					pow = key - 5;
					f_7e59(x + 12, y + 20, pow, 1);
					if (sp >= 0) {
						max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
						i = g_0620[sp].cost * (max + 1);
						f_7ee5(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
						    !limit ? 999 : g_5bf4[who].sp[realm][0] < i ? g_5bf4[who].sp[realm][0] : i);
					} else
						f_7ee5(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 11, y + 20, x + 86, y + 28);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 12 && key <= 17) {
					realm = key - 12;
					sp = -1;
					n = f_7daa(who, realm);
					cnt = n < 7 ? n : 7;
					shown = n < 7 ? n : 7;
					top = 0;
					sel = -1;
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					pos = 0;
					f_101f(x + 106, y + 34, 8, 7, pos);
					f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
					f_7ee5(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 18 && key < shown + 18) {
					sel = top + key - 18;
					sp = g_971c[sel];
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
					i = g_0620[sp].cost * (max + 1);
					f_7ee5(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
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

f_8da0(c, school) int c, school;
{
	int i, n, s, p, lev, bit, sk;
	char old[16];
	char buf[80];
	switch (school) {
	case 0: bit = 8; sk = 32; break;
	case 1: bit = 4; sk = 30; break;
	case 3: bit = 2; sk = 31; break;
	case 2: bit = 1; sk = 29; break;
	}
	movmem(g_5bf4[c].spells, old, 16);
	setmem(g_5bf4[c].spells, 16, 0);
	lev = 1;
	n = 0;
	for (i = 0; i < 102; i++) {
		if ((bit & g_0620[i].school) && g_0620[i].level <= lev && f_3cbb(old, i) == 0) {
			f_3c88(g_5bf4[c].spells, i, 1);
			n++;
		}
	}
	if (n == 0) {
		movmem(old, g_5bf4[c].spells, 16);
		return;
	}
	f_0582(703, buf);
	f_70d7(buf, 1);
	n = f_80b0(c, 0x7ec, 1, 0);
	movmem(old, g_5bf4[c].spells, 16);
	if (n == 0) {
		p = g_904e / 256;
		s = g_904e % 256;
		f_3c88(g_5bf4[c].spells, s, 1);
		i = g_0620[s].level * (g_5bf4[c].stat[2] / 6) + 1;
		n = g_0620[s].realm;
		if (g_5bf4[c].sp[n][1] + i < g_0620[s].cost) i = g_0620[s].cost - g_5bf4[c].sp[n][1];
		g_5bf4[c].sp[n][1] += i;
		g_5bf4[c].sp[n][0] += i;
		g_5bf4[c].picks[school]--;
		f_67b0(c);
	}
}

f_8fce(c) int c;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_976c <= g_9092) {
		g_908a = g_908e;
		g_95ae = (g_95ae + 1) % 3;
		f_6adf(g_95ae);
		f_3921(90, 25, 101, 65);
		f_6860(-1);
		f_67b0(c);
		f_3921(184, 126, 319, 191);
	}
}

f_9074(c, s) int c; char *s;
{
	int i;
	for (i = 0; i < 8; i++)
		if (g_5bf4[c].stat[i] < s[i] - 'A') g_5bf4[c].stat[i] = s[i] - 'A';
}

f_90c8(c, cl, s, doit) int c, cl; char *s; int doit;
{
	int i, v, left;
	left = g_9594;
	for (i = 0; i < 8; i++) {
		v = g_5bf4[c].stat[i];
		while (s[i] - 'A' > v) {
			v++;
			left--;
			if (doit == 1) {
				g_5bf4[c].stat[i]++;
				g_9594--;
				f_69f2(c, 1);
			}
		}
	}
	g_976e[cl] = left >= 0 ? 1 : 0;
}

f_914e(c, cl, doit) int c, cl, doit;
{
	switch (cl) {
	case 0: f_90c8(c, cl, "MAAAAAAA", doit); break;
	case 1: f_90c8(c, cl, "AMAAAAAA", doit); break;
	case 2: f_90c8(c, cl, "AAMAAAIA", doit); break;
	case 3: f_90c8(c, cl, "AAAAMIAA", doit); break;
	case 4: f_90c8(c, cl, "KIILKIIA", doit); break;
	case 5: f_90c8(c, cl, "ANAANAAA", doit); break;
	case 6: f_90c8(c, cl, "AKAAMIMA", doit); break;
	case 7: f_90c8(c, cl, "KOAOAAKA", doit); break;
	case 8:
		if (doit || g_5bf4[c].sex == 1) f_90c8(c, cl, "KALLKLIA", doit);
		else g_976e[cl] = 0;
		break;
	case 9: f_90c8(c, cl, "APPAAAIA", doit); break;
	case 10: f_90c8(c, cl, "MJMMJJOA", doit); break;
	case 11: f_90c8(c, cl, "MLAJMOIA", doit); break;
	case 12: f_90c8(c, cl, "NINAKNIA", doit); break;
	case 13: f_90c8(c, cl, "MKKMMMAA", doit); break;
	}
}

f_92d8(c) int c;
{
	int i;
	for (i = 0; i <= 13; i++) f_914e(c, i, 0);
}

f_92ff(c, race) int c, race;
{
	switch (race) {
	case 0: f_9074(c, "JIIJJIIA"); break;
	case 1: f_9074(c, "HKKHJJIA"); break;
	case 2: f_9074(c, "LGKMHHHA"); break;
	case 3: f_9074(c, "KHNKIGGA"); break;
	case 4: f_9074(c, "IHGJKHNA"); break;
	case 5: f_9074(c, "FLGGKOMA"); break;
	case 6: f_9074(c, "MFFOIKDA"); break;
	case 7: f_9074(c, "KHGMKIGA"); break;
	case 8: f_9074(c, "HKHHKMKA"); break;
	case 9: f_9074(c, "IGMKIIKA"); break;
	case 10: f_9074(c, "KKGKHHJA"); break;
	}
}

f_93d9(c, sex) int c, sex;
{
	if (sex == 1) {
		g_5bf4[c].stat[0] = g_5bf4[c].stat[0] - 2;
		g_5bf4[c].stat[6]++;
		g_5bf4[c].stat[7]++;
	}
}

f_9402(c) int c;
{
	int i;
	char buf[80];
	int list[20];
	for (i = 0; i <= 10; i++) list[i] = 1;
	list[11] = -1;
	g_5bf4[c].race = f_548c(100, 0x450, 57, 134, 11, 70, 12, 4, 11, 1, -1, 0, list);
	f_386a(1, 0);
	f_3850(102, 6);
	f_0582(g_5bf4[c].race + 100, buf);
	f_3895(buf, 0);
	f_92ff(c, g_5bf4[c].race);
	f_69f2(c, 1);
}

f_94df(c) int c;
{
	int i;
	unsigned char buf[80];
	int list[20];
	for (i = 0; i <= 1; i++) list[i] = 1;
	list[2] = -1;
	g_5bf4[c].sex = f_548c(140, 0x451, 74, 134, 11, 106, 12, 1, 2, 1, -1, 0, list);
	f_386a(1, 0);
	f_3850(90, 6);
	f_0582(g_5bf4[c].sex + 140, buf);
	f_3877(buf[0], 0);
	f_3877('-', 0);
	f_93d9(c, g_5bf4[c].sex);
	f_69f2(c, 1);
}

f_95cc(c) int c;
{
	int i, n;
	char buf[80];
	int list[20];
	f_92d8(c);
	n = 0;
	for (i = 0; i <= 13; i++) {
		list[i] = g_976e[i] == 1 ? 1 : 0;
		if (list[i]) n++;
	}
	list[14] = -1;
	g_5bf4[c].class = f_548c(120, 0x452, 57, 134, 11, 70, 12, (n + 2) / 3, (n + 2) / 3 * 3, 1, -1, 0, list);
	f_386a(132, 0);
	f_3850(90, 12);
	f_0582(g_5bf4[c].class + 120, buf);
	f_3895(buf, 0);
	f_914e(c, g_5bf4[c].class, 1);
	f_69f2(c, 1);
}

f_96de(c) int c;
{
	int i, k, cur, u, add[8];
	char buf[80];
	long h;
	setmem(add, 16, 0);
	cur = 0;
	h = f_597c(0x44e, 88, 151, 24, 1, 8);
	f_3c5e();
	do {
		f_69f2(c, 0);
		f_386a(1, 0);
		f_3850(133, 6 * cur + 35);
		f_3877(5, 0);
		f_3850(151, 6 * cur + 35);
		f_3877(6, 0);
		for (i = 0; i < 7; i++) {
			if (i == cur) {
				f_0aed(i, 133, 6 * cur + 35, 138, 6 * cur + 40, '-', 0);
				f_0aed(7, 151, 6 * cur + 35, 156, 6 * cur + 40, '+', '=');
			} else f_0aed(i, 115, 6 * i + 35, 156, 6 * i + 40, (cur + 1) % 7 == i ? (char)' ' : (char)0, 0);
		}
		f_0aed(9, -1, 0, 0, 0, 0, 0);
		f_3921(102, 35, 168, 96);
		do {
			k = f_0954(&g_59fe) - 1;
		} while (g_5b3e == 0);
		if (k < 7 && k != cur) cur = k;
		else if (k == cur) {
			if (add[cur] > 0) {
				g_5bf4[c].stat[cur]--;
				add[cur]--;
				g_9594++;
			} else f_0827(0);
		} else if (k == 7) {
			if (g_5bf4[c].stat[cur] < 18 && g_9594 > 0) {
				g_5bf4[c].stat[cur]++;
				add[cur]++;
				g_9594--;
			} else f_0827(0);
		}
	} while (k != 8 || g_9594 != 0);
	g_9594 = -1;
	f_0ea6(88, 151, 24, 1, 1);
	f_0ea6(88, 151, 24, 1, 0);
	f_3996(h, 1);
	f_3921(0, 0, 319, 199);
}

f_997b(c) int c;
{
	long h, h2;
	f_3989(g_953c, 0, 0);
	h = f_396f(139, 77, 151, 83);
	f_69f2(c, 0);
	h2 = f_597c(0x44c, 112, 151, 16, 1, 0);
	f_3c5e();
	do {
		g_5bf4[c].stat[7] = random(19);
		if (g_5bf4[c].sex == 1) g_5bf4[c].stat[7]++;
		f_3996(h, 0);
		f_3850(139, 77);
		f_386a(1, 0);
		f_032e(g_5bf4[c].stat[7], 2, 0);
		f_3921(139, 77, 151, 83);
		f_0954(&g_59fe);
	} while (g_5b3e == 0);
	f_0ea6(112, 151, 16, 1, 1);
	f_0ea6(112, 151, 16, 1, 0);
	f_3996(h2, 1);
	f_3996(h, 1);
	f_69f2(c, 0);
	f_3921(0, 0, 319, 199);
}

f_9ae8(c, i, v) int c, i, v;
{
	g_5bf4[c].f446[i] = 40 - (g_5bf4[c].stat[7] - v < 0 ? -(g_5bf4[c].stat[7] - v) : g_5bf4[c].stat[7] - v) * 4;
}

f_9b25(c) int c;
{
	int i;
	for (i = 0; i < 96; i++) f_9ae8(c, i, 9);
}

f_9b4c(c, id) int c, id;
{
	int i, u;
	struct item it;
	struct inv *p;
	f_0683(1, &it, id, 0);
	i = 0;
	while (g_5bf4[c].inv[0][i].id > 0) i++;
	p = &g_5bf4[c].inv[0][i];
	p->charges = it.n28 * it.n29 + it.n26;
	p->id = id;
	p->type = it.type;
	p->icon = it.icon;
	p->f2 = it.weight;
	p->f8[0] = it.f40[0];
	p->f8[1] = it.f40[1];
	p->f8[2] = it.f60;
	p->f8[3] = it.f64;
	p->flags = 128;
	if (it.flags & 8) p->flags |= 4;
	if (it.flags & 4) p->flags |= 8;
	if (it.flags & 16) p->flags |= 16;
	if (it.flags & 32) p->flags |= 32;
	if (it.flags & 2) p->flags |= 64;
	f_15d6(c);
}

f_9c68(c, i1, i2, i3, i4, i5) int c, i1, i2, i3, i4, i5;
{
	if (i1) f_9b4c(c, i1);
	if (i2) f_9b4c(c, i2);
	if (i3) f_9b4c(c, i3);
	if (i4) f_9b4c(c, i4);
	if (i5) f_9b4c(c, i5);
}

f_9cc9(c) int c;
{
	if (g_5bf4[c].race == 5) {
		f_9c68(c, 397, 398, 399, 316, 384);
		return;
	}
	switch (g_5bf4[c].class) {
	case 0: f_9c68(c, 8, 135, 132, 130, 141); break;
	case 1: f_9c68(c, 18, 122, 123, 130, 335); break;
	case 2: f_9c68(c, 24, 122, 123, 130, 316); break;
	case 3: f_9c68(c, 6, 120, 121, 131, 27); break;
	case 4: f_9c68(c, 31, 33, 126, 127, 131); break;
	case 5: f_9c68(c, 18, 122, 123, 130, 327); break;
	case 6: f_9c68(c, 29, 30, 120, 121, 55); break;
	case 7: f_9c68(c, 1, 122, 123, 130, 241); break;
	case 8: f_9c68(c, 22, 124, 125, 130, 138); break;
	case 9: f_9c68(c, 24, 122, 123, 130, 163); break;
	case 10: f_9c68(c, 9, 133, 134, 131, 143); break;
	case 11: f_9c68(c, 10, 4, 122, 123, 130); break;
	case 12: f_9c68(c, 25, 47, 122, 123, 130); break;
	case 13: f_9c68(c, 47, 160, 158, 159, 161); break;
	}
}

f_9ef4(c, half, i, n) int c, half, i, n;
{
	g_5bf4[c].resist[half][i] = clamp(g_5bf4[c].resist[half][i] + n, 0, 125);
}

f_9f47(c, base, gain) int c; char *base, *gain;
{
	int i, v, lev;
	for (i = 0; i < 14; i++) {
		g_5bf4[c].resist[0][i] = 0;
		lev = g_5bf4[c].level < g_5bf4[c].mark ? g_5bf4[c].mark : g_5bf4[c].level;
		lev = lev > 16 ? 16 : lev - 1;
		v = (gain[i] - '0') * lev + (base[i] - 'A') * 4;
		f_9ef4(c, 0, i, v);
	}
}

f_9fdc(c, max, a1, b1, a2, b2) int c, max, a1, b1, a2, b2;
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

f_a0ce(c) int c;
{
	int i, j;
	switch (g_5bf4[c].class) {
	case 0: f_9f47(c, "ACBCBCCCCHCHBA", "02222232112230"); break;
	case 4: case 8: f_9f47(c, "ACCCCDCCCHHKDA", "02222232123230"); break;
	case 10: f_9f47(c, "ACCCCDCCCIFKEA", "02222232121230"); break;
	case 11: f_9f47(c, "ACHCHDCCCHFIDA", "02323232111230"); break;
	case 13: f_9f47(c, "ACKCHHGCCIECBA", "02322322121220"); break;
	case 1: case 5: f_9f47(c, "ACBCCDECCEEEGA", "02121212111330"); break;
	case 7: f_9f47(c, "ACICIBHCCFKFFA", "02323112113330"); break;
	case 2: case 9: f_9f47(c, "ACECCEGCCIFKFA", "02222222122220"); break;
	case 12: f_9f47(c, "ACKCGDHCCFKIDA", "02322212112320"); break;
	case 3: case 6: f_9f47(c, "ACHCHHGCCCECHA", "02322322112230"); break;
	}
	switch (g_5bf4[c].race) {
	case 0: f_9ef4(c, 0, 11, 20); break;
	case 2: case 4: f_9ef4(c, 0, 6, g_5bf4[c].stat[3] / 5 * 5);
	case 3: f_9ef4(c, 0, 12, g_5bf4[c].stat[3] / 5 * 5); break;
	case 1: f_9ef4(c, 0, 9, 20); break;
	case 5:
		f_9ef4(c, 0, 12, 25);
		f_9ef4(c, 0, 4, 25);
		f_9ef4(c, 0, 7, 25);
		f_9ef4(c, 0, 10, 25);
		f_9ef4(c, 0, 11, 25);
		break;
	case 6: case 7:
		f_9ef4(c, 0, 10, 25);
		f_9ef4(c, 0, 8, 10);
		f_9ef4(c, 0, 3, -20);
		break;
	case 8:
		f_9ef4(c, 0, 7, 15);
		f_9ef4(c, 0, 4, 20);
	case 9: f_9ef4(c, 0, 3, 20); break;
	case 10:
		f_9ef4(c, 0, 12, 25);
		f_9ef4(c, 0, 3, 15);
		break;
	}
	if (g_5bf4[c].stat[3] > 15) {
		f_9ef4(c, 0, 6, 5);
		f_9ef4(c, 0, 11, 5);
	}
	if (g_5bf4[c].stat[1] > 15) f_9ef4(c, 0, 9, 5);
	if (g_5bf4[c].stat[5] > 15) {
		f_9ef4(c, 0, 7, 5);
		f_9ef4(c, 0, 4, 5);
	}
	for (j = 0; j < 14; j++) g_5bf4[c].resist[1][j] = g_5bf4[c].resist[0][j];
	switch (g_5bf4[c].class) {
	case 0: case 4: case 8: case 10: case 11: case 12: case 13: f_9fdc(c, 4, 7, 5, 6, 3); break;
	case 1: case 5: case 7: case 9: f_9fdc(c, 2, 12, 12, 7, 7); break;
	case 2: case 3: case 6: f_9fdc(c, 3, 10, 8, 7, 5); break;
	}
	for (i = 0; i < 2; i++) f_164f(c, i);
	g_5bf4[c].ac[0] = 10;
	g_5bf4[c].ac[0] = g_5bf4[c].ac[0] - (g_5bf4[c].stat[5] > 15 ? 1 : 0);
	g_5bf4[c].ac[0] = g_5bf4[c].ac[0] - (g_5bf4[c].stat[5] > 17 ? 1 : 0);
	g_5bf4[c].ac[0] -= g_5bf4[c].race == 5 ? 2 : 0;
	if (g_5bf4[c].class == 13 || g_5bf4[c].class == 12) {
		i = g_5bf4[c].level > 20 ? 10 : g_5bf4[c].level / 2;
		i += g_5bf4[c].skill[17] / 10;
		g_5bf4[c].ac[0] = g_5bf4[c].ac[0] - i;
	}
	g_5bf4[c].ac[1] = 0;
	g_5bf4[c].ac[2] = 0;
	for (i = 3; i < 8; i++) g_5bf4[c].ac[i] = g_5bf4[c].ac[0];
}

f_a5c7(c, p0, p1, p3) int c, p0, p1, p3;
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
		g_9608[i] = random(max[i] - lo + 1) + lo;
	}
	/* patch: no personal skill points unless a skill 18-23 is above 0 or allowed by the class table (0x90d2 = the
	   first "000000" string; the 14 sets of four strings are 38 bytes apart) */
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08ah,097h	; mov dl,BYTE PTR [bx+0x5e2d]
	dw	offset g_5bf4_+569
	db	0b9h,0d2h,090h	; mov cx,0x90d2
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
	db	0c7h,006h	; mov WORD PTR ds:0x960c,0x0
	dw	offset g_9608_+4
	db	000h,000h
	db	0ebh,002h	; jmp 0x92b6
	db	07eh,0d2h	; jle 0x9288
#endasm
}

f_a6f7(c, grp, d) int c, grp, d;
{
	int n;
	n = g_9608[grp] / d - (g_5bf4[c].level - 1) / 2;
	if (n < 0) n = 0;
	if (g_9608[grp] < n) n = g_9608[grp];
	g_9608[grp] -= n;
	return n;
}

f_a74d(c) int c;
{
	switch (g_5bf4[c].class) {
	case 0: f_a5c7(c, 10, 6, 3); break;
	case 1:
		f_a5c7(c, 3, 4, 12);
		g_5bf4[c].skill[32] = f_a6f7(c, 3, 2);
		break;
	case 2:
		f_a5c7(c, 3, 4, 12);
		g_5bf4[c].skill[30] = f_a6f7(c, 3, 2);
		break;
	case 3:
		f_a5c7(c, 5, 10, 4);
		g_5bf4[c].skill[16] = f_a6f7(c, 1, 2);
		break;
	case 4:
		f_a5c7(c, 7, 7, 5);
		g_5bf4[c].skill[7] = f_a6f7(c, 0, 3);
		g_5bf4[c].skill[12] = f_a6f7(c, 1, 3);
		break;
	case 6:
		f_a5c7(c, 6, 7, 6);
		g_5bf4[c].skill[13] = f_a6f7(c, 1, 2);
		break;
	case 5:
		f_a5c7(c, 3, 4, 12);
		g_5bf4[c].skill[29] = f_a6f7(c, 3, 2);
		break;
	case 7:
		f_a5c7(c, 3, 4, 12);
		g_5bf4[c].skill[31] = f_a6f7(c, 3, 2);
		break;
	case 9:
		f_a5c7(c, 3, 3, 13);
		g_5bf4[c].skill[32] = f_a6f7(c, 3, 3);
		g_5bf4[c].skill[30] = f_a6f7(c, 3, 2);
		break;
	case 8:
		f_a5c7(c, 9, 5, 5);
		g_5bf4[c].skill[4] = f_a6f7(c, 0, 3);
		break;
	case 10:
		f_a5c7(c, 9, 5, 5);
		g_5bf4[c].skill[28] = f_a6f7(c, 3, 3);
		break;
	case 11:
		f_a5c7(c, 9, 5, 5);
		g_5bf4[c].skill[1] = f_a6f7(c, 0, 2);
		break;
	case 12:
		f_a5c7(c, 7, 6, 6);
		g_5bf4[c].skill[9] = f_a6f7(c, 0, 3);
		g_5bf4[c].skill[31] = f_a6f7(c, 3, 3);
		break;
	case 13:
		f_a5c7(c, 8, 7, 4);
		g_5bf4[c].skill[9] = f_a6f7(c, 0, 2);
		g_5bf4[c].skill[17] = f_a6f7(c, 1, 2);
		break;
	}
}

f_aad1(c) int c;
{
	int hp, sta, load, str, vit;
	/* The patch rewrote the start, up to the dispatch of  switch (g_5bf4[c].class):
	 *   age = random(1000) + 18 * 365;  f576[0] = race == 9 ? 2 : 1;  f576[1] = 10;
	 *   str = stat[0];  vit = stat[3];
	 * The compiler reloads bx after #asm, so the switch is spelled out: labels for the cases, its jump table in #asm.
	 */
#asm
	db	068h,0e8h,003h	; push 0x3e8
	call	random_
	db	059h	; pop cx
	db	005h,0aah,019h	; add ax,0x19aa
	db	08bh,0c8h	; mov cx,ax
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	089h,087h	; mov WORD PTR [bx+0x5bfe],ax
	dw	offset g_5bf4_+10
	db	089h,08fh	; mov WORD PTR [bx+0x5bfc],cx
	dw	offset g_5bf4_+8
	db	033h,0c0h	; xor ax,ax
	db	040h	; inc ax
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2b],0x9
	dw	offset g_5bf4_+567
	db	009h
	db	075h,001h	; jne 0xaafe
	db	040h	; inc ax
	db	0b4h,00ah	; mov ah,0xa
	db	089h,087h	; mov WORD PTR [bx+0x5e34],ax
	dw	offset g_5bf4_+576
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5d64]
	dw	offset g_5bf4_+368
	db	02ah,0e4h	; sub ah,ah
	db	089h,046h,0f8h	; mov WORD PTR [bp-0x8],ax
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5d67]
	dw	offset g_5bf4_+371
	db	02ah,0e4h	; sub ah,ah
	db	089h,046h,0f6h	; mov WORD PTR [bp-0xa],ax
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5e2d]
	dw	offset g_5bf4_+569
	db	02ah,0e4h	; sub ah,ah
	db	0e9h,0f3h,001h	; jmp 0xad17
#endasm
	/* class 0 */ hp = random(5) + 6; f_a74d(c); g_5bf4[c].tohit -= 3; goto done;
cl1:	hp = random(3) + 2; f_a74d(c); goto done;
cl2:	hp = random(4) + 4; f_a74d(c); goto done;
cl3:	hp = random(4) + 3; f_a74d(c); g_5bf4[c].tohit--; goto done;
cl4:	hp = random(4) + random(4) + 6; f_a74d(c); g_5bf4[c].tohit -= 2; goto done;
cl5:	hp = random(4) + 3; f_a74d(c); goto done;
cl6:	hp = random(4) + 2; f_a74d(c); goto done;
cl7:	hp = random(3) + 3; f_a74d(c); goto done;
cl8:	hp = random(5) + 5; f_a74d(c); g_5bf4[c].tohit -= 4; goto done;
cl9:	hp = random(4) + 3; f_a74d(c); goto done;
cl10:	hp = random(7) + 8; f_a74d(c); g_5bf4[c].tohit -= 4; goto done;
cl11:	hp = random(4) + random(4) + 6; f_a74d(c); g_5bf4[c].tohit -= 5; goto done;
cl12:	hp = random(4) + 4; f_a74d(c); g_5bf4[c].tohit -= 2; goto done;
cl13:	hp = random(5) + 4; f_a74d(c); g_5bf4[c].tohit -= 2; goto done;
#asm
clstab:
	dw	offset clstab-471	; class 0
	dw	offset clstab-434	; class 1
	dw	offset clstab-411	; class 2
	dw	offset clstab-387	; class 3
	dw	offset clstab-351	; class 4
	dw	offset clstab-297	; class 5
	dw	offset clstab-273	; class 6
	dw	offset clstab-250	; class 7
	dw	offset clstab-226	; class 8
	dw	offset clstab-189	; class 9
	dw	offset clstab-165	; class 10
	dw	offset clstab-128	; class 11
	dw	offset clstab-78	; class 12
	dw	offset clstab-39	; class 13
	db	03dh,00eh,000h	; cmp ax,0xe
	db	073h,008h	; jae 0xad24
	db	093h	; xchg bx,ax
	db	0d1h,0e3h	; shl bx,1
	db	02eh,0ffh,0a7h	; jmp WORD PTR cs:[bx+clstab]
	dw	offset clstab
#endasm
done:
	sta = (vit * 2 + str) * 3;
	load = (str * 2 + vit) * 3;
	hp += 4;
	if (vit < 8) hp--;
	if (vit > 15) {
		hp++;
		sta += vit;
	}
	if (vit > 17) {
		hp++;
		sta += vit;
	}
	if (str > 15) load += str;
	if (str > 17) load += str;
	g_5bf4[c].hpmax = g_5bf4[c].hp = hp;
	g_5bf4[c].stamax = g_5bf4[c].sta = sta;
	g_5bf4[c].load = 0;
	g_5bf4[c].loadmax = 15 * load;
	if (g_5bf4[c].race == 5) g_5bf4[c].loadmax = g_5bf4[c].loadmax * 2 / 3;
}

f_adc5(c, a, b, d, e, f, g) int c, a, b, d, e, f, g;
{
	g_5bf4[c].spdie[0] = a < 1 ? 1 : a;
	g_5bf4[c].spdie[1] = b < 1 ? 1 : b;
	g_5bf4[c].spdie[2] = d < 1 ? 1 : d;
	g_5bf4[c].spdie[3] = e < 1 ? 1 : e;
	g_5bf4[c].spdie[4] = f < 1 ? 1 : f;
	g_5bf4[c].spdie[5] = g < 1 ? 1 : g;
}

f_ae3c(c) int c;
{
	int av, n;
	av = (g_5bf4[c].stat[3] + g_5bf4[c].stat[2] * 2) / 3;
	n = 0;
	if (av > 13) n++;
	if (av > 16) n++;
	if (g_5bf4[c].race == 5) n++;
	if (g_5bf4[c].race == 6) n--;
	switch (g_5bf4[c].class) {
	case 0: case 3: f_adc5(c, n + 1, n + 1, n + 1, n + 1, n + 1, n + 1); break;
	case 1:
		g_5bf4[c].picks[0] = 2;
		f_adc5(c, n + 3, n + 3, n + 2, n + 2, n + 2, n + 3);
		break;
	case 2:
		g_5bf4[c].picks[1] = 2;
		f_adc5(c, n + 2, n + 3, n + 2, n + 2, n + 3, n + 3);
		break;
	case 4: f_adc5(c, n + 1, n + 1, n + 2, n + 2, n + 2, n + 1); break;
	case 5:
		g_5bf4[c].picks[2] = 2;
		f_adc5(c, n + 3, n + 2, n + 3, n + 3, n + 2, n + 2);
		break;
	case 6: f_adc5(c, n + 2, n + 2, n + 1, n + 1, n + 2, n + 1); break;
	case 7:
		g_5bf4[c].picks[3] = 2;
		f_adc5(c, n + 3, n + 2, n + 2, n + 2, n + 4, n + 2);
		break;
	case 8: f_adc5(c, n + 1, n + 2, n + 2, n + 1, n + 1, n + 2); break;
	case 9:
		g_5bf4[c].picks[0] = 1;
		g_5bf4[c].picks[1] = 1;
		f_adc5(c, n + 2, n + 2, n + 2, n + 2, n + 2, n + 3);
		break;
	case 10: f_adc5(c, n + 1, n + 2, n + 2, n + 1, n + 1, n + 2); break;
	case 11: f_adc5(c, n + 2, n + 2, n + 1, n + 1, n + 1, n + 2); break;
	case 12: f_adc5(c, n + 2, n + 1, n + 1, n + 1, n + 3, n + 1); break;
	case 13: f_adc5(c, n + 2, n + 1, n + 2, n + 2, n + 1, n + 1); break;
	}
}

f_b0ca(pic, u) int pic, u;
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

f_b127(c, back) int c; long back;
{
	int k;
	long h;
	f_0aed(0, 12, 17, 38, 74, 11, 8);
	f_0aed(1, 39, 17, 67, 74, 9, 10);
	h = f_597c(0x454, 88, 151, 24, 1, 2);
	f_3c5e();
	do {
		f_3996(back, 0);
		f_b0ca(g_5bf4[c].portrait, 0);
		f_68fc(c, 14, 18);
		f_3921(14, 18, 66, 74);
		do {
			k = f_0954(&g_59fe) - 1;
		} while (g_5b3e == 0);
		switch (k) {
		case 0: g_5bf4[c].portrait = (g_5bf4[c].portrait + 32) % 33; break;
		case 1: g_5bf4[c].portrait = (g_5bf4[c].portrait + 1) % 33; break;
		}
	} while (k != 2);
	f_0ea6(88, 151, 24, 1, 1);
	f_0ea6(88, 151, 24, 1, 0);
	f_3996(h, 1);
	f_68fc(c, 14, 18);
	f_3921(0, 0, 319, 199);
}

f_b2b5(c) int c;
{
	int i;
	g_5bf4[c].tohit = 100;
	f_aad1(c);
	f_ae3c(c);
	g_5bf4[c].f572 = 0;
	g_5bf4[c].f573 = 0;
	g_5bf4[c].f575 = 0;
	g_5bf4[c].rank = 0;
	g_5bf4[c].level = 1;
	g_5bf4[c].f38 = 1;
	for (i = 0; i < 8; i++) g_5bf4[c].equip[i] = 255;
	f_a0ce(c);
	g_5bf4[c].f579 = 1;
	g_5bf4[c].f580 = 1;
	g_5bf4[c].f581 = g_5bf4[c].stat[5] + 1;
}

f_b342(name, slot) char *name; int slot;
{
	int i, n, c, fd, list[20];
	struct pc tmp;
	long h;
	c = 0;
	setmem(&g_5bf4[c], sizeof(struct pc), 0);
	strcpy(g_5bf4[c].name, name);
	f_386a(0, 0);
	f_3850(40 - strlen(g_5bf4[c].name) * 6 / 2, 76);
	f_3895(g_5bf4[c].name, 0);
	g_9594 = -1;
	f_9402(c);
	f_94df(c);
	g_9594 = random(6) + 5;
	if (random(20) == 0) g_9594 += 8;
	if (random(20) == 0) g_9594 += 8;
	if (g_9594 < 9) g_9594 = random(4) + 8;
	if (g_978a == 1) g_9594 = random(10) + 21;
	f_69f2(c, 1);
	f_95cc(c);
	f_96de(c);
	f_b2b5(c);
	f_9cc9(c);
	f_6b87(c);
	f_69f2(c, 0);
	f_3921(0, 0, 319, 199);
	h = f_396f(14, 18, 66, 74);
	g_5bf4[c].portrait = 0;
	f_b127(c, h);
	f_3996(h, 1);
	f_b0ca(g_5bf4[c].portrait, 0);
	f_68fc(c, 14, 18);
	n = 0;
	for (i = 0; i < 4; i++) n += g_9608[i];
	if (n > 0) {
		f_7c5c(c, 606);
		f_3989(g_952c, 0, 0);
		f_3921(1, 112, 316, 198);
	}
	for (i = 0; i < 4; i++)
		while (g_5bf4[c].picks[i] > 0) f_8da0(c, i);
	f_997b(c);
	f_9b25(c);
	list[0] = 1;
	list[1] = 1;
	list[2] = -1;
	n = f_548c(0x468, 0x467, 74, 180, 11, 106, 12, 1, 2, 1, -1, 0, list);
	if (n == 0) {
		f_50cc(&g_5bf4[c], slot, 1);
		g_9076[slot] = 1;
		f_3f5b(0);
		fd = open(mkname("PCFILE.DBS", 0), 2);
		write(fd, &g_906e, 24);
		close(fd);
	}
}

f_b643()
{
	int i;
	for (i = 0; i < g_9070; i++)
		if (g_9076[i] == 0) return i;
	return -1;
}

f_b66d(name) char *name;
{
	int i;
	struct pc p;
	for (i = 0; i < g_9070; i++) {
		if (g_9076[i] > 0) {
			f_50cc(&p, i, 0);
			if (strcmp(name, p.name) == 0) return -1;
		}
	}
	return 0;
}

f_b6ba(slot) int slot;
{
	char name[20];
	name[0] = 0;
	if (f_623b(0x47e, 0, 1, 1, name) == 2) return;
	g_978a = 0;
	if (name[0]) {
		if (f_b66d(name) == -1) ;
		else f_b342(name, slot);
	}
}

f_b70a(c, slot) int c, slot;
{
	f_50cc(&g_5bf4[c], slot, 0);
	g_9594 = -1;
	f_6b87(c);
	f_b0ca(g_5bf4[c].portrait, 0);
	f_68fc(c, 14, 18);
	f_69f2(c, 0);
	f_3921(0, 0, 319, 199);
}

f_b77f(slot) int slot;
{
	int n, fd, list[20];
	f_b70a(0, slot);
	list[0] = 1;
	list[1] = 1;
	list[2] = -1;
	n = f_548c(0x465, 0x464, 74, 180, 11, 106, 12, 1, 2, 1, -1, 0, list);
	if (n == 0) {
		g_9076[slot] = 0;
		f_3f5b(0);
		fd = open(mkname("PCFILE.DBS", 0), 2);
		write(fd, &g_906e, 24);
		close(fd);
	}
}

f_b829(slot) int slot;
{
	f_b70a(0, slot);
	while (f_0b36() == 0) ;
}

f_b846(slot) int slot;
{
	char name[20];
	int u1, u2;
	f_b70a(0, slot);
	f_07a5(8);
	strcpy(name, g_5bf4[0].name);
	if (f_623b(0x48e, 0, 1, 1, name) == 2) return;
	if (strlen(name)) {
		if (f_b66d(name) == -1) ;
		else {
			strcpy(g_5bf4[0].name, name);
			f_50cc(&g_5bf4[0], slot, 1);
			f_b829(slot);
		}
	}
}

f_b8ce(slot) int slot;
{
	int old;
	long h;
	h = f_396f(14, 18, 66, 74);
	f_b70a(0, slot);
	old = g_5bf4[0].portrait;
	f_b127(0, h);
	f_3996(h, 1);
	if (g_5bf4[0].portrait != old) f_50cc(&g_5bf4[0], slot, 1);
}

f_b941(msg) int msg;
{
	int i, j, k, n;
	struct pc p;
	char buf[80];
	int map[16];
	n = 0;
	for (i = 0; i < g_9070; i++) {
		if (g_9076[i] == 1) {
			f_50cc(&p, i, 0);
			strcpy(g_0e38[n], p.name);
			j = strlen(g_0e38[n]);
			while (j < 10) {
				g_0e38[n][j] = ' ';
				j++;
			}
			f_0582(p.sex + 140, buf);
			g_0e38[n][10] = buf[0];
			g_0e38[n][11] = '-';
			f_0582(p.class + 120, buf);
			for (j = 0; j < 3; j++) g_0e38[n][j + 12] = buf[j];
			g_0e38[n][15] = 0;
			map[n] = i;
			n++;
		}
	}
	if (n > 0) {
		if (f_5b02(msg, 0, 1, 1, n) == 1) {
			k = g_904e;
			if (k != -1) return map[k];
		}
	}
	return -1;
}

f_ba86()
{
	int i, u, k, r, slot;
	long h;
	int list[15];
	f_2663(2, 1);
	f_2663(3, 2);
	h = f_397c(0, 0, 319, 199, 2, 0);
	f_5068("PCVWSCRN.VGA", 0);
	g_95aa = 20;
	g_95ac = 0;
	g_95ae = 0;
	g_9524 = f_397c(6, 6, 162, 103, 2, 0);
	g_9528 = f_397c(228, 6, 310, 22, 2, 0);
	g_952c = f_397c(1, 112, 159, 182, 2, 0);
	g_9530 = f_397c(220, 30, 319, 35, 2, 0);
	g_9534 = f_397c(276, 46, 310, 116, 2, 0);
	g_9538 = f_397c(184, 126, 319, 191, 2, 0);
	g_953c = f_397c(102, 35, 168, 96, 2, 0);
	g_9540 = f_397c(90, 25, 101, 65, 2, 0);
	f_2663(11, 15);
	if (g_8450 = f_29ed()) {
		f_282e(1, 0);
		g_844e = g_010e;
		g_844c = f_29ab(0, g_844e, 1);
	}
	for (i = 0; i < 8; i++) f_0582(i + 204, g_9544[i]);
	f_0582(0x453, g_9596);
	for (i = 0; i < 6; i++) g_830e[i] = 0;
	g_976c = 7;
	g_908a = *g_0002;
	do {
		g_95aa = 20;
		g_95ac = 0;
		f_3989(g_9524, 0, 0);
		f_3989(g_9528, 0, 0);
		f_3989(g_952c, 0, 0);
		f_3989(g_9530, 0, 0);
		f_3989(g_9534, 0, 0);
		f_3989(g_9538, 0, 0);
		for (i = 0; i < 5; i++) list[i] = 0;
		list[5] = 1;
		list[6] = -1;
		slot = f_b643();
		if (slot != -1) list[0] = 1;
		for (i = 0; i < g_9070; i++) {
			if (g_9076[i] == 1) {
				list[1] = 1;
				list[2] = 1;
				list[3] = 1;
				list[4] = 1;
			}
		}
		k = f_548c(0x46a, 0, 4, 188, 8, 52, 12, 1, 6, 1, -1, 0, list);
		switch (k) {
		case 0:
			f_3921(0, 0, 319, 199);
			f_b6ba(slot);
			break;
		case 2:
			f_3921(0, 0, 319, 199);
			r = f_b941(0x482);
			if (r != -1) f_b77f(r);
			break;
		case 1:
			f_3921(0, 0, 319, 199);
			r = f_b941(0x485);
			if (r != -1) f_b829(r);
			break;
		case 3:
			f_3921(0, 0, 319, 199);
			r = f_b941(0x488);
			if (r != -1) f_b846(r);
			break;
		case 4:
			f_3921(0, 0, 319, 199);
			r = f_b941(0x48b);
			if (r != -1) f_b8ce(r);
			break;
		}
	} while (k != 5);
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	f_1171(15);
	f_3989(g_9540, 1, 0);
	f_3989(g_953c, 1, 0);
	f_3989(g_9538, 1, 0);
	f_3989(g_9534, 1, 0);
	f_3989(g_9530, 1, 0);
	f_3989(g_952c, 1, 0);
	f_3989(g_9528, 1, 0);
	f_3989(g_9524, 1, 0);
	f_3989(h, 1, 0);
	f_1171(1);
	f_1171(2);
	f_3921(0, 0, 319, 199);
}
