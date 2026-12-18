/* VMEXE.OVR - a round of combat: attacks, spells, breath, item use, hiding, running and the missiles on the screen.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 */

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define CASTER g_8482[g_8464]->s[g_8462]			/* the one whose turn it is */
#define FRIENDS (g_8464 == 0 || g_8464 == 6 ? 1 : 0)		/* acting for the party */

struct dice { int n; unsigned char b2, b3; };

struct att {			/* one attack, 18 bytes */
	struct dice d;
	unsigned char f4[8], f12, range;	/* f4: chance of each extra effect; f12: strength of poison */
	char f14, modes[1];
	unsigned char f16, f17;		/* f17: kind of enemy it hits double */
};

struct slot {			/* combatant, 44 bytes */
	int level, hp, hpmax, sta, stamax, mode[2];
	unsigned char cond[10];
	unsigned char init[4];
	unsigned char weapon[2];
	unsigned char cmd, group, target, f33, status, f35, f36, f37;
	char f38, f39, f40, f41, pos, hidden;
};

struct group {			/* combat group, 420 bytes; group 0 = the party, 6 = its allies */
	struct slot s[9];
	unsigned char shield[6], f402[6], f408[6];	/* f402, f408: lasting clouds, their power and moment */
	unsigned char id;
	char gfx;
	unsigned char unknown, count, f418, f419;
};

struct monster {		/* monster record, 232 bytes */
	char name[2][2][16];
	long xp;
	struct att att[3];
	struct dice number, level, stamina;
	unsigned char type[3], weapon[3];
	unsigned char str, iq, dex, spd;
	char f144[10];
	unsigned char res[14];
	char f168[12];
	unsigned char parts[8], partlow[8];
	char ac[8], modeac[10];
	unsigned char kind, pic, sound, f217, swings, f219, sex;
	unsigned char f221, f222, f223, unique, f225, flags, f227;
	char npc;
	char f229[3];
};

struct inv {			/* carried item, 12 bytes */
	int id, f2;
	unsigned char type, icon, charges, flags;
	char f8[4];
};

struct pc {			/* character, 584 bytes */
	char name[8];
	long age, xp, kills, gold;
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

struct anim {			/* monster animation, 350 bytes */
	unsigned char first[4], cnt[4], lo[10], rnd[10], f28[10], seq[10], len[10];
	unsigned char x[36][2], y[36], frame[40][4];
	char off[3][3][2], f344[3];
	unsigned char mode, f348, f349;
};

struct sprite { int x, y, x1, x2; unsigned char str[12]; unsigned char z, gfx, flip, scale; };
struct spell { unsigned char realm, level, cost, flags, target, school; };
struct load { int f0, f2, f4, f6, f8, f10, color; };	/* effects of the carried weight */
struct shot { int x, y; unsigned char pic, kind; };
struct sound { int f0[4], f8, f10; };
struct npc { char f0[4]; unsigned char loc, block; char f6[18]; char f24; char f25[13]; };

extern struct group *g_8482[];
extern struct monster *g_8490[];
extern struct pc g_5bf4[];
extern struct anim g_6a1a[];
extern struct sprite *g_846a[];
extern struct spell g_0620[];
extern struct shot g_0884[];
extern struct sound g_5576[];
extern struct npc g_84e8[];
extern unsigned char g_8322[3][3][10][3], g_8430[3][3];
extern int g_843a[3][3], g_0576[], g_0580[3][3], g_05b6[3][3], g_0592[][3], g_0606[], g_0006[][2], g_8af2[], g_69bc[];
extern unsigned char g_5b48[], g_5962, g_5963, g_5964, g_5988;
extern char g_5842[];
extern long far *g_0002;
extern long g_8d0a, g_8d0e, g_9060[], g_908a, g_908e, g_9092, g_84a2, g_0e2a;
extern int g_830a, g_830c, g_598e, g_69c8, g_8454, g_8458, g_845a, g_845e, g_8460, g_8462, g_8464, g_8466, g_8468, g_849e, g_84a0;
extern int g_82ee, g_82e8, g_82f2, g_82f4, g_82f6, g_82f8, g_82fa, g_82fc, g_82fe, g_8300, g_8302, g_8306, g_8320, g_8f20;
extern int g_8af0, g_9058, g_905c, g_905e, g_906c, g_0e36;
struct dice f_2131();
struct load f_5122();
char *mkname(), *strcpy();
unsigned char f_3b79();
long lseek(), f_3962(), f_396f(), f_397c();

static int g_91da, g_91d8, g_91d6;
static char g_9186[80], g_9136[80], g_90e6[80];
static int g_90e4, g_90e2, g_90e0, g_90de, g_90dc, g_90ca[3][3];

f_5055(s) char *s;
{
	int i;
	while ((i = f_3e91(s, '/')) != -1) s[i] = ' ';
}

/* penalty for tiredness: to hit (def = 0) or to defence (def = 1) */
f_507b(def, sta, max) int def, sta, max;
{
	long tired;
	tired = 100 - (long)sta * 100 / max;
	if (tired <= 50) return 0;
	if (tired <= 66) return def == 0 ? 5 : 0;
	if (tired <= 75) return def == 0 ? 10 : 1;
	if (tired <= 90) return def == 0 ? 20 : 2;
	return def == 0 ? 40 : 4;
}

struct load f_5122(c) int c;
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

f_529e(i, show) int i, show;
{
	int u1, u2, x, y;
	if (f_1acc(i) && (g_8482[0]->s[i].hidden == 1 || g_8482[0]->s[i].hidden == 3)) {
		f_1b81(i, 0);
		x = i % 2 * 252 + 5;
		y = i / 2 * 45 + 18;
		f_3850(x + 28, y + 21);
		f_3877(11, 6);
		if (show) f_3921(x, y, x + 59, y + 43);
	} else
		f_1b81(i, show);
}

f_5352(i, mark) int i, mark;
{
	int x, y;
	g_5bf4[i].hp = g_8482[0]->s[i].hp;
	g_5bf4[i].sta = g_8482[0]->s[i].sta;
	g_5bf4[i].status = g_8482[0]->s[i].status;
	movmem(g_8482[0]->s[i].cond, g_5bf4[i].cond, 10);
	g_5bf4[i].poison = g_8482[0]->s[i].f35;
	f_529e(i, 0);
	x = i % 2 * 252 + 5;
	y = i / 2 * 45 + 18;
	if (mark) {
		f_3948(x + 3, y + 32, strlen(&g_5bf4[i]) * 6 + x + 3, y + 36, 23);
		f_386a(1, 23);
		f_3850(x + 4, y + 32);
		f_3895(&g_5bf4[i], 0);
	}
	f_3921(x, y, x + 59, y + 43);
}

f_549d(g, row, col, act) int g, row, col, act;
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

f_569d(g, m, row, col, tick, str) int g, m, row, col, tick; unsigned char *str;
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
						f_549d(g, row, col, 0);
						f_569d(g, m, row, col, 0, str);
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

f_59c0(z, gfx, x, y, x1, x2, flip, scale, str) int z, gfx, x, y, x1, x2, flip, scale; char *str;
{
	int i, j;
	if (g_8468 >= 12) return;		/* no room: leave this picture out */
	i = 0;
	while (i < g_8468 && g_846a[i]->z <= z) i++;
	for (j = g_8468; j > i; j--) *g_846a[j] = *g_846a[j - 1];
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

f_5aca(row, col, dx, pct, x1, x2, tick) int row, col, dx, pct, x1, x2, tick;
{
	int g, m, a, side, f, z, x, y;
	unsigned char str[12];
	str[0] = 0;
	g = g_843a[row][col] / 10;
	m = g_843a[row][col] % 10;
	if (g < 1 || g > 3 || row > g_8454) return;
	if (g_8482[g]->gfx == -1) return;
	a = g_8482[g]->gfx;
	f_569d(g, m, row, col, tick, str);
	if (str[0] == 0) return;
	side = col % 2;
	f = str[0];
	if (g_6a1a[a].mode) dx = 0;
	z = g_6a1a[a].frame[f - 1][3];
	if (z == 0) z = g_05b6[row][col] - g;
	else z = clamp(z - (10 * row + (col == 0 ? 5 : 0)), 5, 100);
	x = clamp(g_6a1a[a].x[f - 1][side % 2] + g_6a1a[a].off[0][col][0], 0, x2 - 1);
	y = g_6a1a[a].y[f - 1] + g_6a1a[a].off[0][col][1];
	if (g_8466 == 1 && g_8482[1]->count == 1 && row == 0) pct = 0;
	x += (160 - x) * pct / 100;
	if (side % 2) x -= (160 - g_6a1a[a].x[f - 1][side % 2]) * 2 * pct / 100;
	x = clamp(x + dx, 0, x2 - 1);
	y += (61 - y) * pct / 100;
	f_59c0(z, a, x, y, x1, x2, side, pct, str);
}

f_5d10()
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
		f_59c0(27, 3, g_6a1a[3].x[buf[0] - 1][side] + 1, g_6a1a[3].y[buf[0] - 1] + 1, 72, 248, side, 0, buf);
	}
	if (g_8f20 == -1) {
		buf[0] = 1;
		buf[1] = 0;
		f_59c0(28, 12, g_6a1a[12].x[0][0], g_6a1a[12].y[0], 72, 248, 0, 0, buf);
	}
}

f_5e05(n) int n;
{
	if (g_846a[n]->z != 255)
		f_4018(g_846a[n]->gfx, g_846a[n]->x, g_846a[n]->y, g_846a[n]->x1, g_846a[n]->x2, 33, 142,
		    g_846a[n]->flip, g_846a[n]->str, 0, g_846a[n]->scale);
}

/* next picture of the spell burst running at a place */
f_5e61(row, col) int row, col;
{
	int gfx, flip, scale, n;
	unsigned char str[12];
	int z;
	if (g_90ca[row][col] < 0 || g_90ca[row][col] > 6) {
		g_90ca[row][col] = -1;
		return;
	}
	if (g_8320 == 1 && g_90ca[row][col] == 1) g_90dc = 1;
	gfx = 7;
	flip = 0;
	scale = 100 - g_0576[row];
	n = g_90ca[row][col] + 1;
	str[0] = n;
	str[1] = 0;
	z = row == 0 ? 32 : row == 1 ? 22 : 12;
	if (col == 0) z -= 5;
	f_59c0(z, gfx, g_6a1a[gfx].x[n - 1][0] + g_6a1a[gfx].off[row][col][0], g_6a1a[gfx].y[n - 1] + g_6a1a[gfx].off[row][col][1],
	    72, 248, flip, scale, str);
	if (g_8320 == 0) g_90ca[row][col]++;
}

/* flight of a missile or spell */
f_5fae(g, m, sp, row, tg, to, burst) int g, m, sp, row, tg, to, burst;
{
	int i, n, last, u1, dir, deep, col, side, big, x[2][12], y[12], s[12], w[60];
	int px, py, dx, dy, sx, sy, gfx, pic, kind, cnt, step, z, z0, flip, u2;
	char buf[12];
	long t, save;
	int u3;
	if (g == 0 && g_8482[g]->s[m].group == 0) return;
	f_6a7c();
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
	cnt = row > 0 ? 12 : 6;
	step = 12 / kind;
	pic = g_0884[sp].pic;
	if (g == 0 || g == 6) {
		deep = 0;
		last = 0;
		u1 = cnt;
		dir = 1;
		col = 0;
		if (m % 2 == 0) {
			side = 0;
			flip = 0;
		} else {
			side = 1;
			flip = 1;
		}
	} else {
		deep = 1;
		last = cnt - 1;
		u1 = 0;
		dir = -1;
		col = -1;
		switch (g_0884[sp].kind) {
		case 1:
			sp++;
			pic++;
			break;
		case 2:
			pic += 3;
			break;
		}
		if (to == -1 || to % 2 == 0) {
			side = 0;
			flip = big ? 1 : 0;
		} else {
			side = 1;
			flip = big ? 0 : 1;
		}
	}
	f_0827(g_90de);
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
	z0 = deep ? g_0884[sp].kind == 2 ? 3 : row > 0 ? 11 : 5 : 0;
	z = z0;
	if (f_3962(2, 0) > 20000) {
		save = f_397c(72, 33, 247, 143, 2, 0);
		for (n = 0, i = last; n < cnt; i += dir, n++) {
			t = *g_0002;
			u2 = s[i] * 45 / 100;
			dx = s[i] * px / 100;
			if (flip) dx = 0 - dx - w[pic - 1] * 8;
			dy = py * s[6] / 100;
			buf[0] = pic;
			buf[1] = 0;
			f_3989(save, 0, 0);
			sx = x[side][i] + dx;
			sy = y[i] + dy;
			f_4018(gfx, sx, sy, 72, 248, 33, 142, flip, buf, 0, 100 - s[z]);
			f_3921(72, 33, 248, 144);
			z += dir;
			if ((n + 1) % step == 0) {
				pic += dir;
				z = z0;
			}
			while (*g_0002 == t) ;
		}
		f_3989(save, 1, 0);
	}
	f_3f5b(1);
	if (burst) {
		if (col == -1) {
			g_90dc = 2;
			f_3921(72, 32, 247, 143);
		} else {
			g_90ca[row][0] = col;
			g_8320 = 0;
			f_6aa6(4);
		}
	} else
		f_3921(72, 32, 247, 143);
}

f_65f2(buf, g, i) char *buf; int g, i;
{
	if (g == 0) strcpy(buf, &g_5bf4[i]);
	else strcpy(buf, g_8490[g]->name[g_8482[g]->unknown]);
}

f_6640(x, row) int x, row;
{
	f_3850(x, 7 * row + 156);
}

f_665a(s, c) char *s; int c;
{
	f_386a(c, 0);
	f_3895(s, 0);
	f_3877(' ', 0);
}

f_6689(s, c, row) char *s; int c, row;
{
	int x;
	x = 160 - strlen(s) * 6 / 2;
	f_6640(x, row);
	f_665a(s, c);
	f_3921(8, 7 * row + 156, 314, 7 * row + 162);
}

f_66e4(msg, c, row) int msg, c, row;
{
	char buf[80];
	f_0582(msg, buf);
	f_6689(buf, c, row);
}

f_6708(row, s1, s2, s3, c1, c2, c3) int row; char *s1, *s2, *s3; int c1, c2, c3;
{
	int x, n;
	n = (*s2 ? 1 : 0) + (*s3 ? 1 : 0);
	x = 160 - (strlen(s1) + strlen(s2) + strlen(s3) + n) * 6 / 2;
	f_6640(x, row);
	if (*s1) f_665a(s1, c1);
	if (*s2) f_665a(s2, c2);
	if (*s3) f_665a(s3, c3);
	f_3921(8, 7 * row + 156, 314, 7 * row + 162);
}

/* use up one charge of an item */
f_67d5(c, pack, j) int c, pack, j;
{
	struct load st;
	f_1a6e(c, pack, j);
	f_15d6(c);
	st = f_5122(c);
	g_5bf4[c].f575 = st.f10;
}

ovmain()
{
	g_90e0 = 0;
	if (g_830a == 13) {
		f_08f6(g_0e2a);
		f_412b(302, 164, 0);
		f_bf7a();
		f_4138(302, 164, 0);
		f_08f6(0L);
	}
	return 0;
}

f_6872(p, n) struct slot *p; int n;
{
	p->sta -= n;
	if (p->sta < 0) p->sta = 0;
}

f_6890()
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_90e2 <= g_9092) {
		g_908a = g_908e;
		return 1;
	}
	return 0;
}

f_68ef()
{
	int i, j, tick;
	switch (g_845e) {
	case -3:
		f_3921(72, 32, 247, 143);
		if (g_90dc) {
			f_0827(5);
			if (g_90dc == 2) f_3f5b(1);
		}
		g_90dc = 0;
		g_8320 = (g_8320 + 1) % 2;
		break;
	case -2:
		if (*g_0002 - g_908a >= g_90e2) g_906c = (g_906c + 1) % 2;
		f_3989(g_9060[g_906c], 0, 0);
		for (i = 0; i < 12; i++) g_846a[i]->z = 255;
		g_8468 = 0;
		break;
	case -1:
		tick = f_6890();
		for (i = 0; i < 3; i++)
			for (j = 0; j < 3; j++) {
				f_5aca(i, j, 0, 100 - g_0580[i][j], 72, 248, tick);
				f_5e61(i, j);
			}
		f_5d10();
		if (tick) g_82e8 = (g_82e8 + 1) % 2;
		f_2a69();
		break;
	default:
		f_5e05(g_845e);
		break;
	}
	g_845e++;
	if (g_845e == 12) g_845e = -3;
}

f_6a7c()
{
	g_845e = -2;
	do
		f_68ef();
	while (g_845e != -2);
}

f_6a93()
{
	while (g_845e != -2) f_68ef();
}

f_6aa6(n) int n;
{
	long end;
	g_90e4 = 1;
	f_3c5e();
	end = n + *g_0002;
	while (*g_0002 < end) {
		if (f_3a97(1)) {		/* any key */
			f_3b79(1);
			return;
		}
		if (f_0b36()) return;
		f_68ef();
	}
}

f_6b0e(show) int show;
{
	char buf[10];
	f_3996(g_8d0e, 0);
	f_3996(g_8d0a, 0);
	buf[0] = 1;
	buf[1] = 0;
	f_4018(14, 55, 154, 0, 319, 0, 199, 0, buf, 0, 0);
	if (show) f_3921(8, 147, 314, 194);
}

/* clear the message window except the lines a to b - 1 */
f_6b8c(a, b) int a, b;
{
	int h1, h2;
	h1 = 0;
	h2 = 0;
	if (a > 0) h1 = f_12ca(8, 156, 314, a * 7 + 155, "V1.$$$");
	if (b < 4) h2 = f_12ca(8, b * 7 + 162, 314, 196, "V2.$$$");
	f_6b0e(0);
	if (h2) f_14a0(h2, 1);
	if (h1) f_14a0(h1, 1);
	f_3921(8, 147, 314, 194);
	f_6aa6(2);
}

f_6c3b(p, s, k) int p, s, k;
{
	if (g_5bf4[p].skill[s] < 100 && random(g_5bf4[p].skill[s]) - g_5bf4[p].level * k <= 0)
		g_5bf4[p].skill[s]++;
}

f_6c7d(sp, pow) int sp, pow;
{
	return g_0620[sp].level * 3 + pow * 3 - 6;
}

f_6ca5(g, m) int g, m;
{
	int r, c;
	if (g != 0) {
		if (g_8464 == 0 && g_8462 >= 0 && g_8462 < g_69c8) g_5bf4[g_8462].kills++;
		if (g_8490[g]->flags & 1) f_3c88(g_5842, g_8490[g]->unique, 1);
		if (g_8490[g]->npc != -1) {
			g_84e8[g_8490[g]->npc].f24 = 0;
			g_849e = g_8490[g]->npc;
		}
		if (g_8482[g]->s[m].pos != -1) {
			r = g_8482[g]->s[m].pos / 10;
			c = g_8482[g]->s[m].pos % 10;
			g_90ca[r][c] = 0;
			g_8320 = 0;
			f_6a7c();
			g_843a[r][c] = 0;
		}
	}
	g_8482[g]->s[m].pos = -1;
	g_8482[g]->s[m].status = 3;
	g_8482[g]->s[m].hp = 0;
	g_8482[g]->s[m].sta = 0;
	g_8482[g]->s[m].f36 = 0;
	g_8482[g]->s[m].f37 = 0;
	for (r = 0; r < 4; r++) g_8482[g]->s[m].init[r] = 0;
	if (g >= 1 && g <= 5) g_84a2 += g_8490[g]->xp;
}

f_6e7c(g, i, msg, upd, snd) int g, i, msg, upd, snd;
{
	f_65f2(g_90e6, g, i);
	f_0582(msg, g_9136);
	g_9186[0] = 0;
	if (g_91d6 == 2) {
		f_6b8c(2, 4);
		f_6689(g_90e6, g == 0 ? 1 : 67, 2);
		f_6689(g_9136, 65, 3);
	} else {
		f_6b8c(4, 4);
		f_6708(4, g_90e6, g_9136, g_9186, g == 0 ? 1 : 65, 65, 65);
	}
	if (upd == 1 && g == 0) {
		if (snd > 0) f_0827(snd);
		f_5352(i, 1);
	}
	f_6aa6(g_9058);
}

/* part of an effect that gets past the resistance */
f_6f47(g, d, res, mod) int g, d, res, mod;
{
	int n;
	n = (long)d * (g_8490[g]->res[res] - mod) / 100;
	if (n < 0) n = 0;
	if (n > d) n = d;
	return d - random(n + 1);
}

f_6fa4(g, i) int g, i;
{
	return g_8482[g]->s[i].hidden == 0 || g_8482[g]->s[i].hidden == 1 && random(3) == 0 ? 0 : 1;
}

f_6fdf(g, i, msg, res, st, mod, msg2, show) int g, i, msg, res, st, mod, msg2, show;
{
	int snd;
	if (g_8482[g]->s[i].status >= st || f_6fa4(g, i)) return;
	if (g == 0) movmem(g_5bf4[i].resist[1], g_8490[0]->res, 14);
	snd = 0;
	if (res == 0 || random(100) > g_8490[g]->res[res] - mod) {
		g_8482[g]->s[i].status = st;
		if (st >= 3) {
			f_6ca5(g, i);
			if (g == 0) snd = g_5bf4[i].sex + 8;
		}
		f_6e7c(g, i, msg, 1, snd);
	} else if (show == 1)
		f_6e7c(g, i, 0xd8f, 0, 0);
}

f_70e3(g, i, msg, res, cond, mod, n, sides, plus, msg2, show) int g, i, msg, res, cond, mod, n, sides, plus, msg2, show;
{
	int u1, u2, d;
	if (g_8482[g]->s[i].status >= 2 || f_6fa4(g, i)) return;
	if (g == 0) {
		movmem(g_5bf4[i].resist[1], g_8490[0]->res, 14);
		if (res == 1 || res == 7) mod -= g_5bf4[i].skill[23] / 2;
	}
	d = f_2105(f_2131(n, sides, plus));
	d = f_6f47(g, d, res, mod);
	if (d > 0 && random(100) > g_8490[g]->res[res] - mod) {
		if (plus == 255) g_8482[g]->s[i].cond[cond] = 255;
		else if (g_8482[g]->s[i].cond[cond] + d > 250) g_8482[g]->s[i].cond[cond] = 250;
		else g_8482[g]->s[i].cond[cond] += (unsigned char)d;
		if (cond == 5) g_8482[g]->s[i].f35 = plus;
		f_6e7c(g, i, msg, 1, 0);
	} else if (show == 1)
		f_6e7c(g, i, 0xd8f, 0, 0);
}

f_7289(g, i, n, sides, mult, res, mod) int g, i, n, sides, mult, res, mod;
{
	int d, u1, j, k, u2, u3, t;
	char u4[20];
	g_91d6 = 4;
	if (g_8482[g]->s[i].status >= 3 || f_6fa4(g, i)) return 0;
	d = 0;
	j = mult;
	while (j > 0) {
		k = n;
		while (k > 0) {
			d = d + random(sides) + 1;
			k--;
		}
		j--;
	}
	if (g == 0) movmem(g_5bf4[i].resist[1], g_8490[0]->res, 14);
	if (random(100) > g_8490[g]->res[res] - mod) d = f_6f47(g, d, res, mod);
	else d = 0;
	f_6b8c(2, 4);
	f_65f2(g_90e6, g, i);
	f_6689(g_90e6, g == 0 ? 1 : 67, 2);
	if (d > 0) {
		f_66e4(0xce6, 22, 3);
		f_6aa6(4);
		f_02c4(d, g_90e6);
		f_0582(0xced, g_9136);
		g_9186[0] = 0;
		f_6708(4, g_90e6, g_9136, g_9186, 65, 65, 65);
		g_8482[g]->s[i].hp -= d;
		g_8482[g]->s[i].cond[2] = 0;
		t = g_8482[g]->s[i].cond[3] - (random(3) + 2);
		if (t < 0) t = 0;
		g_8482[g]->s[i].cond[3] = t;
		if (g_8482[g]->s[i].hp <= 0) {
			f_6aa6(g_9058 / 2);
			f_6fdf(g, i, 0xd9e, 0, 3, 0, 0xd50, 0);
		} else {
			if (g == 0) {
				f_0827(g_5bf4[i].sex + 2);
				f_5352(i, 1);
			}
			f_6aa6(g_9058 / 2);
		}
	} else
		f_66e4(0xcee, 65, 3);
	f_6aa6(g_9058 / 2);
	return d;
}

f_7509(msg) int msg;
{
	f_6b8c(2, 4);
	f_66e4(msg, 65, 2);
	f_6aa6(g_9058);
}

/* a group's shield may take part of a spell */
f_7537(g, k, v, d) int g, k, v, d;
{
	int s, n;
	s = g_8482[g]->shield[k];
	if (random(d) < s) {
		n = (long)s * v / 100;
		while (n > 0) {
			v -= random(2);
			n--;
		}
	}
	if (v < 1) v = 1;
	return v;
}

f_759a(g, res, v) int g, res, v;
{
	switch (res) {
	case 1:
		v = f_7537(g, 0, v, 10);
		break;
	case 3:
		v = f_7537(g, 1, v, 10);
		break;
	case 5:
		v = f_7537(g, 3, v, 10);
		break;
	}
	v = f_7537(g, 4, v, 10);
	return v;
}

/* who is hit: n >= 0 = that one, n < 0 = that many in a row */
f_7617(g, n, first, cnt) int g, n, *first, *cnt;
{
	int tot, k, j;
	if (n >= 0) {
		*first = n;
		*cnt = 1;
	} else {
		tot = g_8482[g]->count;
		k = ABS(n);
		if (k > tot) k = tot;
		j = random(tot - k);
		while (j > 0 && g_8482[g]->s[j].status == 3) j--;
		*first = j;
		*cnt = k;
	}
}

/* loss of stamina */
f_76a6(g, n, dice, sides, mult, res, mod) int g, n, dice, sides, mult, res, mod;
{
	int i, cnt, first, a, b, d, k, j;
	if (dice > 0) a = f_759a(g, res, dice);
	else a = dice;
	if (sides > 0) b = f_759a(g, res, sides);
	else b = sides;
	if (a != dice || b != sides) f_7509(0xc8d);
	f_7617(g, n, &first, &cnt);
	g_91d6 = 4;
	for (i = first; i < first + cnt; i++) {
		if (g == 0) movmem(g_5bf4[i].resist[1], g_8490[0]->res, 14);
		if (g_8482[g]->s[i].status < 3 && f_6fa4(g, i) == 0) {
			d = 0;
			j = mult;
			while (j > 0) {
				k = a;
				while (k > 0) {
					d = d + random(b) + 1;
					k--;
				}
				j--;
			}
			if (random(100) > g_8490[g]->res[res] - mod) d = f_6f47(g, d, res, mod);
			else d = 0;
			f_6b8c(2, 4);
			f_65f2(g_90e6, g, i);
			f_6689(g_90e6, g == 0 ? 1 : 67, 2);
			if (d > 0) {
				f_66e4(0xea6, 65, 3);
				f_6aa6(4);
				f_02c4(d, g_9136);
				f_0582(0xea7, g_90e6);
				f_0347(g_90e6, g_9136, '$');
				g_9136[0] = 0;
				g_9186[0] = 0;
				f_6708(4, g_90e6, g_9136, g_9186, 65, 65, 65);
				f_6872(&g_8482[g]->s[i], d);
				if (g == 0) {
					f_0827(g_5bf4[i].sex + 8);
					f_5352(i, 1);
				}
				f_6aa6(g_9058 / 2);
			} else
				f_66e4(0xcee, 65, 3);
			f_6aa6(g_9058 / 2);
		}
	}
}

f_7928(g, n, dice, sides, mult, res, mod) int g, n, dice, sides, mult, res, mod;
{
	int i, cnt, first, a, b;
	if (dice > 0) a = f_759a(g, res, dice);
	else a = dice;
	if (sides > 0) b = f_759a(g, res, sides);
	else b = sides;
	if (a != dice || b != sides) f_7509(0xc8d);
	f_7617(g, n, &first, &cnt);
	for (i = first; i < first + cnt; i++) {
		f_7289(g, i, a, b, mult, res, mod);
		if (g == 0) f_5352(i, 0);
	}
}

f_79df(g, n, msg, res, cond, mod, isst, dice, sides, plus) int g, n, msg, res, cond, mod, isst, dice, sides, plus;
{
	int i, first, cnt, a, b;
	g_91d6 = 2;
	if (dice > 0) a = f_759a(g, res, dice);
	else a = dice;
	if (sides > 0) b = f_759a(g, res, sides);
	else b = sides;
	if (a != dice || b != sides) f_7509(0xc8d);
	f_7617(g, n, &first, &cnt);
	for (i = first; i < first + cnt; i++) {
		if (isst == 1) f_6fdf(g, i, msg, res, cond, mod, 0xd4a, 1);
		else f_70e3(g, i, msg, res, cond, mod, a, b, plus, 0xd4a, 1);
		if (g == 0) f_5352(i, 0);
	}
}

f_7ad2(g, n, msg, res, mult, mod, dice, sides, cond, isst, dice2, sides2, plus2)
int g, n, msg, res, mult, mod, dice, sides, cond, isst, dice2, sides2, plus2;
{
	int i, first, cnt, a, b, a2, b2;
	g_91d6 = 4;
	if (dice > 0) a = f_759a(g, res, dice);
	else a = dice;
	if (sides > 0) b = f_759a(g, res, sides);
	else b = sides;
	if (dice2 > 0) a2 = f_759a(g, res, dice2);
	else a2 = dice2;
	if (sides2 > 0) b2 = f_759a(g, res, sides2);
	else b2 = sides2;
	if (a != dice || b != sides || a2 != dice2 || b2 != sides2) f_7509(0xc8d);
	f_7617(g, n, &first, &cnt);
	for (i = first; i < first + cnt; i++) {
		if (f_7289(g, i, a, b, mult, res, mod) > 0) {
			if (isst == 1) f_6fdf(g, i, msg, res, cond, mod, 0xd50, 0);
			else f_70e3(g, i, msg, res, cond, mod, a2, b2, plus2, 0xd50, 0);
		}
		if (g == 0) f_5352(i, 0);
	}
}

f_7c39(g, dice, sides, mult, res, mod) int g, dice, sides, mult, res, mod;
{
	int i;
	if (g > 0 && g < 6)
		for (i = 1; i <= g_8466; i++) f_7928(i, -10, dice, sides, mult, res, mod);
	else {
		f_7928(0, -10, dice, sides, mult, res, mod);
		if (g_8482[6]->count > 0) f_7928(6, -10, dice, sides, mult, res, mod);
	}
}

f_7cc2(g, msg, res, cond, mod, isst, dice, sides, plus) int g, msg, res, cond, mod, isst, dice, sides, plus;
{
	int i, lim, m;
	g_91d6 = 2;
	lim = 0;
	if (cond == 3 && isst == 1) {
		if (res == 5 && g_8482[g]->shield[3] / 5 > dice) {
			f_6b8c(2, 2);
			f_66e4(0xc8c, 65, 2);
			f_6aa6(g_9058);
			return;
		}
		if (res == 5) lim = 3;
		if (res == 11) lim = 4;
	}
	for (i = 0; i < g_8482[g]->count; i++) {
		m = mod;
		if (lim > 0 && g_8482[g]->s[i].level > dice + lim) m = -100;
		f_79df(g, i, msg, res, cond, m, isst, dice, sides, plus);
	}
}

f_7db2(g, msg, res, cond, mod, isst, dice, sides, plus) int g, msg, res, cond, mod, isst, dice, sides, plus;
{
	int i;
	g_91d6 = 2;
	if (g > 0 && g < 6)
		for (i = 1; i <= g_8466; i++) f_7cc2(i, msg, res, cond, mod, isst, dice, sides, plus);
	else {
		f_7cc2(0, msg, res, cond, mod, isst, dice, sides, plus);
		if (g_8482[6]->count > 0) f_7cc2(6, msg, res, cond, mod, isst, dice, sides, plus);
	}
}

f_7e50(n, v, up) int n, v, up;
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

/* weaken (1) or slow (0) */
f_7ea0(g, n, mod, pow, weak) int g, n, mod, pow, weak;
{
	int i, t, d, u1, first, cnt, j, msg;
	f_7617(g, n, &first, &cnt);
	for (i = first; i < first + cnt; i++)
		if (g_8482[g]->s[i].status < 3 && f_6fa4(g, i) == 0) {
			f_6b8c(2, 4);
			f_65f2(g_90e6, g, i);
			f_6689(g_90e6, g == 0 ? 1 : 67, 2);
			d = f_6f47(g, pow, 3, mod);
			if (d > 0 && random(100) > g_8490[g]->res[3] - mod) {
				if (weak == 1) {
					g_8482[g]->s[i].f40 = f_7e50((d - 1) / 2 + 1, g_8482[g]->s[i].f40, 1);
					g_8482[g]->s[i].f39 = f_7e50((d - 1) / 2 + 1, g_8482[g]->s[i].f39, 0);
					t = g_8482[g]->s[i].level - d;
					if (t < 1) t = 1;
					g_8482[g]->s[i].level = t;
					msg = 0xda3;
				} else {
					g_8482[g]->s[i].f41 = f_7e50(3 * d, g_8482[g]->s[i].f41, 1);
					for (j = 0; j < 4; j++) g_8482[g]->s[i].init[j] = g_8482[g]->s[i].init[j] / 2;
					if (g_8482[g]->s[i].f41 < 0) {
						j = ABS(g_8482[g]->s[i].f41) / 10;
						if (j > 3) j = 3;
						while (j > 0) {
							g_8482[g]->s[i].init[4 - j] = 0;
							j--;
						}
					}
					msg = 0xda6;
				}
				f_66e4(msg, 65, 3);
				if (g == 0) f_5352(i, 0);
				f_6aa6(g_9058);
			} else {
				f_66e4(0xd8f, 65, 3);
				f_6aa6(g_9058);
			}
		}
}

/* a different effect for everybody */
f_8175(g, n, pow, mod) int g, n, pow, mod;
{
	int i, first, cnt;
	f_7617(g, n, &first, &cnt);
	for (i = first; i < first + cnt; i++)
		if (g_8482[g]->s[i].status < 3) {
			if (random(100) > g_8490[g]->res[2] - mod) {
				switch (random(10)) {
				case 0:
					f_7289(g, i, 4, 7, pow, 12, mod);
					break;
				case 1:
					f_79df(g, i, 0xd94, 2, 4, mod, 0, pow * 2, 4, pow);
					break;
				case 2:
					f_79df(g, i, 0xd92, 9, 2, mod, 0, pow, 2, 0);
					break;
				case 3:
					f_79df(g, i, 0xd93, 4, 3, mod, 0, pow * 2, 1, pow);
					break;
				case 4:
					f_79df(g, i, 0xd98, 5, 8, mod, 0, pow, 4, pow);
					break;
				case 5:
					f_79df(g, i, 0xda1, 11, 3, mod - 25, 1, 0, 0, 0);
					break;
				case 6:
					f_7289(g, i, pow * 2, 4, pow * 2, 0, mod);
					break;
				case 7:
					f_79df(g, i, 0xd97, 10, 7, mod, 0, pow, 2, pow);
					break;
				case 8:
					f_79df(g, i, 0xd9d, 11, 2, mod - 25, 1, 0, 0, 0);
					break;
				case 9:
					f_7289(g, i, 4, 7, pow, 1, mod);
					break;
				}
			} else if (g_8482[g]->s[i].hidden == 0) {
				f_6b8c(2, 4);
				f_65f2(g_90e6, g, i);
				f_6689(g_90e6, g == 0 ? 1 : 67, 2);
				f_66e4(0xd8f, 65, 3);
				f_6aa6(g_9058);
			}
		}
}

f_8429(g, i, sp, burst, snd) int g, i, sp, burst, snd;
{
	int u1, row;
	if (g_91d8 == 1) return;
	if (g == 0 || g == 6) {
		if (g_8482[g_8464]->s[g_8462].pos == -1) row = g_8464 == 1 ? 0 : g_8464 == 2 ? 1 : 2;
		else row = g_8482[g_8464]->s[g_8462].pos / 10;
	} else if (g_8482[g]->s[i].pos == -1) row = g == 1 ? 0 : g == 2 ? 1 : 2;
	else row = g_8482[g]->s[i].pos / 10;
	row = clamp(row, 0, g_8454);
	g_90de = snd;
	f_5fae(g_8464, g_8462, sp, row, g, i, burst);
}

f_8503(n) int n;
{
	int i, fd;
	long size, need;
	int d;
	char buf[80];
	for (i = 15; i < 18; i++)
		if (g_5b48[i] == n) return 0;
	strcpy(buf, "MON00.PIC");
	buf[3] = n / 10 + '0';
	buf[4] = n % 10 + '0';
	if ((fd = open(mkname(buf, 1), 0)) == -1) return -1;
	size = lseek(fd, 0L, 2);
	close(fd);
	need = 0x2800;
	if (f_3962(2, 0) > size + need) return 0;
	if (g_5962 == 1 && f_3962(1, 0) > need)
		need = 0;
	else if (g_5963 == 1) {
		d = g_5964 - 64;
		if (d >= 1 && d <= 26 && f_3962(3, d) > need) need = 0;
	}
	if (f_3962(2, 0) > size + need) return 0;
	return -1;
}

/* call a new group of helpers */
f_8667(m0, m1, m2, m3, m4, m5, pow) int m0, m1, m2, m3, m4, m5, pow;
{
	int i, g;
	struct group u1;
	int id, n, old;
	f_6aa6(g_9058 / 2);
	g_90e4 = 0;
	if (g_8464 == 0 || g_8464 == 6) {
		g = 6;
		if (g_8482[g]->count > 0) {
			f_66e4(0xc91, 65, 2);
			return;
		}
	} else if (pow > 0 && g_8466 < 5) {
		g_8466++;
		g = g_8466;
	} else {
		f_66e4(0xc91, 65, 2);
		return;
	}
	setmem(g_8482[g], 420, 0);
	n = 0;
	do {
		n++;
		pow--;
	} while (pow > 0 && random(3) == 0 && n < 3);
	switch (pow) {
	case 0:
		id = m0;
		break;
	case 1:
		id = m1;
		break;
	case 2:
		id = m2;
		break;
	case 3:
		id = m3;
		break;
	case 4:
		id = m4;
		break;
	case 5:
		id = m5;
		break;
	case 6:
		id = m5;
		break;
	default:
		id = m0;
		break;
	}
	f_0683(4, g_8490[g], id, 0);
	if (g_8464 != 0 && g_8464 != 6 && f_8503(g_8490[g]->pic) == -1) {
		g_8466--;
		f_66e4(0xc91, 65, 2);
		return;
	}
	g_8482[g]->id = id;
	g_8490[g]->number.b3 += n - 1;
	g_8482[g]->count = f_2105(g_8490[g]->number);
	if (g_8482[g]->count < 1) g_8482[g]->count = 1;
	if (g_8482[g]->count > 9) g_8482[g]->count = 9;
	for (i = 0; i < 6; i++) g_8482[g]->shield[i] = 0;
	for (i = 0; i < 6; i++) g_8482[g]->f402[i] = 0;
	g_8482[g]->unknown = 0;
	for (i = 0; i < g_8482[g]->count; i++) {
		g_8482[g]->s[i].level = g_8490[g]->level.b2;
		g_8482[g]->s[i].hpmax = f_2105(g_8490[g]->level);
		g_8482[g]->s[i].hp = g_8482[g]->s[i].hpmax;
		g_8482[g]->s[i].stamax = f_2105(g_8490[g]->stamina);
		g_8482[g]->s[i].sta = g_8482[g]->s[i].stamax;
		g_8482[g]->s[i].pos = -1;
		g_8482[g]->s[i].cmd = 10;
		g_8482[g]->s[i].f33 = 0;
		g_8482[g]->s[i].init[0] = 0;
	}
	old = g_598e;
	f_27f1(17);
	f_02c4(g_8482[g]->count, g_90e6);
	strcpy(g_9136, g_8490[g]->name[0][g_8482[g]->count == 1 ? 0 : 1]);
	f_0582(g_8482[g]->count == 1 ? 0xc8f : 0xc90, g_9186);
	f_6708(2, g_90e6, g_9136, g_9186, 1, 65, 65);
	f_0827(16);
	if (old != -1) f_27f1(old);
	else {
		f_270d(16);
		g_598e = -1;
	}
}

f_8aea(g, i, msg, c) int g, i, msg, c;
{
	f_6aa6(g_9058 / 4);
	f_65f2(g_90e6, g, i);
	f_0582(msg, g_9136);
	f_6708(2, g_90e6, g_9136, "", g == 0 ? 1 : 67, c, 0);
	f_6aa6(g_9058);
}

/* spell sp at power pow, cast by p at p->group, p->target */
f_8b4e(p, sp, pow) struct slot *p; int sp, pow;
{
	int n, t, a, b, g, i, mod;
	g = p->group;
	i = p->target;
	g_90e4 = 0;
	mod = f_6c7d(sp, pow) + (p->level - g_8482[g]->s[i].level);
	switch (sp) {
	case 0:
		f_8429(g, i, 15, 1, 12);
		f_7928(g, i, 1, 7, pow, 1, mod);
		break;
	case 1:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, 0 - (pow + 1), 0xd94, 2, 4, mod, 0, pow, 2, 0);
		break;
	case 2:
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, 0 - (pow + 2), 1, 8, pow, 1, mod);
		break;
	case 3:
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, 0 - (pow + 3), 2, 5, pow, 1, mod);
		break;
	case 4:
		g_8482[g_8464]->shield[0] = f_7e50(15 * pow, g_8482[g_8464]->shield[0], 0);
		break;
	case 5:
		f_8429(g, 0, 12, 1, 12);
		f_8175(g, 0 - (pow + 1), pow, mod);
		break;
	case 6:
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, 0 - (pow + 4), 3, 3, pow, 1, mod);
		break;
	case 7:
		f_8429(g, 0, 12, 1, 12);
		f_7928(g, 0 - (pow + 3), 1, 10, pow, 1, mod);
		break;
	case 8:
		f_8429(g, 0, 12, 1, 12);
		f_8175(g, 0 - (pow + 3), pow, mod);
		break;
	case 9:
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, -10, 2, 4, pow, 1, mod);
		n = g_8482[g]->f402[0];
		if (n < pow) n = pow;
		g_8482[g]->f402[0] = n + 1;
		g_8482[g]->f408[0] = g_8460 + 1;
		break;
	case 10:
		f_8429(g_8464 == 0 ? 1 : 0, 0, 8, 1, 11);
		f_7c39(FRIENDS, 5, 4, pow, 1, mod);
		break;
	case 11:
		f_8429(g, i, 12, 1, 12);
		f_7928(g, i, 1, 6, pow, 3, mod);
		break;
	case 13:
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, -10, 0xd91, 10, 1, mod, 0, pow, 3, pow);
		break;
	case 14:
		f_8429(g, 0, 22, 0, 10);
		f_7ea0(g, 0 - (pow + 3), mod, pow, 1);
		break;
	case 15:
		f_8429(g, 0, 22, 0, 10);
		f_7ea0(g, 0 - (pow + 3), mod, pow, 0);
		break;
	case 16:
		for (n = 0; n < g_8482[g_8464]->count; n++)
			if (g_8482[g_8464]->s[n].status < 3)
				g_8482[g_8464]->s[n].f41 = f_7e50(pow * 2, g_8482[g_8464]->s[n].f41, 0);
		break;
	case 18:
		g_8482[g_8464]->shield[1] = f_7e50(15 * pow, g_8482[g_8464]->shield[1], 0);
		break;
	case 20:
		f_8429(g, 0, 10, 1, 11);
		f_7928(g, 0 - (pow + 4), 3, 4, pow, 3, mod);
		break;
	case 21:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, i, 0xd93, 4, 3, mod, 0, pow * 2, 1, pow);
		break;
	case 22:
		t = (pow - 1) / 2 + 1;
		g_8482[g_8464]->s[i].f40 = f_7e50(pow, g_8482[g_8464]->s[i].f40, 0);
		g_8482[g_8464]->s[i].f38 = f_7e50(t, g_8482[g_8464]->s[i].f38, 1);
		g_8482[g_8464]->s[i].f39 = f_7e50(t, g_8482[g_8464]->s[i].f39, 1);
		g_8482[g_8464]->s[i].f41 = f_7e50(pow * 2, g_8482[g_8464]->s[i].f41, 0);
		break;
	case 23:
		f_8429(g, i, 10, 1, 11);
		f_7928(g, i, 3, 10, pow, 3, mod);
		break;
	case 24:
		f_8429(g, 0, 22, 1, 10);
		f_76a6(g, -10, 2, 5, pow, 11, mod);
		n = g_8482[g]->f402[4];
		if (n < pow) n = pow;
		g_8482[g]->f402[4] = n + 1;
		g_8482[g]->f408[4] = g_8460 + 1;
		break;
	case 26:
		f_8429(g, i, 23, 0, 6);
		f_7ad2(g, i, 0xd95, 6, pow, mod, 1, 5, 5, 0, 10 * pow, 2, pow);
		break;
	case 27:
		g_8482[g_8464]->shield[2] = f_7e50(15 * pow, g_8482[g_8464]->shield[2], 0);
		break;
	case 28:
		f_8429(g, 0, 14, 0, 12);
		f_7928(g, -10, 1, 5, pow, 5, mod);
		break;
	case 29:
		f_8429(g, 0, 23, 1, 6);
		f_7ad2(g, -3, 0xd98, 5, pow, mod, 1, 6, 8, 0, pow, 4, pow);
		break;
	case 30:
		g_8482[g_8464]->shield[3] = f_7e50(15 * pow, g_8482[g_8464]->shield[3], 0);
		break;
	case 31:
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, 0 - (pow + 3), 0xd90, 12, 0, mod, 0, pow, 2, 0);
		break;
	case 32:
		f_8429(g, 0, 23, 0, 6);
		f_7ad2(g, -10, 0xd95, 6, pow, mod, 1, 4, 5, 0, 10 * pow, 2, pow);
		n = g_8482[g]->f402[1];
		if (n < pow) n = pow;
		g_8482[g]->f402[1] = n + 1;
		g_8482[g]->f408[1] = g_8460 + 1;
		break;
	case 34:
		f_8429(g, 0, 24, 0, 6);
		f_7928(g, 0 - (pow + 3), 1, 7, pow, 5, mod);
		break;
	case 35:
		f_6b8c(3, 3);
		f_66e4(0xc98, 65, 3);
		f_6aa6(g_9058);
		for (n = 0; n < 6; n++) {
			t = g_8482[g_8464]->f402[n] - pow;
			if (t < 0) t = 0;
			g_8482[g_8464]->f402[n] = t;
		}
		if (g_8482[g_8464]->shield[3] > 0) {
			t = g_8482[g_8464]->shield[3] - 10 * pow;
			if (t < 0) t = 0;
			g_8482[g_8464]->shield[3] = t;
			f_6b8c(3, 3);
			f_66e4(t == 0 ? 0xc99 : 0xc9a, 65, 3);
		}
		break;
	case 36:
		f_8429(g, i, 23, 0, 6);
		if (random(100) < 5 * pow) f_79df(g, i, 0xda1, 6, 3, mod, 1, 0, 0, 0);
		else f_7ad2(g, i, 0xd95, 6, pow, mod, 3, 5, 5, 0, 10 * pow, 4, 10 * pow);
		break;
	case 38:
		f_8429(g, 0, 23, 0, 6);
		f_7ad2(g, -10, 0xd98, 5, pow, mod, 2, 3, 8, 0, pow, 4, pow);
		n = g_8482[g]->f402[2];
		if (n < pow) n = pow;
		g_8482[g]->f402[2] = n + 1;
		g_8482[g]->f408[2] = g_8460 + 1;
		break;
	case 39:
		f_8429(g, 0, 23, 1, 6);
		f_7ad2(g, 0 - (pow + 3), 0xd98, 5, pow, mod, 1, 6, 8, 0, pow, 4, pow);
		break;
	case 40:
		f_8429(g, 0, 23, 0, 6);
		f_7db2(FRIENDS, 0xda2, 5, 3, mod, 1, pow, pow, pow);
		break;
	case 41:
		f_8429(g_8464 == 0 ? 1 : 0, 0, 23, 0, 6);
		f_7c39(FRIENDS, 4, 4, pow, 5, mod);
		break;
	case 42:
		f_8429(g, 0, 23, 0, 6);
		f_7cc2(g, 0xda9, 11, 3, mod, 1, pow, pow, pow);
		n = g_8482[g]->f402[5];
		if (n < pow) n = pow;
		g_8482[g]->f402[5] = n + 1;
		g_8482[g]->f408[5] = g_8460 + 1;
		break;
	case 43:
		f_8429(g, i, 23, 1, 6);
		f_7928(g, i, 1, 7, pow, 8, mod);
		break;
	case 44:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, 0 - (pow + 2), 0xd9f, 8, 9, mod, 0, pow, 2, pow);
		break;
	case 45:
		if (g == 0) f_8aea(g, i, 0xc53, 85);
		g_8482[g]->s[i].f38 = f_7e50(pow, g_8482[g]->s[i].f38, 1);
		break;
	case 48:
		f_8429(g, 0, 21, 0, 6);
		f_7928(g, 0 - (pow + 3), 2, 4, pow, 7, mod);
		break;
	case 50:
		f_8429(g, i, 12, 0, 12);
		f_79df(g, i, 0xda0, 4, 3, mod, 0, pow * 2, 1, pow);
		break;
	case 51:
		f_8429(g, 0, 16, 0, 6);
		f_7928(g, -10, 1, 6, pow, 7, mod);
		break;
	case 52:
		f_8429(g, 0, 23, 1, 6);
		f_7928(g, -10, 1, 6, pow, 8, mod);
		n = g_8482[g]->f402[3];
		if (n < pow) n = pow;
		g_8482[g]->f402[3] = n + 1;
		g_8482[g]->f408[3] = g_8460 + 1;
		break;
	case 53:
		f_8429(g, i, 22, 1, 10);
		t = f_6f47(g, pow, 0, mod);
		for (n = 0; n < g_8482[g]->count; n++) g_8482[g]->s[n].f38 = f_7e50(t, g_8482[g]->s[n].f38, 0);
		break;
	case 54:
		f_8429(g, i, 22, 1, 10);
		f_7928(g, i, 6, 5, pow, 7, mod);
		break;
	case 55:
		if (g_8464 == 0 || g_8464 == 6) f_8667(212, 213, 214, 215, 216, 217, pow);
		else f_8667(212, 213, 214, 215, 216, 217, pow);
		break;
	case 57:
		f_8429(g, i, 14, 1, 12);
		f_7ad2(g, i, 0xd97, 10, pow, mod, 1, 7, 7, 0, pow, 1, pow);
		break;
	case 58:
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, 0 - (pow + 3), 0xd92, 9, 2, mod, 0, pow, 2, 0);
		break;
	case 59:
		t = (pow - 1) / 2 + 1;
		for (n = 0; n < g_8482[g_8464]->count; n++) {
			g_8482[g_8464]->s[n].f38 = f_7e50(t, g_8482[g_8464]->s[n].f38, 1);
			g_8482[g_8464]->s[n].f39 = f_7e50(t, g_8482[g_8464]->s[n].f39, 1);
		}
		break;
	case 60:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, i, 0xda8, 9, 3, mod, 0, pow * 2, 1, pow);
		break;
	case 64:
		for (n = 1; n <= g_8466; n++)
			if (random(100) < 10 * pow + 80 - 5 * g_830c) g_8482[n]->unknown = 0;
		break;
	case 67:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, 0 - (pow + 3), 0xda4, 9, 3, mod, 0, pow, 2, 0);
		break;
	case 65:
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, 0 - (pow + 1), 0xd8d, 10, 7, mod, 0, pow, 2, 0);
		break;
	case 70:
		f_8429(g, 0, 14, 1, 12);
		f_7ad2(g, 0 - (pow + 3), 0xd97, 10, pow, mod, 1, 7, 7, 0, pow * 2, 2, pow);
		break;
	case 71:
		if (g_8464 == 0 || g_8464 == 6) f_8667(218, 219, 220, 221, 222, 223, pow);
		else f_8667(218, 219, 220, 221, 222, 223, pow);
		break;
	case 73:
		f_8429(g, 0, 22, 0, 10);
		f_7db2(FRIENDS, 0xd91, 10, 1, mod, 0, pow, 3, pow);
		break;
	case 74:
		f_8429(g, i, 14, 0, 12);
		f_79df(g, i, 0xd9a, 11, 3, mod - 35, 1, 0, 0, 0);
		break;
	case 76:
		f_8429(g, 0, 14, 1, 12);
		f_7c39(FRIENDS, 4, 4, pow, 10, mod);
		break;
	case 79:
		f_8429(g, i, 12, 1, 12);
		f_7928(g, i, 1, 8, pow, 12, mod);
		break;
	case 80:
		f_8429(g, 0, 12, 1, 12);
		f_7928(g, 0 - (pow + 2), 1, 7, pow, 12, mod);
		break;
	case 81:
		f_8429(g, 0, 22, 1, 10);
		if (g_8490[g]->kind != 20) mod = -100;
		else mod += (p->level - g_8482[g]->s[i].level) * 3;
		f_79df(g, 0 - pow, 0xda5, 11, 3, mod, 1, 0, 0, 0);
		break;
	case 83:
		if (g_8482[g_8464]->s[g_8462].f36 == 0) g_8482[g_8464]->s[g_8462].f37 = random(g_8460 / 2) + g_8460 / 2;
		g_8482[g_8464]->s[g_8462].f36 = g_8482[g_8464]->s[g_8462].f36 + 3 * pow;
		break;
	case 85:
		if (g_8464 == 0 || g_8464 == 6) {
			if (random(2) == 0) f_8667(200, 201, 202, 203, 204, 205, pow);
			else f_8667(206, 207, 208, 209, 210, 211, pow);
		} else {
			if (random(2) == 0) f_8667(200, 201, 202, 203, 204, 205, pow);
			else f_8667(206, 207, 208, 209, 210, 211, pow);
		}
		break;
	case 86:
		f_8429(g, 0, 22, 0, 10);
		g_8482[g]->shield[5] = f_7e50(pow * 2, g_8482[g]->shield[5], 0);
		break;
	case 90:
		f_8429(g, 0, 22, 1, 10);
		if (g_8490[g]->kind != 21) mod = -100;
		else mod += (p->level - g_8482[g]->s[i].level) * 3;
		f_79df(g, 0 - pow, 0xda9, 11, 3, mod, 1, 0, 0, 0);
		break;
	case 91:
		f_8429(g, i, 12, 1, 12);
		if (g_8490[g]->kind != 20) mod = -100;
		else mod += (p->level - g_8482[g]->s[i].level) * 3;
		f_7928(g, i, 7, 7, pow, 12, mod);
		break;
	case 93:
		f_8429(g, 0, 12, 0, 12);
		f_7c39(FRIENDS, 4, 4, pow, 11, mod);
		break;
	case 95:
		f_8429(g, 0, 14, 0, 12);
		f_7db2(FRIENDS, 0xd9e, 11, 3, mod, 1, pow, pow, pow);
		break;
	case 96:
		f_8429(g, i, 22, 0, 10);
		if (g_8490[g]->kind != 20 && g_8490[g]->kind != 21) mod = -100;
		t = (long)g_8482[g]->s[i].hp * 8 / g_8482[g]->s[i].hpmax;
		if (t < 2) t = 2;
		f_7928(g, i, 1, t, pow, 0, mod);
		break;
	case 56:
		if (g == 0 && g_8482[g]->s[i].status == 2 && 3 * pow > 21 - g_5bf4[i].stat[3]) {
			g_5bf4[i].stat[3]--;
			g_5bf4[i].age += random(183) + 183;
			if (random(18) > g_5bf4[i].stat[3]) {
				g_8482[g]->s[i].status = 3;
				g_8482[g]->s[i].hp = 0;
				g_8482[g]->s[i].sta = 0;
			} else {
				g_8482[g]->s[i].status = 0;
				f_8aea(g, i, 0xc4e, 85);
			}
			f_5352(i, 0);
		}
		break;
	case 94:
		if (g == 0 && g_8482[g]->s[i].status == 3 && 3 * pow > 21 - g_5bf4[i].stat[3]) {
			g_5bf4[i].stat[3]--;
			g_8482[g]->s[i].status = 0;
			g_8482[g]->s[i].hp = clamp(g_8482[g]->s[i].hpmax / 3, 1, g_8482[g]->s[i].hpmax);
			g_8482[g]->s[i].sta = g_8482[g]->s[i].stamax / 10;
			g_5bf4[i].f38++;
			g_5bf4[i].age += random(183) + 365;
			f_5352(i, 0);
			f_8aea(g, i, 0xc4f, 85);
		}
		break;
	case 12:
	case 19:
		n = sp != 19 ? i : 0;
		t = sp != 19 ? i + 1 : g_8482[g]->count;
		a = sp != 19 ? pow * 2 : pow;
		b = sp != 19 ? pow : 0;
		for (; n < t; n++) {
			g_8482[g]->s[n].sta = clamp(g_8482[g]->s[n].sta + f_2105(f_2131(a, 8, b)), 0, g_8482[g]->s[n].stamax);
			if (g == 0) {
				f_5352(n, 0);
				if (sp != 19) f_8aea(g, i, 0xc52, 85);
			}
		}
		break;
	case 17:
		n = g_8482[g]->s[i].cond[3] - 25 * pow;
		if (n < 0) n = 0;
		g_8482[g]->s[i].cond[3] = n;
		if (g == 0) f_5352(i, 0);
		break;
	case 33:
		n = g_8482[g]->s[i].f35 - pow;
		if (n <= 0) {
			n = 0;
			g_8482[g]->s[i].cond[5] = 0;
		}
		g_8482[g]->s[i].f35 = n;
		n = g_8482[g]->s[i].cond[5] - 5 * pow;
		if (n <= 0) {
			n = 0;
			g_8482[g]->s[i].f35 = 0;
		}
		g_8482[g]->s[i].cond[5] = n;
		if (g == 0) f_5352(i, 0);
		break;
	case 69:
		n = g_8482[g]->s[i].cond[7] - 25 * pow;
		if (n < 0) n = 0;
		g_8482[g]->s[i].cond[7] = n;
		if (g == 0) f_5352(i, 0);
		break;
	case 25:
		if (g == 0) {
			if (3 * pow > 18 - g_5bf4[i].stat[3]) g_8482[g]->s[i].cond[6] = 0;
			f_5352(i, 0);
		}
		break;
	case 66:
		for (n = 0; n < g_8482[g]->count; n++) {
			t = g_8482[g]->s[n].cond[2] - (pow * pow + 4);
			if (t < 0) t = 0;
			g_8482[g]->s[n].cond[2] = t;
		}
		break;
	case 61:
		for (t = 1; t <= 9; t++)
			if (t == 1 || t == 2 || t == 4 || t == 8 || t == 9) {
				n = g_8482[g]->s[i].cond[t] - (pow * pow + 4);
				if (n < 0) n = 0;
				g_8482[g]->s[i].cond[t] = n;
			}
		if (g == 0) f_5352(i, 0);
		break;
	case 89:		/* the caster gets a seventh of the damage */
		f_8429(g, 0, 22, 0, 10);
		n = f_7289(g, i, pow * 4, 4, pow * 4, 11, mod);
		if (g == 0) f_5352(i, 0);
		g = g_8464;
		i = g_8462;
		pow = n / 7;
		if (pow < 1) break;
		f_6b8c(2, 4);
	case 78:
	case 88:
		n = sp != 88 ? i : 0;
		t = sp != 88 ? i + 1 : g_8482[g]->count;
		a = sp != 88 ? 7 : 4;
		b = sp != 88 ? pow : 0;
		for (; n < t; n++) {
			g_8482[g]->s[n].hp = clamp(g_8482[g]->s[n].hp + f_2105(f_2131(pow, a, b)), 0, g_8482[g]->s[n].hpmax);
			if (g == 0) {
				g_5bf4[n].age++;
				f_5352(n, 0);
			}
			if (sp != 88) f_8aea(g, i, 0xc50, 85);
		}
		break;
	case 97:
		CASTER.sta = clamp(CASTER.sta + f_2105(f_2131(pow, 8, pow)), 0, CASTER.stamax);
		CASTER.hp = clamp(CASTER.hp + f_2105(f_2131(pow, 2, 0)), 0, CASTER.hpmax);
		if (g_8464 == 0) f_5352(g_8462, 0);
		break;
	case 98:
		if (g_8464 == 0)
			for (n = 0; n < 6; n++) {
				t = f_2105(f_2131(pow, 10, 0));
				g_5bf4[g_8462].sp[n][0] += t;
				if (g_5bf4[g_8462].sp[n][0] > g_5bf4[g_8462].sp[n][1])
					g_5bf4[g_8462].sp[n][0] = g_5bf4[g_8462].sp[n][1];
			}
		break;
	case 100:
		for (a = 0; a < g_8482[g_8464]->count; a++) {
			g_8482[g_8464]->s[a].status = 0;
			g_8482[g_8464]->s[a].sta = g_8482[g_8464]->s[a].stamax;
			g_8482[g_8464]->s[a].hp = g_8482[g_8464]->s[a].hpmax;
			for (t = 0; t < 10; t++) g_8482[g_8464]->s[a].cond[t] = 0;
			if (g_8464 == 0) {
				for (n = 0; n < 6; n++) g_5bf4[a].sp[n][0] = g_5bf4[a].sp[n][1];
				if (g_5bf4[a].stat[3] < 1) g_5bf4[a].stat[3] = 1;
				f_6b8c(2, 4);
				f_5352(a, 0);
				f_8aea(g_8464, a, 0xc54, 85);
			}
		}
		break;
	case 101:
		CASTER.hidden = 1;
		if (g_8464 == 0) {
			f_5352(g_8462, 0);
			f_8aea(g_8464, g_8462, 0xc51, 85);
		}
		break;
	case 63:
		g_82fe += 50 * pow;
		g_8300 = f_7e50(5 * pow + 70, g_8300, 0);
		break;
	case 82:
		g_82f2 += 35 * pow;
		g_82f4 = f_7e50((pow - 1) / 2 + 1, g_82f4, 0);
		break;
	case 49:
		g_82f6 += 50 * pow;
		g_82f8 = f_7e50((pow - 1) / 2 + 1, g_82f8, 0);
		break;
	case 37:
		g_8306 += 5 * pow;
		break;
	case 46:
		g_8302 += 100 * pow;
		break;
	case 84:
		g_8482[g_8464]->shield[4] = f_7e50(10 * pow, g_8482[g_8464]->shield[4], 0);
		if (g_8464 == 0) {
			g_82fa += 50 * pow;
			g_82fc = f_7e50(10 * pow, g_82fc, 0);
		}
		break;
	}
	if (g_90e4 == 0) f_6aa6(g_9058);
}

/* cast a spell; returns the stamina used */
f_afe8(p) struct slot *p;
{
	int u1, pow, sp, g, i, noise, ch;
	g_8482[0]->count = g_69c8;
	g = p->group;
	i = p->target;
	pow = p->mode[0] / 256;
	sp = p->mode[0] % 256;
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(0xcec, g_9136);
	f_0582(sp + 4000, g_9186);
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, g_0006[g_0620[sp].realm][0]);
	g_91d8 = 0;
	g_91da = 0;
	if (random(g_8482[g_8464]->shield[5] + p->level + 1) < g_8482[g_8464]->shield[5]) g_91da = 1;
	if (g_8464 == 0) {
		if (g_5bf4[g_8462].class == 5 || g_5bf4[g_8462].class == 4 || g_5bf4[g_8462].class == 13)
			ch = g_5bf4[g_8462].skill[29] / 3 + 90 - g_0620[sp].level * pow;
		else {
			ch = g_5bf4[g_8462].skill[14] / 3 + 90 - g_0620[sp].level * pow;
			f_6c3b(g_8462, 14, 2);
		}
		if (random(100) > ch) {
			if (g_5988 != 1 && random(36) > g_5bf4[g_8462].stat[7] + 18) {
				g_91da = 0;
				g_91d8 = 1;
			} else
				g_91da = 1;
		}
	} else {
		ch = CASTER.level * 3 + 88 - g_0620[sp].level * pow;
		if (random(100) > ch) {
			if (g_5988 != 2 && random(7) == 0) {
				g_91da = 0;
				g_91d8 = 1;
			} else
				g_91da = 1;
		}
	}
	noise = 1;
	if (g_8464 == 0) {
		if (g_5bf4[g_8462].class == 5 || g_5bf4[g_8462].class == 4 || g_5bf4[g_8462].class == 13) noise = 0;
	} else if (g_8490[g_8464]->kind == 5 || g_8490[g_8464]->kind == 4 || g_8490[g_8464]->kind == 13) noise = 0;
	if (g_91d8 == 1 && !(g_0620[sp].flags & 2)) {
		g_91d8 = 0;
		g_91da = 1;
	}
	if (g_91da == 1 && !(g_0620[sp].flags & 1)) g_91da = 0;
	if (noise == 1 && p->cond[0] > 0) {
		f_6aa6(4);
		f_66e4(0xc80, 65, 2);
		f_6aa6(g_9058);
	} else if (g_91da == 1) {
		f_6aa6(4);
		f_66e4(0xc81, 65, 2);
		f_6aa6(g_9058);
	} else {
		if (g_91d8 == 1) {
			f_6aa6(4);
			f_66e4(0xc82, 22, 2);
			f_6aa6(g_9058);
			p->group = g_8464;
			p->target = g_8462;
		}
		f_8b4e(p, sp, pow);
	}
	if (g_8464 == 0) g_5bf4[g_8462].sp[g_0620[sp].realm][0] -= g_0620[sp].cost * pow;
	return random(pow) + g_0620[sp].level + pow;
}

/* another victim in the party, next to i */
f_b3bb(i) int i;
{
	int k, t;
	t = i > 0 ? i - 1 : i;
	for (k = 0; k < 2; k++) {
		if (g_8482[0]->s[t].status < 3 && g_8482[0]->s[t].hidden == 0) return t;
		t = i < g_69c8 - 1 ? i + 1 : i;
	}
	return i;
}

/* another victim in a monster group */
f_b414(g, i) int g, i;
{
	int r, k, m, h;
	for (r = 0; r < 3; r++)
		for (k = 0; k < 3; k++) {
			h = g_843a[r][g_0592[g_8462 % 6][k]] / 10;
			m = g_843a[r][g_0592[g_8462 % 6][k]] % 10;
			if (h == g) return m;
		}
	for (m = 0; m < g_8482[g]->count; m++)
		if (g_8482[g]->s[m].status < 3) return m;
	return i;
}

/* turn of combatant g_8464, g_8462 */
f_b4bd()
{
	struct slot *p;
	int msg, mad, run, w, mode, r, c, k, e;
	g_8490[0]->flags = 0;
	g_90de = 6;
	g_91d8 = 0;
	g_91da = 0;
	p = &g_8482[g_8464]->s[g_8462];
	if (p->status >= 2 || p->cond[3] > 0 || p->cond[2] > 0) return;
	f_6b0e(1);
	msg = 0;
	mad = 0;
	run = 0;
	if (msg == 0 && p->cond[1] > 0 && random(100) > 80 && p->cmd != 6) msg = 0xc89;
	if (msg == 0 && p->cond[7] > 0 && random(100) > 40) {
		msg = random(3) + 0xc85;
		if (random(100) > 80) {
			msg = 0xc88;
			mad = 1;
		}
	}
	if (msg == 0 && p->cond[4] > 0 && random(100) > 80) {
		msg = 0xc84;
		mad = 0;
	}
	if (msg == 0 && p->cond[8] > 0 && random(100) > 75) {
		msg = 0xc83;
		mad = 0;
	}
	if ((g_8490[g_8464]->flags & 4) && CASTER.hp < CASTER.hpmax / 4) {
		msg = 0xc92;
		run = 1;
	}
	if (msg > 0) {
		f_6aa6(4);
		f_65f2(g_90e6, g_8464, g_8462);
		f_0582(msg, g_9136);
		g_9186[0] = 0;
		f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, 0);
		if (run > 0) {
			if (CASTER.pos != -1) {
				r = CASTER.pos / 10;
				c = CASTER.pos % 10;
				g_90ca[r][c] = 0;
				g_8320 = 0;
				f_6a7c();
				g_843a[r][c] = 0;
			}
			CASTER.pos = -1;
			if (run == 1) {
				CASTER.status = 3;
				CASTER.hp = 0;
			}
			for (r = 0; r < 4; r++) CASTER.init[r] = 0;
			f_6aa6(g_9058);
			return;
		}
		f_6aa6(g_9058);
		if (mad == 0) {
			p->cmd = 1;
			p->mode[0] = 3;
			p->init[0] = 0;
			p->init[1] = 0;
			p->f33 = 0;
			return;
		}
		p->cmd = 0;
		p->f33 = 0;
		p->mode[1] = -1;
		p->mode[0] = 255;
		if (g_8464 == 0) {
			for (msg = 7; msg >= 0; msg--)
				if (f_3cbb(g_5bf4[g_8462].att[0].modes, msg) == 1) p->mode[0] = msg;
			e = g_5bf4[g_8462].equip[0];
			if (e != 255 && g_5bf4[g_8462].inv[0][e].type == 3) p->mode[0] = 8;
		} else {
			for (msg = 7; msg >= 0; msg--)
				if (f_3cbb(g_8490[g_8464]->att[0].modes, msg) == 1) p->mode[0] = msg;
			e = p->weapon[0];
			if (g_8490[g_8464]->type[e] == 3) p->mode[0] = 8;
		}
		if (p->mode[0] == 255) p->mode[0] = 8;
		p->weapon[0] = 0;
		p->group = g_8464;
		k = 0;
		do {
			p->target = random(g_8482[g_8464]->count);
			k++;
		} while (k < 10 && (p->target == g_8462 || g_8482[g_8464]->s[p->target].status >= 3
		    || g_8482[g_8464]->s[p->target].hidden != 0));
		f_6b0e(1);
		f_6aa6(4);
		f_65f2(g_90e6, g_8464, g_8462);
		f_0582(0xc8b, g_9136);
		g_9186[0] = 0;
		f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, 0);
		f_0827(0);
		f_6aa6(g_9058);
		f_6b0e(1);
	}
	if (mad == 0 && g_8464 == 0 && p->group == 0) ;
	else if (g_8482[p->group]->s[p->target].status >= 3 || g_8482[p->group]->s[p->target].hidden != 0) {
		if (p->group == 0) p->target = f_b3bb(p->target);
		else p->target = f_b414(p->group, p->target);
	}
	if (mad == 1 && p->target == g_8462) {
		p->cmd = 1;
		p->mode[0] = 1;
		p->init[0] = 0;
		p->init[1] = 0;
		p->f33 = 0;
		return;
	}
	if (g_8464 == 0) {
		g_8490[0]->str = g_5bf4[g_8462].stat[0];
		g_8490[0]->iq = g_5bf4[g_8462].stat[1];
		g_8490[0]->dex = g_5bf4[g_8462].stat[4];
		g_8490[0]->spd = g_5bf4[g_8462].stat[5];
		movmem(g_5bf4[g_8462].resist[1], g_8490[0]->res, 14);
		movmem(g_5bf4[g_8462].ac, g_8490[0]->ac, 8);
		g_8490[0]->ac[0] = g_8490[0]->ac[0] + g_8490[0]->ac[1] + g_8490[0]->ac[2];
		g_8490[0]->f217 = g_5bf4[g_8462].f581;
		g_8490[0]->f219 = g_5bf4[g_8462].f580;
		g_8490[0]->swings = g_5bf4[g_8462].f579;
		g_8490[0]->sex = g_5bf4[g_8462].sex;
		g_8490[0]->kind = g_5bf4[g_8462].class;
	} else if (p->group == 0) {
		g_8490[0]->str = g_5bf4[p->target].stat[0];
		g_8490[0]->iq = g_5bf4[p->target].stat[1];
		g_8490[0]->dex = g_5bf4[p->target].stat[4];
		g_8490[0]->spd = g_5bf4[p->target].stat[5];
		movmem(g_5bf4[p->target].resist[1], g_8490[0]->res, 14);
		movmem(g_5bf4[p->target].ac, g_8490[0]->ac, 8);
		for (msg = 0; msg < 8; msg++)
			if (msg != 1 && msg != 2)
				g_8490[0]->ac[msg] = g_8490[0]->ac[msg] + g_8490[0]->ac[1] + g_8490[0]->ac[2];
		g_8490[0]->f217 = g_5bf4[p->target].f581;
		g_8490[0]->f219 = g_5bf4[p->target].f580;
		g_8490[0]->swings = g_5bf4[p->target].f579;
		g_8490[0]->sex = g_5bf4[p->target].sex;
		g_8490[0]->kind = g_5bf4[p->target].class;
	}
	switch (p->cmd) {
	case 0:
		if (g_8482[p->group]->s[p->target].status < 3 && g_8482[p->group]->s[p->target].hidden == 0) {
			w = p->weapon[p->f33 % 2];
			if (g_8464 == 0 && g_5bf4[g_8462].equip[w] == 255) w = 0;
			mode = p->mode[p->f33 % 2];
			f_6aa6(4);
			f_c9a9(p, w, mode);
			if (mode == 3) f_6872(p, random(8) + 5);
			else if (mode == 6) f_6872(p, random(4) + 3);
			else f_6872(p, random(3) + 2);
		}
		break;
	case 3:
		f_6aa6(4);
		f_6872(p, f_afe8(p));
		break;
	case 5:
		f_6aa6(4);
		f_6872(p, f_e1fc(p));
		break;
	case 1:
		if (p->mode[0] == 3) {
			msg = (long)p->stamax * 5 / 100;
			p->sta += random(msg) + 1;
			if (p->sta > p->stamax) p->sta = p->stamax;
		}
		break;
	case 8:
		f_6aa6(4);
		f_e889();
		f_6872(p, random(4) + 3);
		f_6a7c();
		f_6b0e(0);
		g_830a = 17;
		g_905e = 13;
		g_8af0 = g_8462;
		return;
	case 4:
		f_6aa6(4);
		f_ef96(p);
		f_6872(p, random(3) + 1);
		break;
	case 7:
		f_6aa6(4);
		f_eea4(g_8462, p->mode[0]);
		f_6872(p, random(4) + 3);
		break;
	case 2:
		f_6aa6(4);
		f_e8e2(p);
		f_6872(p, random(3) + 1);
		break;
	case 6:
		f_6aa6(4);
		f_ea76(p);
		f_6872(p, random(5) + 5);
		break;
	}
	if (g_8464 == 0) f_5352(g_8462, 0);
}

f_bf23(msg, c) int msg, c;
{
	f_66e4(msg, c, 0);
	if (g_8464 != 0 && g_8464 != 6) {
		g_90ca[g_8464 < 3 ? 0 : 1][0] = 0;
		g_8320 = 0;
		f_6a7c();
	}
	f_6aa6(g_9058 / 2);
}

/* one round */
f_bf7a()
{
	int i, j;
	struct slot *p;
	int k, n, any;
	g_90e2 = 5;
	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++) g_90ca[i][j] = -1;
	if (g_8490[1]->sound > 0) f_0827(16);
	for (g_8460 = 100; g_8460 > 0; g_8460--) {
		for (g_8464 = 0; g_8464 < 7; g_8464++) {
			for (g_8462 = 0; g_8462 < g_8482[g_8464]->count; g_8462++) {
				p = &g_8482[g_8464]->s[g_8462];
				if (p->f36 > 0 && p->status != 3 && p->f37 == g_8460) {
					if (p->hidden == 0) {
						if (p->init[p->f33] != g_8460) {
							p->hidden = 3;
							f_6b0e(1);
							f_6aa6(4);
							f_e0d4(0xdbe, -1, 67, 0);
							if (g_8464 == 0) f_5352(g_8462, 0);
							f_6aa6(g_9058);
						}
						n = g_8460 - random(10) - 5;
						if (n < 1) n = 1;
						p->f37 = n;
					} else if (p->hidden == 3) {
						p->hidden = 0;
						p->f37 = 0;
						f_6b0e(1);
						f_6aa6(4);
						f_e0d4(0xdbf, -1, 67);
						if (g_8464 == 0) f_5352(g_8462, 0);
						f_6aa6(g_9058);
					}
				}
				if (p->init[p->f33] == g_8460) {
					if (p->f36 > 0 && p->hidden == 3 && p->status != 3) {
						p->hidden = 0;
						p->f37 = 0;
						f_6b0e(1);
						f_6aa6(4);
						f_e0d4(0xdbf, -1, 67);
						if (g_8464 == 0) f_5352(g_8462, 0);
						f_6aa6(g_9058);
					}
					f_b4bd();
					p->f33++;
					if (g_830a != 13) return;
				} else if (p->init[p->f33] == 0)
					p->f33++;
				if (p->f33 > 3) p->f33 = 3;
			}
			if (g_8482[g_8464]->count > 0)
				for (k = 0; k < 6; k++) {
					n = g_8482[g_8464]->f402[k];
					if (g_8482[g_8464]->f408[k] == g_8460 && n > 0) {
						f_6b0e(1);
						f_6aa6(4);
						switch (k) {
						case 0:
							f_bf23(0xc94, 67);
							f_7928(g_8464, -10, 2, 4, n, 1, 5 * n + 25);
							break;
						case 4:
							f_bf23(0xc9b, 67);
							f_76a6(g_8464, -10, 2, 5, n, 11, 5 * n + 25);
							break;
						case 1:
							f_bf23(0xc95, 67);
							f_7ad2(g_8464, -10, 0xd95, 6, n, 5 * n + 25, 1, 4, 5, 0, 10 * n, 2, n);
							break;
						case 2:
							f_bf23(0xc96, 67);
							f_7ad2(g_8464, -10, 0xd98, 5, n, 5 * n + 25, 2, 3, 8, 0, n, 4, n);
							break;
						case 3:
							f_bf23(0xc97, 67);
							f_7928(g_8464, -10, 1, 6, n, 8, 5 * n + 25);
							break;
						case 5:
							f_bf23(0xc9c, 67);
							f_7cc2(g_8464, 0xda9, 11, 3, 5 * n + 25, 1, n, n, n);
							break;
						}
					}
				}
		}
		f_68ef();
	}
	do {
		any = 0;
		for (i = 0; i < 3; i++)
			for (j = 0; j < 3; j++) any |= g_90ca[i][j] != -1 ? 1 : 0;
		f_6a7c();
	} while (any);
	g_830a = 14;
}

/* pick a part of the body: t = chances */
f_c43d(t) unsigned char *t;
{
	int i, n;
	n = random(100);
	for (i = 0; i < 8; i++) {
		if (t[i] > n) return i;
		n -= t[i];
	}
	return 4;
}

/* extra effects of a hit */
f_c47b(p, at, g, m) struct slot *p; struct att *at; int g, m;
{
	int k, mod, n, d, msg;
	g_91d6 = 4;
	mod = (p->level - g_8482[g]->s[m].level) * 3;
	for (k = 0; k < 8; k++)
		if (random(100) < at->f4[k]) {
			n = p->level / 3 + 1;
			switch (k) {
			case 0:
				f_70e3(g, m, 0xd92, 9, 2, mod, n, 2, n, 0xd50, 0);
				break;
			case 1:
				f_70e3(g, m, 0xd93, 4, 3, mod, n * n, 3, n, 0xd50, 0);
				break;
			case 2:
				f_70e3(g, m, 0xd95, 6, 5, mod, 10 * n, 2, at->f12, 0xd50, 0);
				break;
			case 3:
				f_6fdf(g, m, 0xd9d, 11, 2, mod, 0xd50, 0);
				break;
			case 4:
				f_70e3(g, m, 0xdaa, 7, 6, mod, 1, 1, 255, 0xd50, 0);
				break;
			case 5:
				if (g_8464 == 0) g_8490[g_8464]->f223 = 3;
				d = 0;
				switch (g_8490[g_8464]->f223) {
				case 3:
					if (random(100) > g_8490[g]->res[11]) {
						d = f_2105(f_2131(n * 2, 5, 3 * n));
						f_6872(&g_8482[g]->s[m], d);
						msg = 0xea7;
					}
					break;
				case 11:
					if (random(100) > g_8490[g]->res[11]) {
						d = f_2105(f_2131(1, 4, 0));
						g_8482[g]->s[m].hpmax -= d;
						g_8482[g]->s[m].hp -= d;
						if (g_8482[g]->s[m].hpmax < 1) g_8482[g]->s[m].hpmax = 1;
						if (g == 0) {
							g_5bf4[m].hp = g_8482[g]->s[m].hp;
							g_5bf4[m].hpmax = g_8482[g]->s[m].hpmax;
						}
						msg = 0xea8;
					}
					break;
				}
				if (d > 0) {
					f_65f2(g_90e6, g, m);
					f_0582(msg, g_9186);
					if (d > 0) {
						f_02c4(d, g_9136);
						f_0347(g_9186, g_9136, '$');
					}
					f_0582(0xea6, g_9136);
					f_6b8c(4, 4);
					f_6708(4, g_90e6, g_9136, g_9186, g == 0 ? 1 : 65, 65, 65);
					if (g == 0) {
						f_0827(g_5bf4[m].sex + 8);
						f_5352(m, 1);
					}
					f_6aa6(g_9058);
					if (g_8482[g]->s[m].hp <= 0) f_6fdf(g, m, 0xd9e, 0, 3, mod, 0xd50, 0);
				}
				break;
			case 6:
				msg = g == 0 ? 11 : 13;
				if (random(100) > g_8490[g]->res[msg] - mod) {
					f_6b8c(4, 4);
					f_66e4(0xda7, 85, 4);
					f_6aa6(g_9058 / 2);
					f_6fdf(g, m, 0xd9e, 0, 3, mod, 0xd50, 0);
				}
				break;
			case 7:
				f_70e3(g, m, 0xd9c, 9, 2, mod, n * 2, 3, n, 0xd50, 0);
				break;
			}
		}
}

/* sound n, its speed changed by d */
f_c958(n, d) int n, d;
{
	struct sound s;
	s = g_5576[n];
	g_5576[n].f8 += d;
	f_0827(n);
	g_5576[n] = s;
}

/* attack with weapon a (0, 1) in the given mode: 0 swing, 1 thrust, 2 bash, 3 berserk, 4 throw, 5 punch, 6 kick, 7 lash, 8 shoot */
f_c9a9(p, a, mode) struct slot *p; int a, mode;
{
	int k;
	struct item it;
	int w, g, m;
	struct att *at;
	int adv, hit, def, ac, part, u1, roll, n, swings, u2, u3, d, loc;
	struct dice dmg;
	int e, am, sp, r, c, sk, plus, strong;
	struct load st;
	int pen, stiff, spell, lo, pw, mult, j, shot, t, big, dry, act, music, color, special;
	color = 67;
	special = 0;
	music = 0;
	big = 0;
	g = p->group;
	m = p->target;
	sp = -1;
	spell = -1;
	shot = 0;
	dry = 0;
	g_91d6 = 4;
	f_65f2(g_90e6, g_8464, g_8462);
	g_9136[0] = 0;
	g_9186[0] = 0;
	act = 1;
	if (g_8464 == 0) {
		f_0582(mode + 0xd16, g_9136);
		act = 0;
		w = g_5bf4[g_8462].equip[a];
		if (mode == 8 && !(g_5bf4[g_8462].inv[0][w].flags & 32)) w = g_5bf4[g_8462].equip[1];
		if (p->hidden != 0 && mode != 4 && mode != 8) f_0582(random(2) + 0xd39, g_9136);
		if (w != 255) {
			f_0683(1, &it, g_5bf4[g_8462].inv[0][w].id, 0);
			if (g_5bf4[g_8462].inv[0][w].flags & 128) strcpy(g_9186, &it);
			else f_0582(it.kind + 6000, g_9186);
			f_5055(g_9186);
			if (mode == 4 || mode == 8) {
				if (mode == 4 && it.use != 0) {
					spell = it.use;
					f_0582(0xd38, g_9136);
				}
				switch (g_5bf4[g_8462].inv[0][w].icon) {
				case 0:
					sp = 0;
					break;
				case 18:
					sp = 20;
					break;
				case 21:
					sp = 17;
					break;
				case 22:
					sp = 2;
					break;
				case 83:
					sp = 4;
					break;
				case 23:
					sp = 16;
					break;
				case 100:
				case 102:
					sp = 18;
					break;
				case 32:
				case 101:
				case 103:
					sp = 19;
					break;
				case 34:
					sp = 22;
					break;
				case 112:
					sp = 6;
					break;
				case 104:
				case 110:
					if (g_5bf4[g_8462].inv[0][w].charges > 0) {
						sp = 15;
						g_90de = 12;
					} else
						dry = 1;
					f_0582(0xd1f, g_9136);
					break;
				case 114:
					if (g_5bf4[g_8462].inv[0][w].charges > 0) {
						sp = 8;
						g_90de = 5;
					} else
						dry = 1;
					f_0582(0xd1f, g_9136);
					break;
				}
			}
		}
	} else if (g_8490[g_8464]->type[a] <= 3) {
		f_0582(mode + 0xd16, g_9136);
		if (p->hidden != 0 && mode != 4 && mode != 8) f_0582(random(2) + 0xd39, g_9136);
		if (mode == 4 || mode == 8) {
			dmg = g_8490[g_8464]->att[a].d;
			switch (g_8490[g_8464]->weapon[a]) {
			case 1:
			case 2:
				sp = 21;
				break;
			case 49:
				spell = 0x714;
				sp = 10;
				g_90de = 11;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 50:
				spell = 0x506;
				sp = 8;
				g_90de = 11;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 7:
			case 25:
				sp = 8;
				g_90de = 5;
				f_0582(0xd1f, g_9136);
				act = 0;
				break;
			case 9:
			case 32:
				sp = 2;
				act = 0;
				break;
			case 53:
				act = 2;
			case 54:
				if (act == 1) act = 3;
			case 13:
			case 14:
			case 15:
			case 33:
			case 43:
			case 59:
				sp = 15;
				g_90de = 12;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 16:
			case 27:
			case 34:
				sp = 0;
				break;
			case 23:
				sp = 12;
				break;
			case 30:
			case 47:
				sp = 16;
				break;
			case 31:
				sp = 6;
				break;
			case 36:
				sp = 17;
				break;
			case 37:
				sp = 4;
				act = 0;
				break;
			case 52:
				spell = 0x643;
				sp = 22;
				g_90de = 10;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 56:
				spell = 0x702;
				sp = 12;
				g_90de = 12;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 60:
				color = 164;
				spell = 0x641;
				sp = 14;
				f_27f1(57);
				music = 44;
				g_90de = 16;
				f_0582(0xd3c, g_9136);
				special = 1;
				break;
			}
		}
		if (g_8490[g_8464]->weapon[a] > 0) f_0582(g_8490[g_8464]->weapon[a] + 0xed7, g_9186);
	} else
		f_0582(g_8490[g_8464]->type[a] + 0xd2b, g_9136);
	if (act > 0 && CASTER.pos != -1) {
		r = CASTER.pos / 10;
		c = CASTER.pos % 10;
		f_549d(g_8464, r, c, act);
		f_6aa6(5);
	}
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, color, color);
	if (spell == -1 && dry == 0) {
		f_65f2(g_90e6, g, m);
		f_6689(g_90e6, g == 0 ? 1 : 67, 2);
	}
	if (sp != -1) {
		g_91d8 = 0;
		f_8429(g, m, sp, spell % 256 == 65 || spell == -1 ? 0 : 1, g_90de);
		shot = -1;
	}
	adv = (g_8490[g]->spd + g_8490[g]->dex + g_8490[g]->iq
	    - (g_8490[g_8464]->spd + g_8490[g_8464]->dex + g_8490[g_8464]->iq)) / 2;
	plus = p->f40;
	if (g_8464 == 0) {
		if (mode == 4) sk = 5;
		else {
			if (g_5bf4[g_8462].equip[a] != 255)
				switch (g_5bf4[g_8462].inv[0][g_5bf4[g_8462].equip[a]].icon) {
				case 0: case 18: case 88:
					sk = 0;
					break;
				case 1: case 14: case 15: case 16: case 51: case 53: case 55: case 58: case 59: case 108:
					sk = 1;
					break;
				case 2: case 3: case 20:
					sk = 2;
					break;
				case 4: case 5: case 6: case 52: case 54: case 56:
					sk = 3;
					break;
				case 7: case 8: case 9: case 10: case 17: case 19: case 57: case 90: case 105: case 106:
					sk = 4;
					break;
				case 11: case 12: case 37:
					sk = 7;
					break;
				case 13:
					sk = 6;
					break;
				case 24: case 38:
					sk = 8;
					break;
				case 104: case 110: case 114:
					sk = 18;
					break;
				default:
					sk = 9;
					break;
				}
			else
				sk = 9;
		}
		if ((sk != 9 || g_5bf4[g_8462].skill[9] > 0 || g_5bf4[g_8462].class == 12 || g_5bf4[g_8462].class == 13)
		    && (sk != 18 || g_5bf4[g_8462].skill[18] > 0)) f_6c3b(g_8462, sk, 2);
		st = f_5122(g_8462);
		pen = a == 0 ? st.f2 : st.f4;
		hit = f_507b(0, p->sta, p->stamax) + g_5bf4[g_8462].att[a].f14 + g_5bf4[g_8462].tohit + p->f39 * 5 + adv + pen
		    - g_5bf4[g_8462].skill[sk] / 3;
		if (sk == 18) hit = g_5bf4[g_8462].att[a].f14 + p->f39 * 5 + adv + 85 - g_5bf4[g_8462].skill[18] / 2;
		dmg = g_5bf4[g_8462].att[a].d;
		at = &g_5bf4[g_8462].att[a];
		e = g_5bf4[g_8462].equip[a];
		if (mode == 8) {
			plus = 0;
			if (g_5bf4[g_8462].inv[0][e].flags & 32) {
				if (g_5bf4[g_8462].inv[0][e].charges == 0) {
					f_6aa6(g_9058 / 2);
					f_66e4(0xc93, 85, 2);
					f_6aa6(g_9058 / 2);
					return;
				}
				if (g_5bf4[g_8462].inv[0][e].charges != 255) g_5bf4[g_8462].inv[0][e].charges--;
				if (at->f17 == 22 && g_8490[g]->kind == 22) {
					big = 1;
					dmg = f_2131(4, 4, 4);
				}
			} else {
				am = g_5bf4[g_8462].equip[1];
				if (am != 255 && g_5bf4[g_8462].inv[0][am].type == 4) {
					dmg = g_5bf4[g_8462].att[1].d;
					at = &g_5bf4[g_8462].att[1];
					hit += g_5bf4[g_8462].att[1].f14;
					f_67d5(g_8462, 0, am);
				}
			}
		} else if (mode == 4) {
			if (g_5bf4[g_8462].inv[0][e].type == 14 || g_5bf4[g_8462].inv[0][e].type < 12 && g_5bf4[g_8462].inv[0][e].type != 2)
				g_5bf4[g_8462].inv[0][e].charges = 1;
			plus = 0;
			f_67d5(g_8462, 0, e);
		}
		def = f_507b(1, g_8482[g]->s[m].sta, g_8482[g]->s[m].stamax) + g_8482[g]->s[m].f38;
		if (g_82f2 > 0) def += g_82f4;
		ac = g_8490[g]->ac[0] + def;
		part = g_8490[g]->modeac[mode] + def;
	} else {
		hit = f_507b(0, p->sta, p->stamax) + g_8490[g_8464]->att[a].f14 + p->f39 * 5 + adv;
		dmg = g_8490[g_8464]->att[a].d;
		at = &g_8490[g_8464]->att[a];
		if (mode == 4 || mode == 8) plus = 0;
		if (g == 0) {
			st = f_5122(m);
			stiff = st.f0;
		} else
			stiff = 0;
		def = f_507b(1, g_8482[g]->s[m].sta, g_8482[g]->s[m].stamax) + g_8482[g]->s[m].f38;
		if (g == 0 && g_82f6 > 0) def -= g_82f8;
		ac = g_8490[g]->ac[0] + def + stiff;
		part = def + stiff;
		if (g != 0) part += g_8490[g]->modeac[mode];
	}
	mult = 1;
	if (p->hidden != 0) {
		ac = ac > 10 ? ac : 10;
		mult = 2;
	}
	if (p->cond[4] > 0) {
		hit = hit < 90 ? 90 : hit;
		ac = ac > 0 ? 0 : ac;
	}
	if (p->cond[8] > 0 || p->cond[1] > 0 || p->cond[9] > 0) hit += 25;
	if (g_8482[g]->s[m].cond[4] > 0 || g_8482[g]->s[m].cond[2] > 0 || g_8482[g]->s[m].cond[3] > 0 || g_8482[g]->s[m].status == 2) {
		ac = 15;
		mult = 2;
	}
	if (g_8482[g]->s[m].cond[8] > 0 || g_8482[g]->s[m].cond[1] > 0) ac += 4;
	strong = g_8490[g_8464]->str > 17 ? 2 : g_8490[g_8464]->str > 15 ? 1 : 0;
	swings = random(g_8490[g_8464]->swings - g_8482[g]->s[m].f41 / 10) + 1;
	if (swings < 1) swings = 1;
	if (swings > 4) swings = 4;
	switch (mode) {
	case 0:
		break;
	case 1:
		ac -= 2;
		part += 2;
		break;
	case 2:
		part--;
		plus += strong;
		break;
	case 3:
		ac -= 4;
		part -= 4;
		mult = 2;
		break;
	case 4:
		swings = 1;
		mult = 1;
		ac--;
		part++;
		break;
	case 5:
		ac++;
		part--;
		break;
	case 6:
		ac -= 2;
		plus = plus + strong + 2;
		break;
	case 7:
		ac += 2;
		part -= 2;
		mult = 1;
		break;
	case 8:
		swings = 1;
		mult = 1;
		part += 2;
		break;
	}
	if (g_8482[g]->s[m].cmd == 6) {
		ac = ac > 10 ? ac : 10;
		mult = 2;
	}
	if (g_8482[g]->s[m].cond[4] == 0 && g_8482[g]->s[m].cond[2] == 0 && g_8482[g]->s[m].cond[3] == 0 && g_8482[g]->s[m].status == 0) {
		if (g_8482[g]->s[m].cmd == 1)
			switch (g_8482[g]->s[m].mode[0]) {
			case 0:
				if (g == 0) {
					ac -= g_5bf4[m].skill[8] / 10 + 1;
					f_6c3b(m, 8, 2);
				} else
					ac -= g_8482[g]->s[m].level / 4 + 1;
				mult = 1;
				break;
			case 1:
				ac -= 2;
				mult = 1;
				break;
			case 2:			/* parry: strikes back next */
				if (mode != 4 && mode != 8) {
					g_8482[g]->s[m].cmd = 0;
					g_8482[g]->s[m].f33 = 0;
					g_8482[g]->s[m].init[0] = g_8460 - 1;
					g_8482[g]->s[m].group = g_8464;
					g_8482[g]->s[m].target = g_8462;
					g_8482[g]->s[m].mode[1] = -1;
					g_8482[g]->s[m].mode[0] = 255;
					if (g == 0) {
						for (k = 7; k >= 0; k--)
							if (f_3cbb(g_5bf4[m].att[0].modes, k) == 1) g_8482[g]->s[m].mode[0] = k;
					} else
						for (k = 7; k >= 0; k--)
							if (f_3cbb(g_8490[g]->att[0].modes, k) == 1) g_8482[g]->s[m].mode[0] = k;
					if (g_8482[g]->s[m].mode[0] == 255) {
						g_8482[g]->s[m].mode[0] = 8;
						if (g == 0) {
							g_8482[g]->s[m].cmd = 1;
							g_8482[g]->s[m].f33 = 0;
							g_8482[g]->s[m].init[0] = 0;
							g_8482[g]->s[m].mode[0] = 1;
						}
					}
					g_8482[g]->s[m].weapon[0] = 0;
				}
				break;
			case 3:
				ac = 15;
				break;
			}
		else if (g == 0 && g_5bf4[m].equip[1] != 255 && g_5bf4[m].inv[0][g_5bf4[m].equip[1]].type == 11) f_6c3b(m, 8, 0);
	}
	if (g_8464 != 0 && shot == 0 && g_8490[1]->sound > 0 && g_8490[g_8464]->sound == g_8490[1]->sound) f_0827(16);
	f_6aa6(g_9058 / 2);
	if (at->f17 != 0 && at->f17 == g_8490[g]->kind) mult++;	/* 0: nothing special, not Fighters */
	for (n = 0; n < swings && g_8482[g]->s[m].status < 3; n++) {
		roll = g_905c == 0 ? random(100) : 0;
		if (g == 0) {
			loc = f_c43d(g_8490[g_8464]->partlow);
			u1 = g_8490[g]->ac[loc] + part;
		} else {
			loc = f_c43d(g_8490[g]->parts);
			u1 = g_8490[g]->ac[loc] + part;
		}
		if (g_8482[g]->s[m].status == 2) u1 = u1 > 0 ? 0 : u1;
		f_6b8c(3, 4);
		if (shot != -1) f_c958(6, (3 - random(8)) * 2);
		if ((mode == 4 || mode == 8) && special == 0 && random(100) < g_8482[g]->shield[2]) {
			f_66e4(0xc8e, 67, 3);
			f_0827(7);
		} else if (spell != -1 || roll >= 5 && (roll >= 95 || hit - 5 * ac < roll)) {
			if (spell != -1) {
				pw = spell / 256;
				lo = spell % 256;
				g_91d8 = 1;
				f_8b4e(p, lo, pw);
			} else {
				f_66e4(0xce6, 22, 3);
				f_0827(7);
				if (g_8490[g]->kind == 17 || g_8490[g]->kind == 23 && loc == 6) f_0582(loc + 0xd02, g_90e6);
				else if (g_8490[g]->kind == 26) f_0582(loc + 0xd3e, g_90e6);
				else f_0582(loc + 0xcf8, g_90e6);
				u2++;
				if (p->hidden == 1) p->hidden = -1;
				d = 0;
				j = mult;
				while (j > 0) {
					d += f_2105(dmg);
					j--;
				}
				d += plus;
				if (d > 0 && (roll >= 95 || hit - 5 * u1 < roll)) {
					f_02c4(d, g_9136);
					f_0582(0xcea, g_9186);
					f_6708(4, g_90e6, g_9136, g_9186, 67, 65, 67);
					g_8482[g]->s[m].hp -= d;
					g_8482[g]->s[m].cond[2] = 0;
					t = g_8482[g]->s[m].cond[3] - (random(3) + 2);
					if (t < 0) t = 0;
					g_8482[g]->s[m].cond[3] = t;
					if (g_8482[g]->s[m].hp <= 0) {
						f_6aa6(g_9058 / 2);
						f_6fdf(g, m, 0xd9e, 0, 3, 0, 0xd50, 0);
						if (p->hidden == -1 && random(3) > 0) p->hidden = 1;
					} else {
						if (g == 0) {
							f_0827(g_5bf4[m].sex + 2);
							f_5352(m, 1);
						}
						f_6aa6(g_9058 / 2);
						f_c47b(p, at, g, m);
						if (big && random(g_8482[g]->s[m].level) == 0)
							f_70e3(g, m, 0xd93, 4, 3, 0, 2, 2, 2, 0xd50, 0);
					}
				} else {
					f_0582(0xce7, g_9136);
					g_9186[0] = 0;
					f_6708(4, g_90e6, g_9136, g_9186, 67, 67, 67);
				}
			}
		} else
			f_66e4(0xce5, 67, 3);
		f_6aa6(g_9058 / 2);
	}
	if (p->hidden == -1) p->hidden = 0;
	if (g == 0) f_5352(m, 0);
	if (music > 0) f_27f1(music);
}

f_e0d4(msg, msg2, c, mute, act) int msg, msg2, c, mute, act;
{
	int u1, row, col;
	if (act != 0 && g_8464 != 0 && g_8464 != 6 && CASTER.pos != -1) {
		row = CASTER.pos / 10;
		col = CASTER.pos % 10;
		f_549d(g_8464, row, col, 1);
		f_6aa6(5);
	}
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(msg, g_9136);
	g_9186[0] = 0;
	if (msg2 >= 0) f_0582(msg2, g_9186);
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, c, c);
	if (mute == 1) {
		f_6aa6(4);
		f_66e4(0xc80, 65, 2);
		f_6aa6(g_9058);
		return 1;
	}
	if (g_8464 != 0 && g_8490[1]->sound > 0 && g_8490[g_8464]->sound == g_8490[1]->sound) g_90de = 16;
	return 0;
}

/* breath and other special attacks of monsters; returns the stamina used */
f_e1fc(p) struct slot *p;
{
	int g, i, n, mod, k, u1, used;
	g_90e4 = 0;
	g = p->group;
	i = p->target;
	n = 1;
	for (k = 0; k < 6; k++)
		if (25 * k + 25 < p->hp) n++;
	n = (int)((long)n * p->sta / p->stamax) + 1;
	if (n < 1) n = 1;
	if (n > 6) n = 6;
	mod = n * 4;
	used = 0;
	switch (p->mode[0]) {
	case 1:
		f_e0d4(0xd0c, 0xe74, 67, 0, 1);
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, 0 - n, 2, 5, n, 1, mod);
		used = random(4) + p->stamax / 6;
		break;
	case 2:
		f_e0d4(0xd14, 0xe75, 67, 0, 1);
		f_8429(g, 0, 22, 0, g_90de);
		f_79df(g, 0 - n, 0xd9f, 8, 9, mod, 0, n, 2, n);
		used = random(4) + p->stamax / 8;
		break;
	case 3:
		f_e0d4(0xd0c, 0xe76, 67, 0, 1);
		f_8429(g, 0, 10, 1, 11);
		f_7928(g, 0 - n, 3, 4, n, 3, mod);
		used = random(4) + p->stamax / 6;
		break;
	case 8:
		f_e0d4(0xd0c, 0xe77, 67, 0, 1);
		f_8429(g, 0, 23, 1, g_90de);
		f_7928(g, 0 - n, 1, 7, n, 8, mod);
		used = random(6) + p->stamax / 4;
		break;
	case 10:
		if (f_e0d4(0xd0e, -1, 67, p->cond[0] > 0 ? 1 : 0, 1) == 0) {
			f_8429(g, 0, 14, 0, g_90de);
			f_7ad2(g, 0 - (n + 1), 0xd97, 10, n, mod, 1, 4, 7, 0, 10 * n, 2, 10 * n);
		}
		used = random(4) + p->stamax / 10;
		break;
	case 12:
		break;
	case 4:
		f_e0d4(0xd0f, 0xe78, 67, 0, 1);
		f_8429(g, 0, 14, 0, g_90de);
		f_79df(g, 0 - n, 0xd93, 4, 3, mod, 0, n * 2, 1, n);
		used = random(4) + p->stamax / 10;
		break;
	case 5:
		f_e0d4(0xd10, 0xe79, 67, 0, 1);
		f_8429(g, 0, 23, 0, g_90de);
		f_7ad2(g, 0 - (n + 1), 0xd98, 5, n, mod, 1, 6, 8, 0, n, 4, n);
		used = random(4) + p->stamax / 6;
		break;
	case 6:
		f_e0d4(0xd0c, 0xe7a, 67, 0, 1);
		f_8429(g, 0, 23, 0, g_90de);
		f_7ad2(g, 0 - n, 0xd95, 6, n, mod, 1, 5, 5, 0, 10 * n, 2, n);
		used = random(3) + p->stamax / 8;
		break;
	case 7:
		f_e0d4(0xd11, 0xe7b, 67, 0, 1);
		f_8429(g, 0, 23, 0, g_90de);
		f_7ad2(g, 0 - n, 0xdaa, 7, n, mod, 1, 7, 6, 0, 1, 1, 255);
		used = random(5) + p->stamax / 6;
		break;
	case 9:
		f_e0d4(0xd12, 0xe7c, 67, 0, 0);
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, 0 - (n + 1), 0xd92, 9, 2, mod, 0, n, 2, n);
		used = random(3) + p->stamax / 10;
		break;
	case 11:
		if (f_e0d4(0xd13, -1, 67, p->cond[0] > 0 ? 1 : 0, 1) == 0) {
			f_8429(g, 0, 14, 0, g_90de);
			f_79df(g, -10, 0xd91, 10, 1, mod, 0, n, 1, n);
		}
		used = random(3) + p->stamax / 8;
		break;
	}
	if (g_90e4 == 0) f_6aa6(g_9058);
	return used;
}

f_e889()
{
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(0xcef, g_9136);
	g_9186[0] = 0;
	f_6708(0, g_90e6, g_9136, g_9186, 1, 67, 67);
	f_6aa6(g_9058 / 2);
}

/* hide */
f_e8e2(p) struct slot *p;
{
	int k, n, ch;
	if (g_8464 == 0) {
		ch = g_5bf4[g_8462].level + g_5bf4[g_8462].skill[17] + 50;
		for (k = 1; k <= g_8466; k++) ch -= g_8482[k]->count + g_8490[k]->level.b2 + g_8490[k]->iq - 9;
	} else {
		ch = p->level * 5 + 50;
		n = g_69c8 > 3 ? 3 : g_69c8;
		for (k = 0; k < n; k++) ch -= g_5bf4[k].level + g_5bf4[k].stat[1] - 9;
	}
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(0xdbb, g_9136);
	g_9186[0] = 0;
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, 67);
	f_6aa6(g_9058 / 2);
	if (random(100) < ch) {
		p->hidden = 1;
		f_6c3b(g_8462, 17, 1);
		f_66e4(0xdc0, 67, 2);
		if (g_8464 == 0) f_5352(g_8462, 0);
	} else
		f_66e4(0xdc1, 67, 2);
	f_6aa6(g_9058 / 2);
}

/* run */
f_ea76(p) struct slot *p;
{
	int k, r, c, pr, pc, dx, ch, tick;
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(0xdbd, g_9136);
	g_9186[0] = 0;
	ch = p->level + 90;
	if (g_8464 == 0)
		for (k = 1; k <= g_8466; k++)
			ch = ch - g_8490[k]->level.b2 * g_8482[k]->count - (g_8490[k]->spd - g_8490[g_8464]->spd) * 2;
	else {
		ch = ch - g_8482[p->group]->s[p->target].level - (g_8490[p->group]->spd - g_8490[g_8464]->spd) * 2;
		if (g_8490[g_8464]->flags & 8) f_0582(0xdc5, g_9136);
	}
	if (g_845a == 1) ch = 0;
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, 0);
	f_6aa6(g_9058 / 2);
	if (random(100) < ch) {
		if (g_8464 != 0 && g_8464 != 6 && (g_8490[g_8464]->flags & 1)) g_84a0 = 0;
		p->hidden = 2;
		f_66e4(0xdc2, 67, 2);
		if (p->pos != -1) {
			pr = p->pos / 10;
			pc = p->pos % 10;
			tick = f_6890();
			for (k = 0; k < 4; k++)
				do {
					g_845e = -2;
					f_68ef();
					for (r = 0; r < 3; r++)
						for (c = 0; c < 3; c++) {
							dx = c % 2 == 1 || c == 0 ? 0 - g_0606[k] : g_0606[k];
							f_5aca(r, c, pr == r && pc == c ? dx : 0, 100 - g_0580[r][c], 72, 248, tick);
							f_5e61(r, c);
						}
					f_5d10();
					f_2a69();
					g_845e = 0;
					do
						f_68ef();
					while (g_845e != -2);
					tick = f_6890();
					if (tick) {
						g_906c = (g_906c + 1) % 2;
						g_82e8 = (g_82e8 + 1) % 2;
					}
				} while (tick == 0);
			r = p->pos / 10;
			c = p->pos % 10;
			g_843a[r][c] = 0;
			p->pos = -1;
			f_6a7c();
		} else
			f_6aa6(g_9058 / 2);
	} else {
		f_66e4(0xdc3, 67, 2);
		f_6aa6(g_9058 / 2);
	}
}

f_edd4(a, b) int a, b;
{
	struct pc u1;
	struct slot u2;
	int t;
	swapmem(&g_5bf4[b], &g_5bf4[a], sizeof(struct pc));
	swapmem(&g_8482[0]->s[b], &g_8482[0]->s[a], sizeof(struct slot));
	t = g_8af2[b];
	g_8af2[b] = g_8af2[a];
	g_8af2[a] = t;
	t = g_69bc[b];
	g_69bc[b] = g_69bc[a];
	g_69bc[a] = t;
	f_5352(a, 0);
	f_5352(b, 0);
	f_6aa6(6);
}

/* move in the marching order */
f_eea4(who, to) int who, to;
{
	int step, d, t;
	if (who == to) return;
	if (who % 2 == to % 2) d = 0;
	else if (to % 2 == 0) d = 1;
	else d = -1;
	f_65f2(g_90e6, g_8464, g_8462);
	if (who > to) {
		f_0582(0xdb9, g_9136);
		step = -2;
	} else {
		f_0582(0xdba, g_9136);
		step = 2;
	}
	g_9186[0] = 0;
	f_6708(0, g_90e6, g_9136, g_9186, 1, 67, 0);
	f_6aa6(6);
	while (to + d != who) {
		t = who + step;
		f_edd4(who, t);
		who += step;
	}
	if (d != 0) f_edd4(to + d, to);
	f_6aa6(g_9058);
}

/* use an item */
f_ef96(p) struct slot *p;
{
	int u1, pow, sp, pack, j, g, i, t, sk;
	struct item it;
	g = p->group;
	i = p->target;
	f_65f2(g_90e6, g_8464, g_8462);
	pow = 0;
	sp = 0;
	sk = -1;
	if (g_8464 == 0) {
		pack = p->mode[0] / 256;
		j = p->mode[0] % 256;
		f_0683(1, &it, g_5bf4[g_8462].inv[pack][j].id, 0);
		if (g_5bf4[g_8462].inv[pack][j].flags & 128) strcpy(g_9186, &it);
		else f_0582(it.kind + 6000, g_9186);
		f_5055(g_9186);
		if (it.use != 0) {
			pow = it.use / 256;
			sp = it.use % 256;
			switch (it.type) {
			case 12:
				f_0582(0xcf1, g_9136);
				break;
			case 13:
				f_0582(0xcf2, g_9136);
				sk = 27;
				break;
			case 16:
				f_0582(0xcf3, g_9136);
				break;
			default:
				if (sp == 97 || sp == 98) f_0582(0xcf6, g_9136);
				else if (pow == 0) {
					if (g_5bf4[g_8462].skill[13] > 0) {
						pow = g_5bf4[g_8462].skill[13] / 15 + 2 - g_0620[sp].level;
						f_6c3b(g_8462, 13, 1);
						if (pow < 0) pow = 0;
						if (pow > 6) pow = 6;
						while (pow > 0 && random(100) < 10 * pow) pow--;
					}
					if (pow == 0) f_0582(0xce9, g_9136);
					else {
						f_0582(0xce8, g_9136);
						f_6872(p, random(pow) + pow + 1);
					}
				} else if (g_5bf4[g_8462].inv[pack][j].id == 468) f_0582(0xcf3, g_9136);
				else {
					f_0582(0xcf0, g_9136);
					sk = 24;
				}
				break;
			}
			f_67d5(g_8462, pack, j);
		} else if (it.type == 2 || it.type == 4) f_0582(0xcf5, g_9136);
		else f_0582(0xcf4, g_9136);
		if (g_0e36 == 225 && it.f63 == 88) {
			g_8458 = 1;
			f_0582(0xcf0, g_9136);
			sp = 100;
			pow = 6;
			g_5bf4[g_8462].inv[pack][j].charges = 1;
			f_67d5(g_8462, pack, j);
		}
		if (g_5bf4[g_8462].inv[pack][j].id == 536) {
			if (g_8482[g]->id == 233) {
				t = g_8490[g]->res[11] - 15;
				if (t < 0) t = 0;
				g_8490[g]->res[11] = t;
			}
			sk = 27;
			f_0582(0xcf2, g_9136);
		}
		f_6708(0, g_90e6, g_9136, g_9186, 1, 67, 67);
	} else {
	}
	if (pow != 0) {
		g_91d8 = 0;
		g_91da = 0;
		t = random(g_0620[sp].level * 10 + 5 * pow) - 10;
		if (g_8464 == 0) {
			if (sk != -1) {
				f_6c3b(g_8462, sk, 3);
				if (g_5bf4[g_8462].skill[sk] < t) {
					if (g_5988 != 1 && random(36) > g_5bf4[g_8462].stat[7] + 18) g_91d8 = 1;
					else g_91da = 1;
				}
			}
		} else if (CASTER.level * 5 - 2 < t) {
			if (g_5988 != 2 && random(7) == 0) g_91d8 = 1;
			else g_91da = 1;
		}
		if (g_91d8 == 1 && !(g_0620[sp].flags & 2)) {
			g_91d8 = 0;
			g_91da = 1;
		}
		if (g_91da == 1 && !(g_0620[sp].flags & 1)) g_91da = 0;
		if (g_91da == 1) {
			f_6aa6(4);
			f_66e4(0xc81, 65, 2);
			f_6aa6(g_9058);
		} else {
			if (g_91d8 == 1) {
				f_6aa6(4);
				f_66e4(0xc82, 22, 2);
				f_6aa6(g_9058);
				p->group = g_8464;
				p->target = g_8462;
			}
			f_8b4e(p, sp, pow);
		}
	} else
		f_6aa6(g_9058);
}
