/* VMAZE.OVR - walking about: the 3D view, steps, rest, the features of the maps, search, and the lives of the people of the world.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The #asm blocks are third-party binary patches (2017), kept as they are; jumps inside them are raw displacements.
  * The overlay is too big for one file: VMAZE.C (steps and rest), VMAZE2.C (3D view), VMAZE3.C (texts,
 * features, people) and VMAZE.H (declarations).
 * The variables of the overlay are plain globals: the linker puts them in the order in which they first appear.
 */

#define GLOBAL
#include "VMAZE.H"

ovmain()
{
	int i;
	g_8f22 = 0;
	g_9192 = 5;
	g_908a = *g_0002;
	g_9194 = 0;
	g_9196 = 0;
	g_9198 = 0;
	g_919a = *g_0002 + 36;
	f_5321();
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	if (g_830a == 6) f_5cfc(g_830c);
	if (g_830a == 5) {
		f_5431();
		f_725c();
	}
	f_5187();
	f_5321();
	if (g_830a != 30 && g_830a != 27 && g_830a != 24 && g_830a != 17 && g_830a != 19 && g_830a != 20) {
		g_8f22 = 1;
		f_a444();
		g_9068 = f_12ca(72, 33, 247, 143, "VM1.$$$");
		g_906a = 1;
		g_82e8 = (g_82e8 + 1) % 2;
		f_a444();
		g_906c = 1;
		g_8f22 = 0;
	}
	return 0;
}

/* one of the two background sounds, now and then */
f_514d()
{
	int n;
	if (g_830c == 23 && g_8f3e == 15) return;
	n = random(3) == 2 && g_9196 ? 15 : 14;
	f_0827(n);
}

f_5187()
{
	f_3f5b(1);
	if (g_9194) f_270d(14);
	if (g_9196) f_270d(15);
	g_9194 = 0;
	g_9196 = 0;
	g_9198 = 0;
}

f_51c6(a, b) int a, b;
{
	f_5187();
	if (a) {
		f_2723(a, 14, 1);
		g_9194 = a;
	}
	if (b) {
		f_2723(b, 15, 1);
		g_9196 = b;
	}
	g_9198 = 0;
}

/* background sounds that change with the place (mode 2: indoors) or with day and night */
f_5210(a, b, c, d, force, mode) int a, b, c, d, force, mode;
{
	int pos, dawn, t, on;
	on = 0;
	f_6407();
	if (g_919e) {
		if (g_9194 != 13) f_51c6(13, 0);
		g_9198 = mode;
		return;
	}
	switch (mode) {
	case 2:
		pos = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
		on = f_3cbb(g_0e14->f8b0, pos) && f_3cbb(g_0e14->f9b0, pos) ? 1 : 0;
		break;
	default:
		dawn = 330;
		t = (g_8f1c - dawn) % 1440;
		on = t < 0 || t >= 876 ? 1 : 0;
		break;
	}
	if (on) {
		if (g_9194 != c || force) f_51c6(c, d);
	} else {
		if (g_9194 != a || force) f_51c6(a, b);
	}
	g_9198 = mode;
}

f_5321()
{
	int i;
	for (i = 0; i < 3; i++) g_91a0[i] = 0;
}

f_5345(name, p) char *name; int p;
{
	int fd;
	fd = open(mkname(name, 1), 0);
	if (fd == -1) fatal(27);
	f_4059(fd, p, 0);
	close(fd);
}

f_538b()
{
	switch (g_5b6e) {
	case 1:
		f_51c6(25, 26);
		break;
	case 2:
	case 4:
		f_5210(21, 20, 22, 23, 1, 1);
		break;
	case 3:
		f_5210(14, 0, 28, 0, 1, 2);
		break;
	case 5:
		f_51c6(29, 24);
		break;
	case 6:
		f_5210(27, 0, 22, 23, 1, 3);
		break;
	}
}

f_5431()
{
	int t;
	g_91a6 = 0;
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
		g_91a6 = 1;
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
			f_5345("MAZEDATA.VGA", 0);
			f_5345("WATRDATA.VGA", 5);
			f_2663(6, 5);
			f_2663(15, 9);
			f_2663(16, 10);
			f_2663(57, 13);
			g_5b6c = 0;
			break;
		case 2:
			f_5345("TREEDATA.VGA", 1);
			f_5345("OTWNDATA.VGA", 4);
			f_5345("TILEDATA.VGA", 6);
			f_2663(58, 13);
			g_5b6c = 1;
			break;
		case 3:
			f_5345("TOWNDATA.VGA", 2);
			f_5345("OTWNDATA.VGA", 4);
			f_5345("WATRDATA.VGA", 5);
			f_5345("TILEDATA.VGA", 6);
			f_2663(8, 5);
			f_2663(16, 10);
			f_2663(17, 11);
			f_2663(59, 12);
			g_5b6c = 2;
			break;
		case 4:
			f_5345("TREEDATA.VGA", 1);
			f_5345("OCAVDATA.VGA", 4);
			f_2663(58, 13);
			g_5b6c = 1;
			break;
		case 5:
			f_5345("CAVEDATA.VGA", 2);
			f_5345("OCAVDATA.VGA", 4);
			f_5345("WATRDATA.VGA", 5);
			f_2663(16, 10);
			f_2663(54, 11);
			f_2663(59, 12);
			f_2663(83, 9);
			f_2663(56, 13);
			g_5b6c = 2;
			break;
		case 6:
			f_5345("TREEDATA.VGA", 1);
			f_5345("OTWNDATA.VGA", 4);
			f_5345("WATRDATA.VGA", 5);
			f_2663(59, 12);
			f_2663(83, 9);
			f_2663(58, 13);
			g_5b6c = 1;
			break;
		}
	}
	f_538b();
	g_5b70 = 1;
}

/* put the changes made so far (walls, doors, signs) back into the map just read */
f_5721()
{
	int i;
	struct lock *p;
	int b, x, y, mx, my, hi, lo, pos;
	p = g_0e10;
	for (i = 0; i < g_590e; i++) {
		if (p->map == g_830c) {
			if (p->type == 6) g_0e12->flag[p->pos] = p->val;
			else {
				hi = p->pos / 256;
				lo = p->pos % 256;
				b = hi;
				x = lo / 16;
				y = lo % 16;
				pos = (b << 6) + (y << 3) + x;
				hi = p->val / 256;
				lo = p->val % 256;
				mx = g_0e14->bx[b] + x;
				my = g_0e14->by[b] + y;
				switch (p->type) {
				case 0:
					f_3ceb(g_0e14->north, pos, 4, hi / 16);
					f_3ceb(g_0e14->east, pos, 4, hi % 16);
					if (f_b80d(&x, &y, &b, mx, my - 1) == 0) {
						pos = (b << 6) + (y << 3) + x;
						f_3ceb(g_0e14->north, pos, 4, lo / 16);
					}
					if (f_b80d(&x, &y, &b, mx - 1, my) == 0) {
						pos = (b << 6) + (y << 3) + x;
						f_3ceb(g_0e14->east, pos, 4, lo % 16);
					}
					break;
				case 1:
					f_3ceb(g_0e14->north, pos, 4, p->val);
					break;
				case 2:
					f_3ceb(g_0e14->east, pos, 4, p->val);
					break;
				case 3:
					if (f_b80d(&x, &y, &b, mx, my - 1) == 0) {
						pos = (b << 6) + (y << 3) + x;
						f_3ceb(g_0e14->north, pos, 4, p->val);
					}
					break;
				case 4:
					if (f_b80d(&x, &y, &b, mx - 1, my) == 0) {
						pos = (b << 6) + (y << 3) + x;
						f_3ceb(g_0e14->east, pos, 4, p->val);
					}
					break;
				case 5:
					f_3ceb(g_0e14->feat, pos, 6, hi);
					f_3ceb(g_0e14->dir, pos, 2, lo);
					break;
				}
			}
		}
		p++;
	}
}

/* read the map: walls, features, where fights may start and what has been seen */
f_5a12()
{
	f_0683(2, g_0e14, g_830c, 0);
	f_0683(3, g_0e12, g_830c, 0);
	f_0013(g_0e1a + (g_830c << 7), (char far *)g_8b7e, 128);
	f_0013(g_0e16 + (g_830c << 7), (char far *)g_8afe, 128);
	f_5721();
	g_8f46 = g_0e14->bx[g_8f3e] + g_8f42;
	g_8f44 = g_0e14->by[g_8f3e] + g_8f40;
	f_5431();
}

/* pick the monster of a chance fight */
f_5ab5(n) int n;
{
	int i, r, k;
	i = random(100) % 4;
	r = random(100);
	k = r >= 74 ? (r < 92 ? 1 : 2) : 0;
	return g_0e14->mon[n][i][k];
}

f_5b13(b) int b;
{
	int k;
	k = random(100) < g_0e14->pct[b] ? 0 : 1;
	return f_3d3d(g_0e14->enc, b * 2 + k, 4);
}

/* start a fight */
f_5b5b(a, b, snd) int a, b, snd;
{
	f_5187();
	if (snd) {
		if (g_8450 = f_29ed()) {
			f_282e(3, 0);
			g_844e = g_010c[3];
			g_844c = f_29ab(0, g_844e, 0);
		}
	}
	g_8452 = a;
	g_845a = b;
	g_830a = 10;
}

/* mark (or clear) the whole room around a square as a place where a fight starts */
f_5bad(b, x, y, val) int b, x, y, val;
{
	int pos;
	x = (x + 8) % 8;
	y = (y + 8) % 8;
	pos = (b << 6) + (y << 3) + x;
	if (f_3cbb(g_8b7e, pos) == val) return;
	f_3c88(g_8b7e, pos, val);
	if (f_3d3d(g_0e14->north, pos, 4) == 0 && y < 7) f_5bad(b, x, y + 1, val);
	if (f_3d3d(g_0e14->east, pos, 4) == 0 && x < 7) f_5bad(b, x + 1, y, val);
	if (y > 0 && f_3d3d(g_0e14->north, (b << 6) + (y << 3) + x - 8, 4) == 0) f_5bad(b, x, y - 1, val);
	if (x > 0 && f_3d3d(g_0e14->east, (b << 6) + (y << 3) + x - 1, 4) == 0) f_5bad(b, x - 1, y, val);
}

/* enter a map */
f_5cfc(map) int map;
{
	int i, j, b, x, y;
	struct drop *d;
	f_5187();
	g_919a = *g_0002 + 36;
	f_5321();
	g_830c = map;
	f_25e9(2, g_830c);
	if (g_830c < 0) {
		g_830a = 7;
		return;
	}
	f_5a12();
	movmem(g_5642[g_830c], g_8d14[g_830c], 16);
	g_905e = 5;
	g_8f24 = -1;
	setmem(g_8c7e, 128, 0);
	g_8d12 = g_0e12->first[g_8f3e];
	for (i = 0; i < 16; i++) {
		j = g_0e12->first[i];
		while (j < 240 && g_0e12->block[j] == i) {
			if (g_0e12->type[j] > 0) f_3c88(g_8c7e, (i << 6) + (g_0e12->y[j] << 3) + g_0e12->x[j], 1);
			j++;
		}
	}
	setmem(g_8bfe, 128, 0);
	d = g_0e0e;
	for (i = 0; i < g_5910; i++) {
		if (d->map == g_830c) {
			b = d->pos / 256;
			x = d->pos % 256 / 16;
			y = d->pos % 256 % 16;
			f_3c88(g_8bfe, (b << 6) + (y << 3) + x, 1);
		}
		d++;
	}
	g_830a = 5;
}

/* colour of the sky by the hour */
f_5ea4()
{
	int h;
	h = g_8f1c % 1440 / 60;
	f_40ea(255, g_00c4[h][0], g_00c4[h][1], g_00c4[h][2]);
}

f_5eed(wait) int wait;
{
	if (*g_0002 > g_919a) {
		f_514d();
		g_919a = (long)random(60) + (g_5b6e == 3 || g_5b6e == 5 ? 60 : 0) + *g_0002;
	} else if (wait) f_34d0(10);
}

f_5f64()
{
	if (*g_0002 - g_908a >= g_9192) {
		g_908a = *g_0002;
		return 1;
	}
	return 0;
}

f_5faf()
{
	if (f_5f64()) {
		g_82e8 = (g_82e8 + 1) % 2;
		f_b7b3();
		return 1;
	}
	return 0;
}

f_5fd5(n) int n;
{
	long end;
	int u;
	f_3c5e();
	end = n + *g_0002;
	while (*g_0002 < end) {
		if (f_0b36()) return;
		f_5eed(~f_5faf());
	}
}

/* the same; a key ends it too and is left for the walking loop.  After a search both messages go at once. */
keywait(n) int n;
{
	long end;
	end = n + *g_0002;
	while (*g_0002 < end) {
		if (f_3a97(1) || f_0b36()) return;
		f_5eed(~f_5faf());
	}
}

f_6025(s) char *s;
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

f_60db(n) int n;
{
	char buf[80];
	f_0582(n, buf);
	f_6025(buf);
}

f_60f7(c, show) int c, show;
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

/* everybody dies */
f_6155(msg, n) int msg, n;
{
	int i;
	f_b7b3();
	f_60db(msg);
	for (i = 0; i < g_69c8; i++) f_60f7(i, 2);
	f_5fd5(g_905a * 2);
	f_3921(0, 146, 319, 152);
	g_830a = 8;
}

f_61ac(side, b, x, y, mx, my) int side, b, x, y, mx, my;
{
	switch (side) {
	case 0: return f_3d3d(g_0e14->north, (b << 6) + (y << 3) + x, 4);
	case 1: return f_3d3d(g_0e14->east, (b << 6) + (y << 3) + x, 4);
	case 2: return f_7ddb(mx, my, x, y, b);
	case 3: return f_7e53(mx, my, x, y, b);
	}
}

/* minutes pass for the party spells */
f_624d(n) int n;
{
	int i;
	for (i = 0; i < 6; i++) {
		g_82f2[i][0] -= n;
		if (g_82f2[i][0] <= 0) {
			g_82f2[i][0] = 0;
			g_82f2[i][1] = 0;
		}
	}
}

f_6287(dir, n) int dir, n;
{
	g_91a8 = 1;
	setmem(g_8cfe, 8, 0);
	g_82ea = 0;
	switch (dir) {
	case 0: g_8f44 += n; break;
	case 1: g_8f46 += n; break;
	case 2: g_8f44 -= n; break;
	case 3: g_8f46 -= n; break;
	}
}

f_62e9()
{
	g_8f3a = g_8f46;
	g_8f38 = g_8f44;
	g_8f36 = g_8f42;
	g_8f34 = g_8f40;
	g_8f32 = g_8f3e;
	g_8f3c = g_830c;
	g_8f30 = g_82ee;
}

f_631a(msg, snd, t) int msg, snd, t;
{
	f_60db(msg);
	f_3c5e();
	f_0827(snd);
	keywait(t);
	f_3921(0, 146, 319, 152);
}

/* slept on the open sea: washed ashore if everybody is out */
f_634f()
{
	int i, any;
	any = 0;
	for (i = 0; i < g_69c8; i++) any |= f_1acc(i);
	if (any == 0) {
		if (f_3cbb(g_8d14[g_830c], 3) == 0) {
			g_8f3e = 10;
			g_8f42 = 7;
			g_8f40 = 2;
		}
		g_82ee = random(4);
		g_8f46 = g_0e14->bx[g_8f3e] + g_8f42;
		g_8f44 = g_0e14->by[g_8f3e] + g_8f40;
		f_b80d(&g_8f42, &g_8f40, &g_8f3e, g_8f46, g_8f44);
		g_91aa = 1;
		g_91a8 = 1;
		f_62e9();
		return 1;
	}
	return 0;
}

f_6407()
{
	g_919e = 0;
	if (g_830c == g_8f28 && g_8f3e == g_8f2a && g_8f42 == g_8f2e && g_8f40 == g_8f2c) g_919e = 1;
}

/* swim one square, or take the boat along */
f_643e()
{
	int i, n;
	if (g_919e) {
		g_8f2a = g_8f3e;
		g_8f2e = g_8f42;
		g_8f2c = g_8f40;
		return;
	}
	f_b7b3();
	for (i = 0; i < g_69c8; i++) {
		if (f_1acc(i) == 0) {
			if (g_5bf4[i].status < 3) {
				f_60f7(i, 1);
				f_c529(i, 0x80d, 0);
			}
		} else {
			n = g_5bf4[i].stamax / (g_5bf4[i].skill[10] / (random(4) + 7) + 1) + random(g_5bf4[i].stamax / 10);
			g_5bf4[i].sta -= n;
			if (g_5bf4[i].sta <= 0) {
				f_60f7(i, 1);
				f_c529(i, 0x80d, 0);
			} else {
				f_c006(i, 10, 3);
				f_1b81(i, 1);
			}
		}
	}
}

f_654b()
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

/* one step; 1 = it was the last */
f_6672(dir) int dir;
{
	int pos, u1, u2, u3, f, fdir, i;
	f_6407();
	f_62e9();
	pos = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
	g_91aa = 1;
	f_7f9c(pos, &f, &fdir);
	if ((f == 1 || f == 2) && fdir == dir) g_91aa = 0;
	f_6287(dir, 1);
	if (f_b80d(&g_8f42, &g_8f40, &g_8f3e, g_8f46, g_8f44)) {
		f_6155(0x7e6, 4);
		return 1;
	}
	if (g_919e == 0) f_6407();
	switch (f_654b()) {
	case 1:
		f_643e();
		break;
	case 2:
		f_6155(0x809, 4);
		return 1;
	case 3:
		for (i = 0; i < g_69c8; i++) {
			if (g_5bf4[i].status == 0 && g_5bf4[i].skill[23] == 0 && random(100) > g_5bf4[i].resist[1][9]) {
				g_5bf4[i].cond[2] = clamp(random(5) + g_5bf4[i].cond[2] + 5, 0, 250);
				f_1b81(i, 1);
			}
		}
		break;
	case 4:
		f_6155(0x7e6, 4);
		return 1;
	}
	pos = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
	f_3c88(g_8afe, pos, 1);
	g_8d12 = g_0e12->first[g_8f3e];
	return 0;
}

/* try to walk: turn = 0 ahead, 1 right, 2 back, 3 left */
f_6835(turn) int turn;
{
	int w, dir;
	g_91ac = 0x7e4;
	dir = (g_82ee + turn + 4) % 4;
	w = f_61ac(dir, g_8f3e, g_8f42, g_8f40, g_8f46, g_8f44);
	switch (g_8cfe[dir]) {
	case 0:
		if (w < 2 || w == 5) {
			if (f_6672(dir)) return;
		} else if (w == 3 && dir == g_82ee) {
			f_27f1(15);
			f_0827(1);
			g_831a = 1;
			f_b7b3();
			f_0827(16);
			f_270d(16);
			g_598e = -1;
			f_07a5(2);
			g_831a = 2;
			f_b7b3();
			f_07a5(2);
			g_831a = 0;
			if (f_6672(dir)) return;
		}
		if (g_91a8 == 0) f_631a(g_91ac, g_91ac == 0x7e4 ? 2 : 0, 2);
		break;
	case 1:
	case 2:
		if ((w == 6 || w == 3) && dir == g_82ee) f_631a(0x7e5, 2, g_905a / 2);
		else f_631a(g_91ac, 2, 2);
		break;
	case 3:
		if (w == 2) {
			if (f_6672(dir)) return;
		} else f_631a(g_91ac, 2, 2);
		break;
	}
}

f_69a3(c, hp, sta, t, sp) int c, hp, sta, t, sp;
{
	int u1, j, n, k, s;
	if (g_5bf4[c].status < 3) {
		if (g_5bf4[c].cond[6] > 0) {
			if (random(100) == 0) {
				switch (random(6)) {
				case 0:
					k = 3;
					break;
				case 1:
					k = 4;
					break;
				case 2:
					k = 5;
					break;
				case 3:
					k = 7;
					break;
				case 4:
					k = 8;
					break;
				case 5:
					k = 9;
					break;
				}
				g_5bf4[c].cond[k] = 255;
				if (k == 5) g_5bf4[c].poison = random(2) + g_5bf4[c].poison + 1;
				s = random(7);
				if (random(10) == 0 && g_5bf4[c].stat[s] > 1) g_5bf4[c].stat[s]--;
				if (random(10) == 0 && g_5bf4[c].hpmax > 2) g_5bf4[c].hpmax -= random(3);
			}
			g_5bf4[c].hp += g_5bf4[c].f572 * t - g_5bf4[c].f573 * t - g_5bf4[c].poison * t;
			if (g_5bf4[c].hp > g_5bf4[c].hpmax) g_5bf4[c].hp = g_5bf4[c].hpmax;
			if (g_5bf4[c].hp <= 0) f_60f7(c, 0);
		} else {
			g_5bf4[c].hp += random(hp) + g_5bf4[c].f572 * t - g_5bf4[c].f573 * t - g_5bf4[c].poison * t;
			if (g_5bf4[c].hp > g_5bf4[c].hpmax) g_5bf4[c].hp = g_5bf4[c].hpmax;
			if (g_5bf4[c].hp <= 0) f_60f7(c, 0);
			else {
				if (g_5bf4[c].sta <= 0) {
					g_5bf4[c].sta = 0;
					g_5bf4[c].cond[2] = random(6) + 6;
				}
				if (sta > 0) {
					n = (long)g_5bf4[c].stamax * sta / 100;
					g_5bf4[c].sta += random(n / 2) + n / 2 + 1;
					if (g_5bf4[c].sta > g_5bf4[c].stamax) g_5bf4[c].sta = g_5bf4[c].stamax;
				}
				;
#asm
	db	08bh,056h,00ah	; mov dx,WORD PTR [bp+0xa]
	db	033h,0f6h	; xor si,si
	db	00fh,0b6h,080h	; movzx ax,BYTE PTR [bx+si+0x5d5a]
	dw	offset g_5bf4_+358
	db	03ch,000h	; cmp al,0x0
	db	074h,01ch	; je 0x6c39
	db	03ch,0ffh	; cmp al,0xff
	db	074h,018h	; je 0x6c39
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2b],0x2
	dw	offset g_5bf4_+567
	db	002h
	db	075h,004h	; jne 0x6c2c
	db	02bh,0c2h	; sub ax,dx
	db	02bh,0c2h	; sub ax,dx
	db	02bh,0c2h	; sub ax,dx
	db	03dh,000h,000h	; cmp ax,0x0
	db	07dh,002h	; jge 0x6c35
	db	033h,0c0h	; xor ax,ax
	db	088h,080h	; mov BYTE PTR [bx+si+0x5d5a],al
	dw	offset g_5bf4_+358
	db	046h	; inc si
	db	083h,0feh,00ah	; cmp si,0xa
	db	07ch,0d5h	; jl 0x6c14
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2b],0x4
	dw	offset g_5bf4_+567
	db	004h
	db	075h,016h	; jne 0x6c5c
	db	08bh,087h	; mov ax,WORD PTR [bx+0x5c10]
	dw	offset g_5bf4_+28
	db	003h,0c2h	; add ax,dx
	db	003h,0c2h	; add ax,dx
	db	08bh,08fh	; mov cx,WORD PTR [bx+0x5c12]
	dw	offset g_5bf4_+30
	db	03bh,0c1h	; cmp ax,cx
	db	07eh,002h	; jle 0x6c58
	db	08bh,0c1h	; mov ax,cx
	db	089h,087h	; mov WORD PTR [bx+0x5c10],ax
	dw	offset g_5bf4_+28
	db	090h	; nop
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5d5f],0x0
	dw	offset g_5bf4_+363
	db	000h
	db	074h,007h	; je 0x6c6b
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e32],0x0
	dw	offset g_5bf4_+574
	db	000h
	db	075h,00ah	; jne 0x6c75
	db	0c6h,087h	; mov BYTE PTR [bx+0x5d5f],0x0
	dw	offset g_5bf4_+363
	db	000h
	db	0c6h,087h	; mov BYTE PTR [bx+0x5e32],0x0
	dw	offset g_5bf4_+574
	db	000h
#endasm
				if (sp > 0) {
					for (j = 0; j < 6; j++) {
						g_5bf4[c].sp[j][0] += random(g_5bf4[c].spdie[j] + 1);
						if (g_5bf4[c].sp[j][0] > g_5bf4[c].sp[j][1]) g_5bf4[c].sp[j][0] = g_5bf4[c].sp[j][1];
					}
				}
			}
		}
		f_1b81(c, 1);
	}
}

f_6cdb()
{
	int i, r, u1, n, u2, late, h, pct, max, sea, ashore, pos;
	f_5187();
	if (g_8450 = f_29ed()) {
		f_282e(1, 0);
		g_844e = g_010c[1];
		g_844c = f_29ab(0, g_844e, 0);
	}
	f_60db(0x7f4);
	g_91ae = 0;
	g_8f14 += g_8f1c - g_8f18;
	late = g_8f14 / 60;
	h = 0;
	while (late >= 4) {
		h++;
		late -= 4;
		g_8f14 -= 240;
	}
	g_8f18 = g_8f1c;
	max = !g_8450 ? 48 : 0;
	n = 0;
	sea = 0;
	ashore = 0;
	if (g_830c == 0) {
		pos = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
		sea = f_3cbb(g_0e14->f930, pos);
	}
	while ((n < max || f_3fca()) && g_91ae == 0 && g_830a == 5) {
		while (f_5faf() == 0) ;
		for (i = 0; i < g_69c8; i++) {
			g_5bf4[i].cond[2] = 10;
			f_1b81(i, 1);
		}
		if (sea && ashore == 0) {
			ashore = 1;
			if (f_634f()) g_8d12 = g_0e12->first[g_8f3e];
		}
		if (f_0b36()) g_91ae = 1;
		if (f_5faf() == 0) f_34d0(10);
		if (sea) g_91ae = 0;
		if (g_91ae == 0) {
			n++;
			g_8f1c += 10;
			f_5ea4();
			f_624d(10);
			if (n == 24) {
				i = random(100);
				g_5990[i] = random(100);
			}
			for (i = 0; i < g_69c8; i++) {
				;
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,0feh	; imul WORD PTR [bp-0x2]
	db	08bh,0d8h	; mov bx,ax
	db	08bh,046h,0f8h	; mov ax,WORD PTR [bp-0x8]
	db	0b9h,006h,000h	; mov cx,0x6
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	033h,0c0h	; xor ax,ax
	db	085h,0d2h	; test dx,dx
	db	075h,03ch	; jne 0x6f17
	db	040h	; inc ax
	db	050h	; push ax
	db	050h	; push ax
	db	00fh,0b6h,08fh	; movzx cx,BYTE PTR [bx+0x5e35]
	dw	offset g_5bf4_+577
	db	051h	; push cx
	db	00fh,0b6h,087h	; movzx ax,BYTE PTR [bx+0x5e34]
	dw	offset g_5bf4_+576
	db	03ch,002h	; cmp al,0x2
	db	07eh,002h	; jle 0x6eef
	db	0b0h,001h	; mov al,0x1
	db	080h,0bfh	; cmp BYTE PTR [bx+0x5e2b],0x9
	dw	offset g_5bf4_+567
	db	009h
	db	075h,009h	; jne 0x6eff
	db	03ch,001h	; cmp al,0x1
	db	075h,005h	; jne 0x6eff
	db	040h	; inc ax
	db	088h,087h	; mov BYTE PTR [bx+0x5e34],al
	dw	offset g_5bf4_+576
	db	0f7h,0a7h	; mul WORD PTR [bx+0x5c18]
	dw	offset g_5bf4_+36
	db	0d1h,0e8h	; shr ax,1
	db	040h	; inc ax
	db	040h	; inc ax
	db	00fh,0b6h,08fh	; movzx cx,BYTE PTR [bx+0x5d67]
	dw	offset g_5bf4_+371
	db	083h,0e9h,00eh	; sub cx,0xe
	db	07eh,004h	; jle 0x6f15
	db	0d1h,0e9h	; shr cx,1
	db	003h,0c1h	; add ax,cx
	db	0ebh,005h	; jmp 0x6f1c
	db	050h	; push ax
	db	040h	; inc ax
	db	050h	; push ax
	db	048h	; dec ax
	db	050h	; push ax
	db	050h	; push ax
	db	090h	; nop
	db	090h	; nop
	db	0ffh,076h,0feh	; push WORD PTR [bp-0x2]
	call	f_69a3_
	db	083h,0c4h,00ah	; add sp,0xa
#endasm
				g_5bf4[i].cond[2] = random(5);
				if (n % 6 == 0 && g_5bf4[i].poison > 0) g_5bf4[i].poison--;
			}
			g_5bf4[random(g_69c8)].cond[2] = 0;
			if (n % 6 == 0) {
				f_fbe2();
				h--;
				pct = g_5988 == 1 ? 990 : 975;
				if (g_91b0 == 0 && sea == 0 && random(1000) >= pct) {
					if (g_8450) {
						f_3fd7();
						f_294e(0);
					}
					return 1;
				}
			}
		}
	}
	f_3921(0, 146, 319, 152);
	r = random(2);
	for (i = 0; i < g_69c8; i++) {
		if (r) g_5bf4[i].age += 1;
		if (g_5bf4[i].sta > g_5bf4[i].stamax / 2) g_5bf4[i].cond[2] = 0;
		f_1b81(i, 1);
	}
	f_5faf();
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	f_538b();
	return 0;
}

/* show a button pressed */
f_707a(n) int n;
{
	int i;
	char pic[10];
	long h;
	h = f_396f(g_0120[n][0], g_0120[n][1], g_0120[n][2], g_0120[n][3]);
	i = 0;
	pic[0] = (char)n + 1;
	pic[1] = 0;
	f_4018(i, g_0120[n][0], g_0120[n][1], 0, 319, 0, 199, 0, pic, 0, 0);
	f_3921(g_0120[n][0], g_0120[n][1], g_0120[n][2], g_0120[n][3]);
	f_3996(h, 1);
}

struct drop *f_7123()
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

f_717a()
{
	struct drop *p, *f_7123();
	int u1, u2;
	if (p = f_7123()) {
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

f_722a(msg) int msg;
{
	f_3921(0, 146, 319, 152);
	f_34d0(100);
	f_60db(msg);
	g_91b2 = 1;
}

/* walking about: one turn of this loop is one minute */
f_725c()
{
	int key, i, u1, who, pos, x, y, t, mine, u2, alive, down, drop, act, f, fdir, swim;
	if (g_8d12 >= 0 && g_0e12->first[g_8f3e] > g_8d12) g_8d12 = g_0e12->first[g_8f3e];
	if (g_905e != 23) f_5bad(g_8f3e, g_8f42, g_8f40, 0);
	for (i = 0; i < g_69c8; i++) f_1b81(i, 1);
	g_91aa = 1;
	g_91a8 = 1;
	g_82e8 = 0;
	g_82ec = 0;
	g_831a = 0;
	f_5ea4();
	g_905e = 5;
	g_830a = 5;
	g_91b2 = 1;
	g_91b4 = 1;
	g_91b0 = 0;
	do {
		if (g_91aa == 1) f_b7b3();
		pos = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
		if (f_3cbb(g_8bfe, pos)) g_91b4 = f_717a();
		else if (g_91b4) {
			g_91b4 = 0;
			f_3996(g_8d06, 0);
			f_3921(305, 185, 316, 196);
		}
		g_8f1c += 1;
		f_5ea4();
		switch (g_9198) {
		case 1:
			f_5210(21, 20, 22, 23, 0, 1);
			break;
		case 2:
			f_5210(14, 0, 28, 0, 0, 2);
			break;
		case 3:
			f_5210(27, 0, 22, 23, 0, 3);
			break;
		}
		if (g_8f1c % 60 == 0) f_fbe2();
		if (g_8f1c % 240 == 0) {
			i = random(100);
			g_5990[i] = random(100);
		}
		if (g_8f1c % 10 == 5) {
			for (i = 0; i < g_69c8; i++) {
				if (g_5bf4[i].status < 3) {
					mine = g_8f1c % 60 / 10 == i ? 1 : 0;
					if (mine) {
						g_5bf4[i].sta -= g_5bf4[i].f575 + 1;
						if (g_5bf4[i].sta < 0) g_5bf4[i].sta = 0;
					}
					f_69a3(i, 0, 0, 1, mine);
				}
			}
		}
		do {
			alive = 0;
			down = 0;
			for (i = 0; i < g_69c8; i++) {
				if (g_5bf4[i].status == 0) {
					alive++;
					if (g_5bf4[i].cond[2] > 0 || g_5bf4[i].cond[3] > 0) down++;
				}
			}
			if (alive == 0) {
				g_830a = 8;
				return;
			}
			if (down == alive && f_6cdb() == 1) {
				*g_100a = f_5ab5(f_5b13(g_8f3e));
				f_5b5b(0, 0, 1);
				return;
			}
		} while (down == alive);
		pos = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
		if (f_3cbb(g_8b7e, pos)) {
			*g_100a = f_5ab5(f_5b13(g_8f3e));
			f_5b5b(1, 0, 1);
			return;
		}
		if (f_3cbb(g_8c7e, pos) && g_91a8 == 1) {
			f_d8ae();
			if (g_830a != 5) return;
		}
		who = g_8f1c % 30;
		if (who < 22 && g_84e8[who].hp > 0 && g_84e8[who].state != 1 && g_8976[g_84e8[who].loc].map == g_830c
		    && g_84e8[who].block == g_8f3e) {
			*g_100a = who;
			f_5b5b(1, 0, who != 19 ? 1 : 0);
			g_830a = 18;
			return;
		}
		if (random(1000) >= 995) {
			*g_100a = f_5ab5(f_5b13(g_8f3e));
			f_5b5b(0, 0, 1);
			return;
		}
		g_91aa = 0;
		g_91a8 = 0;
		swim = 0;
		f_6407();
		pos = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
		f_3c88(g_8afe, pos, 1);
		t = f_654b();
		if (t == 1) {
			if (g_919e) f_722a(0x80e);
			else {
				f_722a(0x80c);
				swim = 1;
			}
		} else if (t == 3) f_722a(0x80b);
		else if (g_91b2 == 1) {
			f_3921(0, 146, 319, 152);
			g_91b2 = 0;
		}
		for (i = 0; i < 6; i++) f_0aed(i, g_0120[i][0], g_0120[i][1], g_0120[i][2], g_0120[i][3], g_0150[i], 0);
		f_0aed(6, 92, 163, 108, 172, 82, 0);
		f_0aed(7, 88, 175, 107, 186, 83, 0);
		f_0aed(8, 65, 185, 87, 195, 77, 0);
		f_0aed(9, 209, 163, 228, 171, 68, 0);
		f_0aed(10, 213, 175, 228, 185, 79, 0);
		f_0aed(11, 229, 184, 254, 195, 85, 0);
		for (i = 0; i < 6; i++) {
			x = i % 2 * 252 + 5;
			y = i / 2 * 45 + 18;
			f_0aed(i + 12, x + 4, y + 32, x + 40, y + 37, g_0156[i], 0);
			f_0aed(i + 18, x, y, x + 59, y + 43, (char)(i + 49), 0);
		}
		f_0aed(24, 305, 185, 316, 196, 71, 0);
		f_0aed(25, 400, 0, 400, 0, 'V', 0);	/* view the map: a key only, no place on the screen */
		f_0aed(26, 400, 0, 400, 0, 'Q', 0);	/* quick save */
		f_0aed(27, -1, 0, 0, 0, 0, 0);
		act = 0;
		f_7f9c(pos, &f, &fdir);
		if (f > 0) {
			if (f == 14) {
				f_0aed(27, 138, 118, 182, 141, 67, 0);
				act = 3;
			} else if ((f == 8 || f == 9) && g_82ee % 2 == fdir % 2) {
				if (f == 8) {
					f_0aed(27, 138, 107, 182, 141, 67, 0);
					act = 1;
				} else {
					f_0aed(27, 138, 34, 182, 94, 67, 0);
					act = 2;
				}
			} else if (g_82ee == fdir) {
				switch (f) {
				case 4:
					f_0aed(27, 130, 54, 188, 95, 70, 0);
					break;
				case 5:
				case 6:
					if (g_5b6e == 1) f_0aed(27, 156, 65, 162, 71, 0, 0);
					else f_0aed(27, 156, 59, 162, 65, 0, 0);
					break;
				case 10:
				case 11:
					f_0aed(27, 154, 59, 164, 77, 0, 0);
					break;
				}
			}
		}
		f_0aed(28, -1, 0, 0, 0, 0, 0);
		drop = g_91b4 ? 1 : 0;
		g_919a = *g_0002 + 36;
		do {
			key = f_0954(&g_59fe) - 1;
			if (f_5f64()) {
				g_82e8 = (g_82e8 + 1) % 2;
				if (g_5b3e == 0) f_b7b3();
			}
			if (g_5b3e == 0 && *g_0002 > g_919a) f_5eed(0);
		} while (g_5b3e == 0);
		if (key >= 12 && key < 18) {
			g_8af0 = key - 12;
			if (g_8af0 < g_69c8) g_830a = 31;
		} else if (key >= 18 && key < 24) {
			g_8af0 = key - 18;
			if (g_8af0 < g_69c8) {
				f_624d(1);
				g_830a = 17;
				g_905e = 5;
			}
		} else {
			if (key >= 0 && key <= 5) {
				f_707a(key);
				f_34d0(50);
			}
			switch (key) {
			case 0:
				f_6835(0);
				f_624d(1);
				g_91b0 = 0;
				break;
			case 1:
			case 2:
				f_5321();
				g_82ee = ((key == 1 ? 3 : 1) + g_82ee) % 4;
				g_91aa = 1;
				if (g_82ee == g_8f24) {
					g_91a8 = 1;
					g_8d12 = g_0e12->first[g_8f3e];
				}
				f_624d(1);
				break;
			case 3:
			case 4:
			case 5:
				f_6835(key != 3 ? (key == 4 ? 1 : 2) : 3);
				f_624d(1);
				break;
				/* never reached: fight a monster by number */
				f_0827(0);
				i = f_3b79(2) - 48;
				i = f_3b79(2) + 10 * i - 48;
				*g_100a = i;
				f_5b5b(0, 0, 1);
				return;
			case 25:
				g_8af0 = -1;	/* nobody: VDOPT shows the map */
				g_830a = 20;
				break;
			case 26:
				g_8af0 = -2;	/* VBASE: quick save, no menu */
				g_830a = 24;
				break;
			case 27:
				if (act > 0) {
					f_df61(act - 1);
					if (g_830a != 5) return;
				} else f_dc8e(0);
				break;
			case 7:
				f_dc8e(1);
				f_624d(1);
				break;
			case 8:
			case 11:
				g_8af0 = f_1ef8();
				if (g_8af0 != -1 && f_1acc(g_8af0)) {
					f_624d(1);
					g_830a = key == 8 ? 19 : 20;
					g_905e = 5;
				}
				break;
			case 10:
				f_deb1();
				break;
			case 6:
				if (swim == 0) {
					if (f_6cdb() == 1) {
						*g_100a = f_5ab5(f_5b13(g_8f3e));
						f_5b5b(0, 0, 1);
					}
				} else f_0827(0);
				break;
			case 9:
				g_830a = 24;
				break;
			case 24:
				if (drop) {
					g_8af0 = f_1ef8();
					if (g_8af0 != -1 && f_1acc(g_8af0)) g_830a = 30;
				}
				break;
			}
			if (key >= 0 && key <= 5) f_3921(g_0120[key][0], g_0120[key][1], g_0120[key][2], g_0120[key][3]);
		}
	} while (g_830a == 5);
}
