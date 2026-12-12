/* VMAZE.OVR, second part - the 3D view (the same code as in VMEXT.OVR).
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 */

#define GLOBAL extern
#include "VMAZE.H"

f_7ddb(mx, my, x, y, b) int mx, my, x, y, b;
{
	if (f_b80d(&x, &y, &b, mx, my - 1)) return g_5b6e % 2 ? 2 : g_5b6e == 6 || g_91a6 ? 0 : 4;
	return f_3d3d(g_0e14->north, (b << 6) + (y << 3) + x, 4);
}

f_7e53(mx, my, x, y, b) int mx, my, x, y, b;
{
	if (f_b80d(&x, &y, &b, mx - 1, my)) return g_5b6e % 2 ? 2 : g_5b6e == 6 || g_91a6 ? 0 : 4;
	return f_3d3d(g_0e14->east, (b << 6) + (y << 3) + x, 4);
}

f_7ecb(a) int a;
{
	return g_91d0 ? a : -1;
}

f_7edf(a, b) int a, b;
{
	return g_91d0 ? b : a;
}

f_7ef3(a) int a;
{
	return g_91d2 ? a : -1;
}

f_7f07(a, b) int a, b;
{
	return g_91d2 ? b : a;
}

f_7f1b(mx, my, x, y, b, dx, dy) int *mx, *my, *x, *y, *b, dx, dy;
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
	return f_b80d(x, y, b, *mx, *my);
}

f_7f9c(v, feat, dir) int v, *feat, *dir;
{
	*feat = f_3d3d(g_0e14->feat, v, 6);
	*dir = f_3d3d(g_0e14->dir, v, 2);
}

f_7fd5(mx, my, x, y, b, n) int mx, my, x, y, b, n;
{
	int v, w, feat, dir;
	if (n && f_7f1b(&mx, &my, &x, &y, &b, n, 0)) {
		switch (g_91d4) {
		case 0: case 2: case 4:
			return 2;
		case 3:
			if (g_91a6) return 0;
		case 1:
			g_91d8[g_91d6][n + 2] = 1;
			return 4;
		case 5:
			g_91d8[g_91d6][n + 2] = 3;
			return 0;
		}
	}
	v = (b << 6) + (y << 3) + x;
	if (f_3cbb(g_0e14->f9b0, v)) {
		switch (g_91d4) {
		case 0: case 4:
			g_91d8[g_91d6][n + 2] = 3;
			break;
		case 1: case 3: case 5:
			g_91d8[g_91d6][n + 2] = 1;
			break;
		case 2:
			g_91d8[g_91d6][n + 2] = 2;
			break;
		}
	}
	if (f_3cbb(g_0e14->f8b0, v)) {
		switch (g_91d4) {
		case 1:
			g_91d8[g_91d6][n + 2] = 2;
			break;
		case 2: case 4:
			g_91f1[g_91d6][n + 2] = 1;
			break;
		case 5:
			g_91d8[g_91d6][n + 2] = 3;
			break;
		case 0: case 3:
			g_920a[g_91d6][n + 2] = 1;
			if (g_91d6 < 4) g_920a[g_91d6 + 1][n + 2] = 1;
			return 0;
		}
	}
	if (f_3cbb(g_0e14->f930, v)) {
		switch (g_830c) {
		case 14: case 19: case 31:
			g_91d8[g_91d6][n + 2] = 3;
			break;
		case 10: case 25:
			g_920a[g_91d6][n + 2] = 2;
			if (g_91d6 < 4) g_920a[g_91d6 + 1][n + 2] = 2;
			break;
		}
	}
	switch (g_82ee) {
	case 0: w = f_3d3d(g_0e14->north, v, 4); break;
	case 1: w = f_3d3d(g_0e14->east, v, 4); break;
	case 2: w = f_7ddb(mx, my, x, y, b); break;
	case 3: w = f_7e53(mx, my, x, y, b); break;
	}
	f_7f9c(v, &feat, &dir);
	if (g_82ee == dir || feat >= 7 && feat <= 9 || feat > 11) {
		switch (feat) {
		case 1: w = 8; break;
		case 2: w = 9; break;
		case 3: w = 10; break;
		case 4: w = 11; break;
		case 5: if (g_91d6 == 0) w = 12; break;
		case 6: if (g_91d6 == 0) w = 13; break;
		case 7: g_9223[g_91d6][n + 2] = dir + 1; break;
		case 8: g_923c[g_91d6][n + 2] = dir + 1; break;
		case 9: g_926e[g_91d6][n + 2] = dir + 1; break;
		case 10: w = 14; break;
		case 11: w = 15; break;
		case 12: g_92a0[g_91d6][n + 2] = 1; break;
		case 13: g_91d8[g_91d6][n + 2] = 3; break;
		case 14: case 17:
			g_92ba[g_91d6][n + 2] = 1;
		case 15:
			if (feat != 14) g_92ec[g_91d6][n + 2] = 1;
			break;
		case 16: g_92a0[g_91d6][n + 2] = 2; break;
		}
	}
	if (g_830c == g_8f28 && b == g_8f2a && x == g_8f2e && y == g_8f2c) g_92a0[g_91d6][n + 2] = 3;
	return w;
}

f_8407(side, mx, my, x, y, b, n) int side, mx, my, x, y, b, n;
{
	int v, w, feat, dir;
	if (n && f_7f1b(&mx, &my, &x, &y, &b, n, 0)) {
		switch (g_91d4) {
		case 0: case 2: case 4:
			return 2;
		case 3:
			if (g_91a6) return 0;
		case 1:
			return 4;
		case 5:
			return 0;
		}
	}
	v = (b << 6) + (y << 3) + x;
	if (f_3cbb(g_0e14->f8b0, v)) {
		switch (g_91d4) {
		case 0: case 3: return 0;
		}
	}
	switch ((g_82ee + side) % 4) {
	case 0: w = f_7e53(mx, my, x, y, b); break;
	case 1: w = f_3d3d(g_0e14->north, v, 4); break;
	case 2: w = f_3d3d(g_0e14->east, v, 4); break;
	case 3: w = f_7ddb(mx, my, x, y, b); break;
	}
	f_7f9c(v, &feat, &dir);
	dir = (dir + side + 1) % 4;
	if (dir == g_82ee) {
		switch (feat) {
		case 1: w = 8; break;
		case 2: w = 9; break;
		case 3: w = 10; break;
		case 4: w = 11; break;
		case 5: if (g_91d6 == 0) w = 12; break;
		case 6: if (g_91d6 == 0) w = 13; break;
		case 10: w = 14; break;
		case 11: w = 15; break;
		}
	}
	return w;
}

f_85d3(gfx, x, y, s0, s1, s2, s3, x1, x2, row, z, side, pass, mode)
	int gfx, x, y, s0, s1, s2, s3, x1, x2, row, z, side, pass, mode;
{
	int cx, cy;
	g_9320[g_931e].gfx = gfx;
	g_9320[g_931e].z = z;
	if (gfx < 250) {
		cx = g_6a1a[gfx].x[s0][side];
		cy = g_6a1a[gfx].y[s0];
		if (z > 0 && mode > 0) {
			g_9320[g_931e].z = (100 - z) % 100;
			if (mode == 1) {
				g_9320[g_931e].x = x - ((g_03aa[0][2] - cx) * z - 50) / 100;
				if (side) g_9320[g_931e].x -= (160 - g_6a1a[gfx].x[s0][side]) * 2 * g_9320[g_931e].z / 100;
				g_9320[g_931e].y = y - ((g_03dc[0] - cy) * z - 50) / 100;
			} else if (mode == 2) {
				g_9320[g_931e].x = g_9320[g_931e].z * (160 - cx) / 100 + cx + x;
				if (side) g_9320[g_931e].x -= (160 - g_6a1a[gfx].x[s0][side]) * 2 * g_9320[g_931e].z / 100;
				g_9320[g_931e].y = g_9320[g_931e].z * (66 - cy) / 100 + cy + y;
			} else if (mode == 3) {
				g_9320[g_931e].x = x;
				g_9320[g_931e].y = y;
			}
		} else {
			g_9320[g_931e].x = cx + x;
			g_9320[g_931e].y = cy + y;
		}
	} else {
		g_9320[g_931e].x = x;
		g_9320[g_931e].y = y;
	}
	g_9320[g_931e].str[0] = s0;
	g_9320[g_931e].str[1] = s1;
	g_9320[g_931e].str[2] = s2;
	g_9320[g_931e].str[3] = s3;
	g_9320[g_931e].x1 = x1;
	g_9320[g_931e].x2 = x2;
	g_9320[g_931e].row = row;
	g_9320[g_931e].side = side;
	g_9320[g_931e].pass = pass;
	g_931e++;
	if (g_931e >= 120) while (1) f_0827(0);
}

f_8849(r, w, c, a, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42, a44, a46, a48, a4a, a4c)
	int r, w, c, a, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42, a44, a46, a48, a4a, a4c;
{
	int p, q, e, f, max, s, t, g;
	max = g_91d4 == 0 ? 3 : 4;
	p = -1;
	q = -1;
	if (g_91d4 > 0 && r == 3) {
		s = g_91d4 < 3 || g_91d4 == 5 ? 21 : 20;
		t = g_91d4 < 3 || g_91d4 == 5 ? 22 : 21;
		if (c == 0) {
			p = f_7edf(s, t);
			q = f_7ecb(s);
		} else if (c == 4) {
			p = f_7edf(t, s);
			q = f_7ecb(t);
		}
	}
	switch (w) {
	case 1: case 3: case 6: case 7:
		if (p != -1) f_85d3(255, p, -1, r == 1 ? 2 : 0, 0, 0, 0, q, -1, r, a10, 0, 0, 0);
		break;
	case 5:
		if (p != -1) f_85d3(255, p, -1, 2, 0, 0, 0, q, -1, r, a14, 0, 0, 0);
		break;
	case 2: case 10: case 11: case 12: case 13: case 14: case 15:
		if (g_91d4 == 0) {
			if (r < 3) f_85d3(255, f_7edf(a16 + r, a18 + r), -1, r == 1 ? 2 : 0, 0, 0, 0, f_7ecb(a16 + r), -1, r, a, 0, 0, 0);
		} else if (g_91d4 < 3 || g_91d4 == 5) {
			if (r < 4) f_85d3(255, f_7edf(a32 + r, a34 + r), p, 2, 2, 0, 0, f_7ecb(a32 + r), q, r, a10, 0, 0, 0);
		} else if (g_91d4 < 5 && r < 4)
			f_85d3(255, f_7edf(a46 + r, a48 + r), p, 2, 2, 0, 0, f_7ecb(a46 + r), q, r, a14, 0, 0, 0);
		break;
	case 4:
		if (g_91d4 % 2 == 1 && r < 4) f_85d3(252, g_9b18 ? a1c + r : a1a + r, -1, 2, 0, 0, 0, -1, -1, r, ac, 0, 0, 0);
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
				p = f_7edf(a42 + r, a44 + r);
				q = f_7ecb(a42 + r);
			}
		case 1: case 3: case 6:
			if (g_91d4 == 0) f_85d3(255, f_7edf(a1e + r, a20 + r), p, 2, 2, 0, 0, f_7ecb(a1e + r), q, r, a, 0, 0, 0);
			else if (g_91d4 == 2) f_85d3(255, f_7edf(a36 + r, a38 + r), p, 2, 2, 0, 0, f_7ecb(a36 + r), q, r, ae, 0, 0, 0);
			if (w == 3) {
				if (g_831a && r == 0 && c == 2) f_85d3(5, g_036e[r][c], 0, g_831a + 12, 0, 0, 0, 72, 248, r, 0, 0, 0, 0);
				else {
					f_85d3(5, g_036e[r][c], 0, r * 2 + g_91d0 + 5, 0, 0, 0, 72, 248, r, 0, g_91d0, 0, 0);
					f_85d3(5, g_036e[r][c], 0, r + 1, 0, 0, 0, 72, 248, r, 0, g_91d0, 0, 0);
				}
			} else if (w == 6) f_85d3(5, g_036e[r][c], 0, r + 1, 0, 0, 0, 72, 248, r, 0, g_91d0, 0, 0);
			if (g_91d4 == 0) f_85d3(255, f_7edf(a22 + r, a24 + r), f_7edf(a26 + r, a28 + r), 2, 2, 0, 0, f_7ecb(a22 + r), f_7ecb(a26 + r), r, a, 0, 0, 0);
			else if (g_91d4 == 2) f_85d3(255, f_7edf(a3a + r, a3c + r), f_7edf(a3e + r, a40 + r), 2, 2, 0, 0, f_7ecb(a3a + r), f_7ecb(a3e + r), r, ae, 0, 0, 0);
			if (w == 8 || w == 9) f_85d3(255, e + r, -1, 2, 0, 0, 0, -1, -1, r, a, 0, 0, 0);
			break;
		case 5:
			if (r < 4) f_85d3(255, f_7edf(a4a + r, a4c + r), -1, 2, 0, 0, 0, f_7ecb(a4a + r), -1, r, a12, 0, 0, 0);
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
			s = (g_91d4 == 0 ? 1 : 5) + (w == 13 ? 1 : 0);
			t = 0;
			break;
		case 14: case 15:
			g = 10;
			s = 9;
			t = w == 14 ? 10 : 11;
			break;
		}
		if (g != -1) f_85d3(g, g_036e[r][c], 0, s, t, 0, 0, 72, 248, r, g_0576[r], g_91d0, 0, 2);
	}
}

f_8f9d(r, w, c, a, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42)
	int r, w, c, a, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42;
{
	int e, p, q, s, t, g, x, y, left;
	p = -1;
	q = -1;
	switch (w) {
	case 8: case 9:
		if (a26 != -1 && r == 0) {
			e = w == 8 ? a26 + 1 : a26 + 3;
			f_85d3(253, e, w == 8 && c > 2 || w == 9 && c < 2 ? e + 1 : -1, 2, 2, 0, 0, c < 2 ? e : -1, c < 2 ? e + 1 : -1, r, a, 0, 1, 0);
		}
	case 3: case 6:
		if (w == 3 && r < 4) {
			if (a34 != -1) f_85d3(253, f_7f07(a34 + r, a36 + r), -1, 2, 0, 0, 0, f_7ef3(a34 + r), -1, r, ae, 0, 1, 0);
			p = f_7f07(a30 + r, a32 + r);
			q = f_7ef3(a30 + r);
		}
		if (w == 6 && r < 4) {
			p = f_7f07(a22 + r, a24 + r);
			q = f_7ef3(a22 + r);
		}
	case 1:
		if (g_91d4 == 0) {
			if (r < 4) f_85d3(253, f_7f07(a1e + r, a20 + r), p, 2, 2, 0, 0, f_7ef3(a1e + r), q, r, a, 0, 1, 0);
		} else if (g_91d4 == 2 && r < 5)
			f_85d3(253, f_7f07(a2c + r, a2e + r), p, 2, 2, 0, 0, f_7ef3(a2c + r), q, r, ae, 0, 1, 0);
		if (a26 != -1 && r == 0 && (w == 8 || w == 9)) f_85d3(253, a26, -1, 2, 0, 0, 0, c < 2 ? a26 : -1, -1, r, a, 0, 1, 0);
		break;
	case 7:
		if (r < 4) {
			p = f_7f07(a38 + r, a3a + r);
			q = f_7ef3(a38 + r);
		}
	case 2: case 10: case 11: case 12: case 13: case 14: case 15:
		if (g_91d4 == 0) {
			if (r < 4) f_85d3(253, f_7f07(a16 + r, a18 + r), p, 2, 2, 0, 0, f_7ef3(a16 + r), q, r, a, 0, 1, 0);
		} else if (g_91d4 < 3 || g_91d4 == 5) {
			if (r < 5) {
				if (g_91d4 == 2 && p != -1) f_85d3(253, p, -1, 2, 0, 0, 0, q, -1, r, ae, 0, 1, 0);
				f_85d3(253, f_7f07(a28 + r, a2a + r), -1, 2, 0, 0, 0, f_7ef3(a28 + r), -1, r, a10, 0, 1, 0);
			}
		} else if (g_91d4 < 5 && r < 4)
			f_85d3(253, f_7f07(a3c + r, a3e + r), -1, 2, 0, 0, 0, f_7ef3(a3c + r), -1, r, a14, 0, 1, 0);
		break;
	case 4:
		if (r < 4) f_85d3(251, f_7edf(a1a + r, a1c + r), -1, 2, 0, 0, 0, f_7ecb(a1a + r), -1, r, ac, 0, 1, 0);
		break;
	case 5:
		if (r < 4) f_85d3(253, f_7f07(a40 + r, a42 + r), -1, 2, 0, 0, 0, f_7ef3(a40 + r), -1, r, a12, 0, 1, 0);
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
			x = g_91d4 == 0 ? g_0486[r][left][q][0] : g_04d6[r][left][q][0];
			y = g_91d4 == 0 ? g_0486[r][left][q][1] : g_04d6[r][left][q][1];
			s = (g_91d4 == 0 ? 3 : 7) + (w == 13 ? 1 : 0);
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
		if (g != -1) f_85d3(g, x, y, s, t, 0, 0, 72, 248, r, g_0576[r], q, 1, 3);
	}
}

f_96ac(r, c, a, aa, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42)
	int r, c, a, aa, ac, ae, a10, a12, a14, a16, a18, a1a, a1c, a1e, a20, a22, a24, a26, a28, a2a, a2c, a2e, a30, a32, a34, a36, a38, a3a, a3c, a3e, a40, a42;
{
	int d, s, t, x, p, q, e, f, front;
	front = r < 4 && c > 0 && c < 4 ? 1 : 0;
	if (front && (g_926e[r][c] || g_92ec[r][c])) {
		if (c == 2) f_85d3(255, f_7f07(a20 + r, a22 + r), -1, 2, 0, 0, 0, f_7ef3(a20 + r), -1, r, 3, 0, 0, 0);
		else if (r > 0) f_85d3(255, c == 3 ? a2a + r : a28 + r, -1, 2, 0, 0, 0, c == 3 ? a2a + r : -1, -1, r, 3, 0, 0, 0);
		if (g_926e[r][c]) {
			d = (g_82ee - (g_926e[r][c] - 1) + 6) % 4;
			s = 0;
			if (d % 2 == 0 && r > 0 || c == 2) {
				s = (d % 2 ? 3 : 0) + r * 8 + 3;
				t = g_91d0;
				x = g_0260[r][c];
			} else if (r > 0) {
				s = r + 32;
				t = c == 3 ? 1 : 0;
				x = 0;
			}
			if (s) f_85d3(4, x, 0, s, 1, c != 2 && d % 2 == 1 ? 1 : 0, c, 72, 248, r, 0, t, 0, 0);
		}
	}
	switch (g_91f1[r][c]) {
	case 1:
		if (g_91d4 == 2) {
			if (r < 5) {
				f_85d3(255, f_7f07(a18 + r, a1a + r), -1, 2, 0, 0, 0, f_7ef3(a18 + r), -1, r, ac, 0, 0, 0);
				e = -1;
				p = -1;
				f = -1;
				q = -1;
				if (a40 != -1) {
					e = f_7f07(a40 + r, a42 + r);
					f = f_7ef3(a40 + r);
				}
				if (r > 0) {
					p = f_7edf(a3c + r - 1, a3e + r - 1);
					q = f_7ecb(a3c + r - 1);
				}
				if (p != -1 || e != -1) {
					f_85d3(255, e, p, 2, 2, 0, 0, f, q, r, ac, 0, 0, 0);
					if (p != -1 && g_91d4 && r == 4) {
						if (c == 0) f_85d3(255, f_7edf(194, 195), -1, 2, 0, 0, 0, f_7ecb(194), -1, r, ac, 0, 0, 0);
						else if (c == 4) f_85d3(255, f_7edf(195, 194), -1, 2, 0, 0, 0, f_7ecb(195), -1, r, ac, 0, 0, 0);
					}
				}
			}
		} else if (g_91d4 == 4 && r < 4) {
			f_4066(a10, f_7f07(a38 + r, a3a + r), 2, f_7ef3(a38 + r));
			if (r < 2 && c == 2) f_85d3(254, f_7f07(r + 25, r + 25), -1, 2, 0, 0, 0, f_7ef3(r + 25), -1, r, a10, 0, 1, 0);
		}
		break;
	}
	switch (g_91d8[r][c]) {
	case 1:
		if (r < 5) f_4066(aa, f_7f07(a1c + r, a1e + r), 2, f_7ef3(a1c + r));
		break;
	case 2:
		if (r < 5) f_4066(a16, f_7f07(a30 + r, a32 + r), 2, f_7ef3(a30 + r));
		break;
	case 3:
		if (r < 5) f_4066(a14, (g_91d2 + g_82e8) % 2 ? a36 + r : a34 + r, 2, (g_91d2 + g_82e8) % 2 ? a34 + r : -1);
		break;
	case 4:
		break;
	case 0:
		break;
	}
	if (front && (g_923c[r][c] || g_92ba[r][c])) {
		if (c == 2) f_4066(3, f_7f07(a24 + r, a26 + r), 2, f_7ef3(a24 + r));
		else if (r > 0) f_4066(3, c == 3 ? a2e + r : a2c + r, 2, c == 3 ? a2e + r : -1);
		if (g_923c[r][c]) {
			d = (g_82ee - (g_923c[r][c] - 1) + 6) % 4;
			s = 0;
			if (d % 2 == 0 && r > 0 || c == 2) {
				s = d % 2 + r * 8 + 1;
				t = g_91d0;
				x = g_0260[r][c];
			} else if (r > 0) {
				s = r + 32;
				t = c == 3 ? 1 : 0;
				x = 0;
			}
			if (s) f_85d3(4, x, 0, s, 0, 0, 0, 72, 248, r, 0, t, 0, 0);
		}
	}
	if (r < 4) {
		if (g_92a0[r][c] == 3 && (r > 0 || c == 2)) {
			if (r == 0 && c == 2 && g_8f22) g_8f20 = -1;
			s = r == 0 && c == 2 ? 2 : 1;
			x = s == 2 ? r : r - 1;
			f_85d3(12, g_03aa[r][c], g_03dc[x], s, 0, 0, 0, 72, 248, r, g_0576[x], 0, 1, 1);
		}
		if ((g_92a0[r][c] == 1 || g_92a0[r][c] == 2) && (r > 0 || c == 2))
			f_85d3(11, g_03aa[r][c], g_03dc[r], g_92a0[r][c], 0, 0, 0, 72, 248, r, g_0576[r], 0, 1, 1);
		if (g_9223[r][c]) {
			if (r == 0 && c == 2 && g_8f22) g_8f20 = g_9223[r][c];
			else if (r > 0 || c == 2) {
				d = (g_82ee - (g_9223[r][c] - 1) + 6) % 4;
				switch (d) {
				case 0: case 2:
					f_85d3(3, g_03aa[r][c], g_03dc[r], 1, 2, d == 0 ? 4 : 5, 0, 72, 248, r, g_0576[r], 0, 1, 1);
					break;
				case 1: case 3:
					f_85d3(3, g_03aa[r][c], g_03dc[r], 3, 0, 0, 0, 72, 248, r, g_0576[r], d == 3 ? 1 : 0, 1, 1);
					break;
				}
			}
		}
	}
}

f_9f9a(p) struct quad *p;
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

f_a13b()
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

f_a2e1()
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

f_a444()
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
	if ((g_5b6e == 1 || g_91a6) && f_3cbb(g_0e14->f8b0, v)) {
		if (g_91a6) {
			f_3948(72, 33, 247, 142, 255);
			f_a2e1();
			f_a13b();
		}
		f_2a69();
		return;
	}
	setmem(g_920a, 25, 0);
	setmem(g_91f1, 25, 0);
	setmem(g_91d8, 25, 0);
	setmem(g_9b1a, 25, 0);
	setmem(g_9223, 25, 0);
	setmem(g_92ba, 50, 0);
	setmem(g_92a0, 25, 0);
	setmem(g_923c, 50, 0);
	setmem(g_92ec, 50, 0);
	setmem(g_926e, 50, 0);
	setmem(g_9320, 2040, 0);
	g_931e = 0;
	k = b;
	f_7f1b(&mx, &my, &x, &y, &k, 0, -1);
	g_9b34 = 5;
	g_91d2 = (g_8f46 + g_8f44 + g_82ee) % 2;
	g_91d4 = 0;
	switch (g_5b6e) {
	case 1:
		g_91d4 = 0;
		if (g_830c == 30 && g_8f3e == 8) ;
		else f_4066(0, f_7f07(31, 31), 0, f_7ef3(31));
		f_4066(0, f_7f07(32, 32), 0, f_7ef3(32));
		break;
	case 2:
		g_91d4 = 1;
		f_3948(72, 33, 247, 72, 255);
		f_a2e1();
		f_a13b();
		f_4066(1, f_7f07(4, 4), 2, f_7ef3(4));
		f_4066(1, f_7f07(62, 62), 0, f_7ef3(62));
		break;
	case 3:
		g_91d4 = 2;
		f_3948(72, 33, 247, 72, 255);
		f_a2e1();
		f_a13b();
		if (g_830c == 14 && g_8f3e > 9 && (g_8f3e > 10 || g_82ee == 2 || g_82ee != 0 && g_8f40 < 5)) f_3948(72, 72, 247, 80, 0);
		else {
			f_4066(4, f_7f07(4, 4), 0, f_7ef3(4));
			f_4066(2, f_7f07(173, 173), 0, f_7ef3(173));
		}
		break;
	case 4:
		g_91d4 = 3;
		f_3948(72, 33, 247, g_91a6 ? 142 : 72, 255);
		f_a2e1();
		f_a13b();
		f_4066(1, f_7f07(4, 4), 2, f_7ef3(4));
		if (g_91a6 == 0) f_4066(4, f_7f07(42, 42), 0, f_7ef3(42));
		break;
	case 5:
		g_91d4 = 4;
		f_3948(72, 33, 247, 56, 255);
		f_a2e1();
		f_a13b();
		f_3948(72, 57, 247, 80, 0);
		f_4066(4, f_7f07(42, 42), 0, f_7ef3(42));
		break;
	case 6:
		g_91d4 = 5;
		f_3948(72, 33, 247, 72, 255);
		f_a2e1();
		f_a13b();
		f_4066(1, f_7f07(62, 62), 0, f_7ef3(62));
		if (g_830c == 8 && g_8f3e == 6 && g_8f40 == 4
		    && ((g_8f42 == 2 || g_8f42 == 1) && g_82ee == 1 || (g_8f42 == 5 || g_8f42 == 6) && g_82ee == 3)) ;
		else f_3948(72, 72, 247, 80, 0);
		if (g_830c == 8 || g_830c == 11 && g_8f3e == 6 && g_8f40 > 3) f_4066(1, f_7f07(4, 4), 2, f_7ef3(4));
		break;
	}
	g_91d6 = 0;
	while (g_91d6 < g_9b34) {
		g_91d0 = (g_8f46 + g_8f44 + g_82ee + g_91d6) % 2;
		if (f_7f1b(&mx, &my, &x, &y, &b, 0, 1)) {
			if (g_91d4 % 2 == 1) {
				if (g_91d4 != 5) {
					if (g_91a6) g_9b36 = 0;
					else {
						g_91d8[g_91d6][2] = 1;
						g_9b36 = 4;
					}
				} else {
					g_91d8[g_91d6][2] = 3;
					g_9b36 = 0;
				}
			} else g_9b36 = 2;
			g_9b3a = g_9b38 = g_9b36;
		} else {
			g_9b36 = f_7fd5(mx, my, x, y, b, 0);
			g_9b38 = f_8407(0, mx, my, x, y, b, 0);
			g_9b3a = f_8407(2, mx, my, x, y, b, 0);
		}
		g_9b3c = f_7fd5(mx, my, x, y, b, -1);
		g_9b3e = f_7fd5(mx, my, x, y, b, 1);
		if (g_91d6 > 1) {
			g_9b40 = f_7fd5(mx, my, x, y, b, -2);
			g_9b42 = f_7fd5(mx, my, x, y, b, 2);
			g_9b44 = f_8407(0, mx, my, x, y, b, -1);
			g_9b46 = f_8407(2, mx, my, x, y, b, 1);
		} else {
			g_9b40 = 0;
			g_9b42 = 0;
			g_9b44 = 0;
			g_9b46 = 0;
		}
		if (g_9b36 == 0 && g_8456 == g_91d6) g_8456++;
		g_9b18 = g_91d0;
		f_8849(g_91d6, g_9b36, 2, 0, 1, 2, 4, 2, 4, 0, 0, 0, 63, 33, 33, 36, 39, 39, 36, 110, 110, 140, 140, 0, 0, 25, 25, 29, 33, 33, 29, 133, 133, 0, 0, 30, 30);
		f_96ac(g_91d6, 2, 0, 1, 2, 4, 2, 4, 5, 6, 0, 0, 37, 37, 4, 4, 0, 0, 16, 20, 8, 12, 0, 0, 0, 0, 0, 0, 174, 174, -1, -1);
		f_8f9d(g_91d6, g_9b38, 1, 0, 1, 2, 4, 2, 4, 15, 19, 21, 25, 78, 82, 94, 98, 170, 23, 28, 85, 90, 105, 109, 123, 128, 153, 158, 22, 27, 52, 57);
		f_8f9d(g_91d6, g_9b3a, 3, 0, 1, 2, 4, 2, 4, 19, 15, 25, 21, 82, 78, 98, 94, 175, 28, 23, 90, 85, 109, 105, -1, -1, 158, 153, 27, 22, 57, 52);
		f_8f9d(g_91d6, g_9b44, 0, 0, 1, 2, 4, 2, 4, 23, 27, 29, 33, 86, 90, 102, 106, -1, 33, 38, 95, 100, 113, 118, -1, -1, 163, 168, 32, 37, 62, 67);
		f_8f9d(g_91d6, g_9b46, 4, 0, 1, 2, 4, 2, 4, 27, 23, 33, 29, 90, 86, 106, 102, -1, 38, 33, 100, 95, 118, 113, -1, -1, 168, 163, 37, 32, 67, 62);
		g_9b18 = (g_91d0 + 1) % 2;
		f_8849(g_91d6, g_9b3c, 1, 0, 1, 2, 4, 2, 4, 3, 3, 5, 67, 42, 42, 45, 48, 48, 45, 116, 116, 146, 146, 5, 5, 37, 37, 41, 45, 45, 41, 137, 145, 4, 4, 34, 34);
		f_96ac(g_91d6, 1, 0, 1, 2, 4, 2, 4, 5, 6, 5, 15, 42, 52, 4, 4, 0, 0, 16, 20, 8, 12, 5, 15, 5, 15, 5, 15, 178, 178, 196, 201);
		g_9b18 = g_91d0;
		f_8849(g_91d6, g_9b40, 0, 0, 1, 2, 4, 2, 4, 6, 6, 9, 71, 51, 51, 54, 57, 57, 54, 122, 122, 152, 152, 9, 9, 49, 49, 53, 57, 57, 53, 141, 149, 8, 8, 38, 38);
		f_96ac(g_91d6, 0, 0, 1, 2, 4, 2, 4, 5, 6, 10, 20, 47, 57, 4, 4, 0, 0, 16, 20, 8, 12, 10, 20, 10, 20, 10, 20, 182, 182, 206, 211);
		g_9b18 = (g_91d0 + 1) % 2;
		f_8849(g_91d6, g_9b3e, 3, 0, 1, 2, 4, 2, 4, 9, 9, 13, 75, 60, 60, 63, 66, 66, 63, 128, 128, 158, 158, 13, 13, 61, 61, 65, 69, 69, 65, 145, 137, 12, 12, 42, 42);
		f_96ac(g_91d6, 3, 0, 1, 2, 4, 2, 4, 5, 6, 15, 5, 52, 42, 4, 4, 0, 0, 16, 20, 8, 12, 15, 5, 15, 5, 15, 5, 186, 186, 201, 196);
		g_9b18 = g_91d0;
		f_8849(g_91d6, g_9b42, 4, 0, 1, 2, 4, 2, 4, 12, 12, 17, 79, 69, 69, 72, 75, 75, 72, 134, 134, 164, 164, 17, 17, 73, 73, 77, 81, 81, 77, 149, 141, 16, 16, 46, 46);
		f_96ac(g_91d6, 4, 0, 1, 2, 4, 2, 4, 5, 6, 20, 10, 57, 47, 4, 4, 0, 0, 16, 20, 8, 12, 20, 10, 20, 10, 20, 10, 190, 190, 211, 206);
		g_91d6++;
	}
	for (g_91d6 = g_9b34 - 1; g_91d6 >= 0; g_91d6--) {
		for (n = 255; n >= 251; n--) {
			for (i = g_931e - 1; i >= 0; i--) {
				p = &g_9320[i];
				if (p->row == g_91d6 && p->gfx == n) {
					if (p->x != -1) f_4066(p->z, p->x, p->str[0], p->x1);
					if (p->y != -1) f_4066(p->z, p->y, p->str[1], p->x2);
				}
			}
			pass = n == 255 ? 0 : n == 251 ? 1 : -1;
			if (pass != -1) {
				for (i = g_931e - 1; i >= 0; i--) {
					p = &g_9320[i];
					if (p->row == g_91d6 && p->gfx < 250 && p->pass == pass) {
						if (p->gfx == 4 && p->str[1] == 1) f_9f9a(p);
						else {
							for (j = 0; j < 4; j++) buf[j] = p->str[j];
							buf[4] = 0;
							f_4018(p->gfx, p->x, p->y, p->x1, p->x2, 32, 144, p->side, buf, 0, p->z);
						}
					}
				}
			}
		}
		if (g_5b55 != 255 && g_91d6 == 0 && (g_91d4 != 0 || g_91d8[2][2] != 3) && (g_91d4 % 2 || g_8456 > 1)) {
			for (j = 0; j < 3; j++) {
				if (g_91a0[j] > 0) {
					buf[0] = g_91a0[j];
					buf[1] = 0;
					f_4018(13, g_6a1a[13].x[g_91a0[j]][g_91c8[j]] + g_91bc[j], g_6a1a[13].y[g_91a0[j]] + g_91b6[j], 72, 248, 32, 144, g_91c8[j], buf, 0, 0);
					if (g_91c2[j]) g_91a0[j]--;
					else g_91a0[j]++;
					if (g_6a1a[13].count < g_91a0[j]) g_91a0[j] = 0;
				} else if (g_8f22 == 0 && random(100) <= j) {
					g_91c8[j] = random(2);
					g_91c2[j] = g_91d4 % 2 ? random(2) : 0;
					g_91a0[j] = g_91c2[j] ? g_6a1a[13].count : 1;
					i = g_91d4 % 1 ? 30 : 10;
					g_91bc[j] = g_91c8[j] ? random(i) : 0 - random(i);
					g_91b6[j] = random(5);
				}
			}
		}
		if (g_91d4 == 0 || g_91d4 > 2) {
			for (k = 0; k < 5; k++) {
				i = order[k];
				if ((w = g_920a[g_91d6][i]) && g_02a6[g_91d6][i][0]) {
					if (w == 1 || g_91a6) f_3948(g_02a6[g_91d6][i][0], g_02a6[g_91d6][i][1], g_02a6[g_91d6][i][2], g_02a6[g_91d6][i][3], g_91a6 ? 255 : 0);
					else if (g_91d6 > 0 && g_6a1a[9].x[i * 4 + g_91d6][0]) {
						g_91d0 = (random(2) + g_8f46 + g_8f44 + g_82ee + g_91d6) % 2;
						buf[0] = g_91d6;
						buf[1] = 0;
						j = g_6a1a[9].x[i * 4 + g_91d6][g_91d0];
						if (j == 255) j = g_91d0 ? -22 : -18;
						f_4018(9, j, g_6a1a[9].y[i * 4 + g_91d6], 72, 248, 32, 144, g_91d0, buf, 0, 0);
					}
					if (g_91a6) {
						f_a2e1();
						f_a13b();
					}
				}
			}
		}
	}
	f_2a69();
}
