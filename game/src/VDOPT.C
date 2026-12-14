/* VDOPT.OVR - dungeon options: casting spells, using items, automap.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n) */

struct dice { int n; char b2, b3; };

struct inv {			/* carried item, 12 bytes */
	int id, f2;
	unsigned char type, f5, charges, flags;
	char f8[4];
};

struct points { int cur, max; };

struct pc {			/* character, 584 bytes */
	char name[8];
	long age;
	char f12[12];
	int hp, hpmax, sta, stamax, f32, f34, level, f38;
	struct points sp[6];
	struct inv inv[2][10];
	char f304[46];
	unsigned char f350[8], cond[10];
	unsigned char stat[8], skill[40];
	char f416[126];
	char spells[25];
	unsigned char race, sex, class, f570, status, f572, f573, poison;
	char f575[9];
};

struct map {			/* walls and floor of the current map */
	char f0[144];
	char north[512], east[512];
	unsigned char bx[16], by[16];
	char feat[768], dir[256];
	char f8b0[128], f930[128], f9b0[128];
};

struct wall {			/* 240 dungeon features of the current map */
	int item[240], key[240], flag[240];
	unsigned char type[240], x[240], y[240], block[240], bit[240], arg[240], first[16];
};

struct lock { unsigned char map, type; int pos, val; };
struct drop { unsigned char map, flags; int pos, id; unsigned char b6, b7; };
struct spell { unsigned char realm, level, cost, b3, target, b5; };
struct npc { char f0[4]; unsigned char loc, block; char f6[18]; char f24; char f25[13]; };

struct item {			/* item record, 72 bytes */
	char name[30];
	int map;
	unsigned char clear, set;
	int use;
	char f36[21];
	unsigned char icon;
	char f58[5];
	unsigned char code;
	char f64[8];
};

extern struct map *g_0e14;
extern struct wall *g_0e12;
extern struct lock *g_0e10;
extern struct drop *g_0e0e;
extern struct pc g_5bf4[];
extern struct spell g_0620[];
extern struct npc g_84e8[];
extern char g_8976[][4], g_8d14[][16], g_5642[][16], g_8afe[], g_8bfe[], g_0e38[][20];
extern int g_0006[][2], g_018c[][2], g_01a4[2][6], g_01bc[2][6], g_01d4[6][10], g_830e[], g_8cfe[];
extern char g_060e[];
extern long far *g_0002;
extern long g_8d0e, g_908a, g_908e, g_9092;
extern int g_906a, g_9068, g_830a, g_8af0, g_8f48, g_830c, g_590e, g_5910, g_82ee, g_8d12, g_905a, g_5b6e;
extern int g_8f3e, g_8f40, g_8f42, g_8f44, g_8f46, g_69c8, g_904e, g_9050, g_59fc, g_5b3e, g_59fe, g_598e;
extern int g_82f2, g_82f4, g_82f6, g_82f8, g_82fa, g_82fc, g_82fe, g_8300, g_8302, g_8304, g_8306;
extern char g_598c;
struct dice f_2131();
long f_396f();
char *strcpy();

static int g_9d92, g_9d90, g_9d68[20];
static char g_9bb0[20][22];
static int g_9b88[20], g_9b60[20], g_9b5e, g_9b0e[40];
static int g_9b0c, g_9b0a, g_9b08, g_9b06, g_9b04, g_9b02, g_9b00, g_9afe, g_9afc, g_9afa, g_9af8, g_9af6;
static int g_9af4, g_9af2, g_9af0, g_9aee, g_9aec, g_9aea, g_9ae8, g_9ae6, g_9ae4, g_9ae2;
static int g_985a[18][18], g_9858, g_95d0[18][18], g_95ce, g_9346[18][18], g_9344, g_9342, g_90ba[18][18];
static int g_90b8, g_90b6;

ovmain()
{
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	g_90b6 = 0;
	g_90b8 = 0;
	if (g_830a == 19) {
		f_1171(14);
		f_2663(2, 1);
		f_2663(3, 2);
		f_9624(g_8af0);
		f_1171(1);
		f_1171(2);
		f_2663(0, 14);
	}
	if (g_830a == 20) {
		if (g_8af0 == -1) mapkey();
		else f_91c3(g_8af0);
	}
	g_830a = 5;
	return 0;
}

f_50ec(b, x, y) int b, x, y;
{
	if (g_0e14->bx[b] <= x && g_0e14->bx[b] + 7 >= x && g_0e14->by[b] <= y && g_0e14->by[b] + 7 >= y) return b;
	return -1;
}

f_5126(px, py, pb, x, y) int *px, *py, *pb; int x, y;
{
	int i, b;
	if ((b = f_50ec(*pb, x, y)) == -1 && (b = f_50ec(g_8f48, x, y)) == -1) {
		i = (*pb + 1) % 16;
		while ((b = f_50ec(i, x, y)) == -1) {
			i = (i + 1) % 16;
			if (i == *pb) return 1;
		}
	}
	*px = x - g_0e14->bx[b];
	*py = y - g_0e14->by[b];
	g_8f48 = *pb = b;
	return 0;
}

f_51e2(x, y, b, n) int x, y, b, n;
{
	int i;
	for (i = n; i < 240; i++) {
		if (g_0e12->block[i] != b) return -1;
		if (g_0e12->x[i] == x && g_0e12->y[i] == y && g_0e12->type[i] > 0
		    && f_3cbb(g_8d14[g_830c], g_0e12->bit[i]) == 0)
			return i;
	}
	return -1;
}

f_5252(s, x, y, c) char *s; int x, y, c;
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

f_52fb()
{
	f_34d0(10);
}

f_530a(n) int n;
{
	long end;
	f_3c5e();
	end = n + *g_0002;
	while (1) {
		if (*g_0002 >= end) break;
		if (f_3a97(1) || f_0b36()) return;	/* the key is left for the walking loop */
		f_52fb();
	}
}

f_5353(map, type, b, x, y) int map, type, b, x, y;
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

f_53c9(map, type, b, x, y, val, b2, x2, y2) int map, type, b, x, y, val, b2, x2, y2;
{
	int i;
	struct lock *p;
	if ((i = f_5353(map, type, b, x, y)) == -1) {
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

f_54ba(p, n) char *p; int n;
{
	int i;
	for (i = n; i < n + 2; i++) p[i / 8] &= ~(1 << i % 8);
}

f_54fe(n) int n;
{
	g_8cfe[g_82ee] = 0;
	f_54ba(&g_0e12->flag[n], g_82ee * 2);
	f_53c9(g_830c, 6, n, 0, 0, g_0e12->flag[n], 0, 0, 0);
	if (g_0e12->item[n] > 0) {
		f_3c88(g_8d14[g_830c], g_0e12->item[n], 0);
		f_3c88(g_5642[g_830c], g_0e12->item[n], 0);
		g_8d12 = n + 1;
	}
	f_0827(1);
}

f_55ac(msg) int msg;
{
	char buf[80];
	f_0582(msg, buf);
	saytext(buf);
}

saytext(buf) char *buf;
{
	int x, x2;
	long h;
	f_3921(0, 146, 319, 152);
	x = 161 - strlen(buf) * 6 / 2;
	x2 = strlen(buf) * 6 + x;
	h = f_396f(x, 146, x2, 152);
	f_386a(22, 0);
	f_3850(x, 146);
	f_3895(buf, 0);
	f_3921(x, 146, x2, 152);
	if (g_90b8) f_0827(0);
	f_530a(g_905a / 2);
	f_3996(h, 1);
	f_3921(0, 146, 319, 152);
}

f_56a2()
{
	int i;
	i = g_0e12->first[g_8f3e];
	while ((i = f_51e2(g_8f42, g_8f40, g_8f3e, i)) != -1) {
		if (g_0e12->type[i] == 7
		    && (f_3d81(g_0e12->flag[i], g_82ee * 2, 2) == 1 || f_3d81(g_0e12->flag[i], g_82ee * 2, 2) == 2))
			return i;
		i++;
	}
	return -1;
}

f_572f(n) int n;
{
	int a, lvl, key, roll, jam, res, w;
	if ((w = f_56a2()) == -1) return -1;
	key = g_0e12->key[w];
	a = g_0e12->arg[w];
	lvl = f_3d81(a, 0, 5);
	jam = 0;
	a = g_0e12->flag[w];
	if (f_3d81(a, g_82ee * 2, 2) == 2 && lvl == 0) jam = 1;
	res = 0;
	roll = (random(n * 2) + random(n * 2) + random(n * 2) + 3) / 2;
	if (roll < lvl) res = 1;
	if (jam) res = 2;
	if (res == 0) f_54fe(w);
	g_90b6 = res + 0x841;
	g_90b8 = res;
	return 0;
}

f_5820(mx, my, x, y, b) int mx, my, x, y, b;
{
	if (f_5126(&x, &y, &b, mx, my - 1)) return g_5b6e % 2 ? 2 : g_5b6e == 6 ? 0 : 4;
	return f_3d3d(g_0e14->north, (b << 6) + (y << 3) + x, 4);
}

f_5890(mx, my, x, y, b) int mx, my, x, y, b;
{
	if (f_5126(&x, &y, &b, mx - 1, my)) return g_5b6e % 2 ? 2 : g_5b6e == 6 ? 0 : 4;
	return f_3d3d(g_0e14->east, (b << 6) + (y << 3) + x, 4);
}

f_5900(side, b, x, y, mx, my) int side, b, x, y, mx, my;
{
	switch (side) {
	case 0: return f_3d3d(g_0e14->north, (b << 6) + (y << 3) + x, 4);
	case 1: return f_3d3d(g_0e14->east, (b << 6) + (y << 3) + x, 4);
	case 2: return f_5820(mx, my, x, y, b);
	case 3: return f_5890(mx, my, x, y, b);
	}
}

f_59a1(dir, v, x, y) int dir, v, x, y;
{
	switch (dir) {
	case 0: y--; break;
	case 1: x++; break;
	case 2: y++; break;
	case 3: x--; break;
	}
	if (x >= 0 && x < 17 && y >= 0 && y < 17) g_90ba[x][y] = v;
}

f_5a07(mx, my, sx, sy, all) int mx, my, sx, sy, all;
{
	int pos, f, dir, x, y, b, t, w, k, i;
	t = -1;
	x = g_8f42;
	y = g_8f40;
	b = g_8f3e;
	if (f_5126(&x, &y, &b, mx, my)) {
		if (all == 0) g_90ba[sx][sy] = -1;
		else {
			g_90ba[sx][sy] = g_9342;
			g_9346[sx][sy] = g_9344;
			g_95d0[sx][sy] = g_95ce;
		}
		return;
	}
	if (g_9858) {
		i = g_0e12->first[b];
		while ((i = f_51e2(x, y, b, i)) != -1) {
			if (g_0e12->type[i] == 3 || g_0e12->type[i] == 8) g_985a[sx][sy] = 1;
			i++;
		}
	} else
		g_985a[sx][sy] = 0;
	pos = (b << 6) + (y << 3) + x;
	if (all == 0 && f_3cbb(g_8afe, pos) == 0) {
		g_90ba[sx][sy] = -1;
		return;
	}
	f = f_3d3d(g_0e14->feat, pos, 6);
	dir = f_3d3d(g_0e14->dir, pos, 2);
	if (f == 1) f_59a1(dir, g_9ae2, sx, sy);
	if (f == 2) f_59a1(dir, g_9ae4, sx, sy);
	if (f == 8) t = g_9ae6;
	if (f == 9) t = g_9ae8;
	if (f == 13) t = g_9aea;
	if (f == 14) t = g_9aec;
	if (f == 15) t = g_9aee;
	if ((t == -1 || t == g_9af0) && f_3cbb(g_0e14->f8b0, pos)) t = g_9af2;
	if ((t == -1 || t == g_9af0 || t == g_9af2) && f_3cbb(g_0e14->f9b0, pos)) t = g_9af4;
	if (f_3cbb(g_0e14->f9b0, pos))
		switch (g_830c) {
		case 15: case 17: case 22: case 23: case 24: case 25: case 26: case 29: case 30:
			t = g_9aea;
			break;
		}
	if (f_3cbb(g_0e14->f930, pos))
		switch (g_830c) {
		case 0: break;
		case 14: case 19: case 31: t = g_9aea; break;
		case 10: case 25: t = 6; break;
		default: t = g_9342; break;
		}
	if (t != -1) g_90ba[sx][sy] = t;
	if (g_5b6e == 1 && f_3cbb(g_0e14->f8b0, pos)) g_90ba[sx][sy] = -1;
	w = -1;
	k = f_5900(0, b, x, y, mx, my);
	switch (k) {
	case 1: w = g_9af6; break;
	case 2: case 7: w = g_9af8; break;
	case 3: case 6: w = g_9afa; break;
	case 4: w = g_9afc; break;
	}
	if (w != -1) g_9346[sx][sy] = w;
	w = -1;
	k = f_5900(1, b, x, y, mx, my);
	switch (k) {
	case 1: w = g_9afe; break;
	case 2: case 7: w = g_9b00; break;
	case 3: case 6: w = g_9b02; break;
	case 4: w = g_9b04; break;
	}
	if (w != -1) g_95d0[sx][sy] = w;
	w = -1;
	k = f_5900(2, b, x, y, mx, my);
	switch (k) {
	case 1: w = g_9af6; break;
	case 2: case 7: w = g_9af8; break;
	case 3: case 6: w = g_9afa; break;
	case 4: w = g_9afc; break;
	}
	if (w != -1) g_9346[sx][sy + 1] = w;
	w = -1;
	k = f_5900(3, b, x, y, mx, my);
	switch (k) {
	case 1: w = g_9afe; break;
	case 2: case 7: w = g_9b00; break;
	case 3: case 6: w = g_9b02; break;
	case 4: w = g_9b04; break;
	}
	if (w != -1) g_95d0[sx - 1][sy] = w;
}

f_5f25(x, y) int x, y;
{
	if (g_9346[x][y] == g_9af8 && g_95d0[x][y] == g_9b00 && g_9346[x][y + 1] == g_9af8 && g_95d0[x - 1][y] == g_9b00)
		g_90ba[x][y] = g_9b06;
	if (g_9346[x][y] == g_9afc && g_95d0[x][y] == g_9b04 && g_9346[x][y + 1] == g_9afc && g_95d0[x - 1][y] == g_9b04)
		g_90ba[x][y] = g_9b08;
}

f_5f99(x, y) int x, y;
{
	f_393b(7 * x + g_9b0c + 3, 7 * y + g_9b0a + 3, 85);
}

f_5fc6(x, y, c, dx, dy) int x, y, c, dx, dy;
{
	char buf[10];
	buf[0] = c;
	buf[1] = 0;
	f_4018(15, 7 * x + g_9b0c + dx, 7 * y + g_9b0a + dy, 72, 248, 33, 143, 0, buf, 0, 0);
}

/* a third of a second; 1: the map is to be closed */
mapdone()
{
	int i, c;
	for (i = 0; i < 10; i++) {
		if (f_3a97(1)) {
			c = f_3b79(1);
			if (c == 13 || c == 27 || c == 'V') return 1;
		}
		if (f_0b36()) return 1;
		f_34d0(30);
	}
	return 0;
}

f_601a(n, all, find) int n, all, find;
{
	int i, j, w, h, cx, cy, u1;
	long sv;
	g_9858 = find;
	f_2663(14, 15);
	w = all == 0 ? (n > 4 ? n * 2 - 7 : n * 2 + 3) : 15;
	h = w;
	if (h > 13) h = 13;
	cx = w / 2;
	cy = h / 2;
	g_9b0c = 160 - 7 * w / 2;
	g_9b0a = 86 - 7 * h / 2;
	if (g_9858) n = 1;
	switch (g_5b6e) {
	case 1:
		g_9af8 = n > 1 ? 10 : -1;
		g_9b00 = n > 1 ? 11 : -1;
		g_9af6 = n <= 2 ? (n > 1 ? 10 : -1) : 12;
		g_9afe = n <= 2 ? (n > 1 ? 11 : -1) : 13;
		g_9afa = n <= 2 ? (n > 1 ? 10 : -1) : 14;
		g_9b02 = n <= 2 ? (n > 1 ? 11 : -1) : 15;
		g_9af0 = 1;
		g_9af4 = -1;
		g_9af2 = -1;
		g_9342 = 6;
		g_9b06 = 6;
		g_9344 = n > 1 ? 10 : -1;
		g_95ce = n > 1 ? 11 : -1;
		break;
	case 2:
		g_9af8 = n > 1 ? 16 : -1;
		g_9b00 = n > 1 ? 17 : -1;
		g_9af6 = n <= 2 ? (n > 1 ? 16 : -1) : 18;
		g_9afe = n <= 2 ? (n > 1 ? 17 : -1) : 19;
		g_9afa = n <= 2 ? (n > 1 ? 16 : -1) : 20;
		g_9b02 = n <= 2 ? (n > 1 ? 17 : -1) : 21;
		g_9af0 = 5;
		g_9af4 = 4;
		g_9af2 = 3;
		g_9342 = 8;
		g_9b06 = 7;
		g_9344 = n > 1 ? 22 : -1;
		g_95ce = n > 1 ? 23 : -1;
		break;
	case 3:
		g_9af8 = n > 1 ? 16 : -1;
		g_9b00 = n > 1 ? 17 : -1;
		g_9af6 = n <= 2 ? (n > 1 ? 16 : -1) : 18;
		g_9afe = n <= 2 ? (n > 1 ? 17 : -1) : 19;
		g_9afa = n <= 2 ? (n > 1 ? 16 : -1) : 20;
		g_9b02 = n <= 2 ? (n > 1 ? 17 : -1) : 21;
		g_9af0 = 4;
		g_9af4 = 3;
		g_9af2 = -1;
		g_9342 = 7;
		g_9b06 = 7;
		g_9344 = n > 1 ? 16 : -1;
		g_95ce = n > 1 ? 17 : -1;
		break;
	case 4:
		g_9af8 = n > 1 ? 24 : -1;
		g_9b00 = n > 1 ? 25 : -1;
		g_9af6 = n > 1 ? 24 : -1;
		g_9afe = n > 1 ? 25 : -1;
		g_9afa = n > 1 ? 24 : -1;
		g_9b02 = n > 1 ? 25 : -1;
		g_9af0 = 1;
		g_9af4 = 4;
		g_9af2 = -1;
		g_9342 = 8;
		g_9b06 = 9;
		g_9344 = n > 1 ? 22 : -1;
		g_95ce = n > 1 ? 23 : -1;
		break;
	case 5:
		g_9af8 = n > 1 ? 24 : -1;
		g_9b00 = n > 1 ? 25 : -1;
		g_9af6 = n > 1 ? 24 : -1;
		g_9afe = n > 1 ? 25 : -1;
		g_9afa = n > 1 ? 24 : -1;
		g_9b02 = n > 1 ? 25 : -1;
		g_9af0 = 1;
		g_9af4 = 4;
		g_9af2 = -1;
		g_9342 = 9;
		g_9b06 = 9;
		g_9344 = n > 1 ? 24 : -1;
		g_95ce = n > 1 ? 25 : -1;
		break;
	case 6:
		g_9af8 = n > 1 ? 16 : -1;
		g_9b00 = n > 1 ? 17 : -1;
		g_9af6 = n <= 2 ? (n > 1 ? 16 : -1) : 18;
		g_9afe = n <= 2 ? (n > 1 ? 17 : -1) : 19;
		g_9afa = n <= 2 ? (n > 1 ? 16 : -1) : 20;
		g_9b02 = n <= 2 ? (n > 1 ? 17 : -1) : 21;
		g_9af0 = 5;
		g_9af4 = 4;
		g_9af2 = 2;
		g_9342 = 7;
		g_9b06 = 7;
		g_9344 = -1;
		g_95ce = -1;
		break;
	}
	g_9aea = 2;
	g_9b08 = 8;
	g_9afc = n > 1 ? 22 : -1;
	g_9b04 = n > 1 ? 23 : -1;
	g_9ae2 = n > 3 ? 26 : g_9af0;
	g_9ae4 = n > 3 ? 27 : g_9af0;
	g_9aee = n > 3 ? 28 : g_9af0;
	g_9aec = n > 3 ? 30 : g_9af0;
	g_9ae8 = n > 3 ? 29 : g_9af0;
	g_9ae6 = n > 3 ? 31 : g_9af0;
	for (i = 0; i <= w + 1; i++)
		for (j = 0; j <= h + 1; j++) {
			g_90ba[i][j] = g_9af0;
			g_9346[i][j] = -1;
			g_95d0[i][j] = -1;
		}
	f_3948(g_9b0c, g_9b0a, 7 * w + g_9b0c - 1, 7 * h + g_9b0a - 1, 0);
	for (j = 1; j <= h; j++)
		for (i = 1; i <= w; i++)
			f_5a07(g_8f46 + i - 1 - cx, g_8f44 - (j - 1) + cy, i, j, g_9858 || all == 0 && n > 4 ? 1 : 0);
	if (n > 1)
		for (j = 1; j <= h; j++)
			for (i = 1; i <= w; i++) f_5f25(i, j);
	for (j = 1; j <= h; j++)
		for (i = 1; i <= w; i++)
			if (g_90ba[i][j] != -1) f_5fc6(i - 1, j - 1, g_90ba[i][j], 0, 0);
	for (j = 0; j <= h + 1; j++)
		for (i = 0; i <= w + 1; i++) {
			if (g_9346[i][j] != -1) f_5fc6(i - 1, j - 1, g_9346[i][j], -1, -1);
			if (g_95d0[i][j] != -1) f_5fc6(i - 1, j - 1, g_95d0[i][j], -1, -1);
		}
	if (g_9858)
		for (j = 0; j <= h; j++)
			for (i = 0; i <= w; i++)
				if (g_985a[i][j] == 1) f_5f99(i - 1, j - 1);
	f_0c03(g_9b0c, g_9b0a, 7 * w + g_9b0c - 1, 7 * h + g_9b0a - 1);
	f_3921(72, 33, 248, 141);
	f_3c5e();
	sv = f_396f(w / 2 * 7 + g_9b0c, h / 2 * 7 + g_9b0a, w / 2 * 7 + g_9b0c + 7, h / 2 * 7 + g_9b0a + 7);
	while (1) {
		f_5fc6(w / 2, h / 2, g_82ee + 32, 0, 0);
		f_3921(w / 2 * 7 + g_9b0c, h / 2 * 7 + g_9b0a, w / 2 * 7 + g_9b0c + 7, h / 2 * 7 + g_9b0a + 7);
		if (mapdone()) break;
		f_3996(sv, 0);
		f_3921(w / 2 * 7 + g_9b0c, h / 2 * 7 + g_9b0a, w / 2 * 7 + g_9b0c + 7, h / 2 * 7 + g_9b0a + 7);
		if (mapdone()) break;
	}
	f_3996(sv, 1);
	f_1171(15);
}

f_6952()
{
	char buf[10];
	f_3996(g_8d0e, 0);
	buf[0] = 1;
	buf[1] = 0;
	f_4018(14, 55, 154, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_69a2(s1, s2, s3) char *s1, *s2, *s3;
{
	int x;
	f_386a(85, 0);
	x = 160 - (f_38ca(s1, 2) + 1) / 2;
	f_3850(x, 158);
	f_3895(s1, 2);
	if (strlen(s2) > 0) {
		x = 160 - (f_38ca(s2, 2) + 1) / 2;
		f_3850(x, 170);
		f_3895(s2, 2);
		if (strlen(s3) > 0) {
			x = 160 - (f_38ca(s3, 2) + 1) / 2;
			f_3850(x, 182);
			f_3895(s3, 2);
		}
	}
	f_0b7a(55, 146, 265, 198);
	f_530a(g_598c ? g_905a * 2 : g_905a);
	f_6952();
}

f_6aa4(n) int n;
{
	int i, a, b, c, found;
	char s1[80], s2[80], s3[80];
	a = 0;
	b = 0;
	c = 0;
	switch (n) {
	case 7: c += 25;
	case 6: c += 25;
	case 5: b += 25; c += 25;
	case 4: b += 25; c += 25;
	case 3: a += 25; b += 25;
	case 2: a += 25; b += 25;
	case 1: a += 50; break;
	}
	f_1171(2);
	f_2663(0, 14);
	g_8d0e = f_396f(55, 146, 265, 198);
	f_6952();
	found = 0;
	for (i = 0; i < 20; i++) {
		if (g_84e8[i].loc < 25
		    && (random(100) < c
			|| g_8976[g_84e8[i].loc][3] == g_830c && random(100) < b
			|| g_84e8[i].block == g_8f3e && random(100) < a)) {
			found = 1;
			f_0582(i + 1700, s1);
			s2[0] = 0;
			s3[0] = 0;
			if (g_84e8[i].f24 == 0 || i == 4 && f_3cbb(g_8d14[21], 64))
				f_0582(487, s2);
			else {
				f_0582(485, s2);
				f_0582(g_84e8[i].loc + 1770, s3);
			}
			f_69a2(s1, s2, s3);
		}
	}
	if (found == 0) {
		f_0582(486, s1);
		f_69a2(s1, "", "");
	}
	f_3996(g_8d0e, 1);
	f_0b7a(55, 146, 265, 198);
	f_1171(14);
	f_2663(3, 2);
}

f_6cc6(n, v, up) int n, v, up;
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

f_6d16(who, sp, pow, to) int who, sp, pow, to;
{
	int i, n, a, b;
	switch (sp) {
	case 63:
		g_82fe += 50 * pow;
		g_8300 = f_6cc6(5 * pow + 70, g_8300, 0);
		break;
	case 82:
		g_82f2 += 35 * pow;
		g_82f4 = f_6cc6((pow - 1) / 2 + 1, g_82f4, 0);
		break;
	case 49:
		g_82f6 += 50 * pow;
		g_82f8 = f_6cc6((pow - 1) / 2 + 1, g_82f8, 0);
		break;
	case 37:
		g_8306 += 5 * pow;
		break;
	case 46:
		g_8302 += 100 * pow;
		break;
	case 84:
		g_82fa += 50 * pow;
		g_82fc = f_6cc6(5 * pow, g_82fc, 0);
		break;
	case 12:
	case 19:
		i = sp != 19 ? to : 0;
		n = sp != 19 ? to + 1 : g_69c8;
		a = sp != 19 ? pow * 2 : pow;
		b = sp != 19 ? pow : 0;
		for (; i < n; i++)
			g_5bf4[i].sta = clamp(g_5bf4[i].sta + f_2105(f_2131(a, 8, b)), 0, g_5bf4[i].stamax);
		break;
	case 17:
		i = g_5bf4[to].cond[3] - 25 * pow;
		if (i < 0) i = 0;
		g_5bf4[to].cond[3] = i;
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
		break;
	case 56:
		if (g_5bf4[to].status == 2 && 3 * pow > 21 - g_5bf4[to].stat[3]) {
			g_5bf4[to].stat[3]--;
			g_5bf4[to].age += random(183) + 183;
			if (random(18) > g_5bf4[to].stat[3]) {
				g_5bf4[to].status = 3;
				g_5bf4[to].hp = 0;
				g_5bf4[to].sta = 0;
			} else
				g_5bf4[to].status = 0;
		}
		break;
	case 69:
		i = g_5bf4[to].cond[7] - 25 * pow;
		if (i < 0) i = 0;
		g_5bf4[to].cond[7] = i;
		break;
	case 25:
		if (3 * pow > 18 - g_5bf4[to].stat[3]) g_5bf4[to].cond[6] = 0;
		break;
	case 66:
		for (i = 0; i < g_69c8; i++) {
			n = g_5bf4[i].cond[2] - (pow * pow + 4);
			if (n < 0) n = 0;
			g_5bf4[i].cond[2] = n;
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
		}
		break;
	case 47:
		if (f_572f(pow) == -1) ;
		break;
	case 72:
		f_601a(pow, 0, 0);
		break;
	case 75:
		f_601a(pow, 0, 1);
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
			g_5bf4[who].sp[i].cur += n;
			if (g_5bf4[who].sp[i].cur > g_5bf4[who].sp[i].max) g_5bf4[who].sp[i].cur = g_5bf4[who].sp[i].max;
		}
		break;
	case 99:
		i = 1;
		a = 10;
		for (b = 0; b < 3; b++) {
			if (g_5bf4[who].skill[26] >= a) i++;
			a = a * 2 + 10;
		}
		f_601a(i, 1, 0);
		break;
	case 77:
		f_6aa4(pow);
		break;
	}
}

f_73d4(who, pack, n) int who, pack, n;
{
	int u1, u2, key, i, bit, snd;
	i = g_0e12->first[g_8f3e];
	while ((i = f_51e2(g_8f42, g_8f40, g_8f3e, i)) != -1) {
		if (g_0e12->type[i] == 19 && g_5bf4[who].inv[pack][n].id == g_0e12->item[i]
		    && (g_0e12->key[i] == 0 || g_0e12->key[i] & 1 << g_82ee)) {
			bit = f_3d81(g_0e12->flag[i], 0, 8);
			f_3c88(g_8d14[g_830c], bit, 0);
			if (bit = f_3d81(g_0e12->flag[i], 8, 8)) f_3c88(g_8d14[g_830c], bit, 1);
			if (g_0e12->arg[i] > 0) {
				f_3921(54, 142, 265, 198);
				snd = g_0e12->arg[i];
				if (snd < 5 || snd == 8 || snd == 9) f_0827(snd);
				else {
					f_27f1(snd);
					f_0827(16);
					f_270d(16);
					g_598e = -1;
				}
			}
			g_8d12 = i + 1;
			return 1;
		}
		if (g_0e12->type[i] == 7
		    && (f_3d81(g_0e12->flag[i], g_82ee * 2, 2) == 1 || f_3d81(g_0e12->flag[i], g_82ee * 2, 2) == 2)) {
			key = g_0e12->key[i];
			if (g_5bf4[who].inv[pack][n].id == key) {
				f_54fe(i);
				g_90b6 = 0x841;
				g_90b8 = 0;
				return 1;
			}
		}
		i++;
	}
	return 0;
}

f_75ef(x, y, set) int x, y, set;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		buf[0] = g_01d4[i][g_830e[i]];
		buf[1] = 0;
		f_4018(2, g_01a4[set][i] + x, g_01bc[set][i] + y, 0, 319, 0, 199, 0, buf, 0, 0);
	}
}

f_766e(n) int n;
{
	int i;
	for (i = 0; i < 6; i++) {
		if (n < 0 || i == n) g_830e[i]++;
		if (g_01d4[i][g_830e[i]] == -1) g_830e[i] = 0;
	}
}

f_76c9(who, realm) int who, realm;
{
	int i, n;
	n = 0;
	for (i = 0; i < 102; i++)
		if (g_0620[i].realm == realm && f_3cbb(g_5bf4[who].spells, i)) {
			f_0582(i + 4000, g_0e38[n]);
			g_9b0e[n] = i;
			n++;
		}
	return n;
}

f_773a()
{
	char buf[10];
	buf[0] = 1;
	buf[1] = 0;
	f_4018(1, 50, 115, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_7778(x, y, n, on) int x, y, n, on;
{
	f_3850(10 * n + x - 1, y);
	f_3877((unsigned char)((on ? 1 : 0) + 16), 7);
	f_3850(10 * n + x, y);
	f_386a(0, 0);
	f_3877((unsigned char)(n + 1), 2);
	if (n == 0 && on == 0) f_3948(x - 1, y, x - 1, y + 8, 194);
}

f_7804(x, y, realm, n, max) int x, y, realm, n, max;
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

f_78a5(who) int who;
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

f_793e(who, n) int who, n;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_9b5e <= g_9092) {
		g_908a = g_908e;
		f_773a();
		f_78a5(who);
		f_766e(n);
		f_75ef(50, 115, 1);
		f_3921(50, 115, 147, 197);
	}
}

f_79cf(who, msg, cast, limit) int who, msg, cast, limit;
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
	f_773a();
	f_78a5(who);
	f_75ef(50, 115, 1);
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
	for (i = 0; i < 7; i++) f_7778(x + 12, y + 20, i, i == pow ? 1 : 0);
	realm = 0;
	f_7804(x + 94, y + 21, realm, 0, 0);
	n = f_76c9(who, realm);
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
	g_9b5e = 5;
	g_908a = *g_0002;
	run = 1;
	do {
		f_793e(who, realm);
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
					f_7778(x + 12, y + 20, pow, 0);
					pow = key - 5;
					f_7778(x + 12, y + 20, pow, 1);
					if (sp >= 0) {
						max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
						i = g_0620[sp].cost * (max + 1);
						f_7804(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
						    !limit ? 999 : g_5bf4[who].sp[realm].cur < i ? g_5bf4[who].sp[realm].cur : i);
					} else
						f_7804(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 11, y + 20, x + 86, y + 28);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 12 && key <= 17) {
					realm = key - 12;
					sp = -1;
					n = f_76c9(who, realm);
					cnt = n < 7 ? n : 7;
					shown = n < 7 ? n : 7;
					top = 0;
					sel = -1;
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					pos = 0;
					f_101f(x + 106, y + 34, 8, 7, pos);
					f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
					f_7804(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 18 && key < shown + 18) {
					sel = top + key - 18;
					sp = g_9b0e[sel];
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
					i = g_0620[sp].cost * (max + 1);
					f_7804(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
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

/* Things on the floor, at most 127, the oldest first.  Place of the oldest that may go; -1 = none.  n = 0: ordinary things on
   other maps; 1: ordinary things; 2: also things in keep, which are of use but do not carry the mark 64; 3: anything */
f_8676(n) int n;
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
f_8702(it) struct inv *it;
{
	int i, n;
	struct drop *p;
	for (i = 0; i < g_5910 && g_0e0e[i].map != 255; i++) ;
	if (i == g_5910) {
		if (g_5910 < 127) g_5910++;
		else for (n = 0; (i = f_8676(n)) == -1; n++) ;
	}
	for (; i < g_5910 - 1; i++) g_0e0e[i] = g_0e0e[i + 1];
	p = &g_0e0e[i];
	p->map = g_830c;
	p->flags = it->flags;
	p->pos = (g_8f3e << 8) + (g_8f42 << 4) + g_8f40;
	p->id = it->id;
	p->b7 = it->f5;
	p->b6 = it->charges;
	f_3c88(g_8bfe, (g_8f3e << 6) + (g_8f40 << 3) + g_8f42, 1);
}

f_87d3(msg, row, x, y, w, dy) int msg, row, x, y, w, dy;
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

f_88d0(x, y, w, n, top, sel) int x, y, w, n, top, sel;
{
	int i, c;
	for (i = 0; i < n; i++) {
		if (top + i == sel) {
			f_3948(x + 28, 14 * i + y + 1, 6 * w + x + 2, 14 * i + y + 13, 1);
			c = 0;
		} else
			c = 180;
		f_3850(x + 2, 14 * i + y + 1);
		if (g_9b60[top + i]) f_3877(99, 4);
		f_3850(x + 15, 14 * i + y + 1);
		f_3877((unsigned char)g_9b88[top + i], 4);
		f_5252(g_9bb0[top + i], x + 29, 14 * i + y + 2, c);
		if (g_9d68[top + i] > 0) {
			f_3850(x + 71, 14 * i + y + 8);
			f_386a(top + i == sel ? c : 2, 0);
			f_032e(g_9d68[top + i], 3, 0);
		}
	}
}

f_8a32(x, y, w, h, top, sel, n) int x, y, w, h, top, sel, n;
{
	f_0ddf(x, y, 6 * w + x + 2, 6 * h + y);
	f_88d0(x, y, w, n, top, sel);
}

f_8a73(msg, b1, b2, b3, n, s) int msg, b1, b2, b3, n; char *s;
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
	f_8a32(x + 93, y + 6, 15, 7, top, sel, cnt);
	pos = 0;
	f_101f(x + 193, y + 6, 8, 7, pos);
	f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
	f_0aed(1, x + 193, y + 6, x + 201, y + 12, 9, 0);
	f_0aed(2, x + 193, y + 42, x + 201, y + 48, 11, 0);
	f_0aed(3, x + 8, y + 7, x + 80, y + 15, 'U', 13);
	f_0aed(4, x + 8, y + 23, x + 80, y + 31, 'D', 0);
	f_0aed(5, x + 8, y + 39, x + 80, y + 47, 27, 0);
	shown = n < 3 ? n : 3;
	for (i = 0; i < shown; i++)
		f_0aed(i + 6, x + 93, 14 * i + y + 7, x + 185, 14 * i + y + 19, 0, 0);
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
					if (n > 3) top = pos * 100 / ((range * 100 + 100) / (n - 2));
					f_8a32(x + 93, y + 6, 15, 7, top, sel, cnt);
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
				f_8a32(x + 93, y + 6, 15, 7, top, sel, cnt);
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
				f_8a32(x + 93, y + 6, 15, 7, top, sel, cnt);
				f_3921(x + 93, y + 6, x + 185, y + 48);
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_904e = sel;
	return g_9050;
}

f_91c3(who) int who;
{
	int i, id;
	struct item it;
	int cmd, pack, j, sp, pow;
	int slot[30];
	int n;
	g_9b5e = 5;
	n = 0;
	for (pack = 0; pack < 2; pack++)
		for (j = 0; j < 10; j++)
			if (g_5bf4[who].inv[pack][j].id > 0) {
				f_0683(1, &it, g_5bf4[who].inv[pack][j].id, 0);
				if (g_5bf4[who].inv[pack][j].flags & 128) strcpy(g_9bb0[n], &it);
				else f_0582(it.icon + 6000, g_9bb0[n]);
				g_9b88[n] = it.icon;
				g_9b60[n] = pack;
				if (g_060e[g_5bf4[who].inv[pack][j].type] == 1) g_9d68[n] = g_5bf4[who].inv[pack][j].charges;
				else g_9d68[n] = 0;
				slot[n] = (pack << 8) + j;
				n++;
			}
	if (n == 0) return;
	cmd = f_8a73(0x7ee, 1, 1, 1, n, "");
	i = g_904e;
	if (cmd == 2 || i == -1) {
		f_3921(54, 142, 265, 198);
		return;
	}
	pack = slot[i] / 256;
	j = slot[i] % 256;
	f_87d3(cmd + 0x7ee, cmd, 63, 150, 12, 16);
	id = g_5bf4[who].inv[pack][j].id;
	if (cmd == 0) {
		if (f_73d4(who, pack, j) == 0) {
			f_0683(1, &it, id, 0);
			if (it.use) {
				pow = it.use / 256;
				sp = it.use % 256;
				if (g_0620[sp].target == 1) {
					g_9d90 = f_1ef8();
					if (g_9d90 == -1) sp = -1;
				}
				if (sp != -1) {
					f_1a6e(who, pack, j);
					if (sp == 77) f_3921(54, 142, 265, 198);
					f_6d16(who, sp, pow, g_9d90);
				}
			} else if (it.code == 4 && g_830c == it.map) {
				f_3c88(g_8d14[it.map], it.clear, 0);
				f_3c88(g_5642[it.map], it.clear, 0);
				f_3c88(g_8d14[it.map], it.set, 1);
				f_3c88(g_5642[it.map], it.set, 1);
				f_1a6e(who, pack, j);
			} else if (it.code == 5) {
				if (g_830c == 8) g_8304 = 1;
				else {
					g_90b6 = 0x807;
					g_90b8 = 1;
				}
			} else {
				g_90b6 = 0x7fe;
				g_90b8 = 1;
			}
		} else if (id != 264 && id != 265 && id != 257 && id != 259) f_1a6e(who, pack, j);
	} else if (cmd == 1) {
		if (g_5bf4[who].inv[pack][j].flags & 2 || id == 553) f_0827(0);
		else {
			f_8702(&g_5bf4[who].inv[pack][j]);
			f_1a2f(who, pack, j);
		}
	}
	f_3921(54, 142, 265, 198);
	if (g_90b6 > 0) f_55ac(g_90b6);
}

/* key V: the map as with a JOURNEY MAP KIT (411), which anybody may carry, read by the best at MAPPING who is able to act */
mapkey()
{
	int c, i, kit, best;
	kit = 0;
	best = -1;
	for (c = 0; c < g_69c8; c++) {
		for (i = 0; i < 20; i++)
			if (g_5bf4[c].inv[i / 10][i % 10].id == 411) kit = 1;
		if (f_1acc(c) && (best == -1 || g_5bf4[c].skill[26] > g_5bf4[best].skill[26])) best = c;
	}
	if (kit && best != -1) f_6d16(best, 99, 1, 0);
	else {
		g_90b8 = 1;
		saytext("NO JOURNEY MAP KIT");
	}
}

f_9624(who) int who;
{
	int sp, pow;
	g_9b5e = 5;
	if (f_79cf(who, 0x7ea, 1, 1) == 0) {
		pow = g_904e / 256;
		sp = g_904e % 256;
		if (g_0620[sp].target == 1) {
			g_9d90 = f_1ef8();
			if (g_9d90 == -1) sp = -1;
		}
		if (sp >= 0) {
			g_5bf4[who].sp[g_0620[sp].realm].cur -= g_0620[sp].cost * pow;
			f_6d16(who, sp, pow, g_9d90);
			g_5bf4[who].sta -= random(pow) + g_0620[sp].level + pow;
			if (g_5bf4[who].sta < 0) {
				g_5bf4[who].sta = 0;
				g_5bf4[who].cond[2] = random(6) + 6;
			}
		}
	}
	if (g_90b6 > 0) f_55ac(g_90b6);
}
