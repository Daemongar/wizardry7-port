/* VMEXT.OVR - the 3D maze view, plus fountains, picking up items, swapping party members and fleeing.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n) */

struct dice { int n; unsigned char b2, b3; };
struct points { int cur, max; };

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

struct drop { unsigned char map, flags; int pos, id; unsigned char b6, b7; };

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

struct gfx {			/* picture set, 350 bytes */
	char f0[56];
	unsigned char x[36][2], f128, y[36];
	char f165[183];
	unsigned char count, f349;
};

struct quad {			/* queued piece of the view, 17 bytes */
	int x, y, x1, x2;
	unsigned char str[4], gfx, row, z, side, pass;
};

extern struct map *g_0e14;
extern struct wall *g_0e12;
extern struct drop *g_0e0e;
extern struct pc g_5bf4[];
extern struct gfx g_6a1a[];
extern char g_8d14[][16], g_8cfe[], g_8b7e[];
extern int g_0260[][5], g_0292[], g_029c[], g_02a6[5][5][4], g_036e[][5], g_03aa[][5], g_03dc[];
extern int g_03e6[5][2][2][2], g_0436[5][2][2][2], g_0486[5][2][2][2], g_04d6[5][2][2][2], g_0526[5][2][2][2], g_0576[];
extern long far *g_0002;
extern long g_908a, g_8f1c, g_69a4[];
extern int g_8af2[], g_69bc[];
extern int g_906a, g_9068, g_830a, g_8af0, g_8f48, g_830c, g_5910, g_82ee, g_82e8, g_8d12, g_905a, g_905e;
extern int g_82ea, g_5b6c, g_5b6e, g_5b70, g_831a, g_8456;
extern int g_8f20, g_8f22, g_8f28, g_8f2a, g_8f2c, g_8f2e, g_8f30, g_8f32, g_8f34, g_8f36, g_8f38, g_8f3a, g_8f3c;
extern int g_8f3e, g_8f40, g_8f42, g_8f44, g_8f46;
extern unsigned char g_5b55;
struct dice f_2131();
long f_396f();

static int g_9b1a, g_9b18, g_9b16, g_9b14, g_9b12, g_9b10, g_9b0e, g_9b0c, g_9b0a, g_9b08;
static char g_9b07;
static unsigned char g_9aee[5][5];
static int g_9aec;
static struct quad g_92f4[120];
static int g_92f2, g_92c0[5][5], g_928e[5][5];
static char g_928d;
static unsigned char g_9274[5][5];
static int g_9242[5][5], g_9210[5][5];
static unsigned char g_91f7[5][5], g_91de[5][5], g_91c5[5][5], g_91ac[5][5];
static int g_91aa, g_91a8, g_91a6, g_91a4, g_919e[3], g_9198[3], g_9192[3], g_918c[3];
static int g_918a, g_9188, g_9182[3], g_9180;

ovmain()
{
	int i;
	g_8f22 = 0;
	g_9180 = 5;
	g_908a = *g_0002;
	for (i = 0; i < 3; i++) g_9182[i] = 0;
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	if (g_830a == 23) {
		f_52a9();
		f_5c66(random(10) + 4);
	}
	if (g_830a == 27) f_5f27();
	if (g_830a == 30) f_6565(g_8af0);
	if (g_830a == 31) f_65f6(g_8af0);
	g_830a = 5;
	return 0;
}

f_50fd(b, x, y) int b, x, y;
{
	if (g_0e14->bx[b] <= x && g_0e14->bx[b] + 7 >= x && g_0e14->by[b] <= y && g_0e14->by[b] + 7 >= y) return b;
	return -1;
}

f_5137(px, py, pb, x, y) int *px, *py, *pb; int x, y;
{
	int i, b;
	if ((b = f_50fd(*pb, x, y)) == -1 && (b = f_50fd(g_8f48, x, y)) == -1) {
		i = (*pb + 1) % 16;
		while ((b = f_50fd(i, x, y)) == -1) {
			i = (i + 1) % 16;
			if (i == *pb) return 1;
		}
	}
	*px = x - g_0e14->bx[b];
	*py = y - g_0e14->by[b];
	g_8f48 = *pb = b;
	return 0;
}

f_51f3(x, y, b, n) int x, y, b, n;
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

f_5263(name, p) char *name; int p;
{
	int fd;
	fd = open(mkname(name, 1), 0);
	if (fd == -1) fatal(27);
	f_4059(fd, p, 0);
	close(fd);
}

f_52a9()
{
	int t;
	g_9188 = 0;
	switch (g_830c) {
	case 15: case 17: case 23: case 24: case 26: case 29: case 30:
		t = 1;
		break;
	case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 13:
		t = 2;
		break;
	case 14: case 16: case 18: case 19: case 20: case 21: case 31:
		t = 3;
		break;
	case 27:
		g_9188 = 1;
	case 7:
		t = 4;
		break;
	case 22: case 25: case 28:
		t = 5;
		break;
	case 8: case 9: case 10: case 11: case 12:
		t = 6;
		break;
	}
	if (g_5b70 == 0 || t != g_5b6e) {
		f_118c();
		g_5b6e = t;
		switch (g_5b6e) {
		case 1:
			f_5263("MAZEDATA.VGA", 0);
			f_5263("WATRDATA.VGA", 5);
			f_2663(6, 5);
			f_2663(15, 9);
			f_2663(16, 10);
			f_2663(57, 13);
			g_5b6c = 0;
			break;
		case 2:
			f_5263("TREEDATA.VGA", 1);
			f_5263("OTWNDATA.VGA", 4);
			f_5263("TILEDATA.VGA", 6);
			f_2663(58, 13);
			g_5b6c = 1;
			break;
		case 3:
			f_5263("TOWNDATA.VGA", 2);
			f_5263("OTWNDATA.VGA", 4);
			f_5263("WATRDATA.VGA", 5);
			f_5263("TILEDATA.VGA", 6);
			f_2663(8, 5);
			f_2663(16, 10);
			f_2663(17, 11);
			f_2663(59, 12);
			g_5b6c = 2;
			break;
		case 4:
			f_5263("TREEDATA.VGA", 1);
			f_5263("OCAVDATA.VGA", 4);
			f_2663(58, 13);
			g_5b6c = 1;
			break;
		case 5:
			f_5263("CAVEDATA.VGA", 2);
			f_5263("OCAVDATA.VGA", 4);
			f_5263("WATRDATA.VGA", 5);
			f_2663(16, 10);
			f_2663(54, 11);
			f_2663(59, 12);
			f_2663(83, 9);
			f_2663(56, 13);
			g_5b6c = 2;
			break;
		case 6:
			f_5263("TREEDATA.VGA", 1);
			f_5263("OTWNDATA.VGA", 4);
			f_5263("WATRDATA.VGA", 5);
			f_2663(59, 12);
			f_2663(83, 9);
			f_2663(58, 13);
			g_5b6c = 1;
			break;
		}
	}
	g_5b70 = 1;
}

f_5596()
{
	if (*g_0002 - g_908a >= g_9180) {
		g_908a = *g_0002;
		return 1;
	}
	return 0;
}

f_55e1()
{
	if (f_5596()) {
		g_82e8 = (g_82e8 + 1) % 2;
		f_a242();
		return 1;
	}
	return 0;
}

f_5607()
{
	if (random(80) > 0) f_34d0(10);
	else f_34d0(10);
}

f_562d(n) int n;
{
	long end;
	f_3c5e();
	end = n + *g_0002;
	while (1) {
		if (*g_0002 >= end) break;
		if (f_3a97(1) || f_0b36()) return;	/* the key is left for the walking loop */
		if (f_55e1() == 0) f_5607();
	}
}

f_567d(dir, n) int dir, n;
{
	setmem(g_8cfe, 8, 0);
	g_82ea = 0;
	switch (dir) {
	case 0: g_8f44 += n; break;
	case 1: g_8f46 += n; break;
	case 2: g_8f44 -= n; break;
	case 3: g_8f46 -= n; break;
	}
}

f_56d9()
{
	g_8f3a = g_8f46;
	g_8f38 = g_8f44;
	g_8f36 = g_8f42;
	g_8f34 = g_8f40;
	g_8f32 = g_8f3e;
	g_8f3c = g_830c;
	g_8f30 = g_82ee;
}

f_570a(side, b, x, y, mx, my) int side, b, x, y, mx, my;
{
	switch (side) {
	case 0: return f_3d3d(g_0e14->north, (b << 6) + (y << 3) + x, 4);
	case 1: return f_3d3d(g_0e14->east, (b << 6) + (y << 3) + x, 4);
	case 2: return f_686a(mx, my, x, y, b);
	case 3: return f_68e2(mx, my, x, y, b);
	}
}

f_57ab(s) char *s;
{
	int x, x2;
	long h;
	f_3921(0, 146, 319, 152);
	x = 161 - strlen(s) * 6 / 2;
	x2 = strlen(s) * 6 + x;
	h = f_396f(x, 146, x2, 152);
	f_386a(22, 0);
	f_3850(x, 146);
	f_3895(s, 0);
	f_3921(x, 146, x2, 152);
	f_3996(h, 1);
	f_3c5e();
}

f_5861(n) int n;
{
	char buf[80];
	f_0582(n, buf);
	f_57ab(buf);
}

f_587d(mx, my) int mx, my;
{
	g_8f46 = mx;
	g_8f44 = my;
	f_5137(&g_8f42, &g_8f40, &g_8f3e, g_8f46, g_8f44);
}

f_58a7()
{
	g_918a = 0;
	if (g_830c == g_8f28 && g_8f3e == g_8f2a && g_8f42 == g_8f2e && g_8f40 == g_8f2c) g_918a = 1;
}

f_58de()
{
	int v, t;
	v = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
	t = 0;
	if (f_3cbb(g_0e14->f9b0, v)) {
		switch (g_830c) {
		case 29:
			if (g_8f3e > 12) t = 1;
			break;
		case 15: case 17: case 22: case 23: case 24: case 25: case 26: case 30:
			t = 1;
			break;
		}
	}
	if (f_3cbb(g_0e14->f8b0, v)) {
		switch (g_830c) {
		case 8: case 9: case 10: case 11: case 12:
			t = 1;
			break;
		case 27:
			t = 2;
			break;
		}
	}
	if (f_3cbb(g_0e14->f930, v)) {
		switch (g_830c) {
		case 0:
			t = 3;
			break;
		case 10: case 25:
			break;
		case 14: case 19: case 31:
			t = 1;
			break;
		case 23:
			t = 2;
			break;
		default:
			t = 4;
			break;
		}
	}
	return t;
}

f_5a05(dir, seen) int dir; char *seen;
{
	int v, a, b, f, mx, my;
	f_58a7();
	v = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
	f = f_3d3d(g_0e14->feat, v, 6);
	if ((f == 1 || f == 2) && f_3d3d(g_0e14->dir, v, 2) == dir) return 1;
	mx = g_8f46;
	my = g_8f44;
	f_567d(dir, 1);
	if (f_5137(&g_8f42, &g_8f40, &g_8f3e, g_8f46, g_8f44)) {
		f_587d(mx, my);
		return 1;
	}
	v = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
	if (f_3cbb(seen, v) == 1 || f_3cbb(g_8b7e, v) == 1) {
		f_587d(mx, my);
		return 1;
	}
	a = f_3cbb(g_0e14->f8b0, v);
	b = f_3cbb(g_0e14->f930, v);
	if (g_918a == 0) f_58a7();
	if (g_918a || f_58de()) {
		f_587d(mx, my);
		return 1;
	}
	if (f_51f3(g_8f42, g_8f40, g_8f3e, g_0e12->first[g_8f3e]) != -1) {
		f_587d(mx, my);
		return 1;
	}
	g_8d12 = g_0e12->first[g_8f3e];
	return 0;
}

f_5b90(seen) char *seen;
{
	int w;
	w = f_570a(g_82ee, g_8f3e, g_8f42, g_8f40, g_8f46, g_8f44);
	if (w < 2 || w == 5) return f_5a05(g_82ee, seen);
	return 1;
}

f_5bd3()
{
	int mx, my, x, y, b;
	mx = g_8f46;
	my = g_8f44;
	x = g_8f42;
	y = g_8f40;
	b = g_8f3e;
	g_8f46 = g_8f3a;
	g_8f44 = g_8f38;
	g_8f42 = g_8f36;
	g_8f40 = g_8f34;
	g_8f3e = g_8f32;
	if (f_5596()) g_82e8 = (g_82e8 + 1) % 2;
	f_a242();
	f_07a5(2);
	g_8f46 = mx;
	g_8f44 = my;
	g_8f42 = x;
	g_8f40 = y;
	g_8f3e = b;
}

f_5c54()
{
	f_5861(0x7f9);
	return 1;
}

f_5c66(n) int n;
{
	int dir, t, told, turn, moved;
	char seen[128];
	setmem(seen, 128, 0);
	g_905e = 23;
	g_830a = 5;
	f_3921(0, 146, 319, 152);
	told = 0;
	f_3c88(seen, (g_8f3e << 6) + (g_8f40 << 3) + g_8f42, 1);
	dir = g_82ee;
	if (g_830c == g_8f3c) dir = (g_8f30 + 2) % 4;
	t = (g_82ee + 3) % 4 == dir ? 3 : 1;
	while (g_82ee != dir) {
		g_82ee = (g_82ee + t) % 4;
		if (f_5596()) g_82e8 = (g_82e8 + 1) % 2;
		f_a242();
		if (told == 0) told = f_5c54();
		f_07a5(2);
	}
	turn = -1;
	do {
		moved = 0;
		f_56d9();
		if (turn != -1 && random(4) == 0) {
			g_82ee = (g_82ee + turn) % 4;
			if (f_5b90(seen) == 0) {
				if (told == 0) told = f_5c54();
				f_5bd3();
				moved = 1;
			} else {
				g_82ee = (g_82ee + 2) % 4;
				if (f_5b90(seen) == 0) {
					if (told == 0) told = f_5c54();
					f_5bd3();
					moved = 1;
				} else g_82ee = g_8f30;
			}
		}
		if (moved == 0 && f_5b90(seen) == 1) {
			g_82ee = ((random(2) == 0 ? 1 : 3) + g_82ee) % 4;
			if (f_5b90(seen) == 0) f_5bd3();
			else {
				g_82ee = (g_82ee + 2) % 4;
				if (f_5b90(seen) == 0) f_5bd3();
				else {
					g_82ee = g_8f30;
					f_3921(0, 146, 319, 152);
					return;
				}
			}
		}
		f_3c88(seen, (g_8f3e << 6) + (g_8f40 << 3) + g_8f42, 1);
		if (f_5596()) g_82e8 = (g_82e8 + 1) % 2;
		f_a242();
		if (told == 0) told = f_5c54();
		f_07a5(2);
		f_3921(0, 146, 319, 152);
		turn = random(2) ? 1 : 3;
		n--;
	} while (n > 0);
}

f_5ef3(n) int n;
{
	f_5861(n);
	f_0827(0);
	f_562d(g_905a);
	f_3921(0, 146, 319, 152);
}

f_5f27()
{
	int i, j, c, flag, n, sides, d, good, bad;
	flag = g_0e12->flag[g_8d12];
	n = g_0e12->key[g_8d12] / 16;
	sides = g_0e12->key[g_8d12] % 16;
	while (1) {
		c = f_1ef8();
		if (c == -1) break;
		good = 0;
		bad = 0;
		if (g_5bf4[c].status < 3 || f_3d81(flag, 7, 1)) {
			d = f_2105(f_2131(n, sides, n));
			for (i = 0; i < 16; i++) {
				if (f_3d81(flag, i, 1) == 1) {
					if (i < 7) good = 1;
					if (i > 7 && i < 15) bad = 2;
					switch (i) {
					case 0:
						g_5bf4[c].sta = clamp(g_5bf4[c].sta + d, 0, g_5bf4[c].stamax);
						break;
					case 1:
						for (j = 0; j < 6; j++)
							g_5bf4[c].sp[j].cur = clamp(f_2105(f_2131(n, sides, n)) + g_5bf4[c].sp[j].cur, 0, g_5bf4[c].sp[j].max);
						break;
					case 2:
						g_5bf4[c].hp = clamp(g_5bf4[c].hp + d, 0, g_5bf4[c].hpmax);
						break;
					case 3:
						g_5bf4[c].poison = 0;
						g_5bf4[c].cond[5] = 0;
						break;
					case 4:
						g_5bf4[c].cond[3] = 0;
						break;
					case 5:
						if (g_5bf4[c].status == 2) g_5bf4[c].status = 0;
						g_5bf4[c].cond[6] = 0;
						break;
					case 6:
						for (j = 1; j <= 9; j++)
							if (j == 1 || j == 2 || j == 4 || j == 8 || j == 9) g_5bf4[c].cond[j] = 0;
						break;
					case 7:
						g_5bf4[c].status = 0;
						g_5bf4[c].hp = g_5bf4[c].hpmax;
						g_5bf4[c].sta = g_5bf4[c].stamax;
						break;
					case 8:
						g_5bf4[c].sta = clamp(g_5bf4[c].sta - d, 0, g_5bf4[c].stamax);
						if (g_5bf4[c].sta <= 0) g_5bf4[c].cond[2] += random(6) + 6;
						break;
					case 9:
						for (j = 0; j < 6; j++)
							g_5bf4[c].sp[j].cur = clamp(g_5bf4[c].sp[j].cur - f_2105(f_2131(n, sides, n)), 0, g_5bf4[c].sp[j].max);
						break;
					case 10:
						g_5bf4[c].hp = clamp(g_5bf4[c].hp - d, 0, g_5bf4[c].hpmax);
						if (g_5bf4[c].hp <= 0) {
							g_5bf4[c].status = 3;
							g_5bf4[c].hp = 0;
							g_5bf4[c].sta = 0;
							f_0827(g_5bf4[c].sex + 8);
						}
						break;
					case 11:
						if (g_5bf4[c].poison < n) g_5bf4[c].poison = n;
						if (g_5bf4[c].cond[5] < d) g_5bf4[c].cond[5] = d;
						break;
					case 12:
						if (g_5bf4[c].cond[3] < d) g_5bf4[c].cond[3] = d;
						break;
					case 13:
						if (g_5bf4[c].status < 2) g_5bf4[c].status = 2;
						break;
					case 14:
						if (g_5bf4[c].cond[2] < d) g_5bf4[c].cond[2] = d;
						break;
					}
				}
			}
		}
		f_1b81(c, 1);
		f_5ef3(good + bad + 0x800);
	}
	g_8d12++;
}

f_639d(c, id, p, n, known) int c, id; struct inv *p; int n, known;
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

f_64b2(c) int c;
{
	int i, j;
	for (i = 0; i < 2; i++)
		for (j = 0; j < 10; j++)
			if (g_5bf4[c].inv[i][j].id == 0) return (i << 8) + j;
	return -1;
}

struct drop *f_650e()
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

f_6565(c) int c;
{
	int v, i, j;
	struct drop *p, *f_650e();
	v = f_64b2(c);
	if (v == -1) {
		f_0827(0);
		return;
	}
	i = v / 256;
	j = v % 256;
	if (p = f_650e()) {
		f_639d(c, p->id, &g_5bf4[c].inv[i][j], p->b6, p->flags & 128 ? 1 : 0);
		p->map = 255;
	} else f_0827(0);
}

f_65f6(c) int c;
{
	int d;
	struct pc t;
	int a, b, x, y;
	x = c % 2 * 252 + 5;
	y = c / 2 * 45 + 18;
	f_3948(x + 3, y + 32, strlen(g_5bf4[c].name) * 6 + x + 3, y + 36, 23);
	f_386a(1, 23);
	f_3850(x + 4, y + 32);
	f_3895(g_5bf4[c].name, 0);
	f_3921(x + 3, y + 32, x + 45, y + 36);
	d = f_1ef8();
	if (d == -1 || d == c) {
		f_1b81(c, 1);
		return;
	}
	t = g_5bf4[c];
	a = g_8af2[c];
	b = g_69bc[c];
	g_5bf4[c] = g_5bf4[d];
	g_8af2[c] = g_8af2[d];
	g_69bc[c] = g_69bc[d];
	g_5bf4[d] = t;
	g_8af2[d] = a;
	g_69bc[d] = b;
	f_3996(g_69a4[c], 0);
	x = c % 2 * 252 + 5;
	y = c / 2 * 45 + 18;
	f_3921(x, y, x + 59, y + 43);
	f_3996(g_69a4[d], 0);
	x = d % 2 * 252 + 5;
	y = d / 2 * 45 + 18;
	f_3921(x, y, x + 59, y + 43);
	f_1b81(c, 1);
	f_1b81(d, 1);
}

f_686a(mx, my, x, y, b) int mx, my, x, y, b;
{
	if (f_5137(&x, &y, &b, mx, my - 1)) return g_5b6e % 2 ? 2 : g_5b6e == 6 || g_9188 ? 0 : 4;
	return f_3d3d(g_0e14->north, (b << 6) + (y << 3) + x, 4);
}

f_68e2(mx, my, x, y, b) int mx, my, x, y, b;
{
	if (f_5137(&x, &y, &b, mx - 1, my)) return g_5b6e % 2 ? 2 : g_5b6e == 6 || g_9188 ? 0 : 4;
	return f_3d3d(g_0e14->east, (b << 6) + (y << 3) + x, 4);
}

f_695a(a) int a;
{
	return g_91a4 ? a : -1;
}

f_696e(a, b) int a, b;
{
	return g_91a4 ? b : a;
}

f_6982(a) int a;
{
	return g_91a6 ? a : -1;
}

f_6996(a, b) int a, b;
{
	return g_91a6 ? b : a;
}

f_69aa(mx, my, x, y, b, dx, dy) int *mx, *my, *x, *y, *b, dx, dy;
{
	switch (g_82ee) {
	case 0:
		*mx += dx;
		*my += dy;
		break;
	case 1:
		*mx += dy;
		*my -= dx;
		break;
	case 2:
		*mx -= dx;
		*my -= dy;
		break;
	case 3:
		*mx -= dy;
		*my += dx;
		break;
	}
	return f_5137(x, y, b, *mx, *my);
}

f_6a2b(v, feat, dir) int v, *feat, *dir;
{
	*feat = f_3d3d(g_0e14->feat, v, 6);
	*dir = f_3d3d(g_0e14->dir, v, 2);
}

f_6a64(mx, my, x, y, b, n) int mx, my, x, y, b, n;
{
	int v, w, feat, dir;
	if (n && f_69aa(&mx, &my, &x, &y, &b, n, 0)) {
		switch (g_91a8) {
		case 0: case 2: case 4:
			return 2;
		case 3:
			if (g_9188) return 0;
		case 1:
			g_91ac[g_91aa][n + 2] = 1;
			return 4;
		case 5:
			g_91ac[g_91aa][n + 2] = 3;
			return 0;
		}
	}
	v = (b << 6) + (y << 3) + x;
	if (f_3cbb(g_0e14->f9b0, v)) {
		switch (g_91a8) {
		case 0: case 4:
			g_91ac[g_91aa][n + 2] = 3;
			break;
		case 1: case 3: case 5:
			g_91ac[g_91aa][n + 2] = 1;
			break;
		case 2:
			g_91ac[g_91aa][n + 2] = 2;
			break;
		}
	}
	if (f_3cbb(g_0e14->f8b0, v)) {
		switch (g_91a8) {
		case 1:
			g_91ac[g_91aa][n + 2] = 2;
			break;
		case 2: case 4:
			g_91c5[g_91aa][n + 2] = 1;
			break;
		case 5:
			g_91ac[g_91aa][n + 2] = 3;
			break;
		case 0: case 3:
			g_91de[g_91aa][n + 2] = 1;
			if (g_91aa < 4) g_91de[g_91aa + 1][n + 2] = 1;
			return 0;
		}
	}
	if (f_3cbb(g_0e14->f930, v)) {
		switch (g_830c) {
		case 14: case 19: case 31:
			g_91ac[g_91aa][n + 2] = 3;
			break;
		case 10: case 25:
			g_91de[g_91aa][n + 2] = 2;
			if (g_91aa < 4) g_91de[g_91aa + 1][n + 2] = 2;
			break;
		}
	}
	switch (g_82ee) {
	case 0: w = f_3d3d(g_0e14->north, v, 4); break;
	case 1: w = f_3d3d(g_0e14->east, v, 4); break;
	case 2: w = f_686a(mx, my, x, y, b); break;
	case 3: w = f_68e2(mx, my, x, y, b); break;
	}
	f_6a2b(v, &feat, &dir);
	if (g_82ee == dir || feat >= 7 && feat <= 9 || feat > 11) {
		switch (feat) {
		case 1: w = 8; break;
		case 2: w = 9; break;
		case 3: w = 10; break;
		case 4: w = 11; break;
		case 5: if (g_91aa == 0) w = 12; break;
		case 6: if (g_91aa == 0) w = 13; break;
		case 7: g_91f7[g_91aa][n + 2] = dir + 1; break;
		case 8: g_9210[g_91aa][n + 2] = dir + 1; break;
		case 9: g_9242[g_91aa][n + 2] = dir + 1; break;
		case 10: w = 14; break;
		case 11: w = 15; break;
		case 12: g_9274[g_91aa][n + 2] = 1; break;
		case 13: g_91ac[g_91aa][n + 2] = 3; break;
		case 14: case 17:
			g_928e[g_91aa][n + 2] = 1;
		case 15:
			if (feat != 14) g_92c0[g_91aa][n + 2] = 1;
			break;
		case 16: g_9274[g_91aa][n + 2] = 2; break;
		}
	}
	if (g_830c == g_8f28 && b == g_8f2a && x == g_8f2e && y == g_8f2c) g_9274[g_91aa][n + 2] = 3;
	return w;
}

f_6e96(side, mx, my, x, y, b, n) int side, mx, my, x, y, b, n;
{
	int v, w, feat, dir;
	if (n && f_69aa(&mx, &my, &x, &y, &b, n, 0)) {
		switch (g_91a8) {
		case 0: case 2: case 4:
			return 2;
		case 3:
			if (g_9188) return 0;
		case 1:
			return 4;
		case 5:
			return 0;
		}
	}
	v = (b << 6) + (y << 3) + x;
	if (f_3cbb(g_0e14->f8b0, v)) {
		switch (g_91a8) {
		case 0: case 3: return 0;
		}
	}
	switch ((g_82ee + side) % 4) {
	case 0: w = f_68e2(mx, my, x, y, b); break;
	case 1: w = f_3d3d(g_0e14->north, v, 4); break;
	case 2: w = f_3d3d(g_0e14->east, v, 4); break;
	case 3: w = f_686a(mx, my, x, y, b); break;
	}
	f_6a2b(v, &feat, &dir);
	dir = (dir + side + 1) % 4;
	if (dir == g_82ee) {
		switch (feat) {
		case 1: w = 8; break;
		case 2: w = 9; break;
		case 3: w = 10; break;
		case 4: w = 11; break;
		case 5: if (g_91aa == 0) w = 12; break;
		case 6: if (g_91aa == 0) w = 13; break;
		case 10: w = 14; break;
		case 11: w = 15; break;
		}
	}
	return w;
}

f_7062(gfx, x, y, s0, s1, s2, s3, x1, x2, row, z, side, pass, mode)
	int gfx, x, y, s0, s1, s2, s3, x1, x2, row, z, side, pass, mode;
{
	int cx, cy;
	g_92f4[g_92f2].gfx = gfx;
	g_92f4[g_92f2].z = z;
	if (gfx < 250) {
		cx = g_6a1a[gfx].x[s0][side];
		cy = g_6a1a[gfx].y[s0];
		if (z > 0 && mode > 0) {
			g_92f4[g_92f2].z = (100 - z) % 100;
			if (mode == 1) {
				g_92f4[g_92f2].x = x - ((g_03aa[0][2] - cx) * z - 50) / 100;
				if (side) g_92f4[g_92f2].x -= (160 - g_6a1a[gfx].x[s0][side]) * 2 * g_92f4[g_92f2].z / 100;
				g_92f4[g_92f2].y = y - ((g_03dc[0] - cy) * z - 50) / 100;
			} else if (mode == 2) {
				g_92f4[g_92f2].x = g_92f4[g_92f2].z * (160 - cx) / 100 + cx + x;
				if (side) g_92f4[g_92f2].x -= (160 - g_6a1a[gfx].x[s0][side]) * 2 * g_92f4[g_92f2].z / 100;
				g_92f4[g_92f2].y = g_92f4[g_92f2].z * (66 - cy) / 100 + cy + y;
			} else if (mode == 3) {
				g_92f4[g_92f2].x = x;
				g_92f4[g_92f2].y = y;
			}
		} else {
			g_92f4[g_92f2].x = cx + x;
			g_92f4[g_92f2].y = cy + y;
		}
	} else {
		g_92f4[g_92f2].x = x;
		g_92f4[g_92f2].y = y;
	}
	g_92f4[g_92f2].str[0] = s0;
	g_92f4[g_92f2].str[1] = s1;
	g_92f4[g_92f2].str[2] = s2;
	g_92f4[g_92f2].str[3] = s3;
	g_92f4[g_92f2].x1 = x1;
	g_92f4[g_92f2].x2 = x2;
	g_92f4[g_92f2].row = row;
	g_92f4[g_92f2].side = side;
	g_92f4[g_92f2].pass = pass;
	g_92f2++;
	if (g_92f2 >= 120) while (1) f_0827(0);
}

f_72d8(r, w, c, a, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42, a44, a46, a48, a4a, a4c)
	int r, w, c, a, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42, a44, a46, a48, a4a, a4c;
{
	int p, q, e, f, max, s, t, g;
	max = g_91a8 == 0 ? 3 : 4;
	p = -1;
	q = -1;
	if (g_91a8 > 0 && r == 3) {
		s = g_91a8 < 3 || g_91a8 == 5 ? 21 : 20;
		t = g_91a8 < 3 || g_91a8 == 5 ? 22 : 21;
		if (c == 0) {
			p = f_696e(s, t);
			q = f_695a(s);
		} else if (c == 4) {
			p = f_696e(t, s);
			q = f_695a(t);
		}
	}
	switch (w) {
	case 1: case 3: case 6: case 7:
		if (p != -1) f_7062(255, p, -1, r == 1 ? 2 : 0, 0, 0, 0, q, -1, r, a10, 0, 0, 0);
		break;
	case 5:
		if (p != -1) f_7062(255, p, -1, 2, 0, 0, 0, q, -1, r, a14, 0, 0, 0);
		break;
	case 2: case 10: case 11: case 12: case 13: case 14: case 15:
		if (g_91a8 == 0) {
			if (r < 3) f_7062(255, f_696e(a16 + r, a18 + r), -1, r == 1 ? 2 : 0, 0, 0, 0, f_695a(a16 + r), -1, r, a, 0, 0, 0);
		} else if (g_91a8 < 3 || g_91a8 == 5) {
			if (r < 4) f_7062(255, f_696e(a32 + r, a34 + r), p, 2, 2, 0, 0, f_695a(a32 + r), q, r, a10, 0, 0, 0);
		} else if (g_91a8 < 5 && r < 4)
			f_7062(255, f_696e(a46 + r, a48 + r), p, 2, 2, 0, 0, f_695a(a46 + r), q, r, a14, 0, 0, 0);
		break;
	case 4:
		if (g_91a8 % 2 == 1 && r < 4) f_7062(252, g_9aec ? a1c + r : a1a + r, -1, 2, 0, 0, 0, -1, -1, r, ac, 0, 0, 0);
		break;
	}
	p = -1;
	q = -1;
	if (r < max) {
		g = -1;
		switch (w) {
		case 8: case 9:
			e = w == 8 ? a2a : a2e;
			f = w == 8 ? a2c : a30;
			p = e + r + 3;
			q = -1;
		case 7:
			if (w == 7) {
				p = f_696e(a42 + r, a44 + r);
				q = f_695a(a42 + r);
			}
		case 1: case 3: case 6:
			if (g_91a8 == 0) f_7062(255, f_696e(a1e + r, a20 + r), p, 2, 2, 0, 0, f_695a(a1e + r), q, r, a, 0, 0, 0);
			else if (g_91a8 == 2) f_7062(255, f_696e(a36 + r, a38 + r), p, 2, 2, 0, 0, f_695a(a36 + r), q, r, ae, 0, 0, 0);
			if (w == 3) {
				if (g_831a && r == 0 && c == 2) f_7062(5, g_036e[r][c], 0, g_831a + 12, 0, 0, 0, 72, 248, r, 0, 0, 0, 0);
				else {
					f_7062(5, g_036e[r][c], 0, r * 2 + g_91a4 + 5, 0, 0, 0, 72, 248, r, 0, g_91a4, 0, 0);
					f_7062(5, g_036e[r][c], 0, r + 1, 0, 0, 0, 72, 248, r, 0, g_91a4, 0, 0);
				}
			} else if (w == 6) f_7062(5, g_036e[r][c], 0, r + 1, 0, 0, 0, 72, 248, r, 0, g_91a4, 0, 0);
			if (g_91a8 == 0) f_7062(255, f_696e(a22 + r, a24 + r), f_696e(a26 + r, a28 + r), 2, 2, 0, 0, f_695a(a22 + r), f_695a(a26 + r), r, a, 0, 0, 0);
			else if (g_91a8 == 2) f_7062(255, f_696e(a3a + r, a3c + r), f_696e(a3e + r, a40 + r), 2, 2, 0, 0, f_695a(a3a + r), f_695a(a3e + r), r, ae, 0, 0, 0);
			if (w == 8 || w == 9) f_7062(255, e + r, -1, 2, 0, 0, 0, -1, -1, r, a, 0, 0, 0);
			break;
		case 5:
			if (r < 4) f_7062(255, f_696e(a4a + r, a4c + r), -1, 2, 0, 0, 0, f_695a(a4a + r), -1, r, a12, 0, 0, 0);
			break;
		case 10:
			g = 9;
			s = 1;
			t = g_82e8 + 2;
			break;
		case 11:
			g = 9;
			s = 7;
			t = g_82e8 ? 8 : 0;
			break;
		case 12: case 13:
			g = 10;
			s = (g_91a8 == 0 ? 1 : 5) + (w == 13 ? 1 : 0);
			t = 0;
			break;
		case 14: case 15:
			g = 10;
			s = 9;
			t = w == 14 ? 10 : 11;
			break;
		}
		if (g != -1) f_7062(g, g_036e[r][c], 0, s, t, 0, 0, 72, 248, r, g_0576[r], g_91a4, 0, 2);
	}
}

f_7a2c(r, w, c, a, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42)
	int r, w, c, a, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42;
{
	int e, p, q, s, t, g, x, y, left;
	p = -1;
	q = -1;
	switch (w) {
	case 8: case 9:
		if (a26 != -1 && r == 0) {
			e = w == 8 ? a26 + 1 : a26 + 3;
			f_7062(253, e, w == 8 && c > 2 || w == 9 && c < 2 ? e + 1 : -1, 2, 2, 0, 0, c < 2 ? e : -1, c < 2 ? e + 1 : -1, r, a, 0, 1, 0);
		}
	case 3: case 6:
		if (w == 3 && r < 4) {
			if (a34 != -1) f_7062(253, f_6996(a34 + r, a36 + r), -1, 2, 0, 0, 0, f_6982(a34 + r), -1, r, ae, 0, 1, 0);
			p = f_6996(a30 + r, a32 + r);
			q = f_6982(a30 + r);
		}
		if (w == 6 && r < 4) {
			p = f_6996(a22 + r, a24 + r);
			q = f_6982(a22 + r);
		}
	case 1:
		if (g_91a8 == 0) {
			if (r < 4) f_7062(253, f_6996(a1e + r, a20 + r), p, 2, 2, 0, 0, f_6982(a1e + r), q, r, a, 0, 1, 0);
		} else if (g_91a8 == 2 && r < 5)
			f_7062(253, f_6996(a2c + r, a2e + r), p, 2, 2, 0, 0, f_6982(a2c + r), q, r, ae, 0, 1, 0);
		if (a26 != -1 && r == 0 && (w == 8 || w == 9)) f_7062(253, a26, -1, 2, 0, 0, 0, c < 2 ? a26 : -1, -1, r, a, 0, 1, 0);
		break;
	case 7:
		if (r < 4) {
			p = f_6996(a38 + r, a3a + r);
			q = f_6982(a38 + r);
		}
	case 2: case 10: case 11: case 12: case 13: case 14: case 15:
		if (g_91a8 == 0) {
			if (r < 4) f_7062(253, f_6996(a16 + r, a18 + r), p, 2, 2, 0, 0, f_6982(a16 + r), q, r, a, 0, 1, 0);
		} else if (g_91a8 < 3 || g_91a8 == 5) {
			if (r < 5) {
				if (g_91a8 == 2 && p != -1) f_7062(253, p, -1, 2, 0, 0, 0, q, -1, r, ae, 0, 1, 0);
				f_7062(253, f_6996(a28 + r, a2a + r), -1, 2, 0, 0, 0, f_6982(a28 + r), -1, r, a10, 0, 1, 0);
			}
		} else if (g_91a8 < 5 && r < 4)
			f_7062(253, f_6996(a3c + r, a3e + r), -1, 2, 0, 0, 0, f_6982(a3c + r), -1, r, a14, 0, 1, 0);
		break;
	case 4:
		if (r < 4) f_7062(251, f_696e(a1a + r, a1c + r), -1, 2, 0, 0, 0, f_695a(a1a + r), -1, r, ac, 0, 1, 0);
		break;
	case 5:
		if (r < 4) f_7062(253, f_6996(a40 + r, a42 + r), -1, 2, 0, 0, 0, f_6982(a40 + r), -1, r, a12, 0, 1, 0);
		break;
	}
	if (r < 4) {
		left = c == 1 || c == 3 ? 0 : 1;
		q = c > 2 ? 1 : 0;
		g = -1;
		switch (w) {
		case 10:
			g = 9;
			x = g_03e6[r][left][q][0];
			y = g_03e6[r][left][q][1];
			s = 4;
			t = g_82e8 + 5;
			break;
		case 11:
			g = 9;
			x = g_0436[r][left][q][0];
			y = g_0436[r][left][q][1];
			s = 9;
			t = g_82e8 ? 10 : 0;
			break;
		case 12: case 13:
			g = 10;
			x = g_91a8 == 0 ? g_0486[r][left][q][0] : g_04d6[r][left][q][0];
			y = g_91a8 == 0 ? g_0486[r][left][q][1] : g_04d6[r][left][q][1];
			s = (g_91a8 == 0 ? 3 : 7) + (w == 13 ? 1 : 0);
			t = 0;
			break;
		case 14: case 15:
			g = 10;
			x = g_0526[r][left][q][0];
			y = g_0526[r][left][q][1];
			s = 12;
			t = w == 14 ? 13 : 14;
			break;
		}
		if (g != -1) f_7062(g, x, y, s, t, 0, 0, 72, 248, r, g_0576[r], q, 1, 3);
	}
}

f_813b(r, c, a, aa, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42)
	int r, c, a, aa, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42;
{
	int d, s, t, x, p, q, e, f, front;
	front = r < 4 && c > 0 && c < 4 ? 1 : 0;
	if (front && (g_9242[r][c] || g_92c0[r][c])) {
		if (c == 2) f_7062(255, f_6996(a20 + r, a22 + r), -1, 2, 0, 0, 0, f_6982(a20 + r), -1, r, 3, 0, 0, 0);
		else if (r > 0) f_7062(255, c == 3 ? a2a + r : a28 + r, -1, 2, 0, 0, 0, c == 3 ? a2a + r : -1, -1, r, 3, 0, 0, 0);
		if (g_9242[r][c]) {
			d = (g_82ee - (g_9242[r][c] - 1) + 6) % 4;
			s = 0;
			if (d % 2 == 0 && r > 0 || c == 2) {
				s = (d % 2 ? 3 : 0) + r * 8 + 3;
				t = g_91a4;
				x = g_0260[r][c];
			} else if (r > 0) {
				s = r + 32;
				t = c == 3 ? 1 : 0;
				x = 0;
			}
			if (s) f_7062(4, x, 0, s, 1, c != 2 && d % 2 == 1 ? 1 : 0, c, 72, 248, r, 0, t, 0, 0);
		}
	}
	switch (g_91c5[r][c]) {
	case 1:
		if (g_91a8 == 2) {
			if (r < 5) {
				f_7062(255, f_6996(a18 + r, a1a + r), -1, 2, 0, 0, 0, f_6982(a18 + r), -1, r, ac, 0, 0, 0);
				e = -1;
				p = -1;
				f = -1;
				q = -1;
				if (a40 != -1) {
					e = f_6996(a40 + r, a42 + r);
					f = f_6982(a40 + r);
				}
				if (r > 0) {
					p = f_696e(a3c + r - 1, a3e + r - 1);
					q = f_695a(a3c + r - 1);
				}
				if (p != -1 || e != -1) {
					f_7062(255, e, p, 2, 2, 0, 0, f, q, r, ac, 0, 0, 0);
					if (p != -1 && g_91a8 && r == 4) {
						if (c == 0) f_7062(255, f_696e(194, 195), -1, 2, 0, 0, 0, f_695a(194), -1, r, ac, 0, 0, 0);
						else if (c == 4) f_7062(255, f_696e(195, 194), -1, 2, 0, 0, 0, f_695a(195), -1, r, ac, 0, 0, 0);
					}
				}
			}
		} else if (g_91a8 == 4 && r < 4) {
			f_4066(a10, f_6996(a38 + r, a3a + r), 2, f_6982(a38 + r));
			if (r < 2 && c == 2) f_7062(254, f_6996(r + 25, r + 25), -1, 2, 0, 0, 0, f_6982(r + 25), -1, r, a10, 0, 1, 0);
		}
		break;
	}
	switch (g_91ac[r][c]) {
	case 1:
		if (r < 5) f_4066(aa, f_6996(a1c + r, a1e + r), 2, f_6982(a1c + r));
		break;
	case 2:
		if (r < 5) f_4066(a16, f_6996(a30 + r, a32 + r), 2, f_6982(a30 + r));
		break;
	case 3:
		if (r < 5) f_4066(a14, (g_91a6 + g_82e8) % 2 ? a36 + r : a34 + r, 2, (g_91a6 + g_82e8) % 2 ? a34 + r : -1);
		break;
	case 4:
		break;
	case 0:
		break;
	}
	if (front && (g_9210[r][c] || g_928e[r][c])) {
		if (c == 2) f_4066(3, f_6996(a24 + r, a26 + r), 2, f_6982(a24 + r));
		else if (r > 0) f_4066(3, c == 3 ? a2e + r : a2c + r, 2, c == 3 ? a2e + r : -1);
		if (g_9210[r][c]) {
			d = (g_82ee - (g_9210[r][c] - 1) + 6) % 4;
			s = 0;
			if (d % 2 == 0 && r > 0 || c == 2) {
				s = d % 2 + r * 8 + 1;
				t = g_91a4;
				x = g_0260[r][c];
			} else if (r > 0) {
				s = r + 32;
				t = c == 3 ? 1 : 0;
				x = 0;
			}
			if (s) f_7062(4, x, 0, s, 0, 0, 0, 72, 248, r, 0, t, 0, 0);
		}
	}
	if (r < 4) {
		if (g_9274[r][c] == 3 && (r > 0 || c == 2)) {
			if (r == 0 && c == 2 && g_8f22) g_8f20 = -1;
			s = r == 0 && c == 2 ? 2 : 1;
			x = s == 2 ? r : r - 1;
			f_7062(12, g_03aa[r][c], g_03dc[x], s, 0, 0, 0, 72, 248, r, g_0576[x], 0, 1, 1);
		}
		if ((g_9274[r][c] == 1 || g_9274[r][c] == 2) && (r > 0 || c == 2))
			f_7062(11, g_03aa[r][c], g_03dc[r], g_9274[r][c], 0, 0, 0, 72, 248, r, g_0576[r], 0, 1, 1);
		if (g_91f7[r][c]) {
			if (r == 0 && c == 2 && g_8f22) g_8f20 = g_91f7[r][c];
			else if (r > 0 || c == 2) {
				d = (g_82ee - (g_91f7[r][c] - 1) + 6) % 4;
				switch (d) {
				case 0: case 2:
					f_7062(3, g_03aa[r][c], g_03dc[r], 1, 2, d == 0 ? 4 : 5, 0, 72, 248, r, g_0576[r], 0, 1, 1);
					break;
				case 1: case 3:
					f_7062(3, g_03aa[r][c], g_03dc[r], 3, 0, 0, 0, 72, 248, r, g_0576[r], d == 3 ? 1 : 0, 1, 1);
					break;
				}
			}
		}
	}
}

f_8a29(p) struct quad *p;
{
	int n, i, j, max, y, c;
	char buf[10];
	c = p->str[3];
	if (p->str[2] == 0) {
		for (n = p->str[0]; p->str[0] + 3 > n; n++) {
			y = 0;
			buf[0] = n;
			buf[1] = 0;
			j = 0;
			max = p->str[0] + 1 == n ? 3 : 1;
			for (i = j; i < max; i++) {
				f_4018(p->gfx, g_0260[p->row][c] + g_6a1a[4].x[n][p->side], g_6a1a[4].y[n] + y, p->x1, p->x2, 32, 144, p->side, buf, 0, 0);
				y += g_029c[p->row];
			}
		}
	} else {
		y = 0;
		buf[0] = p->str[0];
		buf[1] = 0;
		for (i = 0; i < 3; i++) {
			f_4018(p->gfx, g_6a1a[4].x[p->str[0]][p->side], g_0292[p->row] + y, p->x1, p->x2, 32, 144, p->side, buf, 0, 0);
			y += g_029c[p->row];
		}
	}
}

f_8bca()
{
	int i, day, h, m, pos, a, b, x[4], phase, flip;
	char buf[10];
	day = g_8f1c / 1440 + 1;
	h = (day + 18) % 24;
	if (g_8f1c % 1440 / 60 < 12 && h > 12) {
		day--;
		h = (day + 18) % 24;
	}
	m = (g_8f1c - h * 60) % 1440;
	if (m < 0 || m >= 480) return;
	pos = m / 2;
	for (i = 0; i < 4; i++) x[i] = -255;
	if (pos < 62) x[1] = pos + 114;
	if (pos >= 16 && pos <= 208) x[2] = pos - 32;
	if (pos >= 162 && pos <= 240) x[3] = pos - 178;
	if (x[g_82ee] == -255) return;
	a = m % 240 / 7;
	b = m / 240 ? 34 - a : a;
	phase = day / 3 % 8;
	flip = phase < 5 ? 0 : 1;
	buf[0] = phase < 5 ? phase + 1 : 8 - phase + 1;
	buf[1] = 0;
	f_4018(6, x[g_82ee] + 72, 68 - b, 72, 248, 32, 144, flip, buf, 0, 0);
}

f_8d70()
{
	int i, start, m, pos, a, b, x[4];
	char buf[10];
	start = 330;
	m = (g_8f1c - start) % 1440;
	if (m < 0 || m >= 876) return;
	pos = m / 3;
	for (i = 0; i < 4; i++) x[i] = -255;
	if (pos <= 104) x[1] = 88 - pos;
	if (pos >= 58 && pos <= 250) x[0] = 176 - (pos - 58);
	if (pos >= 204 && pos <= 292) x[3] = 176 - (pos - 204);
	if (x[g_82ee] == -255) return;
	if (m < 270) b = m / 10 + 5;
	else if (m >= 630) b = 32 - (m - 630) / 9;
	else {
		a = (m - 270) % 180 / 36;
		b = (m - 270) / 180 ? 36 - a : a + 32;
	}
	buf[0] = 6;
	buf[1] = 0;
	f_4018(6, x[g_82ee] + 72, 70 - b, 72, 248, 32, 144, 0, buf, 0, 0);
}

f_8ed3()
{
	int i, n, j, v, mx, my, x, y, b, k, t, pass, w, order[5];
	struct quad *p;
	char buf[10];
	order[0] = 0;
	order[1] = 4;
	order[2] = 1;
	order[3] = 3;
	order[4] = 2;
	g_8f20 = 0;
	mx = g_8f46;
	my = g_8f44;
	x = g_8f42;
	y = g_8f40;
	b = g_8f3e;
	g_8f48 = 0;
	g_8456 = 0;
	f_3948(72, 32, 247, 143, 0);
	v = (b << 6) + (y << 3) + x;
	if ((g_830c == 10 || g_830c == 25) && f_3cbb(g_0e14->f930, v)) {
		f_3948(72, 33, 247, 142, 99);
		if (g_830c == g_8f28 && b == g_8f2a && x == g_8f2e && y == g_8f2c) {
			if (g_8f22) g_8f20 = -1;
			buf[0] = 2;
			buf[1] = 0;
			f_4018(12, g_6a1a[12].x[2][0] + 1, g_6a1a[12].y[2] + 1, 72, 248, 32, 144, 0, buf, 0, 0);
		}
		f_2a69();
		return;
	}
	if ((g_5b6e == 1 || g_9188) && f_3cbb(g_0e14->f8b0, v)) {
		if (g_9188) {
			f_3948(72, 33, 247, 142, 255);
			f_8d70();
			f_8bca();
		}
		f_2a69();
		return;
	}
	setmem(g_91de, 25, 0);
	setmem(g_91c5, 25, 0);
	setmem(g_91ac, 25, 0);
	setmem(g_9aee, 25, 0);
	setmem(g_91f7, 25, 0);
	setmem(g_928e, 50, 0);
	setmem(g_9274, 25, 0);
	setmem(g_9210, 50, 0);
	setmem(g_92c0, 50, 0);
	setmem(g_9242, 50, 0);
	setmem(g_92f4, 2040, 0);
	g_92f2 = 0;
	k = b;
	f_69aa(&mx, &my, &x, &y, &k, 0, -1);
	g_9b08 = 5;
	g_91a6 = (g_8f46 + g_8f44 + g_82ee) % 2;
	g_91a8 = 0;
	switch (g_5b6e) {
	case 1:
		g_91a8 = 0;
		if (g_830c == 30 && g_8f3e == 8) ;
		else f_4066(0, f_6996(31, 31), 0, f_6982(31));
		f_4066(0, f_6996(32, 32), 0, f_6982(32));
		break;
	case 2:
		g_91a8 = 1;
		f_3948(72, 33, 247, 72, 255);
		f_8d70();
		f_8bca();
		f_4066(1, f_6996(4, 4), 2, f_6982(4));
		f_4066(1, f_6996(62, 62), 0, f_6982(62));
		break;
	case 3:
		g_91a8 = 2;
		f_3948(72, 33, 247, 72, 255);
		f_8d70();
		f_8bca();
		if (g_830c == 14 && g_8f3e > 9 && (g_8f3e > 10 || g_82ee == 2 || g_82ee != 0 && g_8f40 < 5)) f_3948(72, 72, 247, 80, 0);
		else {
			f_4066(4, f_6996(4, 4), 0, f_6982(4));
			f_4066(2, f_6996(173, 173), 0, f_6982(173));
		}
		break;
	case 4:
		g_91a8 = 3;
		f_3948(72, 33, 247, g_9188 ? 142 : 72, 255);
		f_8d70();
		f_8bca();
		f_4066(1, f_6996(4, 4), 2, f_6982(4));
		if (g_9188 == 0) f_4066(4, f_6996(42, 42), 0, f_6982(42));
		break;
	case 5:
		g_91a8 = 4;
		f_3948(72, 33, 247, 56, 255);
		f_8d70();
		f_8bca();
		f_3948(72, 57, 247, 80, 0);
		f_4066(4, f_6996(42, 42), 0, f_6982(42));
		break;
	case 6:
		g_91a8 = 5;
		f_3948(72, 33, 247, 72, 255);
		f_8d70();
		f_8bca();
		f_4066(1, f_6996(62, 62), 0, f_6982(62));
		if (g_830c == 8 && g_8f3e == 6 && g_8f40 == 4
		    && ((g_8f42 == 2 || g_8f42 == 1) && g_82ee == 1 || (g_8f42 == 5 || g_8f42 == 6) && g_82ee == 3)) ;
		else f_3948(72, 72, 247, 80, 0);
		if (g_830c == 8 || g_830c == 11 && g_8f3e == 6 && g_8f40 > 3) f_4066(1, f_6996(4, 4), 2, f_6982(4));
		break;
	}
	g_91aa = 0;
	while (g_91aa < g_9b08) {
		g_91a4 = (g_8f46 + g_8f44 + g_82ee + g_91aa) % 2;
		if (f_69aa(&mx, &my, &x, &y, &b, 0, 1)) {
			if (g_91a8 % 2 == 1) {
				if (g_91a8 != 5) {
					if (g_9188) g_9b0a = 0;
					else {
						g_91ac[g_91aa][2] = 1;
						g_9b0a = 4;
					}
				} else {
					g_91ac[g_91aa][2] = 3;
					g_9b0a = 0;
				}
			} else g_9b0a = 2;
			g_9b0e = g_9b0c = g_9b0a;
		} else {
			g_9b0a = f_6a64(mx, my, x, y, b, 0);
			g_9b0c = f_6e96(0, mx, my, x, y, b, 0);
			g_9b0e = f_6e96(2, mx, my, x, y, b, 0);
		}
		g_9b10 = f_6a64(mx, my, x, y, b, -1);
		g_9b12 = f_6a64(mx, my, x, y, b, 1);
		if (g_91aa > 1) {
			g_9b14 = f_6a64(mx, my, x, y, b, -2);
			g_9b16 = f_6a64(mx, my, x, y, b, 2);
			g_9b18 = f_6e96(0, mx, my, x, y, b, -1);
			g_9b1a = f_6e96(2, mx, my, x, y, b, 1);
		} else {
			g_9b14 = 0;
			g_9b16 = 0;
			g_9b18 = 0;
			g_9b1a = 0;
		}
		if (g_9b0a == 0 && g_8456 == g_91aa) g_8456++;
		g_9aec = g_91a4;
		f_72d8(g_91aa, g_9b0a, 2, 0, 1, 2, 4, 2, 4, 0, 0, 0, 63, 33, 33, 36, 39, 39, 36, 110, 110, 140, 140, 0, 0, 25, 25, 29, 33, 33, 29, 133, 133, 0, 0, 30, 30);
		f_813b(g_91aa, 2, 0, 1, 2, 4, 2, 4, 5, 6, 0, 0, 37, 37, 4, 4, 0, 0, 16, 20, 8, 12, 0, 0, 0, 0, 0, 0, 174, 174, -1, -1);
		f_7a2c(g_91aa, g_9b0c, 1, 0, 1, 2, 4, 2, 4, 15, 19, 21, 25, 78, 82, 94, 98, 170, 23, 28, 85, 90, 105, 109, 123, 128, 153, 158, 22, 27, 52, 57);
		f_7a2c(g_91aa, g_9b0e, 3, 0, 1, 2, 4, 2, 4, 19, 15, 25, 21, 82, 78, 98, 94, 175, 28, 23, 90, 85, 109, 105, -1, -1, 158, 153, 27, 22, 57, 52);
		f_7a2c(g_91aa, g_9b18, 0, 0, 1, 2, 4, 2, 4, 23, 27, 29, 33, 86, 90, 102, 106, -1, 33, 38, 95, 100, 113, 118, -1, -1, 163, 168, 32, 37, 62, 67);
		f_7a2c(g_91aa, g_9b1a, 4, 0, 1, 2, 4, 2, 4, 27, 23, 33, 29, 90, 86, 106, 102, -1, 38, 33, 100, 95, 118, 113, -1, -1, 168, 163, 37, 32, 67, 62);
		g_9aec = (g_91a4 + 1) % 2;
		f_72d8(g_91aa, g_9b10, 1, 0, 1, 2, 4, 2, 4, 3, 3, 5, 67, 42, 42, 45, 48, 48, 45, 116, 116, 146, 146, 5, 5, 37, 37, 41, 45, 45, 41, 137, 145, 4, 4, 34, 34);
		f_813b(g_91aa, 1, 0, 1, 2, 4, 2, 4, 5, 6, 5, 15, 42, 52, 4, 4, 0, 0, 16, 20, 8, 12, 5, 15, 5, 15, 5, 15, 178, 178, 196, 201);
		g_9aec = g_91a4;
		f_72d8(g_91aa, g_9b14, 0, 0, 1, 2, 4, 2, 4, 6, 6, 9, 71, 51, 51, 54, 57, 57, 54, 122, 122, 152, 152, 9, 9, 49, 49, 53, 57, 57, 53, 141, 149, 8, 8, 38, 38);
		f_813b(g_91aa, 0, 0, 1, 2, 4, 2, 4, 5, 6, 10, 20, 47, 57, 4, 4, 0, 0, 16, 20, 8, 12, 10, 20, 10, 20, 10, 20, 182, 182, 206, 211);
		g_9aec = (g_91a4 + 1) % 2;
		f_72d8(g_91aa, g_9b12, 3, 0, 1, 2, 4, 2, 4, 9, 9, 13, 75, 60, 60, 63, 66, 66, 63, 128, 128, 158, 158, 13, 13, 61, 61, 65, 69, 69, 65, 145, 137, 12, 12, 42, 42);
		f_813b(g_91aa, 3, 0, 1, 2, 4, 2, 4, 5, 6, 15, 5, 52, 42, 4, 4, 0, 0, 16, 20, 8, 12, 15, 5, 15, 5, 15, 5, 186, 186, 201, 196);
		g_9aec = g_91a4;
		f_72d8(g_91aa, g_9b16, 4, 0, 1, 2, 4, 2, 4, 12, 12, 17, 79, 69, 69, 72, 75, 75, 72, 134, 134, 164, 164, 17, 17, 73, 73, 77, 81, 81, 77, 149, 141, 16, 16, 46, 46);
		f_813b(g_91aa, 4, 0, 1, 2, 4, 2, 4, 5, 6, 20, 10, 57, 47, 4, 4, 0, 0, 16, 20, 8, 12, 20, 10, 20, 10, 20, 10, 190, 190, 211, 206);
		g_91aa++;
	}
	for (g_91aa = g_9b08 - 1; g_91aa >= 0; g_91aa--) {
		for (n = 255; n >= 251; n--) {
			for (i = g_92f2 - 1; i >= 0; i--) {
				p = &g_92f4[i];
				if (p->row == g_91aa && p->gfx == n) {
					if (p->x != -1) f_4066(p->z, p->x, p->str[0], p->x1);
					if (p->y != -1) f_4066(p->z, p->y, p->str[1], p->x2);
				}
			}
			pass = n == 255 ? 0 : n == 251 ? 1 : -1;
			if (pass != -1) {
				for (i = g_92f2 - 1; i >= 0; i--) {
					p = &g_92f4[i];
					if (p->row == g_91aa && p->gfx < 250 && p->pass == pass) {
						if (p->gfx == 4 && p->str[1] == 1) f_8a29(p);
						else {
							for (j = 0; j < 4; j++) buf[j] = p->str[j];
							buf[4] = 0;
							f_4018(p->gfx, p->x, p->y, p->x1, p->x2, 32, 144, p->side, buf, 0, p->z);
						}
					}
				}
			}
		}
		if (g_5b55 != 255 && g_91aa == 0 && (g_91a8 != 0 || g_91ac[2][2] != 3) && (g_91a8 % 2 || g_8456 > 1)) {
			for (j = 0; j < 3; j++) {
				if (g_9182[j] > 0) {
					buf[0] = g_9182[j];
					buf[1] = 0;
					f_4018(13, g_6a1a[13].x[g_9182[j]][g_919e[j]] + g_9192[j], g_6a1a[13].y[g_9182[j]] + g_918c[j], 72, 248, 32, 144, g_919e[j], buf, 0, 0);
					if (g_9198[j]) g_9182[j]--;
					else g_9182[j]++;
					if (g_6a1a[13].count < g_9182[j]) g_9182[j] = 0;
				} else if (g_8f22 == 0 && random(100) <= j) {
					g_919e[j] = random(2);
					g_9198[j] = g_91a8 % 2 ? random(2) : 0;
					g_9182[j] = g_9198[j] ? g_6a1a[13].count : 1;
					i = g_91a8 % 1 ? 30 : 10;
					g_9192[j] = g_919e[j] ? random(i) : 0 - random(i);
					g_918c[j] = random(5);
				}
			}
		}
		if (g_91a8 == 0 || g_91a8 > 2) {
			for (k = 0; k < 5; k++) {
				i = order[k];
				if ((w = g_91de[g_91aa][i]) && g_02a6[g_91aa][i][0]) {
					if (w == 1 || g_9188) f_3948(g_02a6[g_91aa][i][0], g_02a6[g_91aa][i][1], g_02a6[g_91aa][i][2], g_02a6[g_91aa][i][3], g_9188 ? 255 : 0);
					else if (g_91aa > 0 && g_6a1a[9].x[i * 4 + g_91aa][0]) {
						g_91a4 = (random(2) + g_8f46 + g_8f44 + g_82ee + g_91aa) % 2;
						buf[0] = g_91aa;
						buf[1] = 0;
						j = g_6a1a[9].x[i * 4 + g_91aa][g_91a4];
						if (j == 255) j = g_91a4 ? -22 : -18;
						f_4018(9, j, g_6a1a[9].y[i * 4 + g_91aa], 72, 248, 32, 144, g_91a4, buf, 0, 0);
					}
					if (g_9188) {
						f_8d70();
						f_8bca();
					}
				}
			}
		}
	}
	f_2a69();
}

f_a242()
{
	f_8ed3();
	f_3921(72, 32, 247, 143);
}
