ovmain()
{
	g_9114 = 0;
	g_9116 = -1;
	g_9118 = 0;
	g_911a = -1;
	if (g_830a == 15) {
		g_830a = 22;
		f_cfa1();
	} else if (g_830a == 21) {
		g_830a = 22;
		f_d0e5();
	} else if (g_830a == 26) {
		g_830a = 5;
		f_d166();
	} else if (g_830a == 28) {
		g_830a = 5;
		f_d1fd();
	} else if (g_830a == 29) {
		g_830a = 5;
		f_d222();
	} else g_830a = 22;
	return 0;
}

f_50d7(n) int n;
{
	int i, k;
	char buf[12];
	if (n < 0 || n > 6) return -1;
	i = 7;
	k = n + 1;
	buf[0] = k;
	buf[1] = 0;
	f_4018(i, g_6a1a[i].x[k][0], g_6a1a[i].y[k] + 32, 72, 248, 33, 143, 0, buf, 0, 0);
	return n;
}

/* the projectile of a trap flying at character c (-1 = the party) */
f_5158(c, sp) int c, sp;
{
	int i, n, last, u1, dir, deep, side, big, x[2][12], y[12], s[12], w[60];
	int px, py, dx, dy, sx, sy, gfx, pic, kind, cnt, step, z, z0, flip;
	char buf[12];
	long t, save;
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
	cnt = 6;
	step = 12 / kind;
	pic = g_0884[sp].pic;
	deep = 1;
	last = cnt - 1;
	u1 = 0;
	dir = -1;
	switch (g_0884[sp].kind) {
	case 1:
		sp++;
		pic++;
		break;
	case 2:
		pic += 3;
		break;
	}
	if (c == -1 || c % 2 == 0) {
		side = 0;
		flip = big ? 1 : 0;
	} else {
		side = 1;
		flip = big ? 0 : 1;
	}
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
	z0 = deep ? g_0884[sp].kind == 2 ? 3 : 5 : 0;
	z = z0;
	save = f_397c(72, 33, 247, 143, 2, 0);
	g_9116 = f_50d7(0);
	f_3921(72, 33, 248, g_911c);
	f_0827(5);
	for (n = 0, i = last; n < cnt; i += dir, n++) {
		t = *g_0002;
		dx = s[i] * px / 100;
		if (flip) dx = 0 - dx - w[pic - 1] * 8;
		dy = py * s[6] / 100;
		buf[0] = pic;
		buf[1] = 0;
		f_3989(save, 0, 0);
		if (g_9116 >= 0) {
			if (n % 3 == 0) g_9116++;
			g_9116 = f_50d7(g_9116);
		}
		sx = x[side][i] + dx;
		sy = y[i] + dy;
		f_4018(gfx, sx, sy + 32, 72, 248, 33, 143, flip, buf, 0, 100 - s[z]);
		f_3921(72, 33, 248, g_911c);
		z += dir;
		if ((n + 1) % step == 0) {
			pic += dir;
			z = z0;
		}
		while (*g_0002 == t) ;
	}
	f_3989(save, 1, 0);
}

f_5782()
{
	unsigned char buf[10];
	buf[0] = 1;
	buf[1] = 4;
	buf[2] = 0;
	f_4018(3, g_6a1a[3].x[buf[0]][0] + 1, g_6a1a[3].y[buf[0]] + 1, 72, 248, 33, 143, 0, buf, 0, 0);
	buf[0] = 1;
	buf[1] = g_911e + 2;
	buf[2] = 0;
	f_4018(15, g_6a1a[15].x[buf[0]][0] + 1, g_6a1a[15].y[buf[0]] + 1, 72, 248, 33, 143, 0, buf, 0, 0);
}

f_5825()
{
	f_3989(g_9060[g_906c], 0, 0);
	if (g_9114 == 1) f_5782();
	else f_56c2();
	f_2a69();
	if (g_911a >= 0) {
		f_5158(g_9122, g_9120);
		g_911a = -1;
	}
	if (g_9116 >= 0) g_9116 = f_50d7(g_9116);
	f_3921(72, 32, 247, g_911c);
	if (g_9118) {
		f_0827(5);
		g_9118 = 0;
	}
}

f_58b2()
{
	if (*g_0002 - g_908a >= g_9124) {
		g_906c = (g_906c + 1) % 2;
		g_82e8 = (g_82e8 + 1) % 2;
		g_911e = (g_911e + 1) % 3;
		if (g_9116 >= 0) g_9116++;
		g_908a = *g_0002;
		f_5825();
		return 1;
	}
	return 0;
}

f_5932(n) int n;
{
	long end;
	f_3c5e();
	end = n + *g_0002;
	while (*g_0002 < end) {
		if (f_0b36()) return;
		if (f_3a97(1) && f_3b79(1) == 13) return;
		if (f_58b2() == 0) f_d2f0();
	}
}

f_599b(show) int show;
{
	char buf[10];
	f_3996(g_8d0e, 0);
	f_3996(g_8d0a, 0);
	buf[0] = 1;
	buf[1] = 0;
	f_4018(14, 55, 154, 0, 319, 0, 199, 0, buf, 0, 0);
	if (g_9126) {
		f_3850(161 - strlen(g_9128) * 6 / 2, 146);
		f_386a(23, 0);
		f_3895(g_9128, 0);
	}
	if (show) f_3921(25, 146, 295, 198);
}

f_5a61(timed) int timed;
{
	f_0b7a(55, 146, 265, 198);
	if (timed) f_5932(g_598c ? g_905a * 2 : g_905a);
	else while (f_0b36() == 0) f_58b2();
	f_599b(0);
	g_9150 = 0;
}

/* one word of message text with leading control codes */
f_5b70(s) unsigned char *s;
{
	int w, n, t;
	char buf[128], pic[10];
	while ((n = f_3e91("!%&]@#~", *s)) >= 0) {
		switch (n) {
		case 0:
			s++;
			f_5ab1(g_9154);
			break;
		case 1:
			s++;
			f_5ab1(g_9154);
			f_0b7a(55, 146, 265, 198);
			f_5932(g_905a);
			break;
		case 2:
			s++;
			f_5ab1(g_9154);
			f_0b7a(55, 146, 265, 198);
			break;
		case 3:
			s++;
			f_599b(0);
			g_9150 = 0;
			break;
		case 4:
			s++;
			f_5ab1(g_9154);
			f_5a61(0);
			break;
		case 5:
			s++;
			f_2663(10, 16);
			pic[0] = 1;
			pic[1] = 0;
			f_4018(16, 89, 146, 0, 319, 0, 199, 0, pic, 0, 0);
			f_1171(16);
			break;
		case 6:
			s++;
			t = *s;
			if (t == 99) t = 32;
			if (t > 0) {
				if (t < 5 || t == 8 || t == 9) f_0827(t);
				else {
					f_27f1(t);
					f_0827(16);
					f_270d(16);
					g_598e = -1;
				}
			}
			s++;
			break;
		}
	}
	if (g_9154[0]) {
		strcpy(buf, g_9154);
		strcat(buf, " ");
		strcat(buf, s);
	} else strcpy(buf, s);
	w = f_38ca(buf, 2);
	if (w > 184) {
		f_5ab1(g_9154);
		strcpy(g_9154, s);
	} else strcpy(g_9154, buf);
}

f_5dce(msg, timed) int msg, timed;
{
	int u1, u2, u3;
	char buf[255];
	f_599b(0);
	g_9152 = 68;
	g_9150 = 0;
	g_9154[0] = 0;
	do {
		f_0582(msg, buf);
		if (g_5216 == 0) {
			f_5d6b(buf);
			msg++;
		}
	} while (g_5216 == 0);
	if (g_9154[0]) f_5ab1(g_9154);
	f_5a61(timed);
	f_599b(0);
	f_0b7a(55, 146, 265, 198);
}

/* clear the message window except the lines a to b - 1 */
f_5e4a(a, b) int a, b;
{
	int h1, h2;
	h1 = 0;
	h2 = 0;
	if (a > 0) h1 = f_12ca(25, 156, 295, a * 7 + 155, "V1.$$$");
	if (b < 4) h2 = f_12ca(25, b * 7 + 162, 295, 196, "V2.$$$");
	f_599b(0);
	if (h2) f_14a0(h2, 1);
	if (h1) f_14a0(h1, 1);
	f_3921(25, 146, 295, 194);
	f_5932(1);
}

f_5ef9(s, row, snd, color) char *s; int row, snd, color;
{
	f_5e4a(row, row);
	f_386a(color, 0);
	f_3850(160 - strlen(s) * 6 / 2, row * 7 + 156);
	f_3895(s, 0);
	f_3921(25, row * 7 + 156, 295, row * 7 + 162);
	if (snd > 0) f_0827(snd - 1);
	f_5932(g_905a);
	if (snd != -1) f_5e4a(row, row);
}

f_5fdd(c, s1, s2, s3, c0, c1, c2, c3) int c; char *s1, *s2, *s3; int c0, c1, c2, c3;
{
	int n;
	f_5e4a(1, 1);
	n = (*s1 ? 1 : 0) + (*s2 ? 1 : 0) + (*s3 ? 1 : 0);
	f_3850(160 - (strlen(g_5bf4[c].name) + strlen(s1) + strlen(s2) + strlen(s3) + n) * 6 / 2, 163);
	f_386a(c0, 0);
	f_3895(g_5bf4[c].name, 0);
	f_3877(' ', 0);
	if (*s1) {
		f_386a(c1, 0);
		f_3895(s1, 0);
		f_3877(' ', 0);
	}
	if (*s2) {
		f_386a(c2, 0);
		f_3895(s2, 0);
		f_3877(' ', 0);
	}
	if (*s3) {
		f_386a(c3, 0);
		f_3895(s3, 0);
	}
	f_3921(25, 163, 295, 169);
}

/* status st for a character unless resisted */
f_6142(c, msg, res, st) int c, msg, res, st;
{
	char buf[80], unused[10];
	if (res && random(100) <= g_5bf4[c].resist[1][res]) return;
	if (g_5bf4[c].status >= st) return;
	g_5bf4[c].status = st;
	if (st >= 3) {
		g_5bf4[c].hp = 0;
		g_5bf4[c].sta = 0;
	}
	f_0582(msg, buf);
	f_5fdd(c, buf, "", "", 1, 65, 0, 0);
	if (g_5bf4[c].status >= 3) f_0827(g_5bf4[c].sex + 8);
	f_1b81(c, 1);
	f_5932(g_905a);
}

/* n dice of damage; returns 1 if the character is still alive */
f_6203(c, n, sides) int c, n, sides;
{
	int d;
	char buf[20], num[20], end[20];
	d = f_2105(f_2131(n, sides, 0));
	if (d == 0 || g_5bf4[c].status >= 3) return 0;
	f_02c4(d, num);
	f_0582(0x146f, buf);
	f_0582(0x1470, end);
	if (g_5bf4[c].hp < d) d = g_5bf4[c].hp;
	g_5bf4[c].hp -= d;
	f_5fdd(c, buf, num, end, 1, 67, 65, 67);
	f_1b81(c, 1);
	if (g_5bf4[c].hp <= 0) {
		f_5932(4);
		f_6142(c, 0x1490, 0, 3);
		return 0;
	}
	f_0827(g_5bf4[c].sex + 2);
	f_5932(g_905a);
	return 1;
}

/* adds dice to condition cond (5 = poison) unless resisted; plus 255 = permanent */
f_6313(c, msg, res, cond, n, sides, plus) int c, msg, res, cond, n, sides, plus;
{
	int u1, u2, d;
	char buf[80];
	if (g_5bf4[c].status >= 2) return;
	d = f_2105(f_2131(n, sides, plus));
	if (res && random(100) <= g_5bf4[c].resist[1][res]) return;
	if (plus == 255) g_5bf4[c].cond[cond] = 255;
	else {
		if (g_5bf4[c].cond[cond] + d > 250) d = 250 - g_5bf4[c].cond[cond];
		g_5bf4[c].cond[cond] += d;
	}
	if (cond == 5) g_5bf4[c].poison = n;
	f_0582(msg, buf);
	f_5fdd(c, buf, "", "", 1, 65, 0, 0);
	f_1b81(c, 1);
	f_5932(g_905a);
}

f_6427(c, sp) int c, sp;
{
	char buf[80];
	if (sp >= 0) {
		g_911a = 1;
		g_9122 = c;
		g_9120 = sp;
	} else {
		g_9116 = 0;
		g_9118 = 1;
	}
	f_0582(0x146b, buf);
	f_5ef9(buf, g_91d4, 0, 1);
	f_5ef9(g_91d6, g_91d4, 0, 184);
}

f_648e(out) int *out;
{
	int i, n;
	n = 0;
	do {
		i = random(g_69c8);
		n++;
	} while (n < 24 && out[i]);
	return out[i] ? -1 : i;
}

f_64d4(lo, cnt, hit, min, range) int *lo, *cnt, *hit, min, range;
{
	int i, n, k;
	n = random(range + 1) + min;
	if (n > g_69c8) n = g_69c8;
	i = random(g_69c8 - n + 1);
	k = random(n) + i;
	*lo = i;
	*cnt = n;
	*hit = k;
}

/* a chest trap goes off in the face of character who */
f_652e(trap, who, pow) int trap, who, pow;
{
	int i, j, u1, lo, n, hit, out[6];
	char buf[80], buf2[80];
	f_599b(1);
	if (trap == 0) {
		f_0582(0x146c, buf);
		f_5ef9(buf, g_91d4, 0, 1);
		return;
	}
	setmem(out, 12, 0);
	for (i = 0; i < g_69c8; i++)
		if (g_5bf4[i].status >= 3) out[i] = 1;
	switch (trap) {
	case 1:
		f_6427(0, 12);
		f_64d4(&lo, &n, &hit, 3, 3);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][1] || i == hit)) f_6203(i, pow / 2 + 1, 7);
		break;
	case 2:
		f_6427(0, 6);
		f_64d4(&lo, &n, &hit, 2, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][7] || i == hit))
				if (f_6203(i, 1, 6)) f_6313(i, 0x1487, 6, 5, pow / 2 + 1, 10, 50);
		break;
	case 3:
		f_6427(0, -1);
		break;
	case 4:
		i = f_648e(out);
		if (i != -1) {
			f_6427(i, 22);
			f_0582(0x1496, buf);
			f_5ef9(buf, g_91d4, 1, 184);
			f_0582(0x1497, buf);
			f_5fdd(i, buf, "", "", 1, 65, 0, 0);
			f_5932(g_905a);
			if (f_6203(i, pow + 1, 8) && random(21) > g_5bf4[i].stat[7]) {
				f_0582(0x1498, buf);
				f_5fdd(i, buf, "", "", 1, 65, 0, 0);
				f_5932(g_905a);
				if (f_6203(i, pow * 2 + 2, 8) && random(21) > g_5bf4[i].stat[7]) f_6142(i, 0x1499, 11, 3);
			}
			f_0582(0x149a, buf);
			f_5ef9(buf, g_91d4, 1, 184);
		}
		break;
	case 5:
		f_6427(0, 0);
		f_64d4(&lo, &n, &hit, 3, 3);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][7] || i == hit)) f_6203(i, pow / 2 + 1, 6);
		break;
	case 6:
		f_6427(0, 23);
		f_64d4(&lo, &n, &hit, 6, 0);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][5] || i == hit))
				if (f_6203(i, pow / 2 + 1, 4)) f_6313(i, 0x149b, 5, 8, 10, 10, 50);
		break;
	case 7:
		f_6427(0, 14);
		f_64d4(&lo, &n, &hit, 4, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][10] || i == hit))
				if (f_6203(i, pow / 2 + 1, 7)) f_6313(i, 0x1489, 0, 7, 10, 10, 50);
		break;
	case 8:
		f_6427(0, 12);
		f_64d4(&lo, &n, &hit, 4, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][2] || i == hit))
				switch (random(6)) {
				case 0: f_6203(i, pow + 1, 24); break;
				case 1: f_6313(i, 0x1486, 0, 4, 10, 10, 50); break;
				case 2: f_6313(i, 0x1484, 0, 2, 10, 10, 50); break;
				case 3: f_6313(i, 0x1485, 0, 3, 10, 10, 50); break;
				case 4: f_6142(i, 0x148c, 0, 3); break;
				case 5: f_6142(i, 0x148f, 0, 2); break;
				}
		break;
	case 9:
		f_6427(0, 8);
		f_64d4(&lo, &n, &hit, 4, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][1] || i == hit)) f_6203(i, pow / 2 + 1, 10);
		break;
	case 10:
		f_6427(i, 14);
		i = f_648e(out);
		if (i != -1) f_6142(i, 0x148f, 0, 2);
		break;
	case 11:
		f_6427(0, 12);
		f_64d4(&lo, &n, &hit, 4, 2);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0) f_6313(i, 0x1485, i == hit ? 0 : 4, 3, 10, 10, 50);
		break;
	case 12:
		f_6427(0, 22);
		f_64d4(&lo, &n, &hit, 6, 0);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0 && (random(100) > g_5bf4[i].resist[1][12] || i == hit)) {
				for (j = 0; j < 6; j++)
					g_5bf4[i].sp[j][0] = clamp(g_5bf4[i].sp[j][0] - f_2105(f_2131(pow + 1, 8, pow)), 0, g_5bf4[i].sp[j][1]);
				f_0582(0x1492, buf);
				f_0582(0x149c, buf2);
				f_5fdd(i, buf, buf2, "", 1, 184, 184, 0);
				f_1b81(i, 1);
				f_5932(g_905a);
			}
		break;
	case 13:
		f_6427(0, -1);
		break;
	case 14:
		f_6427(0, 22);
		break;
	case 15:
		i = f_648e(out);
		if (i != -1) {
			f_6427(i, 12);
			g_5bf4[i].hpmax = clamp(g_5bf4[i].hpmax - random(4) + 1, 1, g_5bf4[i].hpmax);
			if (g_5bf4[i].hpmax < g_5bf4[i].hp) g_5bf4[i].hp = g_5bf4[i].hpmax;
			f_0582(0x1492, buf);
			f_0582(0x1495, buf2);
			f_5fdd(i, buf, buf2, "", 1, 184, 184, 0);
			f_5932(g_905a);
			if (random(100) > g_5bf4[i].resist[1][11] + 25 && g_5bf4[i].stat[3] > 3) {
				g_5bf4[i].stat[3]--;
				f_0582(0x1492, buf);
				f_0582(0x1494, buf2);
				f_5fdd(i, buf, buf2, "", 1, 184, 184, 0);
				f_5932(g_905a);
			}
		}
		break;
	case 16:
		f_6427(0, 15);
		break;
	case 17:
		f_6427(0, 23);
		f_64d4(&lo, &n, &hit, 6, 0);
		for (i = lo; i < lo + n; i++)
			if (out[i] == 0) f_6142(i, 0x148c, 11, 3);
		break;
	}
}

/* picks the trap of a chest, the list of suspects and what each character sees of it; returns the number of suspects */
f_701c(p) struct chest *p;
{
	int i, j, k, cnt, pass, start, have[16], n, miss[24], chance;
	g_91fe = 0;
	i = random(100) + 1;
	j = 0;
	while (i > 0 && j < 100) {
		g_91fe++;
		if (g_91fe >= 18) {
			g_91fe = 0;
			j++;
		}
		if (f_3cbb(p->traps, g_91fe)) i--;
	}
	f_0582(g_91fe + 0x14b4, g_91d6);
	setmem(g_9200, 48, 0);
	g_9200[g_91fe] = 1;
	setmem(g_9230, 16, 0);
	n = 0;
	setmem(have, 32, 0);
	for (i = 0; i < 8; i++) {
		if (g_099a[g_91fe][i] != 255) {
			have[g_099a[g_91fe][i]] = 1;
			n++;
		}
	}
	for (pass = 0; pass < 3; pass++) {
		start = pass == 0 ? g_096a[g_91fe] : 1;
		for (i = start; i < 18; i++) {
			if (g_9200[i] == 0 && (pass == 2 || f_3cbb(p->traps, i))) {
				miss[i] = 0;
				for (k = 0; k < 8; k++)
					if (g_099a[i][k] != 255 && have[g_099a[i][k]] == 0) miss[i]++;
				if (miss[i] + n <= 8) {
					g_9200[i] = 1;
					for (k = 0; k < 8; k++) {
						if (g_099a[i][k] != 255 && have[g_099a[i][k]] == 0) {
							have[g_099a[i][k]] = 1;
							n++;
						}
					}
				}
			}
		}
	}
	if (n < 8) {
		i = 0;
		while (n < 8) {
			if (have[i] == 0) {
				have[i] = 1;
				n++;
			}
			i++;
		}
	}
	j = 0;
	for (i = 0; i < 16; i++) {
		if (have[i]) {
			g_9240[j] = i;
			j++;
		}
	}
	cnt = 0;
	g_9200[0] = 0;
	g_9250 = -1;
	for (i = 1; i < 18; i++) {
		if (g_9200[i]) {
			strcpy(g_9252[cnt], "--------");
			for (j = 0; j < 8; j++)
				if (g_099a[i][j] != 255)
					for (k = 0; k < 8; k++)
						if (g_099a[i][j] == g_9240[k]) g_9252[cnt][k] = j + '1';
			g_9342[cnt] = i;
			if (g_9342[cnt] == g_91fe) g_9250 = cnt;
			cnt++;
		}
	}
	for (i = 0; i < g_69c8; i++) {
		strcpy(g_9372[i], "????????");
		k = -5;
		switch (g_5bf4[i].class) {
		case 3: k = 20; break;
		case 4: case 6: case 13: k = 15; break;
		}
		chance = clamp(g_5bf4[i].skill[16] / 2 + g_5bf4[i].level - p->pow + k, 0, 90);
		for (j = 0; j < 8; j++) {
			if (random(100) < chance) {
				if (g_91fe > 0 && g_9250 != -1) g_9372[i][j] = g_9252[g_9250][j] == '-' ? '-' : '*';
				else g_9372[i][j] = '-';
			}
		}
	}
	return cnt;
}

f_7473(x, y, x2, y2, on) int x, y, x2, y2, on;
{
	f_3948(x, y, x2, y2, on ? 194 : 192);
	f_0c03(x, y, x2, y2);
	f_0c82(x, y, x2, y2, on ? 196 : 176, on ? 198 : 197);
	f_0c82(x - 2, y - 2, x2 + 2, y2 + 2, 197, 180);
	f_393b(x, y, on ? 195 : 81);
	f_393b(x2, y, on ? 197 : 182);
	f_393b(x, y2, on ? 197 : 182);
	f_393b(x2, y2, on ? 199 : 198);
}

f_7561(row, x, y, seen) int row, x, y, seen;
{
	int i;
	f_386a(180, 195);
	for (i = 0; i < 8; i++) {
		f_3850(i % 4 * 6 + x, i / 4 * 6 + y);
		if (seen) f_3877(g_9372[row][i], 0);
		else f_3877(g_9252[row][i], 0);
	}
}

/* disarming: returns 0 = disarmed, 1 = set off, 2 = left */
f_75f2(who, msg, b1, b2, n, pow) int who, msg, b1, b2, n, pow;
{
	int i, j, x, y, x2, y2, mx, my, pos, range, off, top, key, run, btn, u1, sel, cnt;
	char buf[40], buf2[40];
	int h, parts, k, chance, gain, ok, good, r;
	for (i = 0; i < n; i++) f_0582(g_9342[i] + 0x14b4, g_0e38[i]);
	g_911c = 141;
	parts = 0;
	if (g_9250 != -1)
		for (j = 0; j < 8; j++)
			if (g_9252[g_9250][j] != '-') parts++;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	range = 22;
	cnt = 1;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_386a(1, 194);
	f_3850(x + 27 - strlen(g_5bf4[who].name) * 6 / 2, y + 6);
	f_3895(g_5bf4[who].name, 0);
	strcpy(buf2, "(");
	f_02c4(g_5bf4[who].skill[16], &buf2[1]);
	strcat(buf2, "%)");
	f_3850(x + 27 - strlen(buf2) * 6 / 2, y + 12);
	f_3895(buf2, 0);
	f_0ddf(x + 54, y + 5, x + 80, y + 17);
	f_7561(0, x + 56, y + 6, 0);
	f_0582(msg, buf);
	f_1108(x + 8, y + 24, 12, 1, b1, buf);
	f_0582(msg + 1, buf2);
	f_1108(x + 8, y + 40, 12, 1, b2, buf2);
	f_386a(0, 192);
	for (i = 0; i < 8; i++) {
		f_7473(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17, g_9230[i]);
		f_3850(i % 4 * 26 + x + 95, i / 4 * 32 + y + 7);
		f_3877((unsigned char)g_9240[i], 1);
	}
	f_0ddf(x + 93, y + 24, x + 97, y + 30);
	top = 0;
	sel = -1;
	f_0fde(x + 105, y + 24, 13, 1, top, sel, cnt);
	pos = 0;
	f_101f(x + 193, y + 6, 8, 7, pos);
	f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
	f_0aed(1, x + 193, y + 6, x + 201, y + 12, 9, 0);
	f_0aed(2, x + 193, y + 42, x + 201, y + 48, 11, 0);
	f_0aed(3, x + 8, y + 24, x + 80, y + 32, 'I', 13);
	f_0aed(4, x + 8, y + 40, x + 80, y + 48, 27, 0);
	for (i = 0; i < 8; i++)
		f_0aed(i + 5, i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17, (char)(i + '1'), 0);
	f_0aed(13, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	chance = g_5bf4[who].skill[16] - pow * 5 + g_5bf4[who].stat[4] / 2 + g_5bf4[who].level / 2;
	gain = 0;
	if (g_5bf4[who].class == 3) {
		chance += g_5bf4[who].stat[4] * 3;
		gain = 3;
	} else if (g_5bf4[who].class == 13 || g_5bf4[who].class == 4 || g_5bf4[who].class == 6) {
		chance += g_5bf4[who].stat[4] * 2;
		gain = 2;
	}
	chance = clamp(chance, 5, 90);
	do {
		r = random(100);
		ok = 100 - (100 - chance) / 3 < r ? 0 : 1;
		good = r < chance ? 1 : 0;
		f_3948(x + 93, y + 24, x + 97, y + 30, ok == 0 ? 26 : good ? 55 : 86);
		f_3921(x + 93, y + 24, x + 97, y + 30);
		if (f_58b2() == 0) f_34d0(25);
		key = f_0954(&g_59fe) - 1;
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_409a(&mx, &my);
				off = clamp(my - (y + pos + 14), 0, 4);
				do {
					btn = f_409a(&mx, &my);
					pos = clamp(my - (y + 14) - off, 0, range);
					if (n > 1) top = pos * 100 / ((range * 100 + 100) / n);
					f_0fde(x + 105, y + 24, 13, 1, top, sel, cnt);
					f_0ddf(x + 54, y + 5, x + 80, y + 17);
					f_7561(top, x + 56, y + 6, 0);
					f_101f(x + 193, y + 6, 8, 7, pos);
					f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
					f_3921(x + 93, y + 6, x + 201, y + 48);
					f_3921(x + 54, y + 5, x + 80, y + 18);
				} while (btn);
				break;
			case 1:
			case 2:
				if (key == 1) {
					f_0eff(x + 193, y + 6, x + 201, y + 12, 1);
					if (top > 0) top--;
				} else {
					f_0eff(x + 193, y + 42, x + 201, y + 48, 1);
					if (top < n - 1) top++;
				}
				if (n > 1) pos = clamp((100 * range + 100) / (n - 1) * top / 100, 0, range);
				f_0fde(x + 105, y + 24, 13, 1, top, sel, cnt);
				f_0ddf(x + 54, y + 5, x + 80, y + 17);
				f_7561(top, x + 56, y + 6, 0);
				f_101f(x + 193, y + 6, 8, 7, pos);
				f_0aed(0, x + 193, y + pos + 14, x + 201, y + pos + 18, 0, 0);
				f_3921(x + 93, y + 6, x + 201, y + 48);
				f_3921(x + 54, y + 5, x + 80, y + 18);
				break;
			case 3:
				if (b1) {
					if (ok == 0) {
						f_0827(4);
						g_9050 = 1;
						run = 0;
					} else {
						f_7473(x + 8, y + 24, x + 80, y + 32, 1);
						f_386a(26, 192);
						strcpy(buf2, "(");
						strcat(buf2, buf);
						strcat(buf2, ")");
						f_3850((12 - strlen(buf2)) * 6 / 2 + x + 9, y + 26);
						f_3895(buf2, 0);
						f_3921(x + 8, y + 24, x + 80, y + 32);
						f_0ddf(x + 54, y + 5, x + 80, y + 17);
						f_7561(who, x + 56, y + 6, 1);
						f_3921(x + 54, y + 5, x + 80, y + 18);
						if (g_0e32) while (f_409a(&mx, &my)) ;
						else f_3b79(1);
						f_0ddf(x + 54, y + 5, x + 80, y + 17);
						f_7561(top, x + 56, y + 6, 0);
						f_3921(x + 54, y + 5, x + 80, y + 18);
						f_7473(x + 8, y + 24, x + 80, y + 32, 0);
						f_386a(85, 192);
						f_3850((12 - strlen(buf)) * 6 / 2 + x + 9, y + 26);
						f_3895(buf, 0);
						f_3921(x + 8, y + 24, x + 80, y + 32);
					}
				}
				break;
			case 4:
				if (b2) {
					f_0ea6(x + 8, y + 39, 12, 1, 1);
					f_0ea6(x + 8, y + 39, 12, 1, 0);
					g_9050 = 2;
					run = 0;
				}
				break;
			case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
				i = key - 5;
				if (g_9230[i] == 0) {
					k = 0;
					for (j = 0; j < 8; j++)
						if (g_9230[j]) k++;
					g_9230[i] = 1;
					f_7473(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17, g_9230[i]);
					f_386a(1, 194);
					f_3850(i % 4 * 26 + x + 95, i / 4 * 32 + y + 7);
					f_3877((unsigned char)g_9240[i], 1);
					f_3921(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17);
					f_0827(4);
					if (g_9250 == -1) {
						g_9050 = 1;
						run = 0;
					} else if (ok == 0 || g_9252[g_9250][i] != k + '1') {
						g_9050 = 1;
						run = 0;
					} else if (good == 0) {
						f_34d0(200);
						g_9230[i] = 0;
						f_7473(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17, g_9230[i]);
						f_386a(26, 194);
						f_3850(i % 4 * 26 + x + 95, i / 4 * 32 + y + 7);
						f_3877((unsigned char)g_9240[i], 1);
						f_3921(i % 4 * 26 + x + 93, i / 4 * 32 + y + 5, i % 4 * 26 + x + 107, i / 4 * 32 + y + 17);
						f_0827(4);
					} else if (k == parts - 1) {
						if (gain) f_5f9b(who, 16, gain);
						g_9050 = 0;
						run = 0;
					}
				}
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_911c = 143;
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	return g_9050;
}

f_874d()
{
	struct drop *p, *f_86f6();
	int u1, u2;
	p = f_86f6();
	if (p) {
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
