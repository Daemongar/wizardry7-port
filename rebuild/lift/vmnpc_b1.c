
f_5055(a, row, col, m) int a, row, col, m;
{
	int i, f, s, r;
	r = 0;
	if (m == -1) {
		m = 0;
		if (g_6a1a[a].mode != 254) r = 1;
	}
	for (i = g_6a1a[a].first[m]; i < g_6a1a[a].first[m] + g_6a1a[a].cnt[m]; i++) {
		f = g_6a1a[a].lo[i];
		if (m == 0 && g_6a1a[a].mode > 0 && g_6a1a[a].mode < 254) {
			if (g_6a1a[a].mode == 253) {
				f = 0;
				s = 0;
			} else
				s = g_6a1a[a].mode;
		} else {
			f += random(g_6a1a[a].rnd[i]);
			s = g_6a1a[a].seq[f];
			if (r) s += random(g_6a1a[a].len[f]);
		}
		g_8430[row][col] = m;
		g_8322[row][col][i][0] = f;
		g_8322[row][col][i][1] = s;
		g_8322[row][col][i][2] = g_6a1a[a].frame[s][1] + 1;
		g_8322[row][col][i][2] += random(g_6a1a[a].frame[s][2]);
	}
}

f_5219(a, row, col, tick, str) int a, row, col, tick; unsigned char *str;
{
	int i, f, n, w, u1, k;
	k = 0;
	for (i = g_6a1a[a].first[g_8430[row][col]]; i < g_6a1a[a].first[g_8430[row][col]] + g_6a1a[a].cnt[g_8430[row][col]]; i++) {
		n = g_8322[row][col][i][1];
		if (g_5b48[a] == 24 && g_9134 == 1 && g_6a1a[a].frame[n][0] == 4) tick = 0;
		w = g_8322[row][col][i][2];
		if (tick) w--;
		if (w <= 0) {
			f = g_8322[row][col][i][0];
			n++;
			if (n > g_6a1a[a].seq[f] + g_6a1a[a].len[f] - 1) {
				if (g_8430[row][col]) {
					g_8430[row][col] = 0;
					f_5055(a, row, col, 0);
					f_5219(a, row, col, 0, str);
					return;
				}
				f = random(g_6a1a[a].rnd[i]) + g_6a1a[a].lo[i];
				g_8322[row][col][i][0] = f;
				n = g_6a1a[a].seq[f];
			}
			g_8322[row][col][i][1] = n;
			w = random(g_6a1a[a].frame[n][2]) + g_6a1a[a].frame[n][1];
		}
		g_8322[row][col][i][2] = w;
		str[k] = g_6a1a[a].frame[n][0];
		if (g_5b48[a] == 71) g_8460 = (g_8322[row][col][i][0] << 8) + g_8322[row][col][i][1];
		if (g_9136 == 35 || g_9136 == 11) {
			k++;
			str[k] = str[k - 1];
			str[k - 1] = g_6a1a[a].f348;
		}
		if (str[k]) k++;
	}
	if (g_9136 >= 60 && g_9136 <= 62) {	/* picture 9134 of a fixed set */
		str[0] = g_6a1a[a].frame[g_9134][0];
		str[1] = g_6a1a[a].frame[g_9134][1];
		str[2] = g_6a1a[a].frame[g_9134][2];
		str[3] = 0;
		k = 3;
		switch (g_9134) {
		case 1: case 2: str[0] = str[0] + g_82e8; break;
		case 20: str[1] = str[1] + g_82e8; break;
		}
	}
	switch (g_5b48[a]) {
	case 52:
		if (g_9134 == 1) k = 1;
		break;
	case 55:
		if (g_9134 == 1) k = 1;
		if (g_9134 == 2) str[1] = g_82e8 + 3;
		break;
	case 70:
		if (g_9134 == 1) str[1] = 2;
		k = 2;
		break;
	case 73:
		if (g_9134 == 1) str[0] = g_82e8 + 1;
		k = 1;
		break;
	}
	if ((g_9136 == 45 || g_9136 == 50) && g_9134 > 0) {
		str[0] = g_9134;
		k = 1;
	}
	str[k] = 0;
}

f_5674(z, gfx, x, y, x1, x2, flip, scale, str) int z, gfx, x, y, x1, x2, flip, scale; char *str;
{
	int i, j;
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

f_576e(row, col, dx, pct, x1, x2, tick) int row, col, dx, pct, x1, x2, tick;
{
	int a, side, f, z, x, y;
	unsigned char str[12];
	str[0] = 0;
	a = g_843a[row][col];
	if (a == 0) return;
	f_5219(a, row, col, tick, str);
	if (str[0] == 0) return;
	side = g_9136 == 62 && g_9134 == 18 ? 1 : col % 2;
	f = str[0];
	if (g_6a1a[a].mode) dx = 0;
	z = g_6a1a[a].frame[f - 1][3];
	if (z == 0) z = g_05da[row][col];
	else z = clamp(z - (10 * row + (col == 0 ? 0 : 5)), 5, 100);
	x = clamp(g_6a1a[a].x[f - 1][side % 2] + g_6a1a[a].off[col][0], 0, x2 - 1);
	y = g_6a1a[a].y[f - 1] + g_6a1a[a].off[col][1];
	if (g_5b48[a] == 24 && g_9134 == 1 && str[0] == 4) {
		x = random(3) + x - 1;
		y += random(2);
	}
	x += (160 - x) * pct / 100;
	if (side % 2) x -= (160 - g_6a1a[a].x[f - 1][side % 2]) * 2 * pct / 100;
	x = clamp(x + dx, 0, x2 - 1);
	y += (61 - y) * pct / 100;
	f_5674(z, a, x, y, x1, x2, side, pct, str);
}

f_5d8d()
{
	char buf[84];
	f_5bbb(1);
	f_3948(98, 164, 221, 168, 95);
	f_386a(1, 95);
	f_3850(99, 164);
	f_3895("1 ", 0);
	f_3895(g_9138.name, 0);
	f_3850(206, 164);
	f_3895("(1)", 0);
}

f_5e0a()
{
	int i;
	for (i = 0; i < 3; i++) {
		strcpy(g_91cc[i], g_91cc[i + 1]);
		g_93cc[i] = g_93cc[i + 1];
	}
	g_91cc[3][0] = 0;
	g_93cc[3] = 0;
	g_93d4 = 3;
}

f_5e5c()
{
	int x, i;
	if (g_93d4 > 2) f_5e0a();
	else g_93d4++;
	f_5bbb(3);
	for (i = 0; i < 4; i++) {
		if (g_93cc[i]) x = 160 - (f_38ca(g_91cc[i], 2) + 1) / 2;
		else x = 68;
		f_3850(x, 12 * i + (g_93cc[i] ? 146 : 151));
		f_386a(g_93cc[i] ? 85 : 1, 0);
		f_3895(g_91cc[i], g_93cc[i]);
	}
	f_5cdd(3);
}

f_5f97()
{
	int i, j, tick;
	switch (g_845e) {
	case -3:
		f_3921(72, 32, 247, g_93d8);
		break;
	case -2:
		if (*g_0002 - g_908a >= g_93d6) g_906c = (g_906c + 1) % 2;
		f_3989(g_9060[g_906c], 0, 0);
		for (i = 0; i < 12; i++) g_846a[i]->z = 255;
		g_8468 = 0;
		break;
	case -1:
		tick = f_5f38();
		for (i = 0; i < 3; i++)
			for (j = 0; j < 3; j++) f_576e(i, j, 0, 100 - g_05c8[i][j], 72, 248, tick);
		f_59a8();
		if (tick) g_82e8 = (g_82e8 + 1) % 2;
		f_2a69();
		break;
	default:
		f_5a9d(g_845e);
		break;
	}
	g_845e++;
	if (g_845e == 12) g_845e = -3;
}

f_6110(x1, y1, x2, y2, x, y, c, bg, box, s) int x1, y1, x2, y2, x, y, c, bg, box; char *s;
{
	long h;
	h = f_396f(x1, y1, x2, y2);
	if (box != -1) f_3948(x1, y1, x2, y2, box);
	f_386a(c, bg);
	f_3850(x, y);
	f_3895(s, 0);
	f_3921(x1, y1, x2, y2);
	f_3996(h, 1);
	f_3c5e();
}

/* pause until a key is pressed */
f_6194()
{
	int u1, u2;
	f_6110(1, 192, 7, 198, 2, 193, 26, 1, 1, "P");
	while (f_0b36() == 0) ;
	f_3921(1, 192, 7, 198);
}

f_61e5(n, pause) int n, pause;
{
	long end;
	f_3c5e();
	end = n + *g_0002;
	while (1) {
		if (*g_0002 >= end) break;
		if (f_0b36()) return;
		if (pause && g_59fc) {
			f_6194();
			return;
		}
		f_5f97();
	}
}

f_623f(s, line) char *s; int line;
{
	int x, x2;
	f_3921(0, line + 146, 319, line + 152);
	x = 161 - strlen(s) * 6 / 2;
	x2 = strlen(s) * 6 + x;
	f_6110(x, line + 146, x2, line + 152, x, line + 146, 22, 0, -1, s);
	if (line) f_0827(0);
}

f_62d3(msg, x, y) int msg, x, y;
{
	int x1, x2;
	char buf[80];
	f_0582(msg, buf);
	x1 = x - strlen(buf) * 6 / 2;
	x2 = strlen(buf) * 6 + x1;
	f_6110(x1, y, x2, y + 6, x1, y, 1, 194, 194, buf);
	f_0827(0);
	f_07a5(g_905a);
}

f_6352(s, line, beep, c) char *s; int line, beep, c;
{
	f_5bbb(3);
	f_5cdd(3);
	f_386a(c, 0);
	f_3850(160 - strlen(s) * 6 / 2, 7 * line + 156);
	f_3895(s, 0);
	f_3921(25, 7 * line + 156, 295, 7 * line + 162);
	if (beep) f_0827(0);
	f_61e5(g_905a, 0);
	f_5bbb(3);
	f_5cdd(3);
}

f_63fb(msg, line, beep, c) int msg, line, beep, c;
{
	char buf[80];
	f_0582(msg, buf);
	f_0347(buf, g_9138.name, '^');
	f_6352(buf, line, beep, c);
}

/* the people come on (n = 0) or go off (n = 1) */
f_6434(n, show) int n, show;
{
	int i, r, c, d, dir, tick, any;
	char buf[80];
	any = 0;
	for (r = 0; r < 3; r++)
		for (c = 0; c < 3; c++)
			if (g_843a[r][c]) any = 1;
	if (any == 0) {
		if (show) f_3921(55, 146, 265, 198);
		f_60e6();
		return;
	}
	if (show) {
		f_0582(0x7e9, buf);
		f_623f(buf, 0);
	}
	dir = g_9136 ? (g_9138.pic != 24 ? random(2) : 0) : 1;
	g_908a = *g_0002;
	tick = 0;
	for (i = 0; i < 4; i++) {
		if (show && i == 1 && g_93da > 0) f_0827(g_93da);
		do {
			g_845e = -2;
			f_5f97();
			for (r = 0; r < 3; r++)
				for (c = 0; c < 3; c++) {
					d = c % 2 == 1 || c == 0 ? 0 - g_05fe[n][i] : g_05fe[n][i];
					if (r == 0 && c == 0) d = dir == 0 ? 0 - g_05fe[n][i] : g_05fe[n][i];
					f_576e(r, c, g_93dc[r][c] == 1 ? d : 0, 100 - g_05c8[r][c], 72, 248, tick);
				}
			f_59a8();
			f_2a69();
			g_845e = 0;
			do f_5f97(); while (g_845e != -2);
			tick = f_5f38();
			if (tick) {
				g_906c = (g_906c + 1) % 2;
				g_82e8 = (g_82e8 + 1) % 2;
			}
		} while (tick == 0);
	}
	for (r = 0; r < 3; r++)
		for (c = 0; c < 3; c++) g_93dc[r][c] = 0;
	if (show) f_3921(55, 146, 265, 198);
}

f_66bd(s, k, xl, xr, y, w, dx, dy, rows, c) char *s; int k, xl, xr, y, w, dx, dy, rows, c;
{
	int cx, cy, x, per;
	long h;
	per = rows * 2;
	x = k < per ? xl : xr;
	cx = k % per / rows * dx;
	cy = k % per % rows * dy;
	h = f_396f(x + cx - 1, y + cy - 1, 6 * w + x + cx + 1, y + cy + 7);
	f_0d2a(x + cx, y + cy, 6 * w + x + cx, y + cy + 6, 0);
	f_386a(c, 192);
	f_3850((w - strlen(s)) * 6 / 2 + x + cx + 1, y + cy + 1);
	f_3895(s, 0);
	f_3921(x + cx - 1, y + cy - 1, 6 * w + x + cx + 1, y + cy + 7);
	f_3996(h, 1);
}

/* menu of the lines msg + i with opt[i] = 1 (opt ends with -1) */
f_6868(msg, zone, xl, xr, y, w, dx, dy, rows, fixed, color, opt)
int msg, zone, xl, xr, y, w, dx, dy, rows, fixed, color, *opt;
{
	int n, i, x, k, cx, cy, j, per;
	int item[15];
	char text[15][20];
	int u1[40];
	int cnt, key, t, shown[15], d;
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
	f_5cdd(zone);
	if (g_0e32) {
		do {
			i = f_0954(&g_59fe);
			f_5f97();
		} while (g_5b3e == 0);
	} else {
		i = 0;
		while (fixed && opt[i] != 1) i++;
		do {
			x = i < per ? xl : xr;
			cx = i % per / rows * dx;
			cy = i % per % rows * dy;
			f_67ed(x + cx, y + cy, 6 * w + x + cx, y + cy + 6, 22);
			f_5cdd(zone);
			f_67ed(x + cx, y + cy, 6 * w + x + cx, y + cy + 6, 0);
			while (f_3a97(1) == 0) f_5f97();
			key = f_3b79(1);
			cx = i / rows;
			cy = ((cnt - 1) / rows + 1) * rows;
			switch (key) {
			case 9: case 11:
				d = key == 9 ? -1 : 1;
				do
					i = (i + d + rows) % rows + cx * rows;
				while (fixed && opt[i] != 1 || fixed == 0 && i >= n);
				break;
			case 8: case 10:
				d = key == 8 ? -1 : 1;
				do {
					i = (rows * d + i + cy) % cy;
					cx = i / rows;
					t = 0;
					while (t < rows && (fixed && opt[i] != 1 || fixed == 0 && i >= n)) {
						i = (i + d + rows) % rows + cx * rows;
						t++;
					}
				} while (fixed && opt[i] != 1 || fixed == 0 && i >= n);
				break;
			}
		} while (key != 13);
		i = shown[i];
		i++;
		f_5cdd(zone);
	}
	i--;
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

/* menu in a window with two title lines */
f_6d80(t1, t2, msg, x, y, w, dx, dy, rows, num, color, cur, show, opt)
char *t1, *t2; int msg, x, y, w, dx, dy, rows, num, color, cur, show, *opt;
{
	int n, i, x2, y2, cx, cy;
	int item[15];
	char text[15][20];
	int h, key;
	x2 = ((num - 1) / rows + 1) * dx + x - (dx - 6 * w);
	y2 = dy * rows + y - (dy - 9);
	if (*t1) {
		h = f_12ca(x - 6, y - 21, x2 + 6, y2 + 6, "V.$$$");
		f_0ce1(x - 5, y - 20, x2 + 5, y2 + 5);
		f_386a(1, 194);
		f_3850(160 - strlen(t1) * 6 / 2, y - 16);
		f_3895(t1, 0);
		f_3850(160 - strlen(t2) * 6 / 2, y - 10);
		f_3895(t2, 0);
	} else
		h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	n = 0;
	i = 0;
	while (opt[i] != -1) {
		if (opt[i] == 1) {
			f_0582(msg + i, text[n]);
			cx = n / rows * dx;
			cy = n % rows * dy;
			f_0d2a(x + cx, y + cy, 6 * w + x + cx, y + cy + 8, 0);
			f_386a(i == cur ? 26 : color, 192);
			f_3850((w - strlen(text[n])) * 6 / 2 + x + cx + 1, y + cy + 2);
			f_3895(text[n], 0);
			f_0aed(n, x + cx, y + cy, 6 * w + x + cx, y + cy + 8, 0, 0);
			item[n] = i;
			n++;
		}
		i++;
	}
	f_0aed(n, -1, 0, 0, 0, 0, 0);
	f_3921(54, 142, 265, 198);
	if (g_0e32) {
		do i = f_0954(&g_59fe); while (g_5b3e == 0);
	} else {
		i = 0;
		do {
			cx = i / rows * dx;
			cy = i % rows * dy;
			f_67ed(x + cx, y + cy, 6 * w + x + cx, y + cy + 8, 22);
			f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
			f_67ed(x + cx, y + cy, 6 * w + x + cx, y + cy + 8, 0);
			while (f_3a97(1) == 0) ;
			key = f_3b79(1);
			switch (key) {
			case 8: case 11: i = (i + n - 1) % n; break;
			case 9: case 10: i = (i + 1) % n; break;
			}
		} while (key != 13);
		i++;
		f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	}
	i--;
	cx = i / rows * dx;
	cy = i % rows * dy;
	f_0ea6(x + cx, y + cy, w, 1, 1);
	f_0ea6(x + cx, y + cy, w, 1, 0);
	f_14a0(h, 1);
	if (show) {
		if (*t1) f_3921(x - 6, y - 21, x2 + 6, y2 + 6);
		else f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	}
	g_9052 = i;
	return item[g_9052];
}

ovmain()
{
	g_9136 = g_0e36;
	f_c447();
	return 0;
}

/* free place of who; drop: or one whose item can be dropped */
f_732e(who, drop) int who, drop;
{
	int i, j;
	for (i = 0; i < 2; i++)
		for (j = 0; j < 10; j++) {
			if (g_5bf4[who].inv[i][j].id == 0) return (i << 8) + j;
			if (drop && !(g_5bf4[who].inv[i][j].flags & 1) && !(g_5bf4[who].inv[i][j].flags & 64)
			    && f_a4de(g_5bf4[who].inv[i][j].id) == 0) return (i << 8) + j;
		}
	return -1;
}

f_73b9(who, id) int who, id;
{
	int j, i;
	for (i = 0; i < 2; i++)
		for (j = 0; j < 10; j++)
			if (g_5bf4[who].inv[i][j].id == id) return (i << 8) + j;
	return -1;
}

f_7417()
{
	for (g_93d4 = 0; g_93d4 < 4; g_93d4++) {
		g_91cc[g_93d4][0] = 0;
		g_93cc[g_93d4] = 0;
	}
	g_93d4 = 0;
	f_08f6(g_0e2a);
	f_412b(302, 164, 0);
	f_5bbb(3);
	f_5cdd(3);
}

f_7482()
{
	f_5bbb(3);
	f_5cdd(3);
	f_4138(302, 164, 0);
	f_08f6(0L);
}

f_74b9(s, wait) char *s; int wait;
{
	if (g_93ee) f_7417();
	f_e5ce(s);
	f_e2c4();
	f_5e5c();
	if (wait) f_61e5(72, 1);
	if (g_93ee) f_7482();
}

/* tells a rumour about the people near here (kind -1) or of one kind */
f_74f5(kind, wait, test) int kind, wait, test;
{
	int i, n, j, k, a, b;
	int set[22];
	setmem(set, 44, 0);
	n = 0;
	for (i = 0; i < 21; i++)
		if (g_84e8[i].hp > 0 && (g_84e8[i].kind == kind || kind == -1
		    && (g_8976[g_84e8[i].loc].map == g_830c || g_84e8[i].kind == g_9138.race))) {
			set[i] = 1;
			n++;
		}
	g_93f0[0] = 0;
	while (n > 0 && g_93f0[0] == 0) {
		do i = random(22); while (set[i] == 0);
		set[i] = 0;
		n--;
		j = random(5);
		k = 0;
		while ((g_94f0[i][j] || g_882c[i][j][0] == -1) && k < 5) {
			j = (j + 1) % 5;
			k++;
		}
		if (g_882c[i][j][0] != -1 && g_94f0[i][j] == 0) {
			g_94f0[i][j] = 1;
			f_0582(g_882c[i][j][1] + 0x73a, g_93f0);
			f_0582(g_9138.who == i ? 0x66a : i + 0x6a4, g_955e);
			switch (g_882c[i][j][1]) {
			case 0: case 1: case 2: case 5: case 6:
				a = 0x6a4;
				b = 0x6ea;
				break;
			case 3: case 10:
				a = 0x708;
				b = 0x6a4;
				break;
			case 4: case 7:
				a = 0x708;
				b = 0x6ea;
				break;
			case 8: case 9: case 11:
				a = 0x6d6;
				b = 0x6ea;
				break;
			}
			f_0582(g_882c[i][j][0] + a, g_9576);
			f_0582(g_882c[i][j][2] + b, g_958e);
			f_0347(g_93f0, g_955e, '^');
			f_0347(g_93f0, g_9576, '#');
			f_0347(g_93f0, g_958e, '$');
		}
	}
	if (g_93f0[0] == 0) {
		if (test) return -1;
		f_0582(0x669, g_93f0);
	}
	f_74b9(g_93f0, wait);
	return 0;
}

/* tells where map n is */
f_77af(n) int n;
{
	int other;
	f_0582(n + 0x708, g_9576);
	if (g_84a6[n].kind == 0) {
		other = g_84e8[g_84a6[n].owner].kind == g_9138.race ? 0 : 1;
		f_0582(g_84a6[n].owner == g_9138.who ? 0x758 : other ? 0x75a : 0x759, g_93f0);
		f_0582(g_84a6[n].owner == g_9138.who ? 0x66a : other ? g_84e8[g_84a6[n].owner].kind + 0x6d6 : g_84a6[n].owner + 0x6a4, g_958e);
	} else {
		f_0582(0x75b, g_93f0);
		f_0582(g_84a6[n].owner + 0x6ea, g_958e);
	}
	f_0347(g_93f0, g_9576, '#');
	f_0347(g_93f0, g_958e, '$');
	f_74b9(g_93f0, 1);
}

/* LORE: what the party and this person know about the maps is exchanged */
f_78e8()
{
	int i, told;
	told = 0;
	for (i = 0; i < 11; i++) {
		if (f_3cbb(g_84e8[21].knows, i)) f_3c88(g_84e8[g_9138.who].knows, i, 1);
		if (f_3cbb(g_84e8[g_9138.who].knows, i)) f_3c88(g_84e8[21].knows, i, 1);
		if (f_3cbb(g_84e8[g_9138.who].knows, i)) {
			f_77af(i);
			told = 1;
		}
		if (random(3) == 0 && f_74f5(-1, 1, 1) == 0) told = 1;
	}
	return told;
}

/* it comes to a fight */
f_79aa(say) int say;
{
	f_3f5b(1);
	if (say) f_63fb(0x605, 1, 1, 85);
	g_0e36 = g_9138.fight;
	g_8452 = 1;
	g_845a = 0;
	g_95a6 = 0;
	g_830a = 10;
	g_905e = 18;
}

/* who (or anybody with a free place) is given item id */
f_79f8(who, id, say) int who, id, say;
{
	int n, i, j, to;
	n = f_732e(who, 0);
	to = who;
	for (j = 0; j < g_69c8 && n == -1; j++) {
		n = f_732e(j, 0);
		to = j;
	}
	if (n == -1)
		for (j = 0; j < g_69c8 && n == -1; j++) {
			n = f_732e(j, 1);
			to = j;
		}
	if (n == -1) {
		n = 0;
		j = 0;
		to = 0;
		while (f_a4de(g_5bf4[0].inv[j][n].id)) {
			n++;
			if (n == 10) {
				n = 0;
				j++;
			}
		}
	}
	i = n / 256;
	j = n % 256;
	f_7219(to, id, &g_5bf4[to].inv[i][j], -2, 1);
	if (f_a4de(id)) f_a4fb(21, g_9138.who, id - 400);
	f_0582(0x60b, g_95a8);
	f_0347(g_95a8, g_5bf4[to].name, '^');
	if (say == 1) f_6352(g_95a8, 1, 1, 1);
	else if (say == 2) {
		f_0582(0x5e5, g_91cc[g_93d4]);
		g_91cc[g_93d4][(30 - strlen(g_95a8)) / 2] = 0;
		strcat(g_91cc[g_93d4], g_95a8);
		g_93cc[g_93d4] = 0;
		f_5e5c();
		f_0827(0);
	}
}

/* runs script n of this person; 1 = the meeting is over */
f_7bd5(who, n) int who, n;
{
	int i, rec;
	struct { int a; unsigned char b, op; } ev[8];
	int a, b, k, j, r, c, res;
	long v;
	int u1, m, c2, r2, come;
	rec = g_9138.ev[n];
	f_0683(6, ev, rec, 0);
	for (i = 0; i < 8; i++) {
		come = 0;
		a = ev[i].a;
		b = ev[i].b;
		switch (ev[i].op) {
		case 0:
			return 0;
		case 1:
			if (g_93ee) f_7417();
			f_e78f(a, b);
			if (g_93ee) f_7482();
			break;
		case 2:
			if (a > 0) g_9138.fight = a;
			f_79aa(1);
			return 1;
		case 3:
			if (b == 0) f_63fb(0x606, 1, 0, 85);
			g_95a6 = 1;
			g_830a = 5;
			g_905e = 18;
			return 1;
		case 36:
			come = 1;
		case 4:
			j = a / 256 + 15;
			c = a % 256;
			r = c / 16;
			c = c % 16;
			if (b > 0) {
				if (g_5b48[j] != 255) {
					f_3f5b(1);
					f_1171(j);
				}
				f_2663(b, j);
				g_843a[r][c] = j;
				f_5055(j, r, c, -1);
				if (come) {
					g_93dc[r][c] = 1;
					f_6434(0, 0);
				}
				f_60e6();
			} else {
				if (come) {
					g_93dc[r][c] = 1;
					f_6434(1, 0);
				}
				g_843a[r][c] = 0;
				f_60e6();
			}
			break;
		case 5:
			f_61e5(b, 1);
			break;
		case 6:
			if (g_93ee) f_7417();
			res = f_fada(who, a, b);
			if (g_93ee) f_7482();
			if (res > 1) {
				if (f_7bd5(who, res) == 1) return 1;
			} else {
				f_0582(a + 1, g_95a8);
				if (strlen(g_95a8) > 0) f_74b9(g_95a8, 1);
			}
			break;
		case 7:
			while (f_0b36() == 0) f_5f97();
			break;
		case 8:
			if (g_830c == g_8f3c) {
				g_8f42 = g_8f36;
				g_8f40 = g_8f34;
				g_8f3e = g_8f32;
				g_8f46 = g_8f3a;
				g_8f44 = g_8f38;
				g_82ee = g_8f30;
				g_8d12 = g_0e12->first[g_8f3e];
				g_830a = 5;
				g_905e = 18;
				return 1;
			}
			break;
		case 9:
			f_79f8(who, a, b);
			break;
		case 10:
			m = -1;
			c = who;
			for (who = 0; who < g_69c8 && m == -1; who++) {
				m = f_73b9(who, a);
				if (m != -1) {
					k = m / 256;
					j = m % 256;
					if (f_a4de(a)) f_a4fb(g_9138.who, 21, a - 400);
					f_1a2f(who, k, j);
				}
			}
			who = c;
			break;
		case 11:
			v = (long)a * b;
			g_5bf4[who].gold += v;
			g_9138.gold -= v;
			if (g_9138.gold < 0) g_9138.gold = 0;
			break;
		case 12:
			v = (long)a * 10;
			if (v == 0)
				for (j = 0; j < g_69c8; j++) {
					if (b > 0) {
						v = g_5bf4[j].gold / b;
						g_5bf4[j].gold -= v;
					} else
						g_5bf4[j].gold = 0;
				}
			if (g_5bf4[who].gold < v) {
				f_d537(who);
				if (g_5bf4[who].gold < v && b > 0) {
					if (f_7bd5(who, b) == 1) return 1;
					return 0;
				}
			}
			g_5bf4[who].gold -= v;
			g_9138.gold += v;
			break;
		case 13:
			for (j = 0; j < 10; j++)
				if (random(3) == 0 && g_5bf4[who].inv[1][j].id > 0 && !(g_5bf4[who].inv[1][j].flags & 64)) {
					f_1a2f(who, 1, j);
					if (random(3) == 0) j = 10;
				}
			break;
		case 14:
			if (a > 0 && a < 127) f_3c88(g_8d14[g_830c], a, b);
			break;
		case 15:
			if (a > 0 && a < 127) {
				f_3c88(g_8d14[g_830c], a, b);
				f_3c88(g_5642[g_830c], a, b);
			}
			break;
		case 16:
			if (a > 0 && a < 15) f_3c88(g_95f8, a, b);
			break;
		case 17:
			if (a > 0 && a < 15) {
				f_3c88(g_95f8, a, b);
				f_3c88(g_584e[g_9136], a, b);
			}
			break;
		case 18:
			if (f_3cbb(g_8d14[g_830c], a) == 1) return 0;
			break;
		case 19:
			if (f_3cbb(g_8d14[g_830c], a) == 0) return 0;
			break;
		case 20:
			if (f_3cbb(g_95f8, a) == 1) return 0;
			break;
		case 21:
			if (f_3cbb(g_95f8, a) == 0) return 0;
			break;
		case 22:
		case 23:
			if (b == 0) m = f_73b9(who, a);
			else {
				m = -1;
				for (j = 0; j < g_69c8 && m == -1; j++) m = f_73b9(j, a);
			}
			if (ev[i].op == 22 && m == -1 || ev[i].op == 23 && m != -1) return 0;
			break;
		case 24:
			if (random(100) > a) return 0;
			break;
		case 25:
			if (f_3cbb(g_8d14[g_830c], a) == 0 && f_7bd5(who, b) == 1) return 1;
			break;
		case 26:
			if (f_3cbb(g_8d14[g_830c], a) == 1 && f_7bd5(who, b) == 1) return 1;
			break;
		case 27:
			if (f_3cbb(g_95f8, a) == 0 && f_7bd5(who, b) == 1) return 1;
			break;
		case 28:
			if (f_3cbb(g_95f8, a) == 1 && f_7bd5(who, b) == 1) return 1;
			break;
		case 29:
			if (random(100) < a && f_7bd5(who, b) == 1) return 1;
			break;
		case 30:
			g_84e8[a].hp = g_84e8[a].hpmax;
			g_84e8[a].state = 0;
			g_84e8[a].loc = b;
			g_84e8[a].goal = g_84e8[a].loc;
			break;
		case 31:
			m = a;
			if (m < 0) m = 0 - random(m < 0 ? -m : m);
			else m = random(m);
			j = b - 100;
			g_89de[0][g_9138.race] = clamp(g_89de[0][g_9138.race] + m, j, 100);
			break;
		case 32:
			for (j = 0; j < g_69c8; j++) {
				m = a - 1;
				if (m > 7) m = random(8);
				if (g_5bf4[j].stat[m] < 19) {
					g_5bf4[j].stat[m]++;
					f_0582(0x1397, g_95a8);
					f_0582(m + 0x13ba, g_95fa);
					f_0347(g_95a8, g_5bf4[j].name, '^');
					f_0347(g_95a8, g_95fa, '$');
					f_6352(g_95a8, 1, 1, 85);
				}
			}
			break;
		case 33:
			r2 = a / 16;
			c2 = a % 16;
			r = b / 16;
			c = b % 16;
			g_843a[r][c] = g_843a[r2][c2];
			f_5055(g_843a[r][c], r, c, -1);
			g_843a[r2][c2] = 0;
			break;
		case 34:
			if (f_7bd5(who, b) == 1) return 1;
			break;
		case 35:
			f_c475(a);
			break;
		case 37:
			if (g_9138.who != -1)
				for (m = 0; m < 11; m++)
					if (f_3cbb(g_84e8[g_9138.who].holds, m)) f_79f8(who, m + 400, b);
			break;
		case 38:
			if (f_1acc(who) == 0 && f_7bd5(who, b) == 1) return 1;
			break;
		case 39:
			return 1;
		case 40:
			g_8f46 = 123;
			g_8f44 = 128;
			g_8f42 = 3;
			g_8f40 = 0;
			g_8f3e = 2;
			g_82ee = 0;
			g_830c = 19;
			g_830a = 6;
			g_905e = 18;
			return 1;
		case 41:
			if (g_89de[0][g_9138.race] < a && f_7bd5(who, b) == 1) return 1;
			break;
		case 42:
			m = -1;
			for (c = 0; c < g_69c8 && m == -1; c++) {
				m = f_73b9(c, b);
				if (m != -1) {
					k = m / 256;
					j = m % 256;
					f_1a2f(c, k, j);
					f_7219(c, a, &g_5bf4[c].inv[k][j], -1, 1);
					if (f_a4de(a)) f_a4fb(21, g_9138.who, a - 400);
				}
			}
			break;
		case 43:
			j = a / 256 + 15;
			m = a % 256;
			r = m / 16;
			c = m % 16;
			f_5055(j, r, c, b);
			break;
		case 44:
			g_9134 = b;
			break;
		case 45:
			f_74f5(a, b, 0);
			break;
		case 46:
			g_9138.ev[b] = a;
			break;
		case 47:
			i = a - 1;
			break;
		case 48:
			f_3c88(g_584e[a], b, 1);
			break;
		case 49:
			if (f_3cbb(g_5842, a) == b) return 0;
			if (a == 12 && g_86c8 == 0) return 0;
			break;
		}
	}
	return 0;
}

/* something happens to this person (op); 0 = no script for it.  2: gold in hundreds and rest, added up */
f_87ba(who, op, w, b, c) int who, w; unsigned char op, b, c;
{
	int i;
	long v;
	if (op == 2) {
		v = ((long)w << 8) + b;
		g_964a += v;
	}
	for (i = 0; i < 8; i++)
		if (g_9138.on[i].op == op) {
			if (op == 2) {
				v = ((long)g_9138.on[i].w << 8) + g_9138.on[i].b;
				if (v <= g_964a) {
					g_964a = 0;
					w = f_7bd5(who, g_9138.on[i].n);
					return w;
				}
			} else {
				if (op == 1 && g_9138.on[i].w == 0) w = 0;
				if ((g_9138.on[i].w == w || w == 0) && (g_9138.on[i].b == b || b == 0) && (g_9138.on[i].c == c || c == 0)) {
					if (op == 4) f_9800();
					w = f_7bd5(who, g_9138.on[i].n);
					return w;
				}
			}
		}
	return 0;
}

f_8908(who, n, less, show) int who, n, less, show;
{
	int v;
	v = g_5bf4[who].cond[n] - less;
	g_5bf4[who].cond[n] = v < 0 ? 0 : v;
	if (show) f_1b81(who, 1);
}

/* effect of a spell on this person: 60 CHARM, 68 */
f_8947(who, sp, pow, to) int who, sp, pow, to;
{
	int u1, u2, u3, u4;
	switch (sp) {
	case 60:
		pow = clamp((g_5bf4[who].level - g_9138.level) / 2 + pow, 1, pow);
		if (g_9138.flags & 4 || random(pow + 1) == 0) f_63fb(0x608, 1, 0, 65);
		else {
			f_63fb(0x607, 1, 0, 65);
			g_964e += f_2105(f_2131(pow * 2, 6, pow * 2));
		}
		break;
	case 68:
		if (g_9138.flags & 8 || g_9138.rumor == 0 || random(g_5bf4[who].level + 3 * pow) + pow < g_9138.level) {
			f_0582(0x609, g_95fa);
			f_6352(g_95fa, 1, 0, 65);
			f_61e5(72, 0);
			return;
		}
		if (random(2) && f_74f5(-1, 1, 1) == 0) return;
		f_dcb9(g_95a8, 1);
		f_0582(0x60a, g_95fa);
		f_0347(g_95fa, g_95a8, '^');
		f_74b9(g_95fa, 1);
		break;
	}
}

f_8add(who) int who;
{
	int sp, pow;
	f_5bbb(0);
	f_60fd();
	if (f_c8b3(who, 0x7ea, 1, 1) == 0) {
		pow = g_904e / 256;
		sp = g_904e % 256;
		if (g_0620[sp].target == 1) {
			g_9650 = f_1ef8();
			if (g_9650 == -1) sp = -1;
		}
		if (sp >= 0) {
			g_5bf4[who].sp[g_0620[sp].realm][0] -= g_0620[sp].cost * pow;
			f_8947(who, sp, pow, g_9650);
			g_5bf4[who].sta -= random(pow) + g_0620[sp].level + pow;
			if (g_5bf4[who].sta < 0) {
				g_5bf4[who].sta = 0;
				g_5bf4[who].cond[2] = random(6) + 6;
			}
			f_1b81(who, 1);
		}
	}
}

@8E81
f_955b(who, x, y, w, n, top, sel) int who, x, y, w, n, top, sel;
{
	int i, c;
	char buf[80];
	for (i = 0; i < n; i++) {
		f_3850(x + 2, 14 * i + y + 1);
		f_386a(155, 195);
		/* patched: race 0 may use types 0-4 and race 3 type 5 without checking sex, race and class bits */
@ASM 958e 95fb
		f_0582(0x61f, buf);
		goto show;
	ok:
		f_0582(g_9918[top + i] + 0x60e, buf);
	show:
		f_3895(buf, 0);
		f_3850(x + 2, 14 * i + y + 7);
		f_386a(1, 195);
		f_02da(g_9936[top + i], 8, 0);
		f_386a(27, 195);
		f_3895(g_99ae, 0);
		if (top + i == sel) {
			f_3948(x + 83, 14 * i + y + 1, 6 * w + x + 2, 14 * i + y + 13, 1);
			c = 0;
		} else
			c = 180;
		f_3850(x + 70, 14 * i + y + 1);
		f_3877(g_99b8[top + i], 4);
		f_d597(g_99d6[top + i], x + 84, 14 * i + y + 2, c);
		if (g_060e[g_9918[top + i]] == 1) {
			f_3850(x + 126, 14 * i + y + 8);
			f_386a(top + i == sel ? c : 2, 0);
			f_032e(g_9c6a[top + i], 3, 0);
		}
	}
}

f_97bc(who, x, y, w, h, top, sel, n) int who, x, y, w, h, top, sel, n;
{
	f_0ddf(x, y, 6 * w + x + 2, 6 * h + y);
	f_955b(who, x, y, w, n, top, sel);
}

f_9800()
{
	f_60e6();
	f_3921(34, 142, 285, 198);
}

/* list of the goods */
f_9820(who, msg, b1, b2, n, at) int who, msg, b1, b2, n, at;
{
	int i, x, y, x2, y2, mx, my, pos, range, off, top, key, run, btn, shown, sel, cnt;
	char buf[20];
	int h;
	f_0582(0x5e4, g_99ae);
	g_904e = -1;
	g_93d8 = 141;
	x = 35;
	y = 143;
	x2 = 284;
	y2 = 197;
	range = 22;
	cnt = n < 3 ? n : 3;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_386a(1, 194);
	f_3850(x + 38 - strlen(g_5bf4[who].name) * 6 / 2, y + 6);
	f_3895(g_5bf4[who].name, 0);
	f_386a(179, 194);
	f_0222(g_5bf4[who].gold, buf);
	f_3850(x + 38 - (strlen(buf) * 6 + 18) / 2, y + 12);
	f_3895(buf, 0);
	f_0582(msg, buf);
	f_386a(26, 194);
	f_3895(buf, 0);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 23, 10, 1, b1, buf);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 39, 10, 1, b2, buf);
	if (at + 3 > n) at = n - 3;
	top = at > 0 ? at : 0;
	sel = -1;
	g_9ca6 = -1;
	f_97bc(who, x + 78, y + 6, 24, 7, top, sel, cnt);
	pos = 0;
	if (n > 3) pos = clamp((100 * range + 100) / (n - 3) * top / 100, 0, range);
	f_101f(x + 232, y + 6, 8, 7, pos);
	f_0aed(0, x + 232, y + pos + 14, x + 240, y + pos + 18, 0, 0);
	f_0aed(1, x + 232, y + 6, x + 240, y + 12, 9, 0);
	f_0aed(2, x + 232, y + 42, x + 240, y + 48, 11, 0);
	f_0aed(3, x + 8, y + 7, x + 68, y + 15, 0, 0);
	f_0aed(4, x + 8, y + 23, x + 68, y + 31, 'B', 13);
	f_0aed(5, x + 8, y + 39, x + 68, y + 47, 27, 0);
	shown = n < 3 ? n : 3;
	for (i = 0; i < shown; i++)
		f_0aed(i + 6, x + 78, 14 * i + y + 7, x + 224, 14 * i + y + 19, 0, 0);
	f_0aed(shown + 6, -1, 0, 0, 0, 0, 0);
	f_3921(9, 142, 313, 198);
	run = 1;
	do {
		key = f_0954(&g_59fe) - 1;
		f_5f97();
		if (g_59fc) {
			sel = f_c879(sel, top, shown);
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
					if (n > 3) {
						top = pos * 100 / ((100 * range + 100) / (n - 2));
						if (pos == range) top = n - 3;
					}
					f_97bc(who, x + 78, y + 6, 24, 7, top, sel, cnt);
					f_101f(x + 232, y + 6, 8, 7, pos);
					f_0aed(0, x + 232, y + pos + 14, x + 240, y + pos + 18, 0, 0);
					f_3921(x + 78, y + 6, x + 240, y + 48);
				} while (btn);
				break;
			case 1:
			case 2:
				if (key == 1) {
					f_0eff(x + 232, y + 6, x + 240, y + 12, 1);
					if (top > 0) top--;
				} else {
					f_0eff(x + 232, y + 42, x + 240, y + 48, 1);
					if (top < n - 3) top++;
				}
				if (n > 3) pos = clamp((100 * range + 100) / (n - 3) * top / 100, 0, range);
				f_97bc(who, x + 78, y + 6, 24, 7, top, sel, cnt);
				f_101f(x + 232, y + 6, 8, 7, pos);
				f_0aed(0, x + 232, y + pos + 14, x + 240, y + pos + 18, 0, 0);
				f_3921(x + 78, y + 6, x + 240, y + 48);
				break;
			case 3:
				break;
			case 4:
				if (b1) {
					f_0ea6(x + 8, y + 23, 10, 1, 1);
					f_0ea6(x + 8, y + 23, 10, 1, 0);
					g_9050 = 1;
					run = 0;
				}
				break;
			case 5:
				if (b2) {
					f_0ea6(x + 8, y + 39, 10, 1, 1);
					f_0ea6(x + 8, y + 39, 10, 1, 0);
					g_9050 = 2;
					run = 0;
				}
				break;
			default:
				sel = top + key - 6;
				g_9ca6 = key - 6;
				f_97bc(who, x + 78, y + 6, 24, 7, top, sel, cnt);
				f_3921(x + 78, y + 6, x + 224, y + 48);
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_93d8 = 143;
	g_904e = sel;
	return g_9050;
}

/* list of the things of who */
f_a031(who) int who;
{
	int i, j;
	struct item it;
	g_9ca8 = 0;
	for (i = 0; i < 2; i++)
		for (j = 0; j < 10; j++)
			if (g_5bf4[who].inv[i][j].id > 0) {
				f_0683(1, &it, g_5bf4[who].inv[i][j].id, 0);
				if (g_5bf4[who].inv[i][j].flags & 128) strcpy(g_96a2[g_9ca8], &it);
				else f_0582(it.icon + 6000, g_96a2[g_9ca8]);
				g_967a[g_9ca8] = it.icon;
				g_9652[g_9ca8] = i;
				if (g_060e[g_5bf4[who].inv[i][j].type] == 1) g_985a[g_9ca8] = g_5bf4[who].inv[i][j].charges;
				else g_985a[g_9ca8] = 0;
				g_9caa[g_9ca8] = (i << 8) + j;
				g_9ca8++;
			}
}

f_a1a2(n) int n;
{
	int i;
	g_9ca8--;
	for (i = n; i < g_9ca8; i++) {
		strcpy(g_96a2[i], g_96a2[i + 1]);
		g_967a[i] = g_967a[i + 1];
		g_9652[i] = g_9652[i + 1];
		g_985a[i] = g_985a[i + 1];
		g_9caa[i] = g_9caa[i + 1];
	}
}

/* who uses an item */
f_a202(who) int who;
{
	int sel;
	struct item it;
	int r, i, j, sp, pow;
	char buf[20];
	f_a031(who);
	if (g_9ca8 == 0) return;
	f_5bbb(0);
	f_60fd();
	r = f_8e81(0x5ea, 0, 1, 1, g_9ca8, g_5bf4[who].name);
	sel = g_904e;
	if (r == 2 || sel == -1) {
		f_3921(54, 142, 265, 198);
		return;
	}
	i = g_9caa[sel] / 256;
	j = g_9caa[sel] % 256;
	f_8be1(r + 0x5ea, r, 63, 150, 12, 16);
	if (r == 1) {
		f_0683(1, &it, g_5bf4[who].inv[i][j].id, 0);
		if (it.use != 0) {
			pow = it.use / 256;
			sp = it.use % 256;
			if (g_0620[sp].target == 1) {
				g_9650 = f_1ef8();
				if (g_9650 == -1) sp = -1;
			}
			if (sp != -1) {
				f_3921(54, 142, 265, 198);
				f_1a6e(who, i, j);
				f_8947(who, sp, pow, g_9650);
			}
		}
	}
	f_3921(54, 142, 265, 198);
	f_1b81(who, 1);
	if (r == 1) f_87ba(who, 9, g_5bf4[who].inv[i][j].id, 0, 0);
}

/* closes the gaps in the list of the goods */
f_a3b8()
{
	int i, j;
	g_9cd2 = 0;
	for (i = 0; i < 30; i++)
		if (g_9cd4[i] > 0) {
			g_9cd4[g_9cd2] = g_9cd4[i];
			strcpy(g_99d6[g_9cd2], g_99d6[i]);
			g_9c6a[g_9cd2] = g_9c6a[i];
			g_9936[g_9cd2] = g_9936[i];
			g_9918[g_9cd2] = g_9918[i];
			g_99b8[g_9cd2] = g_99b8[i];
			for (j = 0; j < 2; j++) {
				g_9882[g_9cd2][j] = g_9882[i][j];
				g_98be[g_9cd2][j] = g_98be[i][j];
			}
			g_98fa[g_9cd2] = g_98fa[i];
			g_9cd2++;
		}
	for (i = g_9cd2; i < 30; i++) g_9cd4[i] = 0;
}

/* who buys number n */
f_a5b8(who, n) int who, n;
{
	int v, id, i, j;
	id = g_9cd4[n];
	/* patched like f_955b */
@ASM a5cc a630
	f_62d3(0x5e2, 73, 155);
	return 0;
ok:
	v = f_732e(who, 0);
	if (v == -1) {
		f_62d3(0x5e1, 73, 155);
		return 0;
	}
	if (g_5bf4[who].gold < g_9936[n]) {
		f_62d3(0x5df, 73, 155);
		return 0;
	}
	f_62d3(0x5e3, 73, 155);
	if (f_a4de(id)) f_a4fb(21, g_9138.who, id - 400);
	i = v / 256;
	j = v % 256;
	f_7219(who, id, &g_5bf4[who].inv[i][j], g_9c6a[n], 1);
	f_a031(who);
	g_5bf4[who].gold -= g_9936[n];
	g_9cd4[n] = 0;
	f_a3b8();
	return f_87ba(who, 4, id, 0, 0);
}

f_a785(who) int who;
{
	int r, sel, at;
	f_60fd();
	at = 0;
	do {
		r = f_9820(who, 0x629, 1, 1, g_9cd2, at);
		sel = g_904e;
		if (r == 1 && sel != -1) {
			if (f_a5b8(who, sel)) {
				f_9800();
				return 1;
			}
			at = sel - g_9ca6;
		}
		g_93d8 = 141;
		f_60fd();
		g_93d8 = 143;
	} while (r != 2 && g_9cd2 > 0);
	f_9800();
	return 0;
}

/* who sells thing n */
f_a828(who, n) int who, n;
{
	int r, per, cnt, id, i, j;
	struct item it;
	int opt[5];
	i = g_9caa[n] / 256;
	j = g_9caa[n] % 256;
	id = g_5bf4[who].inv[i][j].id;
	f_0683(1, &it, id, 0);
	per = it.count.b2 * it.count.b3 + it.count.n;
	if (per < 1) per = 1;
	cnt = g_5bf4[who].inv[i][j].charges;
	if (cnt < 1) cnt = 1;
	if (g_060e[it.type] == 1) it.price = cnt * it.price;
	else it.price = it.price * 100 / per * cnt / 100;
	it.price = f_a4de(id) ? it.price : g_9138.pays * it.price / 100;
	if (f_a4de(id) && g_9138.who == -1 || f_a4de(id) == 0 && it.flags & 2 && id != g_9138.wants) {
		f_62d3(0x5dd, 101, 152);
		return 0;
	}
	if (it.price <= 0 && id != g_9138.wants || id == 410) {
		f_62d3(0x5de, 101, 152);
		return 0;
	}
	if (g_5bf4[who].inv[i][j].flags & 1) {
		f_62d3(0x5dc, 101, 152);
		return 0;
	}
	f_0582(0x633, g_95a8);
	f_0222(it.price, g_95fa);
	f_0347(g_95a8, g_95fa, '$');
	f_0582(0x634, g_95fa);
	strcpy(g_9d10, g_96a2[n]);
	f_a802(g_9d10);
	f_0347(g_95fa, g_9d10, '$');
	for (r = 0; r <= 1; r++) opt[r] = 1;
	opt[2] = -1;
	r = f_6d80(g_95a8, g_95fa, 0x635, 74, 181, 11, 106, 12, 1, 2, 1, -1, 1, opt);
	if (r == 0) {
		id = g_5bf4[who].inv[i][j].id;
		if (f_a4de(id)) f_a4fb(g_9138.who, 21, id - 400);
		f_1a2f(who, i, j);
		f_a1a2(n);
		g_5bf4[who].gold += it.price;
		f_1b81(who, 1);
		return f_87ba(who, 3, id, 0, 0);
	}
	return 0;
}

/* who gives thing n away */
f_abbb(who, n) int who, n;
{
	int id, i, j;
	struct item it;
	i = g_9caa[n] / 256;
	j = g_9caa[n] % 256;
	id = g_5bf4[who].inv[i][j].id;
	f_0683(1, &it, id, 0);
	if (f_a4de(id) && g_9138.who == -1 || f_a4de(id) == 0 && it.flags & 2 && id != g_9138.wants) {
		f_62d3(0x5dd, 101, 152);
		return 0;
	}
	if (g_5bf4[who].inv[i][j].flags & 1) {
		f_62d3(0x5dc, 101, 152);
		return 0;
	}
	/* original bug: the second argument is a long, so f_d640 takes its high word as the third */
	f_d640(who, it.price / 10 / (g_9138.level + 1), random(5) + 5);
	if (f_a4de(id)) f_a4fb(g_9138.who, 21, id - 400);
	f_1a2f(who, i, j);
	f_a1a2(n);
	f_62d3(0x5e0, 101, 152);
	f_3921(54, 142, 265, 198);
	f_1b81(who, 1);
	return f_87ba(who, 1, id, 0, 0);
}

/* sell or give */
f_ad55(who, msg, yes, give) int who, msg, yes, give;
{
	int sel, r, btn;
	f_60fd();
	btn = f_8e81(msg, 0, 1, 1, g_9ca8, g_5bf4[who].name);
	sel = g_904e;
	r = 0;
	if (btn == yes && sel != -1) {
		if (give == 0) r = f_a828(who, sel);
		else r = f_abbb(who, sel);
	}
	f_3921(54, 142, 265, 198);
	return r;
}
