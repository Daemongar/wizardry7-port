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

f_6872(p, n) struct slot *p; int n;
{
	p->sta -= n;
	if (p->sta < 0) p->sta = 0;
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
