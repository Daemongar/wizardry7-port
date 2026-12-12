/* VBASE.OVR - outside the dungeon: main menu, options, loading and saving, import from Bane of the Cosmic Forge,
 *             and the pictures and captions of the introductions and endings.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The #asm blocks (f_dfbb) are a third-party binary patch (2017), kept as they are; jumps inside them are raw displacements.
 */

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define FAIL { f_6554(err); close(fd); if (flag) f_21ef(g_91c6, drive, x, 1); return -1; }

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
	char spells[16], f558[4], f562[4];
	unsigned char portrait, race, sex, class, rank, status, f572, f573, poison, f575;
	char f576[3];
	unsigned char f579, f580, f581;
	char tohit;
	unsigned char mark;
};

struct item {			/* item record, 72 bytes */
	char name[26];
	struct dice count;
	char f30[6];
	int f36;
	char f38[2], f40, f41;
	char f42[13];
	unsigned char flags;
	char type, icon;
	char f58[2], f60;
	char f61[3], f64;
	char f65[7];
};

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

ovmain()
{
	if (g_830a == 7) f_b79d();
	if (g_830a == 4) f_ba56();
	if (g_830a == 24) {
		if (g_8af0 == -2) quicksave();
		else f_b904();
	}
	return 0;
}

f_507d(p, slot, wr) struct pc *p; int slot, wr;
{
	int fd;
	f_3f5b(0);
	fd = open(mkname("PCFILE.DBS", 0), 2);
	lseek(fd, (long)(slot * g_906e) + g_9072, 0);
	if (wr == 0) read(fd, p, g_906e);
	else if (wr == 1) write(fd, p, g_906e);
	close(fd);
}

f_50fc(s, i, x, y, w, h, color) char *s; int i, x, y, w, h, color;
{
	long save;
	save = f_396f(x + 7, i * h + y + 6, w * 6 + x + 9, i * h + y + 16);
	f_0d2a(x + 8, i * h + y + 7, w * 6 + x + 8, i * h + y + 15, 0);
	f_386a(color, 192);
	f_3850((w - strlen(s)) * 6 / 2 + x + 9, i * h + y + 9);
	f_3895(s, 0);
	f_3921(x + 7, i * h + y + 6, w * 6 + x + 9, i * h + y + 16);
	f_3996(save, 1);
}

f_5206(x, y, x2, y2, c) int x, y, x2, y2, c;
{
	f_3948(x - 1, y - 1, x2 + 1, y - 1, c);
	f_3948(x2 + 1, y - 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y2 + 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y - 1, x - 1, y2 + 1, c);
}

f_5281(msg, x, y, w, h, n, color, list) int msg, x, y, w, h, n, color, *list;
{
	int cnt, i, x2, y2, map[15];
	char text[15][20];
	int save, key;
	x2 = w * 6 + x + 16;
	y2 = h * n + y + 16;
	save = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	cnt = 0;
	i = 0;
	while (list[i] != -1) {
		if (list[i] == 1) {
			f_0582(msg + i, text[cnt]);
			f_0d2a(x + 8, cnt * h + y + 7, w * 6 + x + 8, cnt * h + y + 15, 0);
			f_386a(color, 192);
			f_3850((w - strlen(text[cnt])) * 6 / 2 + x + 9, cnt * h + y + 9);
			f_3895(text[cnt], 0);
			f_0aed(cnt, x + 8, cnt * h + y + 7, w * 6 + x + 8, cnt * h + y + 15, 0, 0);
			map[cnt] = i;
			cnt++;
		}
		i++;
	}
	f_0aed(cnt, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	if (g_0e32) {
		do {
			i = f_0954(&g_59fe);
		} while (g_5b3e == 0);
	} else {
		i = 0;
		do {
			f_5206(x + 8, i * h + y + 7, w * 6 + x + 8, i * h + y + 15, 22);
			f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
			f_5206(x + 8, i * h + y + 7, w * 6 + x + 8, i * h + y + 15, 0);
			while (f_3a97(1) == 0) ;
			key = f_3b79(1);
			switch (key) {
			case 9:
				i = (i + cnt - 1) % cnt;
				break;
			case 11:
				i = (i + 1) % cnt;
				break;
			}
		} while (key != 13);
		i++;
		f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	}
	i--;
	f_0ea6(x + 8, i * h + y + 7, w, 1, 1);
	f_0ea6(x + 8, i * h + y + 7, w, 1, 0);
	f_14a0(save, 1);
	g_9052 = i;
	return map[g_9052];
}

f_55a0(pic, u) int pic, u;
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

f_55fd(n) int n;
{
	int slot, i, used;
	for (slot = 0; slot < 6; slot++) {
		used = 0;
		for (i = 0; i < n; i++)
			if (g_69bc[i] == slot) used = 1;
		if (used == 0) return slot;
	}
	return 0;
}

f_564d(msg, b1, b2, b3, n) int msg, b1, b2, b3, n;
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

f_5d86(s, x, y, max, color, bg, digits) char *s; int x, y, max, color, bg, digits;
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

f_5f3e(msg, b1, b2, b3, path, file) int msg, b1, b2, b3; char *path, *file;
{
	int x, y, x2, y2, u1, u2, key, run;
	char buf[20];
	int h, cur;
	g_904e = -1;
	cur = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_0582(msg, buf);
	f_1108(x + 8, y + 7, 12, 1, b1, buf);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 23, 12, 1, b2, buf);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 39, 12, 1, b3, buf);
	f_0582(0x5aa, buf);
	f_386a(155, 194);
	f_3850(((17 - strlen(buf)) * 6 + 2) / 2 + x + 93, y + 6);
	f_3895(buf, 0);
	strcpy(g_0e38[0], path);
	f_0fde(x + 93, y + 15, 17, 1, 0, -1, 1);
	f_0aed(0, x + 93, y + 15, x + 197, y + 21, 68, 0);
	f_0582(0x5ab, buf);
	f_386a(155, 194);
	f_3850(((17 - strlen(buf)) * 6 + 2) / 2 + x + 93, y + 30);
	f_3895(buf, 0);
	strcpy(g_0e38[1], file);
	f_0fde(x + 93, y + 39, 17, 1, 1, -1, 1);
	f_0aed(1, x + 93, y + 39, x + 197, y + 45, 70, 0);
	f_0aed(2, x + 8, y + 7, x + 80, y + 15, 0, 0);
	f_0aed(3, x + 8, y + 23, x + 80, y + 31, 13, 0);
	f_0aed(4, x + 8, y + 39, x + 80, y + 47, 27, 0);
	f_0aed(5, -1, 0, 0, 0, 0, 0);
	if (msg == 0x578) {		/* loading: key Q loads the quick save; its field lies under the button LOAD */
		f_0aed(5, x + 8, y + 23, x + 80, y + 31, 'Q', 0);
		f_0aed(6, -1, 0, 0, 0, 0, 0);
	}
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	do {
		key = f_0954(&g_59fe) - 1;
		if (g_59fc) {
			cur++;
			if (cur > 1) cur = 0;
			g_5b3e = 1;
			key = cur;
		}
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_3c5e();
				f_0fde(x + 93, y + 15, 17, 1, 0, 0, 1);
				f_3921(x + 93, y + 15, x + 197, y + 22);
				f_5d86(g_0e38[0], x + 95, y + 16, 16, 0, 1, 0);
				strcpy(path, g_0e38[0]);
				f_0fde(x + 93, y + 15, 17, 1, 0, -1, 1);
				f_3921(x + 93, y + 15, x + 197, y + 22);
				break;
			case 1:
				f_3c5e();
				f_0fde(x + 93, y + 39, 17, 1, 1, 1, 1);
				f_3921(x + 93, y + 39, x + 197, y + 46);
				f_5d86(g_0e38[1], x + 95, y + 40, 16, 0, 1, 0);
				strcpy(file, g_0e38[1]);
				f_0fde(x + 93, y + 39, 17, 1, 1, -1, 1);
				f_3921(x + 93, y + 39, x + 197, y + 46);
				break;
			case 2:
				if (b1) {
					f_0ea6(x + 8, y + 7, 12, 1, 1);
					f_0ea6(x + 8, y + 7, 12, 1, 0);
					g_9050 = 0;
					run = 0;
				}
				break;
			case 3:
				if (b2) {
					f_0ea6(x + 8, y + 23, 12, 1, 1);
					f_0ea6(x + 8, y + 23, 12, 1, 0);
					g_9050 = 1;
					run = 0;
				}
				break;
			case 5:
				strcpy(file, "QUICKSAV.DBS");
				g_9050 = 1;
				run = 0;
				break;
			case 4:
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

f_6554(s) char *s;
{
	f_3921(0, 0, 319, 199);
	f_50fc(s, 3, 97, 36, 18, 13, 26);
	f_3c5e();
	f_0827(0);
	f_07a5(40);
	f_3921(0, 0, 319, 199);
}

f_65b5(c, id, p, n, known) int c, id; struct inv *p; int n, known;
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

/* item number of Bane of the Cosmic Forge -> item number here; 0 = lost, negative = only one of them may come along */
f_66ca(id) int id;
{
	switch (id) {
	case 28: case 38: case 54: case 56: case 57: case 61: case 66: case 67: case 70: case 71: case 72:
	case 73: case 74: case 78: case 79: case 82: case 84: case 90: case 92: case 98: case 100: case 101:
	case 117: case 118: case 119: case 151: case 174: case 178: case 181: case 189: case 194: case 197:
	case 202: case 203: case 210: case 211: case 331:
		return 0;
	}
	if (id >= 60 && id < 120) return 0 - id;
	if (id >= 184 && id < 227) return 0 - id;
	if (id < 227) return id;
	if (id == 325) return 314;
	if (id == 326) return 331;
	if (id >= 316 && id <= 332) return id;
	if (id == 427) return -82;
	if (id == 472) return 245;
	if (id == 473) return 244;
	switch (id) {
	case 234: case 236: case 241: case 245: case 252: case 253: case 260: case 261: case 262: case 263:
	case 278: case 284: case 301: case 305: case 306: case 307: case 308: case 309: case 313:
		if (id >= 227 && id < 254) return 0 - id;
		return id;
	}
	return 0;
}

/* portrait for race, sex and class */
f_6867(race, sex, class) int race, sex, class;
{
	switch (race) {
	case 5: return sex == 0 ? 13 : 12;
	case 6: return 26;
	case 7: return 24;
	case 8: return sex == 0 ? 3 : 8;
	case 9: return sex == 0 ? 5 : 7;
	case 10: return 22;
	}
	if (class == 13) return 18;
	if (race == 1) {
		switch (class) {
		case 0: case 8: case 10: return sex == 0 ? 32 : 10;
		case 1: case 2: case 5: case 7: return sex == 0 ? 28 : 31;
		case 3: case 4: case 6: return 1;
		case 11: return sex == 0 ? 6 : 27;
		case 9: case 12: return sex == 0 ? 28 : 15;
		}
	}
	if (race == 2 || race == 4 || race == 3) {
		switch (class) {
		case 0: case 8: case 10: return sex == 0 ? 4 : 29;
		case 1: case 2: case 5: case 7: case 9: return sex == 0 ? 11 : 17;
		case 6: return sex == 0 ? 16 : 14;
		case 3: case 4: case 12: return sex == 0 ? 16 : 29;
		case 11: return sex == 0 ? 6 : 27;
		}
	}
	switch (class) {
	case 1: case 5: return sex == 0 ? 2 : 0;
	case 2: case 7: return sex == 0 ? 30 : 0;
	case 3: case 6: return sex == 0 ? 21 : 14;
	case 4: return sex == 0 ? 9 : 19;
	case 8: case 10: return sex == 0 ? 20 : 10;
	case 9: return sex == 0 ? 25 : 15;
	case 11: return sex == 0 ? 6 : 27;
	case 12: return sex == 0 ? 30 : 15;
	}
	return sex == 0 ? 23 : 19;
}

/* spell number in Bane of the Cosmic Forge -> spell number here */
f_6a59(n) int n;
{
	switch (n) {
	case 0: return 0;
	case 1: return 1;
	case 2: return 3;
	case 3: return 4;
	case 4: return 6;
	case 5: return 7;
	case 6: return 8;
	case 7: return 9;
	case 8: return 10;
	case 9: return 11;
	case 10: return 12;
	case 11: return 13;
	case 12: return 14;
	case 13: return 15;
	case 14: return 16;
	case 15: return 17;
	case 16: return 18;
	case 17: return 20;
	case 18: return 21;
	case 19: return 23;
	case 20: return 26;
	case 21: return 27;
	case 22: return 29;
	case 23: return 30;
	case 24: return 31;
	case 25: return 32;
	case 26: return 33;
	case 27: return 34;
	case 28: return 35;
	case 29: return 36;
	case 30: return 37;
	case 31: return 38;
	case 32: return 39;
	case 33: return 40;
	case 34: return 41;
	case 35: return 43;
	case 36: return 44;
	case 37: return 45;
	case 38: return 46;
	case 39: return 47;
	case 40: return 48;
	case 41: return 49;
	case 42: return 50;
	case 43: return 52;
	case 44: return 53;
	case 45: return 55;
	case 46: return 56;
	case 47: return 57;
	case 48: return 58;
	case 49: return 59;
	case 50: return 60;
	case 51: return 61;
	case 52: return 62;
	case 53: return 63;
	case 54: return 64;
	case 55: return 67;
	case 56: return 68;
	case 57: return 69;
	case 58: return 70;
	case 59: return 71;
	case 60: return 72;
	case 61: return 74;
	case 62: return 75;
	case 63: return 76;
	case 64: return 78;
	case 65: return 79;
	case 66: return 80;
	case 67: return 81;
	case 68: return 82;
	case 69: return 83;
	case 70: return 84;
	case 71: return 85;
	case 72: return 86;
	case 73: return 87;
	case 74: return 89;
	case 75: return 90;
	case 76: return 93;
	case 77: return 94;
	case 78: return 95;
	}
	return -1;
}

f_6c50(c, a, b, d, e, f, g) int c, a, b, d, e, f, g;
{
	g_5bf4[c].spdie[0] = a < 1 ? 1 : a;
	g_5bf4[c].spdie[1] = b < 1 ? 1 : b;
	g_5bf4[c].spdie[2] = d < 1 ? 1 : d;
	g_5bf4[c].spdie[3] = e < 1 ? 1 : e;
	g_5bf4[c].spdie[4] = f < 1 ? 1 : f;
	g_5bf4[c].spdie[5] = g < 1 ? 1 : g;
}

f_6cc7(c) int c;
{
	int av, n;
	av = (g_5bf4[c].stat[3] + g_5bf4[c].stat[2] * 2) / 3;
	n = 0;
	if (av > 13) n++;
	if (av > 16) n++;
	if (g_5bf4[c].race == 5) n++;
	if (g_5bf4[c].race == 6) n--;
	switch (g_5bf4[c].class) {
	case 0: case 3: f_6c50(c, n + 1, n + 1, n + 1, n + 1, n + 1, n + 1); break;
	case 1:
		g_5bf4[c].picks[0] = 2;
		f_6c50(c, n + 3, n + 3, n + 2, n + 2, n + 2, n + 3);
		break;
	case 2:
		g_5bf4[c].picks[1] = 2;
		f_6c50(c, n + 2, n + 3, n + 2, n + 2, n + 3, n + 3);
		break;
	case 4: f_6c50(c, n + 1, n + 1, n + 2, n + 2, n + 2, n + 1); break;
	case 5:
		g_5bf4[c].picks[2] = 2;
		f_6c50(c, n + 3, n + 2, n + 3, n + 3, n + 2, n + 2);
		break;
	case 6: f_6c50(c, n + 2, n + 2, n + 1, n + 1, n + 2, n + 1); break;
	case 7:
		g_5bf4[c].picks[3] = 2;
		f_6c50(c, n + 3, n + 2, n + 2, n + 2, n + 4, n + 2);
		break;
	case 8: f_6c50(c, n + 1, n + 2, n + 2, n + 1, n + 1, n + 2); break;
	case 9:
		g_5bf4[c].picks[0] = 1;
		g_5bf4[c].picks[1] = 1;
		f_6c50(c, n + 2, n + 2, n + 2, n + 2, n + 2, n + 3);
		break;
	case 10: f_6c50(c, n + 1, n + 2, n + 2, n + 1, n + 1, n + 2); break;
	case 11: f_6c50(c, n + 2, n + 2, n + 1, n + 1, n + 1, n + 2); break;
	case 12: f_6c50(c, n + 2, n + 1, n + 1, n + 1, n + 3, n + 1); break;
	case 13: f_6c50(c, n + 2, n + 1, n + 2, n + 2, n + 1, n + 1); break;
	}
}

f_6f55(a, b, c, d, e, f, g, h, i, j) int a, b, c, d, e, f, g, h, i, j;
{
	g_89de[1][0] = g_89de[0][1] = a;
	g_89de[2][0] = g_89de[0][2] = b;
	g_89de[3][0] = g_89de[0][3] = c;
	g_89de[4][0] = g_89de[0][4] = d;
	g_89de[5][0] = g_89de[0][5] = e;
	g_89de[6][0] = g_89de[0][6] = f;
	g_89de[7][0] = g_89de[0][7] = g;
	g_89de[8][0] = g_89de[0][8] = h;
	g_89de[9][0] = g_89de[0][9] = i;
	g_89de[10][0] = g_89de[0][10] = j;
}

long f_6fb6(class, level) int class, level;
{
	long xp[16];
	f_0683(0, xp, class, 0);
	if (level > 1 && level < 16) return xp[level - 2];
	return 0;
}

/* import a party from a Bane of the Cosmic Forge save */
f_6ff6()
{
	int i, j, k, n, fd, r, flag, drive, x;
	struct pc *p;
	int bag, slot, a, b, sta, load, w;
	char file[20], path[20], err[20], msg[20];
	flag = 0;
	drive = g_5218;
	drive = g_5642.mode == 5 && drive > 0 ? drive + 2 : drive;
	f_3f5b(0);
	f_0582(0x58c, err);
	f_0582(0x58d, msg);
	strcpy(file, "SAVEGAME.BCF");
	strcpy(path, g_5642.path[2]);
	x = 1;
	if (f_5f3e(0x587, 0, 1, 1, path, file) == 2) return -1;
	f_2159(g_91c6, g_5642.path[0], ':');
	f_2159(g_91da, path, ':');
	strcpy(g_91ee, path);
	if (strlen(g_91ee) > 0) {
		i = strlen(g_91ee) - 1;
		if (g_91ee[i] != '\\') {
			g_91ee[i + 1] = '\\';
			g_91ee[i + 2] = 0;
		}
	}
	strcat(g_91ee, file);
	if (g_5642.mode == 1 && strcmp(g_91c6, g_91da) == 0) ;
	else if (strlen(g_91da) > 0) {
		if (strcmp(g_91c6, g_91da) == 0 || g_5642.mode == 5) flag = 1;
		f_21ef(g_91da, -1, flag, 0);
		x = flag ? 0 : 1;
	} else if (g_5642.mode > 1) {
		flag = 1;
		f_21ef(g_91c6, -1, flag, 0);
		x = flag ? 0 : 1;
	}
	f_3921(0, 0, 319, 199);
	f_50fc(msg, 3, 97, 36, 18, 13, 1);
	fd = open(g_91ee, 0);
	if (fd == -1) {
		f_6554(err);
		if (flag) f_21ef(g_91c6, drive, x, 1);
		return -1;
	}
	lseek(fd, 0L, 0);
	r = read(fd, g_9220, 414);
	if (r <= 0) FAIL
	g_93be = malloc(1750);
	if (g_93be == 0) fatal(29);
	for (n = 0; n < 16; n++) {
		r = read(fd, g_93be, 1346);
		if (r <= 0) {
			free(g_93be);
			FAIL
		}
		r = read(fd, g_93be, 1740);
		if (r <= 0) {
			free(g_93be);
			FAIL
		}
	}
	free(g_93be);
	r = read(fd, g_93c0, 66);
	if (r <= 0) FAIL
	g_69c8 = 0;
	for (i = 0; i < g_93c0[32]; i++) {
		r = read(fd, &g_9402, 432);
		if (r <= 0) FAIL
		g_69bc[g_69c8] = f_55fd(g_69c8);
		p = &g_5bf4[g_69c8];
		p->level = g_9402.level > 5 ? 5 : g_9402.level;
		strcpy(p->name, g_9402.name);
		p->age = g_9402.age;
		p->next = 0;
		p->gold = 0;
		for (j = 0; j < 8; j++) {
			p->stat[j] = g_9402.stat[j];
			if (g_9402.level > 5 && p->stat[j] > 14) p->stat[j] -= random(4);
		}
		p->hpmax = g_9402.hpmax / g_9402.level * p->level;
		if (p->hpmax < 7) p->hpmax = 7;
		if (p->level * 8 + 8 < p->hpmax) p->hpmax = random(8) + p->level * 8;
		p->hp = p->hpmax;
		a = p->stat[0];
		b = p->stat[3];
		sta = (b * 2 + a) * 3;
		load = (a * 2 + b) * 3;
		if (b > 15) sta += b;
		if (b > 17) sta += b;
		if (a > 15) load += a;
		if (a > 17) load += a;
		sta += p->level * 5;
		p->sta = sta;
		p->stamax = sta;
		p->load = 0;
		p->loadmax = load * 15;
		if (p->race == 5) p->loadmax = p->loadmax * 2 / 3;
		p->f38 = g_9402.f38;
		for (j = 0; j < 6; j++) {
			p->sp[j][1] = g_9402.sp[j][1] / g_9402.level * p->level;
			if (p->level * 7 + 7 < p->sp[j][1]) p->sp[j][1] = random(7) + p->level * 7;
			p->sp[j][0] = p->sp[j][1];
		}
		for (j = 0; j < 30; j++) {
			a = j;
			switch (a) {
			case 11: a = 12; break;
			case 12: a = 13; break;
			case 13: a = 14; break;
			case 14: a = 15; break;
			case 15: a = 16; break;
			case 16: a = 17; break;
			case 17: a = -1; break;
			case 18: a = -1; break;
			case 19: a = -1; break;
			case 20: a = -1; break;
			case 21: a = -1; break;
			case 22: a = 24; break;
			case 23: a = -1; break;
			case 24: a = 27; break;
			case 25: a = 29; break;
			case 26: a = 30; break;
			case 27: a = 31; break;
			case 28: a = 32; break;
			case 29: a = 33; break;
			}
			if (a >= 0) {
				b = g_9402.level;
				if (b > 18) b = 18;
				while (b > 0 && p->skill[a] < g_9402.skill[j]) {
					p->skill[a] += random(3) + 1;
					b--;
				}
				if (p->skill[a] > g_9402.skill[j]) p->skill[a] = g_9402.skill[j];
			}
		}
		for (j = 0; j < 14; j++) {
			p->resist[1][j] = g_9402.resist[j] / g_9402.level * p->level;
			p->resist[0][j] = p->resist[1][j];
		}
		for (j = 0; j < 79; j++) {
			if (f_3cbb(g_9402.spells, j)) {
				k = f_6a59(j);
				if (k >= 0 && g_0620[k].level < 4 && random(6) >= g_0620[k].level) f_3c88(p->spells, k, 1);
			}
		}
		for (j = 0; j < 4; j++) {
			p->f558[j] = g_9402.f404[j];
			p->f562[j] = g_9402.f408[j];
		}
		p->race = g_9402.race;
		p->sex = g_9402.sex;
		p->class = g_9402.class;
		p->xp = f_6fb6(p->class, p->level);
		p->portrait = f_6867(p->race, p->sex, p->class);
		p->rank = g_9402.rank;
		p->status = 0;
		p->f575 = 0;
		p->f576[0] = 1;
		p->f576[1] = 10;
		p->f579 = 1;
		p->f580 = 1;
		p->f581 = p->stat[5] + p->level;
		j = g_9402.level * 3 + g_9402.tohit - p->level * 3;
		if (100 - p->level * 8 > j) j = random(5) + (100 - p->level * 8);
		if (j > 100) j = 100;
		p->tohit = j;
		for (j = 0; j < 2; j++) f_164f(g_69c8, j);
		p->ac[0] = 10;
		p->ac[0] -= p->stat[5] > 15 ? 1 : 0;
		p->ac[0] -= p->stat[5] > 17 ? 1 : 0;
		p->ac[0] -= p->race == 5 ? 2 : 0;
		if (p->class == 13 || p->class == 12) p->ac[0] -= p->skill[17] / 10;
		p->ac[1] = 0;
		p->ac[2] = 0;
		for (j = 3; j < 8; j++) p->ac[j] = p->ac[0];
		for (j = 0; j < 96; j++) p->f446[j] = 40 - ABS(p->stat[7] - 9) * 4;
		for (j = 0; j < 8; j++) p->equip[j] = 255;
		f_6cc7(g_69c8);
		bag = 0;
		slot = 0;
		if (g_69c8 == 0) {
			f_65b5(g_69c8, 411, &p->inv[bag][slot], -2, 1);
			slot++;
		}
		j = 0;
		k = 0;
		switch (g_9402.class) {
		case 0: j = 8; break;
		case 1: j = 18; break;
		case 2: j = 24; break;
		case 3: j = 6; break;
		case 4: j = 31; k = 33; break;
		case 5: j = 18; break;
		case 6: j = 29; k = 30; break;
		case 7: j = 1; break;
		case 8: j = 22; break;
		case 9: j = 24; break;
		case 10: j = 9; break;
		case 11: j = 10; break;
		case 12: j = 25; break;
		case 13: j = 47; break;
		}
		if (g_9402.race == 5) {
			j = 397;
			k = 0;
		}
		if (j > 0) {
			f_65b5(g_69c8, j, &p->inv[bag][slot], -2, 1);
			slot++;
		}
		if (k > 0) {
			f_65b5(g_69c8, k, &p->inv[bag][slot], -2, 1);
			slot++;
		}
		w = -1;
		for (j = 0; j < g_9402.n0; j++) {
			k = g_9402.item[0][j].id;
			if (k <= 0) continue;
			k = f_66ca(k);
			if (k < 0) {
				if ((w == -1 || random(3) == 0) && (g_9402.item[0][j].flags & 1)) w = j;
			} else if (k > 0 && bag < 2) {
				f_65b5(g_69c8, k, &p->inv[bag][slot], g_9402.item[0][j].charges, 1);
				slot++;
				if (slot >= 10) {
					slot = 0;
					bag++;
				}
			}
		}
		for (j = 0; j < g_9402.n1; j++) {
			k = g_9402.item[1][j].id;
			if (k <= 0) continue;
			k = f_66ca(k);
			if (k < 0) {
				if ((w == -1 || random(3) == 0) && (g_9402.item[1][j].flags & 1)) w = j + 10;
			} else if (k > 0 && bag < 2) {
				f_65b5(g_69c8, k, &p->inv[bag][slot], g_9402.item[1][j].charges, 1);
				slot++;
				if (slot >= 10) {
					slot = 0;
					bag++;
				}
			}
		}
		if (w != -1 && bag < 2) {
			k = f_66ca(g_9402.item[0][w].id);
			if (k < 0) k = ABS(k);
			if (k > 0) f_65b5(g_69c8, k, &p->inv[bag][slot], g_9402.item[0][w].charges, 1);
		}
		g_69c8++;
	}
	close(fd);
	a = -1;
	for (j = 0; j < g_69c8; j++)
		for (k = 0; k < 3; k++)
			if (f_3cbb(g_5bf4[j].f562, k)) a = k;
	switch (a) {
	case 0:
		g_8f46 = 92;
		g_8f44 = 79;
		g_8f42 = 4;
		g_8f40 = 7;
		g_8f3e = 3;
		g_82ee = 2;
		g_830c = 0;
		g_5bf4[0].gold = 5000;
		f_6f55(-90, -20, 10, 10, 0, 0, -20, 20, 90, 0);
		g_95b2 = 1;
		break;
	case 1:
		g_8f46 = 140;
		g_8f44 = 125;
		g_8f42 = 4;
		g_8f40 = 5;
		g_8f3e = 11;
		g_82ee = 3;
		g_830c = 6;
		g_5bf4[0].gold = 10000;
		f_6f55(-50, -90, 40, -40, 10, 0, 10, 10, 0, 90);
		g_95b2 = 2;
		break;
	case 2:
		g_8f46 = 110;
		g_8f44 = 142;
		g_8f42 = 6;
		g_8f40 = 6;
		g_8f3e = 1;
		g_82ee = 2;
		g_830c = 2;
		f_6f55(0, 35, -95, 25, -50, -20, 20, 0, -90, -90);
		g_95b2 = 3;
		break;
	case -1:
		g_95b2 = 4;
		break;
	}
	if (a != -1) {
		f_3c88(g_5642.flags[0], 1, 1);
		f_3c88(g_5642.flags[0], 2, 1);
		f_3c88(g_5642.flags[g_830c], 20, 0);
		f_3c88(g_5642.flags[g_830c], 21, 0);
		g_8f3a = g_8f46;
		g_8f38 = g_8f44;
		g_8f36 = g_8f42;
		g_8f34 = g_8f40;
		g_8f32 = g_8f3e;
		g_8f30 = g_82ee;
		g_8f3c = g_830c;
	}
	return 0;
}

/* load a game: 0 = new game, 1 = saved game, 2 = new game with a party from Bane */
f_8036(mode) int mode;
{
	int i, j, n, r, fd, flag, drive, x;
	char err[20], msg[20], file[20];
	flag = 0;
	drive = g_5218;
	drive = g_5642.mode == 5 && drive > 0 ? drive + 2 : drive;
	f_3f5b(0);
	f_0582(0x58c, err);
	f_0582(0x58d, msg);
	x = 1;
	if (mode == 0 || mode == 2) {
		g_95b2 = 4;
		strcpy(g_91ee, mkname("NEWGAME.DBS", 1));
	} else {
		g_95b2 = 0;
		strcpy(file, g_5642.path[3]);
		if (f_5f3e(0x578, 0, 1, 1, g_5642.path[2], file) == 2) return -1;
		if (strcmp(file, "QUICKSAV.DBS")) strcpy(g_5642.path[3], file);	/* the quick save is never proposed for saving */
		f_2159(g_91c6, g_5642.path[0], ':');
		f_2159(g_91da, g_5642.path[2], ':');
		strcpy(g_91ee, g_5642.path[2]);
		if (strlen(g_91ee) > 0) {
			i = strlen(g_91ee) - 1;
			if (g_91ee[i] != '\\') {
				g_91ee[i + 1] = '\\';
				g_91ee[i + 2] = 0;
			}
		}
		strcat(g_91ee, file);
		if (g_5642.mode == 1 && strcmp(g_91c6, g_91da) == 0) ;
		else if (strlen(g_91da) > 0) {
			if (strcmp(g_91c6, g_91da) == 0 || g_5642.mode == 5) flag = 1;
			f_21ef(g_91da, -1, flag, 0);
			x = flag ? 0 : 1;
		} else if (g_5642.mode > 1) {
			flag = 1;
			f_21ef(g_91c6, -1, flag, 0);
			x = flag ? 0 : 1;
		}
	}
	if (mode != 2) f_3921(0, 0, 319, 199);
	fd = open(g_91ee, 0);
	if (fd == -1) {
		f_6554(err);
		if (flag) f_21ef(g_91c6, drive, x, 1);
		return -1;
	}
	if (mode == 0 || mode == 2) ;
	else {
		f_3921(0, 0, 319, 199);
		f_50fc(msg, 3, 97, 36, 18, 13, 1);
	}
	g_95b4 = g_5642;
	lseek(fd, 0L, 0);
	r = read(fd, &g_5642, 844);
	if (r <= 0) FAIL
	for (i = 0; i < 4; i++) strcpy(g_5642.path[i], g_95b4.path[i]);
	g_5642.f800 = g_95b4.f800;
	g_5642.f801 = g_95b4.f801;
	strcpy(g_5642.f802, g_95b4.f802);
	g_5642.light[0] = g_95b4.light[0];
	g_5642.light[1] = g_95b4.light[1];
	for (i = 0; i < 4; i++) g_5642.f826[i] = g_95b4.f826[i];
	g_5642.f834 = g_95b4.f834;
	g_5642.f835 = g_95b4.f835;
	g_5642.f830 = g_95b4.f830;
	g_5642.f832 = g_95b4.f832;
	g_5642.f836 = g_95b4.f836;
	g_5642.mode = g_95b4.mode;
	g_5642.f838 = g_95b4.f838;
	g_5642.mouse = g_95b4.mouse;
	g_5642.f840 = g_95b4.f840;
	g_5642.f841 = g_95b4.f841;
	g_5642.f842 = g_95b4.f842;
	g_9058 = g_5642.f836;
	n = g_5642.n6 * 6;
	if (n > 0) {
		r = read(fd, g_0e10, n);
		if (r <= 0) FAIL
	}
	n = g_5642.n8 * 8;
	if (n > 0) {
		r = read(fd, g_0e0e, n);
		if (r <= 0) FAIL
	}
	for (j = 0; j < 32; j++) {
		r = read(fd, g_9900, 128);
		if (r <= 0) FAIL
		r = read(fd, g_9980, 128);
		if (r <= 0) FAIL
		f_0013((char far *)g_9900, g_0e1a + j * 128, 128);
		f_0013((char far *)g_9980, g_0e16 + j * 128, 128);
	}
	r = read(fd, &g_9a00, 76);
	if (r <= 0) FAIL
	if (g_9a00.map == -1) FAIL
	g_8f46 = g_9a00.x;
	g_8f44 = g_9a00.y;
	g_8f42 = g_9a00.f6;
	g_8f40 = g_9a00.f8;
	g_8f3e = g_9a00.f10;
	g_82ee = g_9a00.dir;
	g_830c = g_9a00.map;
	g_8f3a = g_9a00.f16;
	g_8f38 = g_9a00.f18;
	g_8f36 = g_9a00.f20;
	g_8f34 = g_9a00.f22;
	g_8f32 = g_9a00.f24;
	g_8f30 = g_9a00.f26;
	g_8f3c = g_9a00.f14;
	g_8f2e = g_9a00.f28;
	g_8f2c = g_9a00.f30;
	g_8f2a = g_9a00.f32;
	g_8f28 = g_9a00.f34;
	g_8f26 = g_9a00.f36;
	for (i = 0; i < 6; i++) {
		g_82f2[i][0] = g_9a00.f50[i][0];
		g_82f2[i][1] = g_9a00.f50[i][1];
	}
	g_8f1c = g_9a00.f38;
	g_8f18 = g_9a00.f42;
	g_8f14 = g_9a00.f46;
	r = read(fd, g_8a6e, 128);
	r = read(fd, g_89de, 144);
	r = read(fd, g_8976, 104);
	r = read(fd, g_882c, 330);
	r = read(fd, g_84e8, 836);
	r = read(fd, g_84a6, 66);
	if (r <= 0) FAIL
	for (i = 0; i < 100; i++) g_5990[i] = random(100);
	if (mode == 1) {
		r = read(fd, g_5990, 100);
		if (r <= 0) FAIL
		g_69c8 = 0;
		for (i = 0; i < g_9a00.n; i++) {
			r = read(fd, &g_9a4c, 584);
			if (r <= 0) FAIL
			g_69bc[g_69c8] = f_55fd(g_69c8);
			g_5bf4[g_69c8] = g_9a4c;
			g_69c8++;
		}
	}
	close(fd);
	if (flag) f_21ef(g_91c6, drive, x, 1);
	if (mode == 2) {
		for (i = 0; i < 6; i++) setmem(&g_5bf4[i], sizeof(struct pc), 0);
		if (f_6ff6() == -1) return -1;
	}
	for (i = 0; i < g_69c8; i++) {
		f_55a0(g_5bf4[i].portrait, g_69bc[i]);
		if (mode != 2) f_1b81(i, 0);
	}
	f_3921(0, 0, 319, 199);
	return 0;
}

/* save the game: 0 = saved game, 1 = CRUSADER.END, the party for the next part */
f_88d3(mode) int mode;
{
	int i, j, n, r, fd, m, flag, drive, x;
	char file[20], err[20], msg[20];
	flag = 0;
	drive = g_5218;
	drive = g_5642.mode == 5 && drive > 0 ? drive + 2 : drive;
	f_3f5b(0);
	f_0582(0x58c, err);
	f_0582(0x58e, msg);
	x = 1;
	if (mode == 1) {
		strcpy(file, "CRUSADER.END");
		m = 0x591;
	} else if (mode == 2) strcpy(file, "QUICKSAV.DBS");
	else {
		strcpy(file, g_5642.path[3]);
		m = 0x582;
	}
	if (mode != 2 && f_5f3e(m, 0, 1, 1, g_5642.path[2], file) == 2) return -1;
	if (mode == 0) strcpy(g_5642.path[3], file);
	f_2159(g_91c6, g_5642.path[0], ':');
	f_2159(g_91da, g_5642.path[2], ':');
	strcpy(g_91ee, g_5642.path[2]);
	if (strlen(g_91ee) > 0) {
		i = strlen(g_91ee) - 1;
		if (g_91ee[i] != '\\') {
			g_91ee[i + 1] = '\\';
			g_91ee[i + 2] = 0;
		}
	}
	strcat(g_91ee, file);
	if (g_5642.mode == 1 && strcmp(g_91c6, g_91da) == 0) ;
	else if (strlen(g_91da) > 0) {
		if (strcmp(g_91c6, g_91da) == 0 || g_5642.mode == 5) flag = 1;
		f_21ef(g_91da, -1, flag, 0);
		x = flag ? 0 : 1;
	} else if (g_5642.mode > 1) {
		flag = 1;
		f_21ef(g_91c6, -1, flag, 0);
		x = flag ? 0 : 1;
	}
	f_3921(0, 0, 319, 199);
	fd = open(g_91ee, 769);
	if (fd == -1) {
		f_6554(err);
		if (flag) f_21ef(g_91c6, drive, x, 1);
		return -1;
	}
	if (g_830c >= 0) {
		f_50fc(msg, 3, 97, 36, 18, 13, 1);
		f_0013((char far *)g_8b7e, g_0e1a + g_830c * 128, 128);
		f_0013((char far *)g_8afe, g_0e16 + g_830c * 128, 128);
		movmem(g_8d14[g_830c], g_5642.flags[g_830c], 16);
	}
	lseek(fd, 0L, 0);
	r = write(fd, &g_5642, 844);
	if (r <= 0) FAIL
	n = g_5642.n6 * 6;
	if (n > 0) {
		r = write(fd, g_0e10, n);
		if (r <= 0) FAIL
	}
	n = g_5642.n8 * 8;
	if (n > 0) {
		r = write(fd, g_0e0e, n);
		if (r <= 0) FAIL
	}
	for (j = 0; j < 32; j++) {
		f_0013(g_0e1a + j * 128, (char far *)g_9900, 128);
		f_0013(g_0e16 + j * 128, (char far *)g_9980, 128);
		r = write(fd, g_9900, 128);
		if (r <= 0) FAIL
		r = write(fd, g_9980, 128);
		if (r <= 0) FAIL
	}
	g_9a00.x = g_8f46;
	g_9a00.y = g_8f44;
	g_9a00.f6 = g_8f42;
	g_9a00.f8 = g_8f40;
	g_9a00.f10 = g_8f3e;
	g_9a00.dir = g_82ee;
	g_9a00.map = g_830c;
	g_9a00.f16 = g_8f3a;
	g_9a00.f18 = g_8f38;
	g_9a00.f20 = g_8f36;
	g_9a00.f22 = g_8f34;
	g_9a00.f24 = g_8f32;
	g_9a00.f26 = g_8f30;
	g_9a00.f14 = g_8f3c;
	g_9a00.f28 = g_8f2e;
	g_9a00.f30 = g_8f2c;
	g_9a00.f32 = g_8f2a;
	g_9a00.f34 = g_8f28;
	g_9a00.f36 = g_8f26;
	for (i = 0; i < 6; i++) {
		g_9a00.f50[i][0] = g_82f2[i][0];
		g_9a00.f50[i][1] = g_82f2[i][1];
	}
	g_9a00.f38 = g_8f1c;
	g_9a00.f42 = g_8f18;
	g_9a00.f46 = g_8f14;
	g_9a00.n = g_69c8;
	r = write(fd, &g_9a00, 76);
	if (r <= 0) FAIL
	r = write(fd, g_8a6e, 128);
	r = write(fd, g_89de, 144);
	r = write(fd, g_8976, 104);
	r = write(fd, g_882c, 330);
	r = write(fd, g_84e8, 836);
	r = write(fd, g_84a6, 66);
	if (r <= 0) FAIL
	r = write(fd, g_5990, 100);
	if (r <= 0) FAIL
	for (i = 0; i < g_69c8; i++) {
		g_9a4c = g_5bf4[i];
		r = write(fd, &g_9a4c, 584);
		if (r <= 0) FAIL
	}
	close(fd);
	if (flag) f_21ef(g_91c6, drive, x, 1);
	return 0;
}

f_8ff3()
{
	int r;
	g_9088 = open(mkname("SCENARIO.HDR", 0), 2);
	if (g_9088 == -1) fatal(20);
	lseek(g_9088, 0L, 0);
	r = write(g_9088, &g_5642, 844);
	if (r == -1) fatal(20);
	close(g_9088);
	g_9058 = g_5642.f836;
	f_3f5b(1);
	if ((g_9056 & 0x1000) && g_5642.mouse == 1) {
		if (g_0e32 == 0) f_4073();
		g_0e32 = 1;
	} else {
		if (g_0e32 == 1) f_4080();
		g_0e32 = 0;
	}
	f_3c5e();
}

f_90a7(bright, contrast) int bright, contrast;
{
	int i, j, d, r, g, b;
	for (i = 0; i < 256; i++) {
		for (j = 0; j < 3; j++) {
			g_9f94[i][j] = clamp(g_9c94[i][j] + bright, 0, 63);
			if (g_9f94[i][j] > 32) {
				d = (g_9f94[i][j] - 32) * contrast / 32;
				g_9f94[i][j] = clamp(g_9f94[i][j] + d, 0, 63);
			} else if (g_9f94[i][j] < 32) {
				d = (32 - g_9f94[i][j]) * contrast / 32;
				g_9f94[i][j] = clamp(g_9f94[i][j] - d, 0, 63);
			}
		}
	}
	setmem(g_a294, 512, 255);
	for (i = 0; i < 256; i++) {
		r = g_9f94[i][0] / 8;
		g = g_9f94[i][1] / 8;
		b = g_9f94[i][2] / 8;
		g_a294[(r << 6) + g * 8 + b] = i;
	}
	f_4152(g_9f94, g_a294);
	f_411e(-1, -1, -1);
}

f_922e(msg, x, y, color) int msg, x, y, color;
{
	char buf[80];
	f_0582(msg, buf);
	f_386a(color, 194);
	if (x < 0) x = 160 - strlen(buf) * 6 / 2;
	f_3850(x, y);
	f_3895(buf, 0);
}

f_928c(x, y, w) int x, y, w;
{
	f_386a(1, 0);
	f_3850(x, y);
	f_3877(5, 0);
	f_3850(x + w, y);
	f_3877(6, 0);
}

f_92d9(n, x, y) int n, x, y;
{
	f_0ddf(x, y, x + 14, y + 6);
	f_3850(x + 2, y + 1);
	f_386a(180, 195);
	f_032e(n, 2, 0);
}

f_932a(s, x, y, w) char *s; int x, y, w;
{
	f_0ddf(x, y, w * 6 + x + 2, y + 6);
	f_3850(x + 2, y + 1);
	f_386a(180, 195);
	f_3895(s, 0);
}

f_937c(n, x, y) int n, x, y;
{
	int v;
	char buf[80];
	switch (n) {
	case 0:
		f_0582(g_5642.mouse + 0x92e, buf);
		f_1108(x + 92, y + 25, 8, 1, 1, buf);
		break;
	case 1:
		f_92d9(g_5642.f836, x + 57, y + 38);
		break;
	case 2:
		f_932a(g_5642.path[2], x + 39, y + 56, 18);
		break;
	case 3:
		f_932a(g_5642.path[3], x + 39, y + 68, 18);
		break;
	case 4:
		f_0582(g_5642.f834 + 0x931, buf);
		f_932a(buf, x + 63, y + 86, 14);
		break;
	case 5: case 6: case 7:
		f_0ddf(x + 105, y + 98, x + 119, y + 116);
		f_386a(180, 195);
		f_3850(x + 107, y + 99);
		f_032e(g_5642.f826[0], 2, 0);
		f_3850(x + 107, y + 105);
		f_032e(g_5642.f826[1], 2, 0);
		f_3850(x + 107, y + 111);
		f_032e(g_5642.f826[2], 2, 0);
		break;
	case 8:
		f_0582(g_5642.f835 + 0x946, buf);
		f_932a(buf, x + 63, y + 122, 14);
		break;
	case 9:
		f_92d9(g_5642.f826[3], x + 105, y + 134);
		break;
	case 10:
		f_0582(g_5642.f838 + 0x938, buf);
		f_1108(x + 230, y + 25, 6, 1, 1, buf);
		break;
	case 11:
		f_0582(g_5642.f842 + 0x93b, buf);
		f_1108(x + 194, y + 37, 3, 1, 1, buf);
		break;
	case 12:
		v = g_5642.f800 == 1 ? 1 : g_5642.f801 == 1 ? 2 : 0;
		f_0582(v + 0x93d, buf);
		f_932a(buf, x + 213, y + 56, 10);
		break;
	case 13:
		f_932a(g_5642.f802, x + 213, y + 68, 10);
		break;
	case 14:
		f_0582(g_5642.f840 + 0x93f, buf);
		f_932a(buf, x + 213, y + 86, 10);
		break;
	case 15: case 16:
		f_0ddf(x + 231, y + 98, x + 251, y + 110);
		f_386a(180, 195);
		f_3850(x + 233, y + 99);
		f_032e(g_5642.light[0], 3, 0);
		f_3850(x + 233, y + 105);
		f_032e(g_5642.light[1], 3, 0);
		break;
	}
}

f_96ff(n, x, y) int n, x, y;
{
	f_3948(x, y, x + 14, y + 6, 1);
	f_3850(x + 2, y + 1);
	f_386a(0, 1);
	f_032e(n, 2, 0);
	f_3921(x, y, x + 14, y + 6);
}

f_976e(s, x, y, w) char *s; int x, y, w;
{
	f_0ddf(x, y, w * 6 + x + 2, y + 6);
	f_3948(x, y, w * 6 + x + 2, y + 6, 1);
	f_3850(x + 2, y + 1);
	f_386a(0, 1);
	f_3895(s, 0);
	f_3921(x, y, w * 6 + x + 2, y + 6);
}

f_9802(x, y, w) int x, y, w;
{
	f_5206(x, y, w * 6 + x, y + 8, 22);
	f_3921(x - 1, y - 1, w * 6 + x + 1, y + 9);
	f_5206(x, y, w * 6 + x, y + 8, 0);
}

f_986d(n, x, y) int n, x, y;
{
	char buf[82];
	switch (n) {
	case 0: f_9802(x + 92, y + 25, 8); break;
	case 1: f_96ff(g_5642.f836, x + 57, y + 38); break;
	case 2: f_976e(g_5642.path[2], x + 39, y + 56, 18); break;
	case 3: f_976e(g_5642.path[3], x + 39, y + 68, 18); break;
	case 4: f_9802(x + 8, y + 85, 7); break;
	case 5: f_96ff(g_5642.f826[0], x + 105, y + 98); break;
	case 6: f_96ff(g_5642.f826[1], x + 105, y + 104); break;
	case 7: f_96ff(g_5642.f826[2], x + 105, y + 110); break;
	case 8: f_9802(x + 8, y + 121, 7); break;
	case 9: f_96ff(g_5642.f826[3], x + 105, y + 134); break;
	case 10: f_9802(x + 230, y + 25, 6); break;
	case 11: f_9802(x + 194, y + 37, 3); break;
	case 12: f_9802(x + 161, y + 55, 6); break;
	case 13: f_976e(g_5642.f802, x + 213, y + 68, 10); break;
	case 15:
		f_3948(x + 231, y + 98, x + 251, y + 104, 1);
		f_3850(x + 233, y + 99);
		f_386a(0, 1);
		f_032e(g_5642.light[0], 3, 0);
		f_3921(x + 231, y + 98, x + 251, y + 104);
		break;
	case 16:
		f_3948(x + 231, y + 104, x + 251, y + 110, 1);
		f_3850(x + 233, y + 105);
		f_386a(0, 1);
		f_032e(g_5642.light[1], 3, 0);
		f_3921(x + 231, y + 104, x + 251, y + 110);
		break;
	case 17: f_9802(x + 178, y + 127, 6); break;
	case 18: f_9802(x + 230, y + 127, 6); break;
	}
}

f_9b70(i, dir, max) int i, dir, max;
{
	if (dir < 0) {
		if (g_5642.f826[i] > 0) g_5642.f826[i]--;
	} else if (dir > 0) {
		if (g_5642.f826[i] < max) g_5642.f826[i]++;
	}
}

f_9ba5(i, dir, lim) int i, dir, lim;
{
	if (dir < 0) {
		if (g_5642.light[i] > lim) g_5642.light[i]--;
	} else if (dir > 0) {
		if (g_5642.light[i] < lim) g_5642.light[i]++;
	}
}

f_9bdc(msg) int msg;
{
	int i, w, h, x, y, x2, y2;
	unsigned char buf[80];
	int save, max;
	i = 0;
	max = 0;
	do {
		f_0582(msg + i, buf);
		if (g_5216 == 0) {
			if (strlen(buf) - 1 > max) max = strlen(buf) - 1;
			i++;
		}
	} while (g_5216 == 0);
	w = max * 6 + 12;
	h = i * 6 + 12;
	x = 160 - w / 2;
	y = 100 - h / 2;
	x2 = x + w - 1;
	y2 = y + h - 1;
	save = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	i = 0;
	do {
		f_0582(msg + i, buf);
		if (g_5216 == 0) {
			f_3850(160 - (strlen(buf) * 6 - 6) / 2, i * 6 + y + 6);
			f_386a(buf[0], 0);
			f_3895(&buf[1], 0);
			i++;
		}
	} while (g_5216 == 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	f_07a5(g_905a * 2);
	f_14a0(save, 1);
}

/* the options screen; returns 1 when a sound setting was changed */
f_9d55(ingame) int ingame;
{
	int i, key, fd, x, y, x2, y2, u1, u2, item, cur, run;
	char buf[80];
	int save;
	struct cfg old;
	old = g_5642;
	fd = open(mkname("PALETTE.DEF", 0), 0);
	if (fd == -1) fatal(26);
	read(fd, g_9c94, 768);
	close(fd);
	x = 18;
	y = 43;
	x2 = x + 283;
	y2 = y + 147;
	g_9050 = -1;
	save = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_922e(0x8fc, -1, y + 5, 28);
	f_922e(0x8fd, x + 245, y + 5, 1);
	f_032e(g_5642.version / 100, 1, 0);
	f_3877('.', 0);
	i = g_5642.version % 100;
	if (i < 10) {
		f_3877('0', 0);
		f_032e(i, 1, 0);
	} else f_032e(i, 2, 0);
	f_922e(0x8fe, -1, y + 14, 95);
	f_922e(0x8ff, x + 11, y + 27, 1);
	f_922e(0x900, x + 11, y + 39, 1);
	f_928c(x + 47, y + 39, 30);
	f_922e(0x901, x + 11, y + 57, 1);
	f_922e(0x902, x + 11, y + 69, 1);
	f_0582(0x903, buf);
	f_1108(x + 8, y + 85, 7, 1, 1, buf);
	f_922e(0x904, x + 17, y + 99, 1);
	f_928c(x + 95, y + 99, 30);
	f_922e(0x905, x + 17, y + 105, 1);
	f_928c(x + 95, y + 105, 30);
	f_922e(0x906, x + 17, y + 111, 1);
	f_928c(x + 95, y + 111, 30);
	f_0582(0x907, buf);
	f_1108(x + 8, y + 121, 7, 1, 1, buf);
	f_922e(0x908, x + 29, y + 135, 1);
	f_928c(x + 95, y + 135, 30);
	f_922e(0x909, x + 161, y + 27, 1);
	f_922e(0x90a, x + 161, y + 39, 1);
	f_0582(0x90b, buf);
	f_1108(x + 161, y + 55, 6, 1, 1, buf);
	f_922e(0x90c, x + 161, y + 69, 1);
	f_922e(0x90d, x + 161, y + 87, 1);
	f_922e(0x90e, x + 161, y + 99, 1);
	f_928c(x + 221, y + 99, 36);
	f_922e(0x90f, x + 161, y + 105, 1);
	f_928c(x + 221, y + 105, 36);
	f_0ddf(x + 169, y + 122, x + 275, y + 140);
	f_0582(0x910, buf);
	f_1108(x + 178, y + 127, 6, 1, 1, buf);
	f_0582(0x911, buf);
	f_1108(x + 230, y + 127, 6, 1, 1, buf);
	for (i = 0; i < 17; i++) f_937c(i, x, y);
	f_0aed(0, x + 92, y + 25, x + 146, y + 33, 0, 0);
	f_0aed(1, x + 47, y + 39, x + 52, y + 44, 0, 0);
	f_0aed(2, x + 77, y + 39, x + 82, y + 44, 0, 0);
	f_0aed(3, x + 39, y + 56, x + 149, y + 62, 0, 0);
	f_0aed(4, x + 39, y + 68, x + 149, y + 74, 0, 0);
	f_0aed(5, x + 8, y + 85, x + 56, y + 93, 0, 0);
	f_0aed(6, x + 95, y + 99, x + 100, y + 104, 0, 0);
	f_0aed(7, x + 125, y + 99, x + 130, y + 104, 0, 0);
	f_0aed(8, x + 95, y + 105, x + 100, y + 110, 0, 0);
	f_0aed(9, x + 125, y + 105, x + 130, y + 110, 0, 0);
	f_0aed(10, x + 95, y + 111, x + 100, y + 116, 0, 0);
	f_0aed(11, x + 125, y + 111, x + 130, y + 116, 0, 0);
	f_0aed(12, x + 8, y + 121, x + 56, y + 129, 0, 0);
	f_0aed(13, x + 95, y + 135, x + 100, y + 140, 0, 0);
	f_0aed(14, x + 125, y + 135, x + 130, y + 140, 0, 0);
	f_0aed(15, x + 230, y + 25, x + 272, y + 33, 0, 0);
	f_0aed(16, x + 194, y + 37, x + 218, y + 45, 0, 0);
	f_0aed(17, x + 161, y + 55, x + 203, y + 63, 0, 0);
	f_0aed(18, x + 213, y + 68, x + 275, y + 74, 0, 0);
	f_0aed(19, x + 221, y + 99, x + 226, y + 104, 0, 0);
	f_0aed(20, x + 257, y + 99, x + 262, y + 104, 0, 0);
	f_0aed(21, x + 221, y + 105, x + 226, y + 110, 0, 0);
	f_0aed(22, x + 257, y + 105, x + 262, y + 110, 0, 0);
	f_0aed(23, x + 178, y + 127, x + 220, y + 135, 0, 0);
	f_0aed(24, x + 230, y + 127, x + 272, y + 135, 27, 0);
	f_0aed(25, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	cur = 0;
	do {
		if (g_0e32) item = f_0954(&g_59fe) - 1;
		else {
			g_5b3e = 0;
			f_986d(cur, x, y);
			key = f_3b79(1);
			switch (key) {
			case 9:
				f_937c(cur, x, y);
				cur = (cur + 18) % 19;
				if (cur == 14) cur--;
				f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
				break;
			case 11:
				f_937c(cur, x, y);
				cur = (cur + 1) % 19;
				if (cur == 14) cur++;
				f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
				break;
			case 13:
				item = -1;
				switch (cur) {
				case 0: item = 0; break;
				case 2: item = 3; break;
				case 3: item = 4; break;
				case 4: item = 5; break;
				case 8: item = 12; break;
				case 10: item = 15; break;
				case 11: item = 16; break;
				case 12: item = 17; break;
				case 13: item = 18; break;
				case 17: item = 23; break;
				case 18: item = 24; break;
				}
				if (item != -1) g_5b3e = 1;
				break;
			case 10: case '+': case '=':
				item = -1;
				switch (cur) {
				case 1: item = 2; break;
				case 5: item = 7; break;
				case 6: item = 9; break;
				case 7: item = 11; break;
				case 9: item = 14; break;
				case 15: item = 20; break;
				case 16: item = 22; break;
				}
				if (item != -1) g_5b3e = 1;
				break;
			case 8: case '-':
				item = -1;
				switch (cur) {
				case 1: item = 1; break;
				case 5: item = 6; break;
				case 6: item = 8; break;
				case 7: item = 10; break;
				case 9: item = 13; break;
				case 15: item = 19; break;
				case 16: item = 21; break;
				}
				if (item != -1) g_5b3e = 1;
				break;
			case 27:
				item = 24;
				g_5b3e = 1;
				break;
			}
		}
		if (g_5b3e == 1) {
			switch (item) {
			case 0:
				g_5642.mouse = (g_5642.mouse + 1) % 2;
				f_937c(0, x, y);
				break;
			case 1:
				if (g_5642.f836 > 0) {
					g_5642.f836--;
					f_937c(1, x, y);
				}
				break;
			case 2:
				if (g_5642.f836 < 99) {
					g_5642.f836++;
					f_937c(1, x, y);
				}
				break;
			case 3:
				f_3c5e();
				f_976e(g_5642.path[2], x + 39, y + 56, 18);
				f_5d86(g_5642.path[2], x + 41, y + 57, 16, 0, 1, 0);
				f_937c(2, x, y);
				break;
			case 4:
				f_3c5e();
				f_976e(g_5642.path[3], x + 39, y + 68, 18);
				f_5d86(g_5642.path[3], x + 41, y + 69, 16, 0, 1, 0);
				f_937c(3, x, y);
				break;
			case 5:
				if (ingame == 0) {
					do {
						g_5642.f834 = (g_5642.f834 + 1) % 7;
					} while (g_5642.f834 == 5);
					f_937c(4, x, y);
				}
				if (g_5642.f834 > 0) g_5642.f830 = 544;
				else g_5642.f830 = 0;
				break;
			case 6: f_9b70(0, -1, 10); f_937c(5, x, y); break;
			case 7: f_9b70(0, 1, 10); f_937c(5, x, y); break;
			case 8: f_9b70(1, -1, 10); f_937c(6, x, y); break;
			case 9: f_9b70(1, 1, 10); f_937c(6, x, y); break;
			case 10: f_9b70(2, -1, 10); f_937c(7, x, y); break;
			case 11: f_9b70(2, 1, 10); f_937c(7, x, y); break;
			case 12:
				if (ingame == 0) {
					do {
						g_5642.f835 = (g_5642.f835 + 1) % 7;
					} while (g_5642.f835 == 2 || g_5642.f835 == 3);
					f_937c(8, x, y);
				}
				if (g_5642.f835 > 0) g_5642.f832 = 544;
				else g_5642.f832 = 0;
				break;
			case 13: f_9b70(3, -1, 10); f_937c(9, x, y); break;
			case 14: f_9b70(3, 1, 10); f_937c(9, x, y); break;
			case 15:
				g_5642.f838 = (g_5642.f838 + 1) % 3;
				f_937c(10, x, y);
				break;
			case 16:
				g_5642.f842 = (g_5642.f842 + 1) % 2;
				f_937c(11, x, y);
				break;
			case 17:
				key = g_5642.f800 == 1 ? 1 : g_5642.f801 == 1 ? 2 : 0;
				key = (key + 1) % 3;
				g_5642.f800 = 0;
				g_5642.f801 = 0;
				switch (key) {
				case 1: g_5642.f800 = 1; break;
				case 2: g_5642.f801 = 1; break;
				}
				f_937c(12, x, y);
				f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
			case 18:
				if (item == 18 || g_5642.f801 == 1 && strlen(g_5642.f802) == 0) {
					f_3c5e();
					f_976e(g_5642.f802, x + 213, y + 68, 10);
					f_5d86(g_5642.f802, x + 215, y + 69, 10, 0, 1, 0);
					f_937c(13, x, y);
				}
				break;
			case 19:
				f_9ba5(0, -1, -99);
				f_937c(15, x, y);
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			case 20:
				f_9ba5(0, 1, 99);
				f_937c(15, x, y);
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			case 21:
				f_9ba5(1, -1, -99);
				f_937c(16, x, y);
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			case 22:
				f_9ba5(1, 1, 99);
				f_937c(16, x, y);
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			case 23:
				f_0ea6(x + 178, y + 127, 6, 1, 1);
				f_0ea6(x + 178, y + 127, 6, 1, 0);
				g_9050 = g_5642.f834 != old.f834 || g_5642.f835 != old.f835 ? 1 : 0;
				run = 0;
				f_8ff3();
				break;
			case 24:
				f_0ea6(x + 230, y + 127, 6, 1, 1);
				f_0ea6(x + 230, y + 127, 6, 1, 0);
				g_9050 = 0;
				run = 0;
				g_5642 = old;
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			}
			if (run && g_0e32 == 0) f_986d(cur, x, y);
			f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
		}
	} while (run);
	f_14a0(save, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	return g_9050;
}

f_af6f(msg) int msg;
{
	int i, j, k, n;
	struct pc p;
	char buf[80];
	int map[16];
	n = 0;
	for (i = 0; i < g_9070; i++) {
		if (g_9076[i] == 1) {
			f_507d(&p, i, 0);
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
		if (f_564d(msg, 0, 1, 1, n) == 1) {
			k = g_904e;
			if (k != -1) return map[k];
		}
	}
	return -1;
}

f_b0b4()
{
	int i, x, y;
	struct pc p;
	while (g_69c8 < 6) {
		i = f_af6f(0x4b0);
		if (i == -1) break;
		f_507d(&p, i, 0);
		g_9076[i] = 2;
		g_8af2[g_69c8] = i;
		g_69bc[g_69c8] = f_55fd(g_69c8);
		f_55a0(p.portrait, g_69bc[g_69c8]);
		g_5bf4[g_69c8] = p;
		f_1b81(g_69c8, 0);
		x = g_69c8 % 2 * 252 + 5;
		y = g_69c8 / 2 * 45 + 18;
		switch (g_69c8) {
		case 4:
			f_3921(x, y, x + 59, 141);
			f_3921(x, y, 53, y + 43);
			break;
		case 5:
			f_3921(x, y, x + 59, 141);
			f_3921(266, y, x + 59, y + 43);
			break;
		default:
			f_3921(x, y, x + 59, y + 43);
			break;
		}
		g_69c8++;
	}
	f_3921(54, 142, 265, 198);
}

f_b222(c, show) int c, show;
{
	int i, x, y;
	g_9076[g_8af2[c]] = 1;
	g_69c8--;
	for (i = c; i < g_69c8; i++) {
		g_5bf4[i] = g_5bf4[i + 1];
		g_8af2[i] = g_8af2[i + 1];
		g_69bc[i] = g_69bc[i + 1];
	}
	for (i = 0; i < g_69c8; i++) f_1b81(i, 1);
	f_3996(g_69a4[g_69c8], 0);
	if (show) {
		x = g_69c8 % 2 * 252 + 5;
		y = g_69c8 / 2 * 45 + 18;
		f_3921(x, y, x + 59, y + 43);
	}
}

f_b30d()
{
	while (g_69c8 > 0) f_b222(g_69c8 - 1, 0);
}

/* copy protection: ask for a word from the manual */
f_b32c()
{
	int x, y, x2, y2;
	char buf[80], buf2[80];
	int h;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_386a(28, 0);
	f_0582(0x41a, buf);
	f_3850(((21 - strlen(buf)) * 6 + 2) / 2 + x + 41, y + 5);
	f_3895(buf, 0);
	f_386a(1, 194);
	f_0582(0x41b, buf);
	f_02c4(g_5990[g_5b40], buf2);
	f_0347(buf, buf2, '$');
	f_3850(((21 - strlen(buf)) * 6 + 2) / 2 + x + 41, y + 15);
	f_3895(buf, 0);
	f_0582(0x41c, buf);
	f_0582(g_5990[g_5b46] + 0x423, buf2);
	f_0347(buf, buf2, '$');
	f_3850(((21 - strlen(buf)) * 6 + 2) / 2 + x + 41, y + 21);
	f_3895(buf, 0);
	f_0582(0x41d, buf);
	f_02c4(g_5990[g_5b42], buf2);
	f_0347(buf, buf2, '^');
	f_02c4(g_5990[g_5b44], buf2);
	f_0347(buf, buf2, '%');
	f_3850(((21 - strlen(buf)) * 6 + 2) / 2 + x + 41, y + 27);
	f_3895(buf, 0);
	g_0e38[0][0] = 0;
	f_0fde(x + 41, y + 40, 21, 1, 0, 0, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	f_0827(0);
	f_3c5e();
	f_0fde(x + 41, y + 40, 21, 1, 0, 0, 1);
	f_3921(x + 41, y + 40, x + 169, y + 47);
	f_5d86(g_0e38[0], x + 43, y + 41, 20, 0, 1, 0);
	f_0fde(x + 41, y + 40, 21, 1, 0, -1, 1);
	f_3921(x + 41, y + 40, x + 169, y + 47);
	f_14a0(h, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	strcpy(g_82b8, g_0e38[0]);
}

f_b6ac(mode) int mode;
{
	int r, i;
	g_95b2 = 0;
	if (g_904c == 0) {
		f_b32c();
		if ((g_a494 = f_2a11()) == 0) r = -1;
		else {
			f_07a5(12);
			r = f_8036(mode);
		}
		g_904c = 1;
	} else r = f_8036(mode);
	if (r == -1) {
		f_3921(54, 142, 265, 198);
		return;
	}
	f_25e9(0, g_830c);
	setmem(g_8cfe, 8, 0);
	g_82ea = 0;
	g_82f0 = g_82ee * 2;
	g_82ec = 0;
	for (i = 15; i < 18; i++) {
		g_5b48[i] = 255;
		g_5b5a[i] = 0;
	}
	g_5b70 = 0;
	g_5b6e = 0;
	g_5b6c = -1;
	if (g_904c != 2) {
		f_03d0();
		g_904c = 2;
	}
	if (g_95b2 > 0) f_dfbb(g_95b2);
	g_830a = 6;
}

f_b79d()
{
	int i;
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	f_118c();
	f_3948(72, 32, 247, 143, 0);
	f_3996(g_8d06, 0);
	for (i = 0; i < 6; i++) f_3996(g_69a4[i], 0);
	if (g_8460 > 0) f_c0b4(g_8460);
	f_3921(0, 0, 319, 199);
	g_69c8 = 0;
	g_830a = 4;
}

f_b847()
{
	int i;
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	f_3996(g_8d06, 1);
	for (i = 0; i < 6; i++) f_3996(g_69a4[i], 1);
	for (i = 0; i < 6; i++) f_3996(g_82d0[i], 1);
	f_118c();
	f_1171(0);
	f_1171(3);
	f_1171(4);
	f_1171(6);
	f_1171(8);
	f_1171(14);
}

/* key Q: save as QUICKSAV.DBS in the directory of the saved games, without questions */
quicksave()
{
	g_8af0 = 0;		/* -2 asked for this */
	g_830a = 25;
	f_3948(72, 32, 247, 143, 0);
	f_88d3(2);
}

f_b904()
{
	int k, run, list[15];
	char buf[40];
	g_830a = 25;
	f_3948(72, 32, 247, 143, 0);
	f_3921(72, 32, 247, 143);
	for (k = 0; k <= 5; k++) list[k] = 1;
	list[2] = 0;
	list[6] = -1;
	run = 1;
	do {
		k = f_5281(0x898, 97, 36, 18, 13, 6, 1, list);
		f_0582(k + 0x898, buf);
		f_50fc(buf, g_9052, 97, 36, 18, 13, 26);
		switch (k) {
		case 0:
			run = 0;
			break;
		case 1:
			f_9d55(1);
			break;
		case 2:
			break;
		case 3: case 4:
			if (f_88d3(0) == -1) f_3921(54, 142, 265, 198);
			else {
				if (k == 4) {
					g_8460 = 0;
					g_830a = 7;
				}
				run = 0;
			}
			break;
		case 5:
			g_8460 = 0;
			g_830a = 7;
			run = 0;
			break;
		}
	} while (run);
}

f_ba56()
{
	int i, k, list[15];
	char buf[40];
	g_82e8 = 0;
	for (g_8af0 = 0; g_8af0 < g_69c8; g_8af0++) f_1b81(g_8af0, 1);
	g_a494 = -1;
	g_830a = -1;
	while (g_830a < 0) {
		for (i = 0; i < 9; i++) list[i] = 1;
		list[9] = -1;
		if (g_69c8 < 1) {
			list[2] = 0;
			list[3] = 0;
			list[4] = 0;
		}
		list[1] = 0;
		for (i = 0; i < g_9070; i++)
			if (g_9076[i] == 1) list[1] = 1;
		if (g_69c8 > 5) list[1] = 0;
		if (g_69c8 > 0) {
			list[5] = 0;
			list[7] = 0;
		}
		if (g_a494 == 0) fatal(21);
		k = f_5281(1000, 97, 36, 18, 13, 9, 1, list);
		f_0582(k + 1000, buf);
		f_50fc(buf, g_9052, 97, 36, 18, 13, 26);
		switch (k) {
		case 1:
			f_b0b4();
			break;
		case 2:
			g_8af0 = f_1ef8();
			if (g_8af0 != -1) {
				g_830a = 17;
				g_905e = 4;
			}
			break;
		case 3:
			g_8af0 = f_1ef8();
			if (g_8af0 != -1) f_b222(g_8af0, 1);
			break;
		case 0:
			f_b30d();
			g_830a = 16;
			break;
		case 4:
			for (i = 0; i < g_69c8; i++) g_9076[g_8af2[i]] = 1;
			f_b6ac(0);
			break;
		case 5:
			f_b6ac(1);
			break;
		case 6:
			if (f_9d55(0)) {
				f_9bdc(0x912);
				f_b30d();
				f_b847();
				g_830a = 3;
			}
			break;
		case 7:
			f_b6ac(2);
			break;
		case 8:
			f_b30d();
			f_b847();
			g_830a = 3;
			break;
		}
	}
}

f_bc65()
{
	f_3948(0, 146, 319, 198, 0);
}

f_bc86()
{
	f_0b7a(12, 146, 318, 198);
}

f_bca3()
{
	if (g_a4a4 > 0 && f_c403()) {
		f_c45c();
		f_3921(0, 0, 319, 145);
	}
}

f_bcce(n) int n;
{
	long end;
	f_3c5e();
	end = n + *g_0002;
	while (1) {
		if (*g_0002 >= end) break;
		if (f_0b36()) return;
		f_bca3();
	}
}

f_bd17()
{
	long end;
	f_bc86();
	end = *g_0002 + 270;
	while (f_0b36() == 0) {
		if (*g_0002 >= end) break;
		f_bca3();
	}
	f_bc65();
	g_a4a6 = 0;
}

/* one line of caption text; it ends in $ = left side, ^ = under the line above, otherwise centred */
f_bd66(s) unsigned char *s;
{
	int x, n;
	if (g_a4a6 > 3) f_bd17();
	if (*s == 0) {
		g_a4a6++;
		return;
	}
	x = 160 - (f_38ca(s, 2) + 1) / 2;
	n = strlen(s) - 1;
	switch (s[n]) {
	case '$':
		s[n] = 0;
		x = 12;
		break;
	case '^':
		s[n] = 0;
		x = g_a4a8;
		break;
	}
	f_3850(x, g_a4a6 * 12 + 146);
	f_386a(85, 0);
	f_3895(s, 2);
	*s = 0;
	g_a4a8 = x;
	g_a4a6++;
}

static char g_9113 = 0;

/* one word of caption text with leading control codes */
f_be20(s) unsigned char *s;
{
	int w, n, t;
	char buf[255];
	while ((n = f_3e91("!%&]@#|", *s)) >= 0) {
		switch (n) {
		case 0:
			s++;
			f_bd66(g_a4aa);
			break;
		case 1:
			s++;
			t = *s;
			f_bcce(t * 18);
			s++;
			break;
		case 2:
			s++;
			f_bd66(g_a4aa);
			f_bc86();
			break;
		case 3:
			s++;
			f_bc65();
			g_a4a6 = 0;
			break;
		case 4:
			s++;
			f_bd66(g_a4aa);
			f_bd17();
			break;
		case 5:
			s++;
			g_a5aa++;
			break;
		case 6:
			s++;
			g_a5ac = 1;
			while (g_a5ac) f_bca3();
			break;
		}
	}
	if (g_a4aa[0]) {
		strcpy(buf, g_a4aa);
		strcat(buf, " ");
		strcat(buf, s);
	} else strcpy(buf, s);
	w = f_38ca(buf, 2);
	if (w > 295) {
		f_bd66(g_a4aa);
		strcpy(g_a4aa, s);
	} else strcpy(g_a4aa, buf);
}

f_bf5d(s) char *s;
{
	int i, k;
	while ((i = f_3e91(s, ' ')) != -1) {
		s[i] = 0;
		while ((k = f_3e91(s, '_')) != -1) s[k] = ' ';
		f_be20(s);
		s += i;
		s += 1;
	}
	if (*s) f_be20(s);
}

f_bfc0(msg, wait) int msg, wait;
{
	int u1, u2, u3;
	char buf[255];
	f_bc65();
	g_a5ac = 0;
	g_a4a8 = 12;
	g_a4a6 = 0;
	g_a4aa[0] = 0;
	do {
		f_0582(msg, buf);
		if (g_5216 == 0) {
			f_bf5d(buf);
			msg++;
		}
	} while (g_5216 == 0);
	if (g_a4aa[0]) f_bd66(g_a4aa);
	if (wait) f_bd17();
}

f_c021(name, mode) char *name; int mode;
{
	int fd;
	f_3f5b(0);
	if ((fd = open(mkname(name, 1), 0)) == -1) fatal(14);
	f_4025(fd, 0);
	close(fd);
	if (mode == 1)
		f_3921(0, 0, 319, 199);
	else if (mode == 2) {
		f_411e(0, 0, 0);
		f_3921(0, 0, 319, 199);
		f_4104(0);
	}
}

/* the ending; CRUSADER.END is written afterwards */
f_c0b4(n) int n;
{
	int i;
	f_4111(0, 0, 0, 0);
	f_3948(0, 0, 319, 199, 0);
	f_3921(0, 0, 319, 199);
	if (g_0e32 == 1) f_4080();
	g_0e32 = 0;
	if (g_8450 = f_29ed()) {
		f_282e(4, 0);
		g_844e = g_010c[4];
		g_844c = f_29ab(0, g_844e, 1);
	}
	if (n != 4) f_c021("STARSCRN.VGA", 2);
	else {
		f_411e(0, 0, 0);
		f_3921(0, 0, 319, 199);
		f_4104(0);
	}
	g_a4a4 = 0;
	switch (n) {
	case 1: f_bfc0(0x6e96, 1); break;
	case 2: f_bfc0(0x6fc2, 1); break;
	case 3: f_bfc0(0x6ffe, 1); break;
	case 4: f_bfc0(0x6e46, 1); break;
	case 5: f_bfc0(0x6f54, 1); break;
	}
	f_4111(0, 0, 0, 0);
	f_3948(0, 0, 319, 199, 0);
	f_3921(0, 0, 319, 199);
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	if ((g_9056 & 0x1000) && g_5642.mouse == 1) {
		if (g_0e32 == 0) f_4073();
		g_0e32 = 1;
	}
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	for (i = 0; i < g_69c8; i++) f_3c88(g_5bf4[i].f562, n + 3, 1);
	if (f_88d3(1) == -1) f_3921(54, 142, 265, 198);
	f_3948(0, 0, 319, 199, 0);
	f_3921(0, 0, 319, 199);
	f_c021("MAINSCRN.VGA", 2);
}

f_c309(slot) int slot;
{
	f_3ffe(slot);
}

f_c317(n, slot) int n, slot;
{
	int fd;
	char name[20];
	f_3f5b(0);
	strcpy(name, "VIDEO00.PIC");
	name[5] = n / 10 + '0';
	name[6] = n % 10 + '0';
	fd = open(mkname(name, 1), 0);
	if (fd == -1) fatal(18);
	f_3ff1(fd, slot);
	close(fd);
}

f_c387(slot, n, x, y) int slot, n, x, y;
{
	char buf[10];
	buf[0] = n;
	buf[1] = 0;
	f_4018(slot, x, y, 0, 320, 0, 145, 0, buf, 0, 0);
}

f_c3c4(slot, n, x, y, scale) int slot, n, x, y, scale;
{
	char buf[10];
	buf[0] = n;
	buf[1] = 0;
	f_4018(slot, x, y, 0, 320, 0, 145, 0, buf, 0, scale);
}

f_c403()
{
	if (*g_0002 - g_908a >= g_a5ae) {
		g_a5b0 = (g_a5b0 + 1) % 12;
		g_908a = *g_0002;
		return 1;
	}
	return 0;
}

/* draws the next picture of the scene that is playing */
f_c45c()
{
	int i, k, v, dx, dy;
	switch (g_a4a4) {
	case 1:
		f_3989(g_a5b2, 0, 0);
		if (g_a5bc < g_a5aa) f_c387(17, 6, 189, 79);
		f_c387(17, g_a5b0 % 3 + 1, 116, 43);
		f_c387(17, g_a5b0 % 2 + 4, 164, 63);
		v = g_a5c6[g_a5b0 % 6] - '1';
		f_c387(17, v + 7, 161, 6);
		v = g_a5c6[(g_a5b0 + 1) % 6] - '1';
		f_c387(17, v + 11, 191, 30);
		v = g_a5c6[(g_a5b0 + 2) % 6] - '1';
		f_c387(17, v + 15, 208, 53);
		if (g_a5b6 < g_a5aa) {
			f_c387(16, 1, 133, 103);
			dx = g_a5b0 >= 6 ? 6 - g_a5b0 % 6 : g_a5b0;
			v = (g_a5b0 + 3) % 12;
			dy = v < 6 ? 6 - v : v % 6;
			f_c387(16, g_a5b0 % 2 + 2, dx + 159, dy + 76);
		}
		if (g_a5b8 < g_a5aa) {
			if (g_a5ce < 16) {
				f_c387(16, g_a5ce + 4, 190, 47);
				g_a5ce++;
			} else if (g_a5ce < 20) {
				f_c387(16, 20, 190, 47);
				f_c387(16, g_a5ce + 5, 190, 47);
				g_a5ce++;
			} else {
				g_a5ac = 0;
				f_c387(16, 20, 190, 47);
				f_c387(16, 24, 190, 47);
				f_c387(16, g_a5b0 % 6 + 25, 190, 47);
				v = g_a5b0 < 9 ? random(7) ? 0 : 1 : g_a5b0 % 3 + 1;
				if (v == 3) v = 1;
				f_c387(16, v + 31, 190, 47);
				f_c387(16, random(4) + 34, 190, 47);
			}
		}
		if (g_a5ba < g_a5aa) {
			f_c387(15, 1, 40, 21);
			f_c387(15, 2, 133, 21);
			v = g_a5b0 < 4 || g_a5b0 > 6 ? 3 : g_a5b0;
			f_c387(15, v, 40, 21);
		}
		break;
	case 2:
		f_c387(16, 1, g_a5d0[0], 6);
		f_c387(16, 2, g_a5d0[1], 6);
		f_c387(16, 3, g_a5d0[2], 6);
		f_c387(16, 4, g_a5d0[3], 6);
		f_c387(16, 5, g_a5d0[4], 6);
		for (i = 0; i < 5; i++) {
			g_a5d0[i] -= 10;
			if (g_a5d0[i] <= -80) g_a5d0[i] = 320;
		}
		for (i = 0; i < 3; i++) {
			k = i + 1;
			if (g_a5da[k] < 320) {
				f_c387(15, i + 6, g_a5da[k], g_a5ea[k]);
				if (i == 2) g_a5da[k] -= 10;
				else g_a5da[k] -= 20;
				if (g_a5da[k] < -16) g_a5da[k] = 320;
			} else if (random(40) == k) {
				g_a5da[k] = 318;
				g_a5ea[k] = random(60) + 40;
			}
		}
		if (g_a5b6 < g_a5aa) {
			if (g_a5da[0] < 260 && g_a5fa < 5) g_a5fa++;
			f_c387(15, g_a5fa, g_a5da[0], 75);
			if (g_a5da[0] > 200) g_a5da[0] -= 4;
		}
		if (g_a5b8 < g_a5aa) {
			f_c387(17, 1, g_a5da[4], g_a5ea[4]);
			f_c387(17, random(4) + 2, g_a5da[4], g_a5ea[4]);
			if (g_a5da[4] < 80) g_a5da[4] += 6;
		}
		break;
	case 3:
		f_3989(g_a5b2, 0, 0);
		for (i = 0; i < 2; i++) {
			k = i + 1;
			if (g_a5da[k] < 320) {
				f_c387(15, i + 6, g_a5da[k], g_a5ea[k]);
				g_a5da[k] -= 20;
				if (g_a5da[k] < -16) g_a5da[k] = 320;
			} else if (random(40) == k) {
				g_a5da[k] = 318;
				g_a5ea[k] = random(60) + 40;
			}
		}
		if (g_a5b8 < g_a5aa) {
			f_c387(17, 1, g_a5da[4], g_a5ea[4]);
			f_c387(17, 2, g_a5da[4] + 68, g_a5ea[4] - 39);
			f_c387(17, 3, g_a5da[4] + 136, g_a5ea[4] - 43);
			f_c387(17, 4, g_a5da[4] + 204, g_a5ea[4] - 59);
			if (g_a5bc < g_a5aa && g_a5fc < 6) g_a5fc++;
			f_c387(17, g_a5fc + 5, g_a5da[4], g_a5ea[4] + 2);
			if (g_a5be < g_a5aa) {
				if (g_a5da[4] - 5 > g_a5da[5]) {
					f_c387(17, random(2) + 16, g_a5da[5], g_a5ea[4] + 24);
					g_a5da[5] += 2;
				} else {
					f_c387(17, g_a5fe + 18, g_a5da[4] - 5, g_a5ea[4] + 24);
					if (g_a5fe < 7) g_a5fe++;
					else {
						g_a5ac = 0;
						g_a5bc = 99;
						g_a5be = 99;
						g_a5fc = 0;
						g_a5fe = 0;
					}
				}
			}
			f_c387(17, random(4) + 12, g_a5da[4] + 217, g_a5ea[4] - 28);
			f_c387(17, g_a5b0 % 6 + 26, g_a5da[4] + 204, g_a5ea[4] + 9);
			f_c387(17, (g_a5b0 + 3) % 6 + 32, g_a5da[4] + 128, g_a5ea[4] + 18);
			f_c387(17, g_a5b0 / 3 + 38, g_a5da[4] + 151, g_a5ea[4] - 30);
			f_c387(17, (g_a5b0 + 5) % 12 / 3 + 42, g_a5da[4] + 168, g_a5ea[4] - 14);
			f_c387(17, g_a5b0 % 4 + 46, g_a5da[4] + 174, g_a5ea[4] + 25);
			f_c387(17, g_a5b0 / 2 % 4 + 50, g_a5da[4] + 212, g_a5ea[4] - 62);
			f_c387(17, g_a5b0 < 4 ? g_a5b0 + 54 : 54, g_a5da[4] + 130, g_a5ea[4] - 41);
			f_c387(17, g_a5b0 % 4 + 58, g_a5da[4] + 109, g_a5ea[4] + 34);
			f_c387(16, g_a5b0 % 6 + 1, g_a5da[4] + 122, g_a5ea[4] - 23);
			if (g_a5da[4] > 60) g_a5da[4] -= 3;
			if (g_a5da[4] - 5 < g_a5da[5]) g_a5da[5] = g_a5da[4] - 5;
		}
		break;
	case 4:
		f_3989(g_a5b2, 0, 0);
		f_c387(15, g_a5ce, 112, 18);
		if (g_a5b8 < g_a5aa && g_a600 < 100) {
			f_c3c4(17, 6, g_a5da[4], g_a5ea[4], g_a600);
			f_c3c4(17, random(2) + 7, g_a5da[4], g_a5ea[4], g_a600);
			if (g_a5da[4] > 20) {
				g_a600 += 2;
				if (g_a5ce < 8) g_a5ce++;
			}
			if (g_a5da[4] < 160) g_a5da[4] = g_a600 / 10 + g_a5da[4] + 5;
			if (g_a5ea[4] > 50) g_a5ea[4] = g_a5ea[4]--;
		}
		break;
	case 5:
		f_3989(g_a5b2, 0, 0);
		f_c387(15, 3, g_a5d0[0], 0);
		f_c387(15, 4, g_a5d0[1], 0);
		f_c387(15, 3, g_a5d0[2], 0);
		f_c387(15, 4, g_a5d0[3], 0);
		for (i = 0; i < 4; i++) {
			g_a5d0[i] -= 1;
			if (g_a5d0[i] <= -160) g_a5d0[i] = 480;
		}
		for (i = 0; i < 2; i++) {
			k = i + 1;
			if (g_a5da[k] < 320) {
				f_c387(15, i + 5, g_a5da[k], g_a5ea[k]);
				g_a5da[k] -= 3 - i;
				if (g_a5da[k] < -80) g_a5da[k] = 320;
			} else if (random(30) == k && (g_a5da[(i + 1) % 2 + 1] == 320 || g_a5da[(i + 1) % 2 + 1] < 240)) {
				g_a5da[k] = 318;
				g_a5ea[k] = random(16) + 4;
			}
		}
		f_c387(15, 1, 0, 0);
		f_c387(15, 2, 160, 0);
		if (g_a5b8 < g_a5aa && g_a600 < 100) {
			f_c3c4(17, 6, g_a5da[4], g_a5ea[4], g_a600);
			f_c3c4(17, random(2) + 7, g_a5da[4], g_a5ea[4], g_a600);
			if (g_a5da[4] > 10) g_a600 += 2;
			if (g_a5da[4] < 160) g_a5da[4] = g_a600 / 10 + g_a5da[4] + 5;
			if (g_a5ea[4] > 40) g_a5ea[4] = g_a5ea[4]--;
		}
		break;
	case 6:
		f_3989(g_a5b2, 0, 0);
		if (g_a5b6 < g_a5aa) {
			f_c387(15, 1, 75, 1);
			f_c387(15, 2, 147, 66);
			f_c387(15, 3, 61, 81);
			f_c387(15, 4, 133, 81);
			f_c387(15, 5, 205, 90);
			if (g_a5ce > 0 || g_a5fa == 0 && random(3) == 0) {
				f_c387(15, g_a5ce + 6, 171, 29);
				g_a5ce++;
				if (g_a5ce == 9) g_a5ce = 0;
			} else if (g_a5fa > 0 || g_a5ce == 0 && random(5) == 0) {
				v = g_a5c6[g_a5fa % 6] - '1';
				f_c387(15, v + 14, 171, 29);
				if (g_a5b0 % 2 || g_a5fa == 0) g_a5fa++;
				if (g_a5fa == 6) g_a5fa = 0;
			} else f_c387(15, 14, 171, 29);
		}
		break;
	case 7:
		f_3989(g_a5b2, 0, 0);
		f_c387(15, g_a5fc + 1, 7, 3);
		f_c387(15, (g_a5fc + 3) % 7 + 8, 295, 3);
		g_a5fc = (g_a5fc + 1) % 7;
		i = g_a5b0 < 6 ? random(4) : 0;
		f_c387(15, i + 15, 0, 38);
		i = g_a5b0 > 5 ? random(4) : 0;
		f_c387(15, i + 19, 286, 39);
		v = random(4) ? g_a5b0 / 4 : 0;
		f_c387(15, v + 23, 187, 73);
		f_c387(15, g_a5b0 / 4 + 26, 149, 79);
		if (g_a5ce > 0 || g_a5fa == 0 && random(15) == 0) {
			v = g_a5c6[g_a5ce % 6] - '1';
			f_c387(15, v + 29, 138, 6);
			if (g_a5b0 % 2 || g_a5ce == 0) g_a5ce++;
			if (g_a5ce == 6) g_a5ce = 0;
		} else if (g_a5fa > 0 || g_a5ce == 0 && random(15) == 0) {
			v = g_a5c6[g_a5fa % 6] - '1';
			f_c387(15, 29, 138, 6);
			f_c387(15, v + 33, 141, 24);
			if (g_a5b0 % 2 || g_a5fa == 0) g_a5fa++;
			if (g_a5fa == 6) g_a5fa = 0;
		} else f_c387(15, 29, 138, 6);
		f_c387(15, g_a5b0 / 2 % 2 + 38, 219, 102);
		f_c387(15, g_a5b0 / 2 % 2 + 40, 84, 102);
		v = g_a5c6[g_a5fe % 6] - '1';
		f_c387(15, v + 42, 111, 65);
		if (g_a5fe > 0 || random(10) == 0) {
			if (random(3) == 0) g_a5fe++;
			if (g_a5fe == 6) g_a5fe = 0;
			if (g_a5fe == 4 && random(2)) g_a5fe = 0;
		}
		break;
	case 8:
		f_3989(g_a5b2, 0, 0);
		if (g_a5b8 < g_a5aa) {
			f_c387(15, 1, 56, 23);
			f_c387(15, 2, 147, 39);
			f_c387(15, 3, 35, 85);
			f_c387(15, 4, 147, 85);
			if ((g_a5fc > 0 || random(3) == 0) && random(2)) g_a5fc = random(3) + 1;
			if (random(8) == 0) g_a5fc = 0;
			f_c387(15, g_a5fc + 5, 79, 55);
			f_c387(15, g_a5fe + 9, 87, 42);
			if (random(2)) g_a5fe = random(6);
		}
		if (g_a5ba < g_a5aa) {
			f_c387(16, 1, 34, 0);
			f_c387(16, 2, 114, 42);
			f_c387(16, 3, 55, 88);
			f_c387(16, 4, 135, 85);
			f_c387(16, g_a5ce + 5, 178, 73);
			if (g_a5fa > 0) {
				switch (g_a5fa) {
				case 1: f_c387(16, 9, 208, 87); break;
				case 2: f_c387(16, 10, 228, 77); break;
				case 3: f_c387(16, 11, 250, 66); break;
				case 4: f_c387(16, 12, 280, 51); break;
				}
				g_a5fa++;
				if (g_a5fa > 4) g_a5fa = 0;
			}
			if (g_a5ce > 0 || random(10) == 0) {
				g_a5ce++;
				if (g_a5ce == 2) g_a5fa = 1;
				if (g_a5ce > 3) g_a5ce = 0;
			}
		}
		break;
	}
}

f_d637()
{
	g_a5aa = 1;
	f_4111(0, 0, 0, 0);
	f_3948(0, 0, 319, 199, 0);
	f_3921(0, 0, 319, 199);
}

f_d67b(msg, a, b, c, d) int msg, a, b, c, d;
{
	f_c021("VIDSCN01.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(1, 15);
	f_c317(2, 16);
	f_c317(3, 17);
	g_a5b6 = a;
	g_a5b8 = b;
	g_a5ba = c;
	g_a5bc = d;
	g_a5b0 = 0;
	g_a4a4 = 1;
	g_a5ce = b == 0 ? 20 : 0;
	strcpy(g_a5c6, "123432");
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(16);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_d79d(msg, a, b, c) int msg, a, b, c;
{
	int i;
	f_c317(4, 15);
	f_c317(5, 16);
	f_c317(6, 17);
	g_a5b6 = a;
	g_a5b8 = b;
	g_a5ba = c;
	for (i = 0; i < 5; i++) g_a5d0[i] = i * 80;
	for (i = 0; i < 8; i++) {
		g_a5da[i] = 320;
		g_a5ea[i] = random(60) + 40;
	}
	g_a5da[3] = 318;
	g_a5ea[3] = 42;
	g_a5da[4] = -176;
	g_a5ea[4] = 60;
	g_a5b0 = 0;
	g_a4a4 = 2;
	g_a5fa = 1;
	g_a5ae = 3;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(16);
	f_c309(15);
	f_d637();
}

f_d8c8(msg, a, b, c) int msg, a, b, c;
{
	int i;
	f_c317(5, 15);
	for (i = 0; i < 5; i++) g_a5d0[i] = i * 80;
	f_c387(15, 1, g_a5d0[0], 6);
	f_c387(15, 2, g_a5d0[1], 6);
	f_c387(15, 3, g_a5d0[2], 6);
	f_c387(15, 4, g_a5d0[3], 6);
	f_c387(15, 5, g_a5d0[4], 6);
	f_c309(15);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(4, 15);
	f_c317(8, 16);
	f_c317(7, 17);
	g_a5b8 = a;
	g_a5bc = b;
	g_a5be = c;
	for (i = 0; i < 8; i++) {
		g_a5da[i] = 320;
		g_a5ea[i] = random(60) + 40;
	}
	g_a5da[3] = 318;
	g_a5ea[3] = 42;
	g_a5da[4] = 320;
	g_a5ea[4] = 70;
	g_a5da[5] = -30;
	g_a5fc = 0;
	g_a5fe = 0;
	g_a5b0 = 0;
	g_a4a4 = 3;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(16);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_dabb(msg, a) int msg, a;
{
	f_c021("STARSCRN.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(9, 15);
	f_c317(6, 17);
	g_a5b8 = a;
	g_a5ce = 1;
	g_a5b0 = 0;
	g_a4a4 = 4;
	g_a5da[4] = -100;
	g_a5ea[4] = 85;
	g_a600 = 0;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_dbb0(msg, a) int msg, a;
{
	int i;
	f_c021("VIDSCN02.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(10, 15);
	f_c317(6, 17);
	g_a5b8 = a;
	g_a5b0 = 0;
	g_a4a4 = 5;
	g_a5d0[0] = 0;
	g_a5d0[1] = 160;
	g_a5d0[2] = 320;
	g_a5d0[3] = 480;
	for (i = 0; i < 8; i++) {
		g_a5da[i] = 320;
		g_a5ea[i] = random(16) + 4;
	}
	g_a5da[4] = -100;
	g_a5ea[4] = 110;
	g_a600 = 0;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_dcea(msg, a) int msg, a;
{
	int i;
	f_c021("VIDSCN03.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(13, 15);
	g_a5b6 = a;
	strcpy(g_a5c6, "123432");
	g_a5ce = 0;
	g_a5fa = 0;
	g_a5b0 = 0;
	g_a4a4 = 6;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_ddcb(msg, a) int msg, a;
{
	int i;
	f_c021("VIDSCN04.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(12, 15);
	strcpy(g_a5c6, "123432");
	g_a5fc = 0;
	g_a5ce = 0;
	g_a5fa = 0;
	g_a5fe = 0;
	g_a5b0 = 0;
	g_a4a4 = 7;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_deb2(msg, a, b) int msg, a, b;
{
	int i;
	f_c021("VIDSCN05.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(14, 15);
	f_c317(15, 16);
	g_a5b8 = a;
	g_a5ba = b;
	strcpy(g_a5c6, "123432");
	g_a5ce = 0;
	g_a5fa = 0;
	g_a5fc = 0;
	g_a5fe = 0;
	g_a5b0 = 0;
	g_a4a4 = 8;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(15);
	f_c309(16);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

/* the story before the game: 1 to 3 after one of Bane's endings, 4 = new party */
f_dfbb(n) int n;
{
	int i;
	f_d637();
	if (g_0e32 == 1) f_4080();
	g_0e32 = 0;
	if (g_8450 = f_29ed()) {
		f_282e(5, 0);
		g_844e = g_010c[5];
		g_844c = f_29ab(0, g_844e, 1);
	}
	;
	/* was: switch (n) with the cases 1 and 4, 2, 3. The patch sends the jump to the case selection past
	   the whole switch, so none of these scenes is ever shown; the code is still there. */
#asm
	db	08bh,046h,004h	; mov ax,WORD PTR [bp+0x4]
	db	0e9h,0d8h,002h	; jmp 0xe2e5
#endasm
cl1:	/* case 1: case 4: */
	/* was: if (n == 4) */
#asm
	db	090h	; nop
	db	090h	; nop
	db	004h,004h	; add al,0x4
	db	075h,019h	; jne 0xe02c
#endasm
	f_d67b(0x7ba2, 99, 1, 99, 99);
	goto next;
	f_d67b(0x7b0c, 0, 1, 99, 99);
next:
	f_d79d(0x7b20, 0, 99, 99);
	f_d8c8(0x7b2a, 0, 99, 99);
	f_ddcb(0x7b2f, 0);
	f_dcea(0x7b3e, 0);
	f_deb2(0x7b48, 0, 99);
	f_deb2(0x7b4d, 99, 0);
	f_d67b(0x7b52, n == 4 ? 99 : 0, 0, 99, 99);
	f_d79d(0x7b5c, 1, 0, 99);
	f_dabb(0x7b66, 0);
	f_dbb0(0x7b70, 0);
	goto done;
cl2:
	f_d67b(0x7bd4, 99, 99, 0, 0);
	f_deb2(0x7be3, 99, 0);
	f_d79d(0x7be8, 0, 99, 99);
	f_deb2(0x7bf2, 0, 99);
	f_d8c8(0x7bf7, 0, 99, 99);
	f_ddcb(0x7bfc, 0);
	f_dcea(0x7c06, 0);
	f_d67b(0x7c0b, 99, 99, 0, 0);
	f_d67b(0x7c10, 0, 1, 99, 99);
	f_d67b(0x7c1a, 99, 99, 0, 0);
	f_d79d(0x7c24, 1, 0, 99);
	f_dabb(0x7c38, 0);
	f_dbb0(0x7c42, 0);
	goto done;
cl3:
	f_d67b(0x797c, 99, 99, 99, 0);
	f_d79d(0x7986, 99, 0, 99);
	f_d8c8(0x7990, 0, 1, 1);
	f_dcea(0x799a, 99);
	f_ddcb(0x79ae, 0);
	f_d79d(0x79b8, 0, 99, 99);
	f_ddcb(0x79c2, 0);
	f_deb2(0x79d6, 0, 99);
	f_ddcb(0x79e0, 0);
	f_dcea(0x79ea, 0);
	f_d79d(0x79f4, 1, 0, 99);
	f_dabb(0x79fe, 0);
	f_dbb0(0x7a08, 0);
	goto done;
	/* selection of the case, no longer reached */
#asm
	db	03dh,001h,000h	; cmp ax,0x1
	db	075h,003h	; jne 0xe2cd
	db	0e9h,040h,0fdh	; jmp 0xe00d
	db	03dh,002h,000h	; cmp ax,0x2
	db	075h,003h	; jne 0xe2d5
	db	0e9h,026h,0feh	; jmp 0xe0fb
	db	03dh,003h,000h	; cmp ax,0x3
	db	075h,003h	; jne 0xe2dd
	db	0e9h,00ch,0ffh	; jmp 0xe1e9
	db	03dh,004h,000h	; cmp ax,0x4
	db	075h,003h	; jne 0xe2e5
	db	0e9h,028h,0fdh	; jmp 0xe00d
#endasm
done:
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	if ((g_9056 & 0x1000) && g_5642.mouse == 1) {
		if (g_0e32 == 0) f_4073();
		g_0e32 = 1;
	}
	f_c021("MAINSCRN.VGA", 0);
	for (i = 0; i < g_69c8; i++) f_1b81(i, 0);
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
}
