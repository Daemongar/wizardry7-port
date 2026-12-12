f_0000(n) long n;
{
	return lmalloc(n);
}

f_0013(a, b, n) long a, b; int n;
{
	movblock(a, b, n);
}

f_002f(p) long p;
{
	lfree(p);
}

/* give back what the program has taken so far, then leave graphics mode */
f_0042(code) int code;
{
	int on;
	on = 0;
	switch (code) {
	case 0: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23:
	case 24: case 25: case 26: case 27: case 28: case 29: case 30:
		if (g_0e0e) free(g_0e0e);
		if (g_0e10) free(g_0e10);
		if (g_0e12) free(g_0e12);
		if (g_0e14) free(g_0e14);
		if (g_0e16) f_002f(g_0e16);
		if (g_0e1a) f_002f(g_0e1a);
		if (g_0e1e) f_002f(g_0e1e);
	case 11: case 12:
		close(g_0e22);
	case 10:
		close(g_0e24);
	case 7: case 8: case 9:
		if (g_0e26) f_002f(g_0e26);
		if (g_0e2a) f_002f(g_0e2a);
		if (g_0e2e) f_002f(g_0e2e);
	case 4: case 5: case 6:
		on = 1;
		f_3f5b(1);
		f_3f68();
		if (g_0e32) f_4080();
	case 1: case 2: case 3:
		break;
	}
	if (on == 1) f_2ea3();
}

fatal(code) int code;
{
	f_0042(code);
	exit(code);
}

f_01cd()
{
	g_0e34 = &g_0e36.owner;
}

/* turn a string round */
f_01da(s) char *s;
{
	int c, i, j;
	for (i = 0, j = strlen(s) - 1; i < j; i++, j--) {
		c = s[i];
		s[i] = s[j];
		s[j] = c;
	}
}

/* number to text */
f_0222(n, s) long n; char *s;
{
	int i;
	long sign;
	if ((sign = n) < 0) n = -n;
	i = 0;
	do {
		s[i++] = n % 10 + '0';
	} while ((n /= 10) > 0);
	if (sign < 0) s[i++] = '-';
	s[i] = 0;
	f_01da(s);
}

f_02c4(n, s) int n; char *s;
{
	f_0222((long)n, s);
}

/* print a number, filled up with blanks to w characters */
f_02da(n, w, font) long n; int w, font;
{
	char buf[255];
	f_0222(n, buf);
	while (strlen(buf) - w < 0) {
		f_3877(' ', font);
		w--;
	}
	f_3895(buf + (strlen(buf) - w), font);
}

f_032e(n, w, font) int n, w, font;
{
	f_02da((long)n, w, font);
}

/* put sub in s in place of the first mark */
f_0347(s, sub, mark) char *s, *sub; char mark;
{
	int i, j, k;
	char buf[255];
	i = 0;
	k = 0;
	while (s[i]) {
		if (s[i] == mark) {
			j = 0;
			while (sub[j]) {
				buf[k] = sub[j];
				k++;
				j++;
			}
			mark = 0;
			i++;
		} else {
			buf[k] = s[i];
			k++;
			i++;
		}
	}
	buf[k] = 0;
	strcpy(s, buf);
}

/* copy protection: is the answer in g_0e36 still the one for its question? */
f_03d0()
{
	int sum, i;
	unsigned char buf[80];
	f_0582(g_0e36.ask + 2500, buf);
	sum = 0;
	i = strlen(buf) - 4;
	while (i > 0) {
		i--;
		if ((char)((buf[i] * 37 + 17 * i) % 255) != g_0e36.code[i]) return;
		sum = (buf[i] * i + sum) % 255;
	}
	if (g_0e36.sum == (char)sum) g_100a = g_1008;
}

/* find the block of texts with number n */
struct textblock *f_045d(n) int n;
{
	int mid, hi, lo;
	struct textblock *p;
	hi = g_100c.n - 1;
	lo = 0;
	while (lo <= hi) {
		mid = (hi - lo) / 2 + lo;
		p = &g_100c.b[mid];
		if (p->first > n) hi = mid - 1;
		else if (p->cnt + p->first < n) lo = mid + 1;
		else return p;
	}
	return 0;
}

/* get page n of MSG.DBS into g_3e12; the last four pages are kept */
f_04c6(n) int n;
{
	int i;
	for (i = 0; i < 4; i++) {
		if (g_3e0a[i] == n) {
			movmem(g_4212[i], g_3e12, 1024);
			g_5212 = n;
			return;
		}
	}
	f_3f5b(0);
	lseek(g_0e24, (long)n << 10, 0);
	read(g_0e24, g_3e12, 1024);
	g_5212 = n;
	movmem(g_3e12, g_4212[g_5214], 1024);
	g_3e0a[g_5214] = n;
	g_5214 = (g_5214 + 1) % 4;
}

/* fetch text n; g_5216: no such text */
f_0582(n, out) int n; char *out;
{
	int pos, len, all;
	struct textblock *p;
	char *q, buf[255];
	p = f_045d(n);
	if (p == 0) {
		g_5216 = 1;
		return;
	}
	if (p->page != g_5212) f_04c6(p->page);
	pos = p->pos;
	len = p->first;
	while (n != len) {
		pos = g_3e12[pos] + pos + 1;
		len++;
	}
	all = g_3e12[pos];
	pos++;
	len = all;
	q = buf;
	if (pos + len > 1024) {			/* goes on in the next page */
		movmem(g_3e12 + pos, q, 1024 - pos);
		len -= 1024 - pos;
		q += 1024 - pos;
		f_04c6(g_5212 + 1);
		pos = 0;
	}
	movmem(g_3e12 + pos, q, len);
	buf[all] = 0;
	f_3e02(buf, out);
	g_5216 = 0;
}

f_0660(n, font) int n, font;
{
	char buf[255];
	f_0582(n, buf);
	f_3895(buf, font);
}

/* read (wr = 0) or write record n of table kind of SCENARIO.DBS */
f_0683(kind, p, n, wr) int kind, n, wr; char *p;
{
	char buf[255];
	switch (kind) {
	case 2: case 3: n = g_5218.map[n]; break;
	case 5: n = g_5218.t5[n]; break;
	case 7: n = g_5218.t7[n]; break;
	case 4: n = g_5218.t4[n]; break;
	case 8: n = g_5218.t8[n]; break;
	}
	f_3f5b(0);
	lseek(g_0e22, (long)n * g_5524.len[kind] + g_5218.start[kind], 0);
	if (g_5524.packed[kind] == 0) {
		if (wr == 0) read(g_0e22, p, g_5524.len[kind]);
		else if (wr == 1) write(g_0e22, p, g_5524.len[kind]);
	} else if (wr == 0) {
		read(g_0e22, buf, g_5524.len[kind]);
		f_3e02(buf, p);
	}
}

/* wait n clock ticks or for a key */
f_07a5(n) int n;
{
	long t;
	t = n + *g_0002;
	while (*g_0002 < t) {
		if (f_0b36()) return;
		f_34d0(10);
	}
}

random(n) int n;
{
	return n > 0 ? f_39a3() % n : 0;
}

clamp(v, lo, hi) int v, lo, hi;
{
	return lo <= v ? (v > hi ? hi : v) : lo;
}

/* play sound n */
f_0827(n) int n;
{
	int snd, vol, k;
	vol = g_5576[n].vol;
	snd = n;
	if (g_5576[n].keep == 0 && g_5576[n].f4 == 0) snd = g_5576[n].id;
	if (g_5642.light[0] > 0) {
		vol = vol * 2;
		if (vol > 255) vol = 255;
	}
	k = 0;
	if (n == 16 && g_598e >= 30) k = 1;
	else if (n == 14 || n == 15) k = 2;
	vol = (g_5642.volume[k] * vol) / 10;
	if (vol > 0) f_3f4e(snd, g_5576[n].rate, vol, g_5576[n].f11);
}

f_08d7()
{
	if (g_5990[0] == g_59f4 && g_59f6 > 0) g_59f8 = g_0e34;
}

/* show a mouse pointer picture, or none */
f_08f6(p) unsigned char far *p;
{
	int w, h;
	if (p) {
		w = p[0];
		h = p[1];
		f_40a7(p + 2, w, h, -1, -1);
	} else f_40a7((char far *)0, 0, 0, -1, -1);
	f_3c5e();
}

/* key or mouse click: number of the field; g_5b3e = 1: chosen, otherwise only pointed at */
f_0954(area) int *area;
{
	int i, c;
	g_59fa = 0;
	g_59fc = 0;
	if (f_3a97(1)) {
		if ((c = f_3b79(1)) == 27) g_59fa = 1;
		if (c == ' ') g_59fc = 1;
		i = 0;
		while (g_59fe[i * 4] != -1) {
			if (g_5afe[i][0] == c || g_5afe[i][1] == c) {
				g_5b3e = 1;
				return i + 1;
			}
			i++;
		}
	}
	i = 0;
	if (g_0e32) i = f_408d(area);
	g_5b3e = i < 0 ? 1 : 0;
	return i < 0 ? -i : i;
}

/* copy protection: hide the answer to question g_5990[0] in the table of random numbers and in g_0e36 */
f_0a0b()
{
	int sum, i;
	unsigned char buf[80];
	g_5b40 = random(24) + 1;
	g_5b42 = random(25) + 25;
	g_5b44 = random(25) + 50;
	g_5b46 = random(25) + 75;
	f_0582(g_5990[0] + 2500, buf);
	g_5990[g_5b40] = buf[0];
	g_5990[g_5b42] = buf[1];
	g_5990[g_5b44] = buf[2];
	g_5990[g_5b46] = buf[3];
	sum = 0;
	i = strlen(buf) - 4;
	g_59f6 = i;
	while (i > 0) {
		i--;
		g_0e36.code[i] = (buf[i] * 37 + 17 * i) % 255;
		sum = (buf[i] * i + sum) % 255;
	}
	g_0e36.sum = sum;
}

/* field n for f_0954: rectangle and two keys */
f_0aed(n, x1, y1, x2, y2, c1, c2) int n, x1, y1, x2, y2; char c1, c2;
{
	g_5afe[n][0] = c1;
	g_5afe[n][1] = c2;
	n = n * 4;
	g_59fe[n] = x1;
	g_59fe[n + 1] = y1;
	g_59fe[n + 2] = x2;
	g_59fe[n + 3] = y2;
}

/* ENTER, ESC or a click anywhere? */
f_0b36()
{
	f_0aed(0, 0, 0, 319, 199, 13, 27);
	f_0aed(1, -1, 0, 0, 0, 0, 0);
	f_0954(g_59fe);
	return g_5b3e;
}

/* bring a piece of the picture to the screen, fading (g_5642.f842 = 0) or at once */
f_0b7a(x1, y1, x2, y2) int x1, y1, x2, y2;
{
	if (g_5642.f842 == 0) {
		if (g_0e32) {
			f_08f6(g_0e2a);
			f_412b(302, 164, 0);
		}
		f_404c(x1, y1, x2, y2, 0);
		if (g_0e32) {
			f_4138(302, 164, 0);
			f_08f6(0L);
		}
	} else f_3921(x1, y1, x2, y2);
	f_3c5e();
}

/* black line around a box */
f_0c03(x1, y1, x2, y2) int x1, y1, x2, y2;
{
	f_3948(x1 - 1, y1 - 1, x2 + 1, y1 - 1, 0);
	f_3948(x2 + 1, y1 - 1, x2 + 1, y2 + 1, 0);
	f_3948(x1 - 1, y2 + 1, x2 + 1, y2 + 1, 0);
	f_3948(x1 - 1, y1 - 1, x1 - 1, y2 + 1, 0);
}

/* edges of a box: c1 left and above, c2 right and below */
f_0c82(x1, y1, x2, y2, c1, c2) int x1, y1, x2, y2, c1, c2;
{
	f_3948(x1, y1, x2, y1, c1);
	f_3948(x2, y1 + 1, x2, y2, c2);
	f_3948(x1 + 1, y2, x2, y2, c2);
	f_3948(x1, y1, x1, y2, c1);
}

f_0ce1(x1, y1, x2, y2) int x1, y1, x2, y2;
{
	f_3948(x1, y1, x2, y2, 194);
	f_0c03(x1, y1, x2, y2);
	f_0c82(x1, y1, x2, y2, 180, 197);
}

f_0d2a(x1, y1, x2, y2, rim) int x1, y1, x2, y2, rim;
{
	f_3948(x1, y1, x2, y2, 192);
	f_0c03(x1, y1, x2, y2);
	f_0c82(x1, y1, x2, y2, 176, 197);
	if (rim) f_0c82(x1 - 2, y1 - 2, x2 + 2, y2 + 2, 197, 180);
	f_393b(x1, y1, 81);
	f_393b(x2, y1, 182);
	f_393b(x1, y2, 182);
	f_393b(x2, y2, 198);
}

f_0ddf(x1, y1, x2, y2) int x1, y1, x2, y2;
{
	f_3948(x1, y1, x2, y2, 195);
	f_0c03(x1, y1, x2, y2);
	f_0c82(x1 - 2, y1 - 2, x2 + 2, y2 + 2, 197, 180);
}

/* button, w and h in characters */
f_0e34(x, y, w, h, s) int x, y, w, h; char *s;
{
	f_0d2a(x, y, w * 6 + x, h * 6 + y + 2, 1);
	f_386a(85, 192);
	f_3850(((w - strlen(s)) * 6) / 2 + x + 1, y + 2);
	f_3895(s, 0);
}

/* turn the colours of a button round, for a moment */
f_0ea6(x, y, w, h, wait) int x, y, w, h, wait;
{
	f_3955(x, y, w * 6 + x, h * 6 + y + 2);
	f_3921(x, y, w * 6 + x, h * 6 + y + 2);
	if (wait) f_34d0(35);
}

f_0eff(x1, y1, x2, y2, wait) int x1, y1, x2, y2, wait;
{
	f_3955(x1, y1, x2, y2);
	f_3921(x1, y1, x2, y2);
	if (wait) f_34d0(35);
}

/* n lines of the list in g_0e36 from line top on; line sel is marked */
f_0f38(x, y, w, n, top, sel) int x, y, w, n, top, sel;
{
	int i;
	for (i = 0; i < n; i++) {
		if (top + i == sel) {
			f_3948(x, i * 6 + y, w * 6 + x + 2, i * 6 + y + 6, 1);
			f_386a(0, 1);
		} else f_386a(180, 195);
		f_3850(x + 2, i * 6 + y + 1);
		f_3895(g_0e36.line[top + i], 0);
	}
}

f_0fde(x, y, w, h, top, sel, n) int x, y, w, h, top, sel, n;
{
	f_0ddf(x, y, w * 6 + x + 2, h * 6 + y);
	f_0f38(x, y, w, n, top, sel);
}

/* scroll bar; at: place of the slider */
f_101f(x, y, w, h, at) int x, y, w, h, at;
{
	f_0ddf(x, y, x + w, h * 6 + y);
	f_0d2a(x, y, x + 8, y + 6, 0);
	f_0d2a(x, h * 6 + y - 6, x + 8, h * 6 + y, 0);
	f_386a(0, 192);
	f_3850(x + 2, y + 1);
	f_3877(1, 0);
	f_3850(x + 2, h * 6 + y - 5);
	f_3877(2, 0);
	f_0d2a(x, y + at + 8, x + 8, y + at + 12, 0);
}

/* button, or only its text when off */
f_1108(x, y, w, h, on, s) int x, y, w, h, on; char *s;
{
	if (on) f_0e34(x, y, w, h, s);
	else {
		f_386a(1, 194);
		f_3850(((w - strlen(s)) * 6) / 2 + x + 1, y + 2);
		f_3895(s, 0);
	}
}

/* forget picture k */
f_1171(k) int k;
{
	f_3ffe(k);
	g_5b48[k] = 255;
	g_5b5a[k] = 0;
}

/* forget the pictures of the terrain */
f_118c()
{
	if (g_5b6c >= 0) {
		f_400b(g_5b6c);
		switch (g_5b6e) {
		case 1:
			f_400b(5);
			f_1171(5);
			f_1171(9);
			f_1171(10);
			f_1171(13);
			break;
		case 2:
			f_400b(4);
			f_400b(6);
			f_1171(13);
			break;
		case 3:
			f_400b(4);
			f_400b(5);
			f_400b(6);
			f_1171(5);
			f_1171(10);
			f_1171(11);
			f_1171(12);
			break;
		case 4:
			f_400b(4);
			f_1171(13);
			break;
		case 5:
			f_400b(4);
			f_400b(5);
			f_1171(10);
			f_1171(11);
			f_1171(12);
			f_1171(9);
			f_1171(13);
			break;
		case 6:
			f_400b(4);
			f_400b(5);
			f_1171(12);
			f_1171(9);
			f_1171(13);
			break;
		}
	}
	g_5b70 = 0;
	g_5b6c = -1;
}

/* save a piece of the screen in expanded memory (1), memory (2) or a file (3); returns its number */
f_12ca(x1, y1, x2, y2, name) int x1, y1, x2, y2; char *name;
{
	int i, k, d;
	long size;
	int fd;
	k = -1;
	for (i = 0; i < 5; i++)
		if (g_5b72[i] == -1) k = i;
	if (k == -1) fatal(22);
	g_5b72[k] = 3;
	g_5b7c[k][0] = 0;
	size = (x2 - x1 + 1) * (y2 - y1 + 1) + 128;
	if (g_5642.f800 == 1 && f_3962(1, 0) > size) g_5b72[k] = 1;
	else if (f_3962(2, 0) > size) g_5b72[k] = 2;
	else if (g_5642.f801 == 1) {
		d = g_5642.f802[0] - 64;
		if (d >= 1 && d <= 26 && f_3962(3, d) > size) {
			g_5b72[k] = 3;
			g_5b7c[k][0] = d + 64;
			g_5b7c[k][1] = ':';
			g_5b7c[k][2] = '\\';
			g_5b7c[k][3] = 0;
		}
	}
	strcat(g_5b7c[k], name);
	if (g_5b72[k] == 3) {
		if ((fd = open(g_5b7c[k], 0x301)) == -1) fatal(23);
	} else fd = 0;
	g_5be0[k] = f_397c(x1, y1, x2, y2, g_5b72[k], fd);
	if (g_5b72[k] == 3) close(fd);
	return k;
}

/* put saved piece k back; end: and free it */
f_14a0(k, end) int k, end;
{
	int fd;
	if (g_5b72[k] == 3) {
		if ((fd = open(g_5b7c[k], 0)) == -1) fatal(24);
	} else fd = 0;
	f_3989(g_5be0[k], end, fd);
	if (g_5b72[k] == 3) close(fd);
	if (end) {
		if (g_5b72[k] == 3) unlink(g_5b7c[k]);
		g_5b72[k] = -1;
	}
}

/* weight of a carried thing */
f_1541(c, bag, i) int c, bag, i;
{
	int n;
	n = g_060e[g_5bf4[c].inv[bag][i].type] == 1 ? g_5bf4[c].inv[bag][i].charges : 1;
	if (n < 1) n = 1;
	return g_5bf4[c].inv[bag][i].f2 * n;
}

f_15d6(c) int c;
{
	int i, bag;
	g_5bf4[c].load = 0;
	for (bag = 0; bag < 2; bag++)
		for (i = 0; i < 10; i++)
			if (g_5bf4[c].inv[bag][i].id > 0) g_5bf4[c].load += f_1541(c, bag, i);
}

/* attack with the bare hand (0) or the foot (1) */
f_164f(c, k) int c, k;
{
	int hands, kick;
	char unused[18];
	setmem(&g_5bf4[c].att[k], 18, 0);
	g_5bf4[c].att[k].d.b2 = 2;
	g_5bf4[c].att[k].d.b3 = 2;
	g_5bf4[c].att[k].modes[0] = 32;
	hands = g_5bf4[c].skill[9] / 5;
	kick = g_5bf4[c].skill[33] / 5;
	if (g_5bf4[c].class == 13 || g_5bf4[c].class == 12) {
		g_5bf4[c].att[k].d.b3 = hands / 3 + 2;
		g_5bf4[c].att[k].modes[0] |= 64;
		g_5bf4[c].att[k].f4[6] = kick + 5;
	} else {
		if (hands > 0) {
			g_5bf4[c].att[k].d.b3 = hands / 4 + 1;
			g_5bf4[c].att[k].modes[0] |= 64;
		}
		if (kick > 0) g_5bf4[c].att[k].f4[6] = kick;
	}
	switch (k) {
	case 0:
		g_5bf4[c].att[k].d.n += g_5bf4[c].stat[0] > 15 ? 1 : 0;
		g_5bf4[c].att[k].d.n += g_5bf4[c].stat[0] > 17 ? 1 : 0;
		g_5bf4[c].att[k].f14 = g_5bf4[c].att[k].f14 - (g_5bf4[c].stat[4] > 15 ? 5 : 0);
		g_5bf4[c].att[k].f14 = g_5bf4[c].att[k].f14 - (g_5bf4[c].stat[4] > 17 ? 5 : 0);
		break;
	case 1:
		g_5bf4[c].att[1].f14 = g_5bf4[c].att[1].f14 - (g_5bf4[c].stat[4] > 17 ? 5 : 0);
		break;
	}
}

/* take off the thing in slot k of the backpack and work out the resistances and armour classes again */
f_1823(c, k) int c, k;
{
	int i, unused[3];
@ASM 1829 187f
	for (i = 0; i < 8; i++) {
		if (g_5bf4[c].equip[i] == k) {
			g_5bf4[c].equip[i] = 255;
			switch (i) {
			case 0: case 1:
				f_164f(c, i);
				g_5bf4[c].ac[1] += g_5bf4[c].inv[0][k].f8[3];
				break;
			case 2:
				g_5bf4[c].ac[2] = 0;
				break;
			case 3: case 4: case 5: case 6: case 7:
				g_5bf4[c].ac[i] = g_5bf4[c].ac[0];
				break;
			}
		}
		if (g_5bf4[c].equip[i] != 255) {
@ASM 1935 1a20
		}
	}
}

/* drop a thing: take it off first */
f_1a2f(c, bag, i) int c, bag, i;
{
	if (bag == 0) f_1823(c, i);
	g_5bf4[c].inv[bag][i].id = 0;
}

/* use up one charge; the last one takes the thing with it */
f_1a6e(c, bag, i) int c, bag, i;
{
	if (g_5bf4[c].inv[bag][i].charges > 0) {
		g_5bf4[c].inv[bag][i].charges--;
		if (g_5bf4[c].inv[bag][i].charges == 0) f_1a2f(c, bag, i);
	}
}

/* copy protection: choose a question */
f_1ab1()
{
	g_59f4 = random(75);
	g_5990[0] = g_59f4;
	g_0e36.ask = g_5990[0];
}

/* able to act? */
f_1acc(c) int c;
{
	return g_5bf4[c].status || g_5bf4[c].cond[2] > 0 || g_5bf4[c].cond[3] > 0 ? 0 : 1;
}

/* upright bar, h high when cur = max */
f_1af8(x, y, w, h, cur, max, color) int x, y, w, h, cur, max, color;
{
	int n;
	n = 0;
	if (max > 0) n = (long)cur * 100 / ((long)max * 100 / h) + 1;
	n = cur != max ? (cur <= 0 ? 0 : n) : h;
	if (n > 0) f_3948(x, y + h - n, x + w - 1, y + h - 1, color);
}

/* picture, name, rank, conditions, weapons and bars of character c */
f_1b81(c, show) int c, show;
{
	int i, k, n, m, x, y, sp, spmax;
	char buf[40];
	int hand;
	f_3996(g_69a4[c], 0);
	x = (c % 2) * 252 + 5;
	y = (c / 2) * 45 + 18;
	f_3850(x, y);
	f_3877((unsigned char)g_69bc[c], 5);
	f_386a(1, 0);
	f_3850(x + 4, y + 32);
	f_3895(g_5bf4[c].name, 0);
	f_386a(132, 0);
	f_3850(x + 4, y + 38);
	f_0582(g_5bf4[c].class + 120, buf);
	buf[7] = 0;
	f_3895(buf, 0);
	n = g_0920[g_5bf4[c].status];
	n = n == -1 && g_5bf4[c].cond[2] > 0 ? 0 : n;
	n = n <= 0 && g_5bf4[c].cond[3] > 0 ? 1 : n;
	if (n != -1) {
		f_3850(x + 28, y + 21);
		f_3877((unsigned char)n, 6);
	}
	n = -1;
	m = -1;
	for (i = 0; i < 10; i++)
		if (g_5bf4[c].cond[i] > 0 && g_0940[i] > m) {
			n = g_092c[i];
			m = g_0940[i];
		}
	if (n != -1) {
		f_3850(x + 38, y + 21);
		f_3877((unsigned char)n, 6);
	}
	hand = g_5bf4[c].portrait == 19 || g_5bf4[c].portrait == 25 ? 10 : g_0954[g_5bf4[c].race];
	for (i = 0; i < 2; i++) {
		f_3850(i * 14 + x + 30, y + 7);
		k = g_5bf4[c].equip[i];
		if (k != 255 && g_5bf4[c].inv[0][k].id > 0) f_3877(g_5bf4[c].inv[0][k].icon, 4);
		else f_3877((unsigned char)(hand + i), 7);
	}
	f_1af8(x + 48, y + 21, 3, 22, g_5bf4[c].hp, g_5bf4[c].hpmax, 27);
	f_1af8(x + 52, y + 21, 3, 22, g_5bf4[c].sta, g_5bf4[c].stamax, 86);
	sp = 0;
	spmax = 0;
	for (i = 0; i < 6; i++) {
		sp += g_5bf4[c].sp[i].cur;
		spmax += g_5bf4[c].sp[i].max;
	}
	f_1af8(x + 56, y + 21, 3, 22, sp, spmax, 152);
	if (show) f_3921(x, y, x + 59, y + 43);
}

/* which character? -1: none */
f_1ef8()
{
	int i, n, on, off, x, y, unused;
	long p;
	if (g_0e32 == 0) {
		p = f_396f(154, 144, 177, 163);
		f_3850(154, 144);
		f_3877(18, 7);
		f_3850(154, 156);
		f_3877(19, 7);
		f_3850(166, 156);
		f_3877(20, 7);
		f_3921(154, 144, 177, 163);
		n = -2;
		while (n == -2) {
			if ((i = f_3b79(1)) == 27) n = -1;
			else if (i >= '1' && i < g_69c8 + '1') n = i - '1';
		}
		f_3996(p, 1);
		f_3921(154, 144, 177, 163);
		return n;
	}
	f_08f6(g_0e2e);
	for (i = 0; i < g_69c8; i++) {
		x = (i % 2) * 252 + 5;
		y = (i / 2) * 45 + 18;
		f_0aed(i, x, y, x + 59, y + 43, (char)(i + '1'), 0);
	}
	f_0aed(g_69c8, -1, 0, 0, 0, 0, 0);
	off = 0;
	do {
		on = f_409a(&x, &y);
		off |= on == 0 ? 1 : 0;
		f_34d0(20);
		n = f_0954(g_59fe) - 1;
		if (g_59fa) {
			f_08f6(0L);
			return -1;
		}
		if (g_5b3e == 1) {
			f_08f6(0L);
			return n;
		}
	} while (on == 0 || off == 0);
	f_08f6(0L);
	return -1;
}

/* roll dice */
f_2105(d) struct dice d;
{
	int n;
	n = d.n;
	while (d.b2 > 0) {
		n = random(d.b3) + n + 1;
		d.b2--;
	}
	return n;
}

struct dice f_2131(cnt, sides, plus) char cnt, sides; int plus;
{
	struct dice d;
	d.b2 = cnt;
	d.b3 = sides;
	d.n = plus;
	return d;
}

/* copy up to and including c */
f_2159(to, from, c) char *to, *from, c;
{
	int i, done;
	i = 0;
	done = 0;
	while (from[i] && done == 0) {
		to[i] = from[i];
		done = from[i] == c ? 1 : 0;
		i++;
	}
	to[i] = 0;
}

/* file name with its drive */
char *mkname(name, k) char *name; int k;
{
	k = g_5642.mode == 5 && k == 1 ? 1 : 0;
	f_2159(g_69ca, g_5642.path[k], ':');
	strcat(g_69ca, name);
	return g_69ca;
}

/* ask for another disk: drive -1 = the one with the saved games */
f_21ef(name, disk, shut, reopen) char *name; int disk, shut, reopen;
{
	char buf[80], path[40], tmp[40];
	int fd, wait, n, ok, next, k, first, x1, y1, x2, y2;
	long p;
	x1 = 55;
	y1 = 143;
	x2 = 264;
	y2 = 197;
	p = f_396f(x1 - 1, y1 - 1, x2 + 1, y2 + 1);
	f_3f5b(0);
	first = disk;
	strcpy(path, name);
	if (shut) {
		close(g_0e24);
		close(g_0e22);
	}
	next = -2;
	do {
		ok = 0;
		do {
			if (disk < 0) strcpy(buf, "INSERT SAVEGAME DISK");
			else {
				tmp[0] = disk + 'A';
				tmp[1] = 0;
				strcpy(buf, "INSERT DISK (^)");
				f_0347(buf, tmp, '^');
			}
			f_0ce1(x1, y1, x2, y2);
			f_386a(1, 194);
			f_3850((x2 - x1 + 1 - strlen(buf) * 6) / 2 + x1, y1 + 12);
			f_3895(buf, 0);
			strcpy(buf, "INTO DRIVE ^");
			f_0347(buf, path, '^');
			f_3850((x2 - x1 + 1 - strlen(buf) * 6) / 2 + x1, y1 + 18);
			f_3895(buf, 0);
			f_1108(x1 + 68, y1 + 39, 12, 1, 1, "CONTINUE");
			f_0aed(0, x1 + 68, y1 + 39, x1 + 140, y1 + 47, 13, 0);
			f_0aed(1, -1, 0, 0, 0, 0, 0);
			f_3921(x1 - 1, y1 - 1, x2 + 1, y2 + 1);
			wait = 1;
			do {
				f_0954(g_59fe);
				if (g_5b3e == 1) {
					f_0ea6(x1 + 68, y1 + 39, 12, 1, 1);
					f_0ea6(x1 + 68, y1 + 39, 12, 1, 0);
					wait = 0;
				}
			} while (wait);
			f_3c5e();
			f_3996(p, 0);
			f_3921(x1 - 1, y1 - 1, x2 + 1, y2 + 1);
			strcpy(tmp, path);
			strcat(tmp, "DISK.HDR");
			fd = open(tmp, 0);
			if (disk < 0) {
				if (fd == -1) ok = 1;
				else {
					close(fd);
					if (g_5642.mode == 1) ok = 1;
				}
			} else if (fd != -1) {
				n = read(fd, &g_5218, 780);
				k = g_5642.mode == 5 && disk > 0 ? disk - 2 : disk;
				if (n > 0 && k == g_5218.disk) ok = 1;
				close(fd);
			}
		} while (ok == 0);
		disk = next;
		next = -2;
		strcpy(path, g_5642.path[1]);
	} while (disk != -2);
	f_3996(p, 1);
	f_3c5e();
	if (reopen) {
		if ((g_0e24 = open(mkname("MSG.DBS", 0), 0)) == -1) fatal(25);
		if ((g_0e22 = open(mkname("SCENARIO.DBS", first ? 1 : 0), 0)) == -1) fatal(26);
	}
}

/* is the right scenario disk in? (what: the part of the game that is needed; not used any more) */
f_25e9(what, n) int what, n;
{
	char path[20];
	int disk, k;
	disk = 0;
	switch (g_5642.mode) {
	case 0: case 1: disk = 0; break;
	}
	k = g_5642.mode == 5 && disk > 0 ? disk - 2 : disk;
	if (k != g_5218.disk) {
		f_2159(path, g_5642.path[0], ':');
		f_21ef(path, disk, 1, 1);
		f_3921(0, 0, 319, 199);
	}
}

/* load monster picture n into place k */
f_2663(n, k) int n, k;
{
	int unused, fd;
	char name[20];
	f_3f5b(0);
	if (g_5b48[k] == n) return;
	f_0683(8, &g_6a1a[k], n, 0);
	strcpy(name, "MON00.PIC");
	name[3] = n / 10 + '0';
	name[4] = n % 10 + '0';
	if ((fd = open(mkname(name, 1), 0)) == -1) fatal(18);
	f_3ff1(fd, k);
	close(fd);
	g_5b48[k] = n;
	g_5b5a[k] = 1;
}

f_270d(k) int k;
{
	f_3f5b(1);
	f_3f34(k);
}

/* load sound n into place k */
f_2723(n, k, quick) int n, k, quick;
{
	int load, fd;
	char name[20];
	f_3f5b(0);
	f_0683(9, &g_5576[k], n, 0);
	load = 1;
	if (g_5576[k].keep == 0 && g_5576[k].f4 == 0) {
		n = g_5576[k].id;
		load = quick ? 0 : 1;
	}
	if (load) {
		strcpy(name, "SOUND00.SND");
		name[5] = n / 10 + '0';
		name[6] = n % 10 + '0';
		if ((fd = open(mkname(name, 1), 0)) == -1) fatal(11);
		if (f_3f41(fd, k)) fatal(12);
		close(fd);
	}
}

/* background sound */
f_27f1(n) int n;
{
	if (g_598e != n) {
		f_3f5b(1);
		if (g_598e != -1) f_270d(16);
		g_598e = n;
		f_2723(n, 16, 0);
	}
}

/* load music n */
f_282e(n, loop) int n, loop;
{
	int f1, f2;
	char name[80], base[80];
	int err, dev;
	dev = g_5642.f835;
	if (dev == 6) dev = 4;
	strcpy(base, "SCORE00");
	base[5] = n / 10 + '0';
	base[6] = n % 10 + '0';
	strcpy(name, base);
	strcat(name, ".CSF");
	if ((f1 = open(mkname(name, 1), 0)) == -1) fatal(15);
	strcpy(name, base);
	if (dev == 5) strcat(name, ".PBL");
	else strcat(name, ".PBA");
	if ((f2 = open(mkname(name, 1), 0)) == -1) fatal(16);
	if (err = f_3fa3(f1, f2, dev, loop)) fatal(17);
	close(f1);
	close(f2);
	g_82b6 = n;
}

f_294e(a) int a;
{
	f_3fbd(a);
	g_82b6 = -1;
}

/* fade the music out and stop it */
f_2962(a, vol) int a, vol;
{
	if (f_3fca()) {
		while (vol > 0 && f_3fca()) {
			vol = clamp(vol - 10, 0, vol);
			f_3fe4(a, vol);
			f_34d0(25);
		}
		f_3fd7();
	}
}

/* start the music at the volume that was set; returns it */
f_29ab(a, b, c) int a, b, c;
{
	int v, vol;
	v = 10 - g_5642.volume[3];
	vol = (25500 - v * v * 255) / 100;
	f_3fb0(a, b, vol, c);
	return vol;
}

/* is there music? */
f_29ed()
{
	return (g_5642.f835 == 1 || g_5642.f835 > 3) && g_5642.volume[3] > 0 ? 1 : 0;
}

/* copy protection: is the word typed (g_82b8) the answer to the question? The patch made the test after "cmp al,cl"
   a plain jump, so every word is right */
f_2a11()
{
	int i;
	for (i = 0; i < g_59f6; i++) {
@ASM 2a1e 2a59
	}
	return 1;
}

/* strip above the view: compass, light and the other lasting things */
f_2a69()
{
	int i, c, d, x, y;
	char s[10];
	for (i = 0; i < 6; i++) {
		f_3996(g_82d0[i], 0);
		x = (i / 3) * 40 + i * 25 + 69;
		y = 7;
		switch (i) {
		case 0: c = g_82e8 + 1; break;
		case 1: c = g_82e8 + 3; break;
		case 2: c = g_82e8 + 5; break;
		case 3: c = g_82e8 * g_82ea + 7; break;
		case 5: c = g_82e8 + 9; break;
		case 4:
			if (g_82e8 != g_82ec) {		/* the needle swings round */
				g_82ec = g_82e8;
				d = g_82ee * 2 - g_82f0;
				if (d) {
					if (d < -4 || d > 0 && d < 5) g_82f0 = (g_82f0 + 1) % 8;
					else g_82f0 = (g_82f0 + 7) % 8;
				}
			}
			c = g_82f0 + 11;
			break;
		}
		if (g_82f2[i][0] > 0) {
			s[0] = c;
			s[1] = 0;
			f_4018(8, x, y, 0, 319, 0, 199, 0, s, 0, 0);
		}
	}
	f_3921(68, 6, 252, 22);
}

/* g_830a: what comes next; every overlay sets it before it returns */
main()
{
	int r;
	g_830a = 0;
	for (;;) {
		switch (g_830a) {
		case 8:
			f_25e9(3, 0);
		case 0: case 1: case 2:
			r = ovloader("VINIT");
			break;
		case 7: case 24:
			f_25e9(1, 0);
		case 4:
			r = ovloader("VBASE");
			break;
		case 17: r = ovloader("VPCVW"); break;
		case 22: r = ovloader("VPCLV"); break;
		case 16: r = ovloader("VPCMK"); break;
		case 25:
			f_25e9(2, g_830c);
			g_830a = 5;
		case 5: case 6:
			r = ovloader("VMAZE");
			break;
		case 23: case 27: case 30: case 31: r = ovloader("VMEXT"); break;
		case 10: case 11: case 14: r = ovloader("VMELE"); break;
		case 12: r = ovloader("VPOPS"); break;
		case 13: r = ovloader("VMEXE"); break;
		case 19: case 20: r = ovloader("VDOPT"); break;
		case 15: case 21: case 26: case 28: case 29: r = ovloader("VTREA"); break;
		case 18: r = ovloader("VMNPC"); break;
		case 3:
			f_0042(0);
			exit(0);
			break;
		}
		f_3f5b(0);
	}
}
