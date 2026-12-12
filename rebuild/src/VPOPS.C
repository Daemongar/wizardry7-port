/* VPOPS.OVR - combat orders: the party's order menus and the monsters' planning.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * f_8757 contains a third-party binary patch (2017, 80386 code), kept as #asm.
 * A lone ; before #asm is needed after an if: the compiler looks ahead for else and would pull the block inside.
 */

struct dice { int n; char b2, b3; };
struct points { int cur, max; };

struct att {			/* one attack, 18 bytes */
	char f0[13];
	unsigned char range;
	char f14, modes[1], f16, f17;
};

struct slot {			/* combatant, 44 bytes */
	int level, hp, hpmax, sta, stamax, mode, mode2;
	unsigned char cond[10];
	unsigned char init[4];
	unsigned char weapon, weapon2;
	char cmd;
	unsigned char group, target, f33, status, f35, f36;
	char f37, f38, f39, f40, f41, pos;
	unsigned char hidden;
};

struct group {			/* combat group, 420 bytes; group 0 = the party, 6 = its allies */
	struct slot s[9];
	unsigned char shield[6], f402[6], f408[6];
	unsigned char id;
	char gfx;
	unsigned char unknown, count, f418, f419;
};

struct monster {		/* monster record, 232 bytes */
	char name[2][2][16];
	long xp;
	struct att att[3];
	struct dice number, level, stamina;
	unsigned char type[3];
	char f137[7];
	unsigned char spells[30];
	unsigned char f174, f175, f176, f177, f178;
	char f179[35];
	unsigned char f214, pic, sound, f217, f218, f219, f220;
	unsigned char f221, f222, f223, unique, f225, flags, f227, f228;
	char f229[3];
};

struct inv {			/* carried item, 12 bytes */
	int id, f2;
	unsigned char type, icon, charges, flags;
	char f8[4];
};

struct pc {			/* character, 584 bytes */
	char name[8];
	long age;
	char f12[12];
	int hp, hpmax, sta, stamax, f32, f34, level, f38;
	struct points sp[6];
	struct inv inv[2][10];
	struct att att[2];
	unsigned char equip[8];
	char f348[10];
	unsigned char cond[10];
	unsigned char stat[8], skill[40];
	char f416[126];
	char spells[25];
	unsigned char race, sex, class, f570, status, f572, f573, poison;
	char f575[5];
	unsigned char f580;
	char f581[3];
};

struct anim {			/* monster animation, 350 bytes */
	unsigned char first[4], cnt[4], lo[10], rnd[10], f28[10], seq[10], len[10];
	unsigned char x[36][2], y[36], frame[40][4];
	char off[3][2];
	unsigned char f332[15], mode, f348, f349;
};

struct sprite { int x, y, x1, x2; unsigned char str[12]; unsigned char z, gfx, flip, scale; };
struct spell { unsigned char realm, level, cost, b3, target, b5; };

struct item {			/* item record, 72 bytes */
	char name[30];
	int map;
	unsigned char clear, set;
	int use;
	char f36[21];
	unsigned char icon;
	char f58[14];
};

extern struct group *g_8482[];
extern struct monster *g_8490[];
extern struct pc g_5bf4[];
extern struct anim g_6a1a[];
extern struct sprite *g_846a[];
extern struct spell g_0620[];
extern unsigned char g_8322[3][3][10][3], g_8430[3][3];
extern int g_843a[3][3], g_0580[3][3], g_05b6[3][3], g_0592[][3];
extern char g_0e38[][20], g_060e[];
extern int g_0006[][2], g_018c[][2], g_01a4[2][6], g_01bc[2][6], g_01d4[6][10], g_830e[];
extern long far *g_0002;
extern long g_8d0a, g_8d0e, g_9060[], g_908a, g_908e, g_9092;
extern int g_830a, g_69c8, g_8454, g_845e, g_8466, g_8468, g_82ee, g_82e8, g_8f20, g_906c, g_0e32, g_0e36;
extern int g_904e, g_9050, g_9052, g_59fc, g_5b3e, g_59fe;
struct dice f_2131();
long f_396f();
char *strcpy();
unsigned char f_3b79();

static int g_9386[4], g_935e[20];
static char g_91a6[20][22];
static int g_917e[20], g_9156[20], g_9106[40];
static char g_9105, g_90d8[5][9];
static int g_90d6;

ovmain()
{
	if (g_830a == 12) f_9e82();
	return 0;
}

f_5069(s, x, y, c) char *s; int x, y, c;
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

f_5112(show) int show;
{
	char buf[10];
	f_3996(g_8d0e, 0);
	f_3996(g_8d0a, 0);
	buf[0] = 1;
	buf[1] = 0;
	f_4018(14, 55, 154, 0, 319, 0, 199, 0, buf, 0, 0);
	if (show) f_3921(8, 147, 314, 194);
}

f_5190(s, x, y, c) char *s; int x, y, c;
{
	f_386a(c, 0);
	f_3850(x - strlen(s) * 6 / 2, y);
	f_3895(s, 0);
}

f_51d4(n) int n;
{
	int a, b, c;
	switch (n) {
	case 0:
		a = f_12ca(98, 164, 224, 194, "V1.$$$");
		f_5112(0);
		f_14a0(a, 1);
		break;
	case 1:
		a = f_12ca(8, 165, 96, 194, "V1.$$$");
		b = f_12ca(231, 165, 314, 194, "V2.$$$");
		c = f_12ca(115, 147, 205, 159, "V3.$$$");
		f_5112(0);
		f_14a0(c, 1);
		f_14a0(b, 1);
		f_14a0(a, 1);
		break;
	case 2:
		a = f_12ca(8, 164, 314, 194, "V1.$$$");
		f_5112(0);
		f_14a0(a, 1);
		break;
	case 3:
		f_5112(0);
		break;
	}
}

f_52f6(n) int n;
{
	switch (n) {
	case 0:
		f_3921(115, 147, 205, 159);
		f_3921(8, 165, 96, 194);
		f_3921(231, 165, 314, 194);
		break;
	case 1:
		f_3921(98, 164, 224, 194);
		break;
	case 2:
		f_3921(115, 147, 205, 159);
		break;
	case 3:
		f_3921(8, 147, 314, 194);
		break;
	}
}

f_53a6(n) int n;
{
	int g, i;
	char buf[80];
	f_51d4(1);
	for (g = 1; g <= g_8466; g++) {
		g_8482[g]->f418 = 0;
		for (i = 0; i < g_8482[g]->count; i++)
			if (g_8482[g]->s[i].status < 2 && g_8482[g]->s[i].cond[3] == 0 && g_8482[g]->s[i].cond[2] == 0)
				g_8482[g]->f418++;
		if (g == n) {
			f_3948(98, 6 * g + 158, 221, 6 * g + 162, 95);
			f_386a(1, 95);
		} else
			f_386a(95, 0);
		f_3850(99, 6 * g + 158);
		f_032e(g_8482[g]->count, 1, 0);
		f_3877(' ', 0);
		f_3895(g_8490[g]->name[g_8482[g]->unknown][g_8482[g]->count == 1 ? 0 : 1], 0);
		f_3850(206, 6 * g + 158);
		f_3877('(', 0);
		f_032e(g_8482[g]->f418, 1, 0);
		f_3877(')', 0);
	}
}

f_554b(g, row, col, act) int g, row, col, act;
{
	int a, i, s, n, odd;
	if (g_8482[g]->gfx == -1) return;
	a = g_8482[g]->gfx;
	odd = 0;
	if (act == -1) {
		act = 0;
		if (g_6a1a[a].mode != 254) odd = 1;
	}
	for (i = g_6a1a[a].first[act]; i < g_6a1a[a].first[act] + g_6a1a[a].cnt[act]; i++) {
		s = g_6a1a[a].lo[i];
		if (act == 0 && g_6a1a[a].mode > 0 && g_6a1a[a].mode < 254) {
			if (g_6a1a[a].mode == 253) {
				s = 0;
				n = 0;
			} else {
				n = g_6a1a[a].mode;
				if (g_8490[g]->pic == 71 && odd == 0) {
					s = 1;
					n = 11;
				}
			}
		} else {
			s += random(g_6a1a[a].rnd[i]);
			n = g_6a1a[a].seq[s];
			if (odd) n += random(g_6a1a[a].len[s]);
		}
		g_8430[row][col] = act;
		g_8322[row][col][i][0] = s;
		g_8322[row][col][i][1] = n;
		g_8322[row][col][i][2] = g_6a1a[a].frame[n][1] + 1;
		g_8322[row][col][i][2] += random(g_6a1a[a].frame[n][2]);
	}
}

f_574b(g, m, row, col, tick, str) int g, m, row, col, tick; unsigned char *str;
{
	int a, i, s, n, w, u1, k;
	*str = 0;
	if (g_8482[g]->gfx == -1) return;
	a = g_8482[g]->gfx;
	k = 0;
	for (i = g_6a1a[a].first[g_8430[row][col]]; i < g_6a1a[a].first[g_8430[row][col]] + g_6a1a[a].cnt[g_8430[row][col]]; i++) {
		if (g_8482[g]->s[m].status == 2 || g_8482[g]->s[m].cond[3] > 0 || g_8482[g]->s[m].cond[2] > 0) {
			s = g_8322[row][col][i][0];
			n = g_6a1a[a].seq[s];
		} else {
			n = g_8322[row][col][i][1];
			w = g_8322[row][col][i][2];
			if (tick) w--;
			if (w <= 0) {
				s = g_8322[row][col][i][0];
				n++;
				if (n > g_6a1a[a].seq[s] + g_6a1a[a].len[s] - 1) {
					if (g_8430[row][col]) {
						g_8430[row][col] = 0;
						f_554b(g, row, col, 0);
						f_574b(g, m, row, col, 0, str);
						return;
					}
					s = g_6a1a[a].lo[i] + random(g_6a1a[a].rnd[i]);
					g_8322[row][col][i][0] = s;
					n = g_6a1a[a].seq[s];
				}
				g_8322[row][col][i][1] = n;
				w = g_6a1a[a].frame[n][1] + random(g_6a1a[a].frame[n][2]);
			}
			g_8322[row][col][i][2] = w;
		}
		str[k] = g_6a1a[a].frame[n][0];
		if (g_8482[g]->id == 121 || g_8482[g]->id == 141) {
			k++;
			str[k] = str[k - 1];
			str[k - 1] = g_6a1a[a].f348;
		}
		if (str[k]) k++;
	}
	str[k] = 0;
}

f_5a6e(z, gfx, x, y, x1, x2, flip, scale, str) int z, gfx, x, y, x1, x2, flip, scale; char *str;
{
	int i, j;
	i = 0;
	while (i < g_8468 && g_846a[i]->z <= z) i++;
	for (j = g_8468; j > i; j--) *g_846a[j] = *g_846a[j - 1];
	if (i >= 12)
		while (1) f_0827(0);
	g_846a[i]->z = z;
	g_846a[i]->gfx = gfx;
	g_846a[i]->x = x;
	g_846a[i]->y = y;
	g_846a[i]->x1 = x1;
	g_846a[i]->x2 = x2;
	g_846a[i]->flip = flip;
	g_846a[i]->scale = scale;
	strcpy(g_846a[i]->str, str);
	g_8468++;
}

f_5b78(row, col, dx, pct, x1, x2, tick) int row, col, dx, pct, x1, x2, tick;
{
	int g, m, a, side, f, z, x, y;
	unsigned char str[12];
	str[0] = 0;
	g = g_843a[row][col] / 10;
	m = g_843a[row][col] % 10;
	if (g < 1 || g > 3 || row > g_8454) return;
	if (g_8482[g]->gfx == -1) return;
	a = g_8482[g]->gfx;
	f_574b(g, m, row, col, tick, str);
	if (str[0] == 0) return;
	side = col % 2;
	f = str[0];
	if (g_6a1a[a].mode) dx = 0;
	z = g_6a1a[a].frame[f - 1][3];
	if (z == 0) z = g_05b6[row][col] - g;
	else z = clamp(z - (10 * row + (col == 0 ? 5 : 0)), 5, 100);
	x = clamp(g_6a1a[a].x[f - 1][side % 2] + g_6a1a[a].off[col][0], 0, x2 - 1);
	y = g_6a1a[a].y[f - 1] + g_6a1a[a].off[col][1];
	if (g_8466 == 1 && g_8482[1]->count == 1 && row == 0) pct = 0;
	x += (160 - x) * pct / 100;
	if (side % 2) x -= (160 - g_6a1a[a].x[f - 1][side % 2]) * 2 * pct / 100;
	x = clamp(x + dx, 0, x2 - 1);
	y += (61 - y) * pct / 100;
	f_5a6e(z, a, x, y, x1, x2, side, pct, str);
}

f_5dbe()
{
	int d, side;
	unsigned char buf[10];
	if (g_8f20 > 0) {
		d = (g_82ee - (g_8f20 - 1) + 6) % 4;
		switch (d) {
		case 0:
		case 2:
			buf[0] = 1;
			buf[1] = 2;
			buf[2] = d == 0 ? 4 : 5;
			buf[3] = 0;
			side = 0;
			break;
		case 1:
		case 3:
			buf[0] = 3;
			buf[1] = 0;
			side = d == 3 ? 1 : 0;
			break;
		}
		f_5a6e(27, 3, g_6a1a[3].x[buf[0] - 1][side] + 1, g_6a1a[3].y[buf[0] - 1] + 1, 72, 248, side, 0, buf);
	}
	if (g_8f20 == -1) {
		buf[0] = 1;
		buf[1] = 0;
		f_5a6e(28, 12, g_6a1a[12].x[0][0], g_6a1a[12].y[0], 72, 248, 0, 0, buf);
	}
}

f_5eb3(n) int n;
{
	if (g_846a[n]->z != 255)
		f_4018(g_846a[n]->gfx, g_846a[n]->x, g_846a[n]->y, g_846a[n]->x1, g_846a[n]->x2, 33, 142,
		    g_846a[n]->flip, g_846a[n]->str, 0, g_846a[n]->scale);
}

f_5f0f()
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_90d6 <= g_9092) {
		g_908a = g_908e;
		return 1;
	}
	return 0;
}

f_5f6e()
{
	int i, j, tick;
	switch (g_845e) {
	case -3:
		f_3921(72, 32, 247, 143);
		break;
	case -2:
		if (*g_0002 - g_908a >= g_90d6) g_906c = (g_906c + 1) % 2;
		f_3989(g_9060[g_906c], 0, 0);
		for (i = 0; i < 12; i++) g_846a[i]->z = 255;
		g_8468 = 0;
		break;
	case -1:
		tick = f_5f0f();
		for (i = 0; i < 3; i++)
			for (j = 0; j < 3; j++) f_5b78(i, j, 0, 100 - g_0580[i][j], 72, 248, tick);
		f_5dbe();
		if (tick) g_82e8 = (g_82e8 + 1) % 2;
		f_2a69();
		break;
	default:
		f_5eb3(g_845e);
		break;
	}
	g_845e++;
	if (g_845e == 12) g_845e = -3;
}

f_60bd()
{
	g_845e = -2;
	do
		f_5f6e();
	while (g_845e != -2);
}

f_60d4()
{
	while (g_845e != -2) f_5f6e();
}

f_60e7(x, y, x2, y2, c) int x, y, x2, y2, c;
{
	f_3948(x - 1, y - 1, x2 + 1, y - 1, c);
	f_3948(x2 + 1, y - 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y2 + 1, x2 + 1, y2 + 1, c);
	f_3948(x - 1, y - 1, x - 1, y2 + 1, c);
}

f_6162(msg, zone, xl, xr, y, w, dx, dy, rows, fixed, color, opt)
int msg, zone, xl, xr, y, w, dx, dy, rows, fixed, color, *opt;
{
	int n, i, x, k, cx, cy, j, per;
	int item[15];
	char text[15][20];
	int u1[40];
	int cnt, key, t, shown[15];
	g_9052 = -1;
	per = rows * 2;
	n = 0;
	i = 0;
	while (opt[i] != -1) {
		if (opt[i] == 1) {
			k = fixed ? i : n;
			x = k < per ? xl : xr;
			f_0582(msg + i, text[n]);
			cx = k % per / rows * dx;
			cy = k % per % rows * dy;
			f_0d2a(x + cx, y + cy, 6 * w + x + cx, y + cy + 6, 0);
			f_386a(color, 0);
			f_3850((w - strlen(text[n])) * 6 / 2 + x + cx + 1, y + cy + 1);
			f_3895(text[n], 0);
			f_0aed(n, x + cx, y + cy, 6 * w + x + cx, y + cy + 6, 0, 0);
			item[n] = i;
			shown[k] = n;
			n++;
		}
		i++;
	}
	cnt = i;
	f_0aed(n, -1, 0, 0, 0, 0, 0);
	if (fixed == 1) {
		for (j = 0; j < g_8466; j++)
			f_0aed(n + j, 98, 6 * j + 164, 221, 6 * j + 168, (char)(j + '1'), 0);
		f_0aed(n + g_8466, -1, 0, 0, 0, 0, 0);
	}
	f_52f6(zone);
	if (g_0e32) {
		do {
			i = f_0954(&g_59fe);
			f_5f6e();
		} while (g_5b3e == 0);
	} else {
		i = 0;
		while (fixed && opt[i] != 1) i++;
		do {
			x = i < per ? xl : xr;
			cx = i % per / rows * dx;
			cy = i % per % rows * dy;
			f_60e7(x + cx, y + cy, 6 * w + x + cx, y + cy + 6, 22);
			f_52f6(zone);
			f_60e7(x + cx, y + cy, 6 * w + x + cx, y + cy + 6, 0);
			while (f_3a97(1) == 0) f_5f6e();
			key = f_3b79(1);
			if (key == 13) i = shown[i];
			else if (fixed == 1 && key >= '1' && key <= g_8466 + '0') {
				i = n + key - '1';
				key = 13;
			} else {
				cx = i / rows;
				cy = ((cnt - 1) / rows + 1) * rows;
				switch (key) {
				case 9:
					do
						i = (i + rows - 1) % rows + cx * rows;
					while (fixed && opt[i] != 1 || fixed == 0 && i >= n);
					break;
				case 11:
					do
						i = (i + 1) % rows + cx * rows;
					while (fixed && opt[i] != 1 || fixed == 0 && i >= n);
					break;
				case 8:
					do {
						i = (i - rows + cy) % cy;
						cx = i / rows;
						t = 0;
						while (t < rows && (fixed && opt[i] != 1 || fixed == 0 && i >= n)) {
							i = (i + rows - 1) % rows + cx * rows;
							t++;
						}
					} while (fixed && opt[i] != 1 || fixed == 0 && i >= n);
					break;
				case 10:
					do {
						i = (i + rows) % cy;
						cx = i / rows;
						t = 0;
						while (t < rows && (fixed && opt[i] != 1 || fixed == 0 && i >= n)) {
							i = (i + 1) % rows + cx * rows;
							t++;
						}
					} while (fixed && opt[i] != 1 || fixed == 0 && i >= n);
					break;
				}
			}
		} while (key != 13);
		i++;
		f_52f6(zone);
	}
	i--;
	if (i >= n) return 0 - (i - n) - 1;
	k = fixed ? item[i] : i;
	x = k < per ? xl : xr;
	cx = k % per / rows * dx;
	cy = k % per % rows * dy;
	f_3955(x + cx, cy + y, 6 * w + x + cx, cy + y + 6);
	f_3921(x + cx, cy + y, 6 * w + x + cx, cy + y + 6);
	f_34d0(25);
	f_3955(x + cx, y + cy, 6 * w + x + cx, y + cy + 6);
	f_3921(x + cx, y + cy, 6 * w + x + cx, y + cy + 6);
	g_9052 = i;
	return item[g_9052];
}

f_67d1(who, g) int who, g;
{
	int i, j, m, h, n, t;
	t = 1;
	for (m = 0; m < g_8482[g]->count; m++)
		if (g_8482[g]->s[m].pos != -1) t = 0;
	if (t == 1) {
		n = 0;
		while (1)
			for (m = 0; m < g_8482[g]->count; m++) {
				if (g_90d8[g - 1][m] == 0 || n == who) {
					g_90d8[g - 1][m] = 1;
					return m;
				}
				n++;
			}
	}
	n = 0;
	t = 0;
	while (t < 10) {
		t++;
		for (i = 0; i < 3; i++)
			for (j = 0; j < 3; j++) {
				h = g_843a[i][g_0592[who][j]] / 10;
				m = g_843a[i][g_0592[who][j]] % 10;
				if (h == g) {
					if (g_90d8[g - 1][m] == 0 || n == who) {
						g_90d8[g - 1][m] = 1;
						return m;
					}
					n++;
				}
			}
	}
	return 0;
}

f_6909(x, y, set) int x, y, set;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		buf[0] = g_01d4[i][g_830e[i]];
		buf[1] = 0;
		f_4018(2, g_01a4[set][i] + x, g_01bc[set][i] + y, 0, 319, 0, 199, 0, buf, 0, 0);
	}
}

f_6988(n) int n;
{
	int i;
	for (i = 0; i < 6; i++) {
		if (n < 0 || i == n) g_830e[i]++;
		if (g_01d4[i][g_830e[i]] == -1) g_830e[i] = 0;
	}
}

f_69e3(who, realm) int who, realm;
{
	int i, n;
	n = 0;
	for (i = 0; i < 102; i++)
		if (g_0620[i].realm == realm && f_3cbb(g_5bf4[who].spells, i)) {
			f_0582(i + 4000, g_0e38[n]);
			g_9106[n] = i;
			n++;
		}
	return n;
}

f_6a54()
{
	char buf[10];
	buf[0] = 1;
	buf[1] = 0;
	f_4018(1, 50, 115, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_6a92(x, y, n, on) int x, y, n, on;
{
	f_3850(10 * n + x - 1, y);
	f_3877((unsigned char)((on ? 1 : 0) + 16), 7);
	f_3850(10 * n + x, y);
	f_386a(0, 0);
	f_3877((unsigned char)(n + 1), 2);
	if (n == 0 && on == 0) f_3948(x - 1, y, x - 1, y + 8, 194);
}

f_6b1e(x, y, realm, n, max) int x, y, realm, n, max;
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

f_6bbf(who) int who;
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

f_6c58(who, n) int who, n;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_90d6 <= g_9092) {
		g_908a = g_908e;
		f_6a54();
		f_6bbf(who);
		f_6988(n);
		f_6909(50, 115, 1);
		f_3921(50, 115, 147, 197);
	}
}

f_6ce9(who, msg, cast, limit) int who, msg, cast, limit;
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
	f_6a54();
	f_6bbf(who);
	f_6909(50, 115, 1);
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
	for (i = 0; i < 7; i++) f_6a92(x + 12, y + 20, i, i == pow ? 1 : 0);
	realm = 0;
	f_6b1e(x + 94, y + 21, realm, 0, 0);
	n = f_69e3(who, realm);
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
	f_3921(9, y - 1, 313, y2 + 1);
	g_90d6 = 5;
	g_908a = *g_0002;
	run = 1;
	do {
		f_6c58(who, realm);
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
					f_6a92(x + 12, y + 20, pow, 0);
					pow = key - 5;
					f_6a92(x + 12, y + 20, pow, 1);
					if (sp >= 0) {
						max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
						i = g_0620[sp].cost * (max + 1);
						f_6b1e(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
						    !limit ? 999 : g_5bf4[who].sp[realm].cur < i ? g_5bf4[who].sp[realm].cur : i);
					} else
						f_6b1e(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 11, y + 20, x + 86, y + 28);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 12 && key <= 17) {
					realm = key - 12;
					sp = -1;
					n = f_69e3(who, realm);
					cnt = n < 7 ? n : 7;
					shown = n < 7 ? n : 7;
					top = 0;
					sel = -1;
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					pos = 0;
					f_101f(x + 106, y + 34, 8, 7, pos);
					f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
					f_6b1e(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 18 && key < shown + 18) {
					sel = top + key - 18;
					sp = g_9106[sel];
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
					i = g_0620[sp].cost * (max + 1);
					f_6b1e(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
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

f_798e(who) int who;
{
	int r, cmd, pow, sp, to;
	f_60d4();
	cmd = f_6ce9(who, 0x7ea, 1, 1);
	r = g_904e;
	if (cmd == 1) return -1;
	pow = r / 256;
	sp = r % 256;
	if (g_0620[sp].target == 1) {
		to = f_1ef8();
		if (to == -1) return -1;
		g_8482[0]->s[who].group = 0;
		g_8482[0]->s[who].target = to;
	}
	if (sp == 19 || sp == 88 || sp == 66) g_8482[0]->s[who].group = 0;
	return (pow << 8) + sp;
}

f_7a39(msg, row, x, y, w, dy) int msg, row, x, y, w, dy;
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

f_7b36(x, y, w, n, top, sel) int x, y, w, n, top, sel;
{
	int i, c;
	for (i = 0; i < n; i++) {
		if (top + i == sel) {
			f_3948(x + 28, 14 * i + y + 1, 6 * w + x + 2, 14 * i + y + 13, 1);
			c = 0;
		} else
			c = 180;
		f_3850(x + 2, 14 * i + y + 1);
		if (g_9156[top + i]) f_3877(99, 4);
		f_3850(x + 15, 14 * i + y + 1);
		f_3877((unsigned char)g_917e[top + i], 4);
		f_5069(g_91a6[top + i], x + 29, 14 * i + y + 2, c);
		if (g_935e[top + i] > 0) {
			f_3850(x + 71, 14 * i + y + 8);
			f_386a(top + i == sel ? c : 2, 0);
			f_032e(g_935e[top + i], 3, 0);
		}
	}
}

f_7c98(x, y, w, h, top, sel, n) int x, y, w, h, top, sel, n;
{
	f_0ddf(x, y, 6 * w + x + 2, 6 * h + y);
	f_7b36(x, y, w, n, top, sel);
}

f_7cd9(msg, b1, b2, b3, n, s) int msg, b1, b2, b3, n; char *s;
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
	f_7c98(x + 93, y + 6, 15, 7, top, sel, cnt);
	pos = 0;
	f_101f(x + 193, y + 6, 8, 7, pos);
	f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
	f_0aed(1, x + 193, y + 6, x + 201, y + 12, 9, 0);
	f_0aed(2, x + 193, y + 42, x + 201, y + 48, 11, 0);
	f_0aed(3, x + 8, y + 7, x + 80, y + 15, 0, 0);
	f_0aed(4, x + 8, y + 23, x + 80, y + 31, 'U', 13);
	f_0aed(5, x + 8, y + 39, x + 80, y + 47, 27, 0);
	shown = n < 3 ? n : 3;
	for (i = 0; i < shown; i++)
		f_0aed(i + 6, x + 93, 14 * i + y + 7, x + 185, 14 * i + y + 19, 0, 0);
	f_0aed(shown + 6, -1, 0, 0, 0, 0, 0);
	f_3921(9, 142, 313, 198);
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
					if (n > 3) top = pos * 100 / ((range * 100 + 100) / (n - 2));
					f_7c98(x + 93, y + 6, 15, 7, top, sel, cnt);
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
				f_7c98(x + 93, y + 6, 15, 7, top, sel, cnt);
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
				f_7c98(x + 93, y + 6, 15, 7, top, sel, cnt);
				f_3921(x + 93, y + 6, x + 185, y + 48);
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_904e = sel;
	return g_9050;
}

f_8422(who) int who;
{
	int i;
	struct item it;
	int cmd, pack, j, sp, pow;
	char u1[20];
	int n;
	int slot[20];
	int to;
	n = 0;
	for (pack = 0; pack < 2; pack++)
		for (j = 0; j < 10; j++)
			if (g_5bf4[who].inv[pack][j].id > 0) {
				f_0683(1, &it, g_5bf4[who].inv[pack][j].id, 0);
				if (g_5bf4[who].inv[pack][j].flags & 128) strcpy(g_91a6[n], &it);
				else f_0582(g_5bf4[who].inv[pack][j].icon + 6000, g_91a6[n]);
				g_917e[n] = it.icon;
				g_9156[n] = pack;
				if (g_060e[g_5bf4[who].inv[pack][j].type] == 1) g_935e[n] = g_5bf4[who].inv[pack][j].charges;
				else g_935e[n] = 0;
				slot[n] = (pack << 8) + j;
				n++;
			}
	if (n == 0) return -1;
	f_60d4();
	cmd = f_7cd9(0xbd6, 0, 1, 1, n, &g_5bf4[who]);
	i = g_904e;
	if (cmd != 1 || i == -1) {
		f_3921(54, 142, 265, 198);
		return -1;
	}
	pack = slot[i] / 256;
	j = slot[i] % 256;
	f_7a39(cmd + 0xbd6, cmd, 63, 150, 12, 16);
	f_0683(1, &it, g_5bf4[who].inv[pack][j].id, 0);
	if (it.use) {
		pow = it.use / 256;
		sp = it.use % 256;
		if (g_0620[sp].target == 1) {
			to = f_1ef8();
			if (to == -1) {
				f_3921(54, 142, 265, 198);
				return -1;
			}
			g_8482[0]->s[who].group = 0;
			g_8482[0]->s[who].target = to;
		}
	}
	f_3921(54, 142, 265, 198);
	return (pack << 8) + j;
}

f_8707(p) char *p;
{
	int i, n, tries;
	i = -1;
	tries = 0;
	n = random(8) + 1;
	do {
		i = (i + 1) % 8;
		if (f_3cbb(p, i) == 1) n--;
		else tries++;
	} while (n > 0 && tries < 100);
	return i;
}

f_8757()
{
	int i, u1, who, cmd, n, u2, u3, u4, u5;
	int opt[11], m[15];
	char buf[80];
	int mode, k, u6, again, back, j, v, step, cnt;
	struct slot *p;
	int a, b, sum, range, np;
	int order[6];
	char title[20];
	f_0582(0xdaf, title);
	for (who = 0; who < g_69c8; who++) {
		p = &g_8482[0]->s[who];
#asm
	db	0b8h,00ah,000h	; mov ax,0xa
	db	050h	; push ax
	call	random_
	db	059h	; pop cx
	db	050h	; push ax
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	08bh,0d8h	; mov bx,ax
	db	058h	; pop ax
	db	00fh,0beh,08fh	; movsx cx,BYTE PTR [bx+0x5e39]
	dw	offset g_5bf4_+581
	db	003h,0c1h	; add ax,cx
	db	090h	; nop
	db	00fh,0beh,08fh	; movsx cx,BYTE PTR [bx+0x5d34]
	dw	offset g_5bf4_+320
	db	003h,0c1h	; add ax,cx
	db	00fh,0beh,08fh	; movsx cx,BYTE PTR [bx+0x5d46]
	dw	offset g_5bf4_+338
	db	003h,0c1h	; add ax,cx
	db	08bh,0b6h,056h,0ffh	; mov si,WORD PTR [bp-0xaa]
	db	00fh,0beh,04ch,029h	; movsx cx,BYTE PTR [si+0x29]
	db	003h,0c1h	; add ax,cx
	db	089h,086h,05ch,0ffh	; mov WORD PTR [bp-0xa4],ax
	db	03dh,001h,000h	; cmp ax,0x1
	db	07dh,006h	; jge 0x87c6
#endasm
		v = 1;
		if (v > 100) v = 100;
		step = v / g_5bf4[who].f580;
		if (p->f36 > 0) p->f37 = random(v / 2) + random(20) + v / 2;
		;
#asm
	db	08bh,09eh,056h,0ffh	; mov bx,WORD PTR [bp-0xaa]
	db	0c6h,047h,021h,000h	; mov BYTE PTR [bx+0x21],0x0
	db	0c6h,047h,01ch,000h	; mov BYTE PTR [bx+0x1c],0x0
	db	0c6h,047h,01dh,001h	; mov BYTE PTR [bx+0x1d],0x1
	db	08ah,047h,029h	; mov al,BYTE PTR [bx+0x29]
	db	098h	; cbw
	db	0b9h,00ah,000h	; mov cx,0xa
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	050h	; push ax
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	08bh,0d8h	; mov bx,ax
	db	00fh,0beh,097h	; movsx dx,BYTE PTR [bx+0x5e38]
	dw	offset g_5bf4_+580
	db	058h	; pop ax
	db	003h,0c2h	; add ax,dx
	db	03dh,001h,000h	; cmp ax,0x1
	db	07dh,003h	; jge 0x885f
	db	0b8h,001h,000h	; mov ax,0x1
	db	03dh,004h,000h	; cmp ax,0x4
	db	07eh,003h	; jle 0x8867
	db	0b8h,004h,000h	; mov ax,0x4
	db	089h,086h,058h,0ffh	; mov WORD PTR [bp-0xa8],ax
	db	08bh,0c8h	; mov cx,ax
	db	08bh,086h,05ch,0ffh	; mov ax,WORD PTR [bp-0xa4]
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	089h,086h,05ah,0ffh	; mov WORD PTR [bp-0xa6],ax
	db	08bh,01eh	; mov bx,WORD PTR ds:0x8482
	dw	offset g_8482_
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
		for (j = 0; j < 4; j++) {
			if (j >= cnt || g_5bf4[who].status >= 2 || g_5bf4[who].cond[3] > 0 || g_5bf4[who].cond[2] > 0)
				p->init[j] = 0;
			else {
				p->init[j] = v;
				v -= step;
			}
		}
	}
	setmem(g_90d8, 45, 0);
	np = 0;
	f_3c5e();
	who = 0;
	while (who < g_69c8) {
		if (f_1acc(who)) {
			order[np] = who;
			np++;
			p = &g_8482[0]->s[who];
			do {
				if (g_8482[0]->s[who].group < 1 || g_8482[0]->s[who].group > g_8466) g_8482[0]->s[who].group = 1;
				for (i = 0; i < 11; i++) opt[i] = 1;
				if (g_5bf4[who].race != 7) opt[5] = 0;
				if (g_8482[0]->s[who].hidden == 0) {
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	08bh,0d8h	; mov bx,ax
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5e2d]
	dw	offset g_5bf4_+569
	db	03ch,003h	; cmp al,0x3
	db	074h,01ch	; je 0x89e6
	db	03ch,00dh	; cmp al,0xd
	db	074h,018h	; je 0x89e6
	db	03ch,004h	; cmp al,0x4
	db	074h,014h	; je 0x89e6
	db	03ch,006h	; cmp al,0x6
	db	074h,010h	; je 0x89e6
	db	03ch,00ch	; cmp al,0xc
	db	074h,00ch	; je 0x89e6
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5d7d],0x0
	dw	offset g_5bf4_+393
	db	000h
	db	075h,005h	; jne 0x89e6
#endasm
				}
				opt[2] = 0;
				opt[4] = 0;
				for (b = 0; b < 2; b++)
					for (a = 0; a < 10; a++)
						if (g_5bf4[who].inv[b][a].id > 0) opt[4] = 1;
				if (np < 2) {
					opt[9] = 0;
					opt[10] = 0;
				}
				a = g_5bf4[who].equip[0];
				if (a != 255 && g_5bf4[who].inv[0][a].type == 3 && (g_5bf4[who].inv[0][a].flags & 32) == 0) {
					b = g_5bf4[who].equip[1];
					if (b != 255) {
						if (g_5bf4[who].inv[0][b].type != 4) opt[0] = 0;
						else {
#asm
	db	0b9h,00ch,000h	; mov cx,0xc
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	050h	; push ax
	db	08bh,086h,054h,0ffh	; mov ax,WORD PTR [bp-0xac]
	db	0f7h,0e9h	; imul cx
	db	05bh	; pop bx
	db	053h	; push bx
	db	003h,0d8h	; add bx,ax
	db	08bh,086h,052h,0ffh	; mov ax,WORD PTR [bp-0xae]
	db	0f7h,0e9h	; imul cx
	db	08ah,097h	; mov dl,BYTE PTR [bx+0x5c39]
	dw	offset g_5bf4_+69
	db	05bh	; pop bx
	db	003h,0d8h	; add bx,ax
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5c39]
	dw	offset g_5bf4_+69
	db	080h,0fah,00bh	; cmp dl,0xb
	db	074h,005h	; je 0x8ae5
	db	080h,0fah,025h	; cmp dl,0x25
	db	075h,006h	; jne 0x8aeb
	db	03ch,016h	; cmp al,0x16
	db	075h,023h	; jne 0x8b0c
	db	0ebh,01fh	; jmp 0x8b0a
	db	080h,0fah,00dh	; cmp dl,0xd
	db	075h,006h	; jne 0x8af6
	db	03ch,017h	; cmp al,0x17
	db	075h,018h	; jne 0x8b0c
	db	0ebh,014h	; jmp 0x8b0a
	db	080h,0fah,00ch	; cmp dl,0xc
	db	075h,006h	; jne 0x8b01
	db	03ch,053h	; cmp al,0x53
	db	075h,00dh	; jne 0x8b0c
	db	0ebh,009h	; jmp 0x8b0a
	db	080h,0fah,075h	; cmp dl,0x75
	db	075h,006h	; jne 0x8b0c
	db	03ch,07dh	; cmp al,0x7d
	db	075h,002h	; jne 0x8b0c
	db	0ebh,05fh	; jmp 0x8b6b
	db	0ebh,058h	; jmp 0x8b66
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	05ah	; pop dx
	db	05bh	; pop bx
	db	053h	; push bx
	db	052h	; push dx
	db	003h,0d8h	; add bx,ax
	db	080h,0bfh,091h,001h,000h	; cmp BYTE PTR [bx+0x191],0x0
	db	074h,03fh	; je 0x8b5d
	db	0bah,016h,000h	; mov dx,0x16
	db	03ch,001h	; cmp al,0x1
	db	074h,012h	; je 0x8b37
	db	0b2h,060h	; mov dl,0x60
	db	03ch,006h	; cmp al,0x6
	db	074h,00ch	; je 0x8b37
	db	0b2h,055h	; mov dl,0x55
	db	03ch,000h	; cmp al,0x0
	db	074h,006h	; je 0x8b37
	db	03ch,005h	; cmp al,0x5
	db	074h,002h	; je 0x8b37
	db	0b2h,034h	; mov dl,0x34
	db	059h	; pop cx
	db	041h	; inc cx
	db	051h	; push cx
	db	033h,0dbh	; xor bx,bx
	db	050h	; push ax
	db	053h	; push bx
	db	004h,008h	; add al,0x8
	db	050h	; push ax
	db	068h,093h,000h	; push 0x93
	db	0c1h,0e1h,003h	; shl cx,0x3
	db	083h,0c1h,048h	; add cx,0x48
	db	051h	; push cx
	db	053h	; push bx
	db	052h	; push dx
	call	f_386a_
	db	059h	; pop cx
	db	059h	; pop cx
	call	f_3850_
	db	059h	; pop cx
	db	059h	; pop cx
	call	f_3877_
	db	059h	; pop cx
	db	059h	; pop cx
	db	058h	; pop ax
	db	040h	; inc ax
	db	03ch,007h	; cmp al,0x7
	db	07ch,0afh	; jl 0x8b11
	db	059h	; pop cx
	db	0e9h,0fdh,000h	; jmp 0x8c63
#endasm
							opt[0] = 0;
						}
					} else
						opt[0] = 0;
				}
				range = g_5bf4[who].att[0].range;
				if (g_8482[0]->s[who].group > g_9386[range]) opt[0] = 0;
				if (who >= 3 && range == 0 && g_8482[0]->s[who].hidden != 1) opt[0] = 0;
				if (g_8482[0]->s[who].group > g_9386[1]) opt[5] = 0;
				;
#asm
	db	0b8h,0ffh,0ffh	; mov ax,0xffff
	db	089h,046h,0eeh	; mov WORD PTR [bp-0x12],ax
	db	089h,086h,068h,0ffh	; mov WORD PTR [bp-0x98],ax
	db	040h	; inc ax
	db	088h,040h,020h	; mov BYTE PTR [bx+si+0x20],al
	db	089h,086h,062h,0ffh	; mov WORD PTR [bp-0x9e],ax
	db	089h,086h,060h,0ffh	; mov WORD PTR [bp-0xa0],ax
	db	056h	; push si
	db	053h	; push bx
	db	00fh,0b6h,040h,01fh	; movzx ax,BYTE PTR [bx+si+0x1f]
	db	050h	; push ax
	db	068h,003h,000h	; push 0x3
	db	0e9h,0b8h,000h	; jmp 0x8cb5
	call	f_53a6_
	db	059h	; pop cx
	db	033h,0c0h	; xor ax,ax
	db	05bh	; pop bx
	db	053h	; push bx
	db	003h,0d8h	; add bx,ax
	db	050h	; push ax
	db	00fh,0b6h,087h,08ch,001h	; movzx ax,BYTE PTR [bx+0x18c]
	db	03ch,000h	; cmp al,0x0
	db	074h,044h	; je 0x8c55
	db	0b9h,00fh,000h	; mov cx,0xf
	db	0f6h,0f1h	; div cl
	db	040h	; inc ax
	db	03ch,00ah	; cmp al,0xa
	db	07eh,002h	; jle 0x8c1d
	db	0b0h,00ah	; mov al,0xa
	db	002h,0c8h	; add cl,al
	db	058h	; pop ax
	db	0bah,016h,000h	; mov dx,0x16
	db	03ch,000h	; cmp al,0x0
	db	074h,00eh	; je 0x8c35
	db	0b2h,084h	; mov dl,0x84
	db	03ch,001h	; cmp al,0x1
	db	074h,008h	; je 0x8c35
	db	0b2h,0e7h	; mov dl,0xe7
	db	03ch,002h	; cmp al,0x2
	db	074h,002h	; je 0x8c35
	db	0b2h,0f7h	; mov dl,0xf7
	db	033h,0dbh	; xor bx,bx
	db	050h	; push ax
	db	053h	; push bx
	db	051h	; push cx
	db	068h,093h,000h	; push 0x93
	db	0c1h,0e0h,003h	; shl ax,0x3
	db	005h,0dah,000h	; add ax,0xda
	db	050h	; push ax
	db	053h	; push bx
	db	052h	; push dx
	call	f_386a_
	db	059h	; pop cx
	db	059h	; pop cx
	call	f_3850_
	db	059h	; pop cx
	db	059h	; pop cx
	call	f_3877_
	db	059h	; pop cx
	db	059h	; pop cx
	db	058h	; pop ax
	db	040h	; inc ax
	db	03ch,004h	; cmp al,0x4
	db	07ch,0a8h	; jl 0x8c03
	db	033h,0c0h	; xor ax,ax
	db	068h,0ffh,0ffh	; push 0xffff
	db	0e9h,0abh,0feh	; jmp 0x8b0e
	db	08dh,046h,0d8h	; lea ax,[bp-0x28]
	db	050h	; push ax
	db	0b8h,001h,000h	; mov ax,0x1
	db	050h	; push ax
	db	050h	; push ax
	db	068h,003h,000h	; push 0x3
	db	068h,00ah,000h	; push 0xa
	db	068h,02ah,000h	; push 0x2a
	db	068h,006h,000h	; push 0x6
	db	068h,0a6h,000h	; push 0xa6
	db	068h,0e7h,000h	; push 0xe7
	db	068h,009h,000h	; push 0x9
	db	068h,003h,000h	; push 0x3
	db	068h,0b8h,00bh	; push 0xbb8
	call	f_6162_
	db	083h,0c4h,018h	; add sp,0x18
	db	05bh	; pop bx
	db	05eh	; pop si
	db	089h,046h,0f8h	; mov WORD PTR [bp-0x8],ax
	db	03ch,000h	; cmp al,0x0
	db	07dh,009h	; jge 0x8c9f
	db	0ffh,086h,062h,0ffh	; inc WORD PTR [bp-0x9e]
	db	0f7h,0d8h	; neg ax
	db	088h,040h,01fh	; mov BYTE PTR [bx+si+0x1f],al
	db	0ebh,00bh	; jmp 0x8cac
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
				switch (cmd) {
				case 0:
#asm
	db	068h,000h,000h	; push 0x0
	call	f_51d4_
	db	068h,001h,000h	; push 0x1
	db	068h,093h,000h	; push 0x93
	db	068h,0a0h,000h	; push 0xa0
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	005h	; add ax,0x5bf4
	dw	offset g_5bf4_
	db	050h	; push ax
	call	f_5190_
	db	068h,016h,000h	; push 0x16
	db	068h,09ah,000h	; push 0x9a
	db	068h,0a0h,000h	; push 0xa0
	db	08dh,086h,02ch,0ffh	; lea ax,[bp-0xd4]
	db	050h	; push ax
	call	f_5190_
	db	083h,0c4h,010h	; add sp,0x10
	db	058h	; pop ax
	db	03ch,003h	; cmp al,0x3
	db	075h,006h	; jne 0x8ced
	db	0e9h,013h,0ffh	; jmp 0x8bfd
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
#endasm
					a = g_5bf4[who].equip[0];
					if (a != 255 && g_5bf4[who].inv[0][a].type == 3) {
						sum = 1;
						mode = 8;
					}
					if (mode == -1) {
						sum = 0;
						for (i = 0; i < 8; i++) {
							m[i] = f_3cbb(g_5bf4[who].att[0].modes, i);
							if (i != 4 && who >= 3 && a != 255 && g_5bf4[who].inv[0][a].type == 2) m[i] = 0;
							if (m[i] == 1) {
								sum++;
								mode = i;
							}
						}
						m[8] = -1;
					}
					if (sum > 1) mode = f_6162(0xbea, 0, 9, 231, 166, 6, 42, 10, 3, 0, 27, m);
					if (mode != -1) {
						range = g_5bf4[who].att[0].range;
						if (range == 2 && mode != 4) range = 0;
						if (g_8482[0]->s[who].group > g_9386[range]) {
							f_0827(0);
							again = 1;
						}
						if (range == 0 && who >= 3 && g_8482[0]->s[who].hidden != 1) {
							f_0827(0);
							again = 1;
						}
					} else
						again = 1;
					break;
				case 1:
					f_51d4(0);
					f_5190(g_5bf4[who].name, 160, 147, 1);
					f_5190(title, 160, 154, 22);
					for (i = 0; i < 4; i++) opt[i] = 1;
					opt[0] = 0;
					a = g_5bf4[who].equip[1];
					if (a != 255 && g_5bf4[who].inv[0][a].type == 11) opt[0] = 1;
					opt[4] = -1;
					mode = f_6162(0xc1c, 0, 9, 231, 166, 6, 42, 10, 3, 0, 27, opt);
					if (mode == -1) again = 1;
					break;
				case 8:
					break;
				case 3:
					f_51d4(0);
					f_5190(title, 160, 154, 22);
					mode = f_798e(who);
					if (mode == -1) again = 1;
					break;
				case 4:
					f_51d4(0);
					f_5190(title, 160, 154, 22);
					mode = f_8422(who);
					if (mode == -1) again = 1;
					break;
				case 7:
					mode = f_1ef8();
					if (mode == -1) again = 1;
					break;
				case 2:
					break;
				case 5:
					mode = 8;
					break;
				case 6:
					break;
				case 9:
					setmem(g_90d8, 45, 0);
					for (k = 0; k < who - 1; k++)
						if (g_8482[0]->s[k].group > 0)
							g_90d8[g_8482[0]->s[k].group][g_8482[0]->s[k].target] = 1;
					who = order[np - 2] - 1;
					np--;
					np--;
					back = 1;
					break;
				case 10:
					setmem(g_90d8, 45, 0);
					who = -1;
					back = 1;
					np = 0;
					break;
				}
			} while (again == 1);
			f_51d4(0);
			f_5190(title, 160, 154, 22);
			f_52f6(0);
			f_34d0(50);
			if (back == 0) {
				g_8482[0]->s[who].mode = mode;
				g_8482[0]->s[who].mode2 = -1;
				g_8482[0]->s[who].cmd = cmd;
				k = g_8482[0]->s[who].group;
				if (k >= 1 && k <= 5) g_8482[0]->s[who].target = f_67d1(who, (unsigned char)k);
				a = g_5bf4[who].equip[1];
				if (cmd == 0) {
					if (a == 255 && g_5bf4[who].equip[0] == 255) {
						i = f_8707(g_5bf4[who].att[0].modes);
						if (i != -1) g_8482[0]->s[who].mode2 = i;
					} else if (a != 255) {
						if (g_5bf4[who].inv[0][a].type == 3 && g_5bf4[who].inv[0][a].flags & 32)
							g_8482[0]->s[who].mode2 = 8;
						else if (g_5bf4[who].inv[0][a].type == 2 || g_5bf4[who].inv[0][a].type == 12
						    || g_5bf4[who].inv[0][a].type == 16)
							g_8482[0]->s[who].mode2 = 4;
						else if (g_5bf4[who].inv[0][a].type < 2 && (g_5bf4[who].att[1].range == 1 || who < 3 && k < 3)) {
							n = 0;
							do {
								i = f_8707(g_5bf4[who].att[1].modes);
								n++;
							} while (i == 4 && n < 10);
							if (i == 4) i = -1;
							if (i != -1) g_8482[0]->s[who].mode2 = i;
						}
					}
				}
			}
		}
		who++;
		if (who == g_69c8) {
			f_51d4(3);
			f_0582(0xdb2, buf);
			f_5190(buf, 160, 153, 1);
			f_52f6(3);
			for (i = 0; i < 3; i++) opt[i] = 1;
			if (np == 0) opt[1] = 0;
			opt[3] = -1;
			f_3c5e();
			i = f_6162(0xdb3, 1, 105, 105, 166, 18, 120, 10, 3, 0, 1, opt);
			if (i == 2) {
				f_07a5(5);
				for (who = 0; who < g_69c8; who++)
					if (g_8482[0]->s[who].status != 3) {
						g_5bf4[who].hp = 0;
						g_5bf4[who].sta = 0;
						g_5bf4[who].status = 3;
						g_8482[0]->s[who].hp = 0;
						g_8482[0]->s[who].sta = 0;
						g_8482[0]->s[who].status = 3;
						f_0827(g_5bf4[who].sex + 8);
						f_1b81(who, 1);
						f_07a5(8);
					}
				return 1;
			}
			if (i == 1) {
				setmem(g_90d8, 45, 0);
				for (k = 0; k < g_69c8 - 1; k++)
					if (g_8482[0]->s[k].group > 0)
						g_90d8[g_8482[0]->s[k].group][g_8482[0]->s[k].target] = 1;
				who = order[np - 1];
				np--;
			}
		}
	}
	for (who = 0; who < g_69c8; who++) {
#asm
	db	0b8h,02ch,000h	; mov ax,0x2c
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	08bh,0f0h	; mov si,ax
	db	08bh,01eh	; mov bx,WORD PTR ds:0x8482
	dw	offset g_8482_
	db	080h,078h,00fh,000h	; cmp BYTE PTR [bx+si+0xf],0x0
	db	076h,033h	; jbe 0x94ef
	db	0b8h,064h,000h	; mov ax,0x64
	db	050h	; push ax
	call	random_
	db	059h	; pop cx
	db	050h	; push ax
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	08bh,0d8h	; mov bx,ax
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5d6a]
	dw	offset g_5bf4_+374
	db	02ah,0e4h	; sub ah,ah
	db	08bh,0c8h	; mov cx,ax
	db	005h,050h,000h	; add ax,0x50
	db	08bh,0c8h	; mov cx,ax
	db	058h	; pop ax
	db	03bh,0c1h	; cmp ax,cx
	db	07eh,010h	; jle 0x94ef
	db	0b8h,02ch,000h	; mov ax,0x2c
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	08bh,0f0h	; mov si,ax
	db	08bh,01eh	; mov bx,WORD PTR ds:0x8482
	dw	offset g_8482_
	db	0c6h,040h,01eh,006h	; mov BYTE PTR [bx+si+0x1e],0x6
	db	0b8h,02ch,000h	; mov ax,0x2c
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	08bh,0f0h	; mov si,ax
	db	08bh,01eh	; mov bx,WORD PTR ds:0x8482
	dw	offset g_8482_
	db	080h,078h,01eh,001h	; cmp BYTE PTR [bx+si+0x1e],0x1
	db	074h,006h	; je 0x9507
	db	080h,078h,01eh,007h	; cmp BYTE PTR [bx+si+0x1e],0x7
	db	075h,004h	; jne 0x950b
	db	0c6h,040h,018h,001h	; mov BYTE PTR [bx+si+0x18],0x1
	db	080h,078h,01eh,000h	; cmp BYTE PTR [bx+si+0x1e],0x0
	db	075h,03fh	; jne 0x9550
	db	083h,078h,00ch,0ffh	; cmp WORD PTR [bx+si+0xc],0xffff
	db	075h,045h	; jne 0x955c
	db	08ah,040h,01ch	; mov al,BYTE PTR [bx+si+0x1c]
	db	088h,040h,01dh	; mov BYTE PTR [bx+si+0x1d],al
	db	08bh,040h,00ah	; mov ax,WORD PTR [bx+si+0xa]
	db	089h,040h,00ch	; mov WORD PTR [bx+si+0xc],ax
	db	03dh,008h,000h	; cmp ax,0x8
	db	074h,034h	; je 0x955c
	db	03dh,004h,000h	; cmp ax,0x4
	db	074h,02fh	; je 0x955c
	db	053h	; push bx
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,0fah	; imul WORD PTR [bp-0x6]
	db	08bh,0d8h	; mov bx,ax
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2d],0x0
	dw	offset g_5bf4_+569
	db	000h
	db	05bh	; pop bx
	db	074h,01eh	; je 0x955c
	db	080h,078h,01bh,000h	; cmp BYTE PTR [bx+si+0x1b],0x0
	db	075h,014h	; jne 0x9558
	db	080h,078h,01ah,000h	; cmp BYTE PTR [bx+si+0x1a],0x0
	db	075h,00ah	; jne 0x9554
	db	0ebh,010h	; jmp 0x955c
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	0c6h,040h,019h,000h	; mov BYTE PTR [bx+si+0x19],0x0
	db	0c6h,040h,01ah,000h	; mov BYTE PTR [bx+si+0x1a],0x0
	db	0c6h,040h,01bh,000h	; mov BYTE PTR [bx+si+0x1b],0x0
#endasm
	}
	return 0;
}

f_956f(p, g) struct slot *p; int g;
{
	int i, best;
	best = 0;
	for (i = 0; i < g_8482[g]->count; i++)
		if (g_8482[g]->s[i].hpmax - g_8482[g]->s[i].hp > best && random(2) == 0) {
			p->group = g;
			p->target = i;
			best = g_8482[g]->s[i].hpmax - g_8482[g]->s[i].hp;
		}
	return best;
}

f_95fa(g) int g;
{
	int i;
	i = 0;
	while (g_8490[g]->type[i] == 0 || random(2) == 1) i = (i + 1) % 3;
	return i;
}

f_963a(g, foe) int g, foe;
{
	int i, j, k;
	struct slot *p;
	int init, step, n, c, r, a, t, act, sp, flee;
	long us, them;
	us = 0;
	them = 0;
	for (j = 0; j < g_8482[0]->count; j++)
		if (f_1acc(j)) us += g_8482[0]->s[j].hp;
	for (j = 0; j < g_8482[6]->count; j++) us += g_8482[6]->s[j].hp;
	for (j = 1; j <= g_8466; j++)
		for (k = 0; k < g_8482[j]->count; k++) them += g_8482[j]->s[k].hp;
	if (g == 6) flee = them * 100 / us / 25 * 5 - 20;
	else flee = us * 100 / them / 25 * 5 - 20;
	if (g_8490[g]->flags & 1) {
		if (flee < 0) flee = 0;
		flee += g_8482[g]->s[0].hpmax * 2 / (g_8482[g]->s[0].hp + 1);
		flee = flee * 2 + 10;
	}
	for (i = 0; i < g_8482[g]->count; i++) {
		p = &g_8482[g]->s[i];
		init = random(10) + g_8482[g]->s[i].f41 + g_8490[g]->f217;
		if (init < 1) init = 1;
		if (init > 100) init = 100;
		step = init / g_8490[g]->f219;
		if (g_8490[g]->flags & 2) p->f36 = 1;
		if (p->f36 > 0) p->f37 = random(init / 2) + random(20) + init / 2;
		p->f33 = 0;
		p->weapon = f_95fa(g);
		t = 0;
		do {
			p->weapon2 = f_95fa(g);
			t++;
		} while (p->weapon2 == p->weapon && t < 3);
		for (n = 0; n < 4; n++) {
			if (n >= g_8490[g]->f219 || p->status >= 2 || p->cond[3] > 0 || p->cond[2] > 0) p->init[n] = 0;
			else {
				p->init[n] = init;
				init -= step;
			}
		}
		act = -1;
		p->group = foe;
		do
			p->target = random(g_8482[foe]->count);
		while (g_8482[p->group]->s[p->target].status >= 3);
		if (random(100) < g_8490[g]->f174) {
			act = 3;
			p->cmd = 3;
			r = random(100);
			t = 5;
			c = 0;
			sp = -1;
			do {
				if (r < t) sp = g_8490[g]->spells[c];
				c++;
				if (t < 15) t += 5;
				else if (t < 55) t += 10;
				else t += 15;
			} while (sp == -1);
			if (g_0620[sp].target == 1 || sp == 88 || sp == 19 || sp == 66) {
				if (g == 6) {
					if (f_956f(p, 0) == 0 && f_956f(p, 6) == 0) act = -1;
				} else if (f_956f(p, g) == 0 && f_956f(p, random(g_8466) + 1) == 0) act = -1;
			}
			r = p->level - g_0620[sp].level + 1;
			r = r < 1 ? 1 : r > 6 ? 6 : r;
			while (random(p->level) + 1 < r) r--;
			p->mode = (r << 8) + sp;
		}
		if (act == -1 && random(100) < g_8490[g]->f176) {
			act = 5;
			p->cmd = 5;
			p->mode = g_8490[g]->f222;
		}
		if (act == -1) {
			r = 0;
			if (p->status < 2 && p->cond[3] == 0 && p->cond[2] == 0) {
				a = p->weapon;
				if (g == 6) r = 9;
				else if (g < 3 || g_8490[g]->att[a].range > 1) {
					r = 3;
					if (g_8490[g]->att[a].range > (g < 3 ? 0 : 2)) r = 6;
				}
			}
			if (g_8482[foe]->count < r) r = g_8482[foe]->count;
			c = 0;
			for (t = 0; t < r; t++)
				if (g_8482[foe]->s[t].status < 3) c++;
			if (c > 0) {
				p->cmd = 0;
				p->group = foe;
				p->target = random(c);
				a = p->weapon;
				if (g_8490[g]->type[a] == 2) p->mode = 4;
				else if (g_8490[g]->type[a] == 3) p->mode = 8;
				else p->mode = f_8707(g_8490[g]->att[a].modes);
			} else
				p->init[0] = 0;
		}
		k = random(100);
		if ((p->cond[1] > 0 ? flee + 10 : flee) > k && g_8490[g]->f178 > k) {
			act = 6;
			p->cmd = 6;
		}
		p->mode2 = -1;
		if (p->cmd == 0) {
			a = p->weapon2;
			if (g < 3 || g_8490[g]->att[a].range > 1) {
				if (g_8490[g]->type[a] == 2) p->mode2 = 4;
				else if (g_8490[g]->type[a] == 3) p->mode2 = 8;
				else p->mode2 = f_8707(g_8490[g]->att[a].modes);
			} else {
				p->init[1] = 0;
				p->init[3] = 0;
			}
		} else
			for (j = 1; j < 4; j++) p->init[j] = 0;
	}
}

f_9dd8()
{
	int i;
	g_8482[0]->count = g_69c8;
	for (i = 1; i <= g_8466; i++) {
		if (g_8482[6]->count <= 0 || random(4) != 1 || g_8490[i]->f214 == 22 || g_0e36 == 225) f_963a(i, 0);
		else f_963a(i, 6);
	}
	if (g_8482[6]->count > 0) {
		i = 1;
		while (i < g_8466 && random(3) == 0) i++;
		f_963a(6, i);
	}
}

f_9e82()
{
	int u1, r;
	g_90d6 = 5;
	g_9386[0] = 2;
	g_9386[1] = 2;
	g_9386[2] = 3;
	g_9386[3] = 5;
	f_51d4(3);
	f_52f6(3);
	r = f_8757();
	f_51d4(3);
	f_52f6(3);
	if (r) g_830a = 14;
	else {
		f_9dd8();
		g_830a = 13;
	}
}
