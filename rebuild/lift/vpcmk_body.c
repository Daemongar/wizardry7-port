f_50cc(p, slot, wr) struct pc *p; int slot, wr;
{
	int fd;
	f_3f5b(0);
	fd = open(mkname("PCFILE.DBS", 0), 2);
	lseek(fd, (long)(slot * g_906e) + g_9072, 0);
	if (wr == 0) read(fd, p, g_906e);
	else if (wr == 1) write(fd, p, g_906e);
	close(fd);
}
f_514b(s, x, y, max, color, digits, bg) char *s; int x, y, max, color, digits, bg;
{
	int key, n, on, t;
	f_386a(color, bg);
	n = strlen(s);
	x += n * 6;
	while (1) {
		on = 0;
		t = 0;
		while (f_3a97(1) == 0) {
			if (t == 0) {
				f_3948(x, y, x + 5, y + 5, bg);
				if (on) {
					f_3850(x, y);
					f_3877(3, 0);
				}
				f_3921(x, y, x + 5, y + 5);
				on = (on + 1) % 2;
				t = 10;
			} else {
				f_34d0(10);
				t--;
			}
		}
		key = f_3b79(1);
		f_3948(x, y, x + 5, y + 5, bg);
		f_3921(x, y, x + 5, y + 5);
		if (key == 13) {
			s[n] = 0;
			f_3c5e();
			return;
		}
		if (key == 8) {
			if (n > 0) {
				n--;
				x -= 6;
			} else f_0827(0);
		} else if (n >= max) f_0827(0);
		else if ((digits == 0 && key >= 32 && key <= 127) || (digits == 1 && key >= 48 && key <= 57)) {
			s[n] = key;
			n++;
			f_3850(x, y);
			f_3877((unsigned char)key, 0);
			f_3921(x, y, x + 5, y + 5);
			x += 6;
		}
	}
}
f_5303(s, i, x, y, w, dx, dy, rows, color) char *s; int i, x, y, w, dx, dy, rows, color;
{
	int ox, oy;
	long h;
	ox = i / rows * dx;
	oy = i % rows * dy;
	h = f_396f(x + ox - 1, y + oy - 1, 6 * w + x + ox + 1, y + oy + 9);
	f_0d2a(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0);
	f_386a(color, 192);
	f_3850((w - strlen(s)) * 6 / 2 + x + ox + 1, y + oy + 2);
	f_3895(s, 0);
	f_3921(x + ox - 1, y + oy - 1, 6 * w + x + ox + 1, y + oy + 9);
	f_3996(h, 1);
}
f_548c(msg, title, x, y, w, dx, dy, rows, n, color, sel, redraw, list) int msg, title, x, y, w, dx, dy, rows, n, color, sel, redraw, *list;
{
	int cnt, i, x2, y2, ox, oy, map[15];
	char text[15][20], buf[80];
	int h, key;
	x2 = ((n - 1) / rows + 1) * dx + x - (dx - 6 * w);
	y2 = dy * rows + y - (dy - 9);
	if (title) {
		h = f_12ca(x - 6, y - 21, x2 + 6, y2 + 6, "V.$$$");
		f_0ce1(x - 5, y - 20, x2 + 5, y2 + 5);
		f_0582(title, buf);
		f_386a(1, 194);
		f_3850(160 - strlen(buf) * 6 / 2, y - 13);
		f_3895(buf, 0);
	} else h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	cnt = 0;
	i = 0;
	while (list[i] != -1) {
		if (list[i] == 1) {
			f_0582(msg + i, text[cnt]);
			ox = cnt / rows * dx;
			oy = cnt % rows * dy;
			f_0d2a(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0);
			f_386a(i == sel ? 26 : color, 192);
			f_3850((w - strlen(text[cnt])) * 6 / 2 + x + ox + 1, y + oy + 2);
			f_3895(text[cnt], 0);
			f_0aed(cnt, x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0, 0);
			map[cnt] = i;
			cnt++;
		}
		i++;
	}
	f_0aed(cnt, -1, 0, 0, 0, 0, 0);
	f_3921(0, 0, 319, 199);
	if (g_0e32) {
		do {
			i = f_0954(&g_59fe);
		} while (g_5b3e == 0);
	} else {
		i = 0;
		do {
			ox = i / rows * dx;
			oy = i % rows * dy;
			f_5411(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 22);
			f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
			f_5411(x + ox, y + oy, 6 * w + x + ox, y + oy + 8, 0);
			while (f_3a97(1) == 0) ;
			key = f_3b79(1);
			ox = i / rows;
			oy = (cnt - 1) / rows + 1;
			do {
				switch (key) {
				case 9: i = (i + rows - 1) % rows + ox * rows; break;
				case 11: i = (i + 1) % rows + ox * rows; break;
				case 8:
					ox = (ox + oy - 1) % oy;
					i = i % rows + ox * rows;
					break;
				case 10:
					ox = (ox + 1) % oy;
					i = i % rows + ox * rows;
					break;
				}
			} while (i >= cnt);
		} while (key != 13);
		i++;
		f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	}
	i--;
	ox = i / rows * dx;
	oy = i % rows * dy;
	f_0ea6(x + ox, y + oy, w, 1, 1);
	f_0ea6(x + ox, y + oy, w, 1, 0);
	f_14a0(h, 1);
	if (redraw) {
		if (title) f_3921(x - 6, y - 21, x2 + 6, y2 + 6);
		else f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	}
	g_9052 = i;
	return map[g_9052];
}
long f_597c(msg, x, y, w, u, id) int msg, x, y, w, u, id;
{
	int x2, y2;
	char buf[80];
	long h;
	x2 = 6 * w + x;
	y2 = y + 9;
	h = f_396f(x - 25, y - 21, x2 + 25, y2 + 6);
	f_0ce1(x - 24, y - 20, x2 + 24, y2 + 5);
	f_0582(msg, buf);
	f_386a(1, 194);
	f_3850(161 - strlen(buf) * 6 / 2, y - 13);
	f_3895(buf, 0);
	f_0582(msg + 1, buf);
	f_0d2a(x, y, 6 * w + x, y + 8, 0);
	f_386a(26, 192);
	f_3850((w - strlen(buf)) * 6 / 2 + x + 1, y + 2);
	f_3895(buf, 0);
	f_0aed(id, x, y, 6 * w + x, y + 8, 13, 0);
	f_0aed(id + 1, -1, 0, 0, 0, 0, 0);
	f_3921(0, 0, 319, 199);
	return h;
}
f_623b(msg, b1, b2, b3, name) int msg, b1, b2, b3; char *name;
{
	int x, y, x2, y2, u1, u2, key, run;
	char buf[20];
	int h;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_0582(msg, buf);
	f_1108(x + 8, y + 7, 32, 1, b1, buf);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 23, 12, 1, b2, buf);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 39, 12, 1, b3, buf);
	f_0582(msg + 3, buf);
	f_386a(155, 194);
	f_3850(((17 - strlen(buf)) * 6 + 2) / 2 + x + 93, y + 22);
	f_3895(buf, 0);
	strcpy(g_0e38, name);
	f_0fde(x + 93, y + 31, 17, 1, 0, 0, 1);
	f_0aed(0, x + 93, y + 31, x + 197, y + 37, 32, 0);
	f_0aed(1, x + 8, y + 7, x + 80, y + 15, 0, 0);
	f_0aed(2, x + 8, y + 23, x + 80, y + 31, 13, 0);
	f_0aed(3, x + 8, y + 39, x + 80, y + 47, 27, 0);
	f_0aed(4, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	f_3c5e();
	f_514b(g_0e38, x + 95, y + 32, 7, 0, 1, 0);
	strcpy(name, g_0e38);
	f_0fde(x + 93, y + 31, 17, 1, 0, -1, 1);
	f_3921(x + 93, y + 31, x + 197, y + 38);
	run = 1;
	do {
		key = f_0954(&g_59fe) - 1;
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_3c5e();
				f_0fde(x + 93, y + 31, 17, 1, 0, 0, 1);
				f_3921(x + 93, y + 31, x + 197, y + 38);
				f_514b(g_0e38, x + 95, y + 32, 7, 0, 1, 0);
				strcpy(name, g_0e38);
				f_0fde(x + 93, y + 31, 17, 1, 0, -1, 1);
				f_3921(x + 93, y + 31, x + 197, y + 38);
				break;
			case 1:
				if (b1) {
					f_0ea6(x + 8, y + 7, 12, 1, 1);
					f_0ea6(x + 8, y + 7, 12, 1, 0);
					g_9050 = 0;
					run = 0;
				}
				break;
			case 2:
				if (b2) {
					f_0ea6(x + 8, y + 23, 12, 1, 1);
					f_0ea6(x + 8, y + 23, 12, 1, 0);
					g_9050 = 1;
					run = 0;
				}
				break;
			case 3:
				if (b3) {
					f_0ea6(x + 8, y + 39, 12, 1, 1);
					f_0ea6(x + 8, y + 39, 12, 1, 0);
					g_9050 = 2;
					run = 0;
				}
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_904e = -1;
	return g_9050;
}
f_69f2(c, show) int c, show;
{
	int i;
	f_3989(g_953c, 0, 0);
	f_386a(85, 0);
	for (i = 0; i < 8; i++) {
		f_3850(115, 6 * i + 35);
		f_3895(g_9544[i], 0);
		f_032e(g_5bf4[c].stat[i], 3, 0);
	}
	if (g_9594 >= 0) {
		f_386a(22, 0);
		f_3850(103, 89);
		f_3895(g_9596, 0);
		f_386a(1, 0);
		f_032e(g_9594, 3, 0);
	}
	if (show) f_3921(102, 35, 168, 96);
}
f_9074(c, s) int c; char *s;
{
	int i;
	for (i = 0; i < 8; i++)
		if (g_5bf4[c].stat[i] < s[i] - 'A') g_5bf4[c].stat[i] = s[i] - 'A';
}
f_90c8(c, cl, s, doit) int c, cl; char *s; int doit;
{
	int i, v, left;
	left = g_9594;
	for (i = 0; i < 8; i++) {
		v = g_5bf4[c].stat[i];
		while (s[i] - 'A' > v) {
			v++;
			left--;
			if (doit == 1) {
				g_5bf4[c].stat[i]++;
				g_9594--;
				f_69f2(c, 1);
			}
		}
	}
	g_976e[cl] = left >= 0 ? 1 : 0;
}
f_914e(c, cl, doit) int c, cl, doit;
{
	switch (cl) {
	case 0: f_90c8(c, cl, "MAAAAAAA", doit); break;
	case 1: f_90c8(c, cl, "AMAAAAAA", doit); break;
	case 2: f_90c8(c, cl, "AAMAAAIA", doit); break;
	case 3: f_90c8(c, cl, "AAAAMIAA", doit); break;
	case 4: f_90c8(c, cl, "KIILKIIA", doit); break;
	case 5: f_90c8(c, cl, "ANAANAAA", doit); break;
	case 6: f_90c8(c, cl, "AKAAMIMA", doit); break;
	case 7: f_90c8(c, cl, "KOAOAAKA", doit); break;
	case 8:
		if (doit || g_5bf4[c].sex == 1) f_90c8(c, cl, "KALLKLIA", doit);
		else g_976e[cl] = 0;
		break;
	case 9: f_90c8(c, cl, "APPAAAIA", doit); break;
	case 10: f_90c8(c, cl, "MJMMJJOA", doit); break;
	case 11: f_90c8(c, cl, "MLAJMOIA", doit); break;
	case 12: f_90c8(c, cl, "NINAKNIA", doit); break;
	case 13: f_90c8(c, cl, "MKKMMMAA", doit); break;
	}
}
f_92d8(c) int c;
{
	int i;
	for (i = 0; i <= 13; i++) f_914e(c, i, 0);
}
f_92ff(c, race) int c, race;
{
	switch (race) {
	case 0: f_9074(c, "JIIJJIIA"); break;
	case 1: f_9074(c, "HKKHJJIA"); break;
	case 2: f_9074(c, "LGKMHHHA"); break;
	case 3: f_9074(c, "KHNKIGGA"); break;
	case 4: f_9074(c, "IHGJKHNA"); break;
	case 5: f_9074(c, "FLGGKOMA"); break;
	case 6: f_9074(c, "MFFOIKDA"); break;
	case 7: f_9074(c, "KHGMKIGA"); break;
	case 8: f_9074(c, "HKHHKMKA"); break;
	case 9: f_9074(c, "IGMKIIKA"); break;
	case 10: f_9074(c, "KKGKHHJA"); break;
	}
}
f_93d9(c, sex) int c, sex;
{
	if (sex == 1) {
		g_5bf4[c].stat[0] = g_5bf4[c].stat[0] - 2;
		g_5bf4[c].stat[6]++;
		g_5bf4[c].stat[7]++;
	}
}
f_9402(c) int c;
{
	int i;
	char buf[80];
	int list[20];
	for (i = 0; i <= 10; i++) list[i] = 1;
	list[11] = -1;
	g_5bf4[c].race = f_548c(100, 0x450, 57, 134, 11, 70, 12, 4, 11, 1, -1, 0, list);
	f_386a(1, 0);
	f_3850(102, 6);
	f_0582(g_5bf4[c].race + 100, buf);
	f_3895(buf, 0);
	f_92ff(c, g_5bf4[c].race);
	f_69f2(c, 1);
}
f_94df(c) int c;
{
	int i;
	unsigned char buf[80];
	int list[20];
	for (i = 0; i <= 1; i++) list[i] = 1;
	list[2] = -1;
	g_5bf4[c].sex = f_548c(140, 0x451, 74, 134, 11, 106, 12, 1, 2, 1, -1, 0, list);
	f_386a(1, 0);
	f_3850(90, 6);
	f_0582(g_5bf4[c].sex + 140, buf);
	f_3877(buf[0], 0);
	f_3877('-', 0);
	f_93d9(c, g_5bf4[c].sex);
	f_69f2(c, 1);
}
f_95cc(c) int c;
{
	int i, n;
	char buf[80];
	int list[20];
	f_92d8(c);
	n = 0;
	for (i = 0; i <= 13; i++) {
		list[i] = g_976e[i] == 1 ? 1 : 0;
		if (list[i]) n++;
	}
	list[14] = -1;
	g_5bf4[c].class = f_548c(120, 0x452, 57, 134, 11, 70, 12, (n + 2) / 3, (n + 2) / 3 * 3, 1, -1, 0, list);
	f_386a(132, 0);
	f_3850(90, 12);
	f_0582(g_5bf4[c].class + 120, buf);
	f_3895(buf, 0);
	f_914e(c, g_5bf4[c].class, 1);
	f_69f2(c, 1);
}
f_96de(c) int c;
{
	int i, k, cur, u, add[8];
	char buf[80];
	long h;
	setmem(add, 16, 0);
	cur = 0;
	h = f_597c(0x44e, 88, 151, 24, 1, 8);
	f_3c5e();
	do {
		f_69f2(c, 0);
		f_386a(1, 0);
		f_3850(133, 6 * cur + 35);
		f_3877(5, 0);
		f_3850(151, 6 * cur + 35);
		f_3877(6, 0);
		for (i = 0; i < 7; i++) {
			if (i == cur) {
				f_0aed(i, 133, 6 * cur + 35, 138, 6 * cur + 40, '-', 0);
				f_0aed(7, 151, 6 * cur + 35, 156, 6 * cur + 40, '+', '=');
			} else f_0aed(i, 115, 6 * i + 35, 156, 6 * i + 40, (cur + 1) % 7 == i ? (char)' ' : (char)0, 0);
		}
		f_0aed(9, -1, 0, 0, 0, 0, 0);
		f_3921(102, 35, 168, 96);
		do {
			k = f_0954(&g_59fe) - 1;
		} while (g_5b3e == 0);
		if (k < 7 && k != cur) cur = k;
		else if (k == cur) {
			if (add[cur] > 0) {
				g_5bf4[c].stat[cur]--;
				add[cur]--;
				g_9594++;
			} else f_0827(0);
		} else if (k == 7) {
			if (g_5bf4[c].stat[cur] < 18 && g_9594 > 0) {
				g_5bf4[c].stat[cur]++;
				add[cur]++;
				g_9594--;
			} else f_0827(0);
		}
	} while (k != 8 || g_9594 != 0);
	g_9594 = -1;
	f_0ea6(88, 151, 24, 1, 1);
	f_0ea6(88, 151, 24, 1, 0);
	f_3996(h, 1);
	f_3921(0, 0, 319, 199);
}
f_997b(c) int c;
{
	long h, h2;
	f_3989(g_953c, 0, 0);
	h = f_396f(139, 77, 151, 83);
	f_69f2(c, 0);
	h2 = f_597c(0x44c, 112, 151, 16, 1, 0);
	f_3c5e();
	do {
		g_5bf4[c].stat[7] = random(19);
		if (g_5bf4[c].sex == 1) g_5bf4[c].stat[7]++;
		f_3996(h, 0);
		f_3850(139, 77);
		f_386a(1, 0);
		f_032e(g_5bf4[c].stat[7], 2, 0);
		f_3921(139, 77, 151, 83);
		f_0954(&g_59fe);
	} while (g_5b3e == 0);
	f_0ea6(112, 151, 16, 1, 1);
	f_0ea6(112, 151, 16, 1, 0);
	f_3996(h2, 1);
	f_3996(h, 1);
	f_69f2(c, 0);
	f_3921(0, 0, 319, 199);
}
f_9ae8(c, i, v) int c, i, v;
{
	g_5bf4[c].f446[i] = 40 - (g_5bf4[c].stat[7] - v < 0 ? -(g_5bf4[c].stat[7] - v) : g_5bf4[c].stat[7] - v) * 4;
}
f_9b25(c) int c;
{
	int i;
	for (i = 0; i < 96; i++) f_9ae8(c, i, 9);
}
f_9b4c(c, id) int c, id;
{
	int i, u;
	struct item it;
	struct inv *p;
	f_0683(1, &it, id, 0);
	i = 0;
	while (g_5bf4[c].inv[0][i].id > 0) i++;
	p = &g_5bf4[c].inv[0][i];
	p->charges = it.count.b2 * it.count.b3 + it.count.n;
	p->id = id;
	p->type = it.type;
	p->icon = it.icon;
	p->f2 = it.weight;
	p->f8[0] = it.f40[0];
	p->f8[1] = it.f40[1];
	p->f8[2] = it.f60;
	p->f8[3] = it.f64;
	p->flags = 128;
	if (it.flags & 8) p->flags |= 4;
	if (it.flags & 4) p->flags |= 8;
	if (it.flags & 16) p->flags |= 16;
	if (it.flags & 32) p->flags |= 32;
	if (it.flags & 2) p->flags |= 64;
	f_15d6(c);
}
f_9c68(c, i1, i2, i3, i4, i5) int c, i1, i2, i3, i4, i5;
{
	if (i1) f_9b4c(c, i1);
	if (i2) f_9b4c(c, i2);
	if (i3) f_9b4c(c, i3);
	if (i4) f_9b4c(c, i4);
	if (i5) f_9b4c(c, i5);
}
f_9cc9(c) int c;
{
	if (g_5bf4[c].race == 5) {
		f_9c68(c, 397, 398, 399, 316, 384);
		return;
	}
	switch (g_5bf4[c].class) {
	case 0: f_9c68(c, 8, 135, 132, 130, 141); break;
	case 1: f_9c68(c, 18, 122, 123, 130, 335); break;
	case 2: f_9c68(c, 24, 122, 123, 130, 316); break;
	case 3: f_9c68(c, 6, 120, 121, 131, 27); break;
	case 4: f_9c68(c, 31, 33, 126, 127, 131); break;
	case 5: f_9c68(c, 18, 122, 123, 130, 327); break;
	case 6: f_9c68(c, 29, 30, 120, 121, 55); break;
	case 7: f_9c68(c, 1, 122, 123, 130, 241); break;
	case 8: f_9c68(c, 22, 124, 125, 130, 138); break;
	case 9: f_9c68(c, 24, 122, 123, 130, 163); break;
	case 10: f_9c68(c, 9, 133, 134, 131, 143); break;
	case 11: f_9c68(c, 10, 4, 122, 123, 130); break;
	case 12: f_9c68(c, 25, 47, 122, 123, 130); break;
	case 13: f_9c68(c, 47, 160, 158, 159, 161); break;
	}
}
f_a6f7(c, grp, d) int c, grp, d;
{
	int n;
	n = g_9608[grp] / d - (g_5bf4[c].level - 1) / 2;
	if (n < 0) n = 0;
	if (g_9608[grp] < n) n = g_9608[grp];
	g_9608[grp] -= n;
	return n;
}
f_a74d(c) int c;
{
	switch (g_5bf4[c].class) {
	case 0: f_a5c7(c, 10, 6, 3); break;
	case 1:
		f_a5c7(c, 3, 4, 12);
		g_5bf4[c].skill[32] = f_a6f7(c, 3, 2);
		break;
	case 2:
		f_a5c7(c, 3, 4, 12);
		g_5bf4[c].skill[30] = f_a6f7(c, 3, 2);
		break;
	case 3:
		f_a5c7(c, 5, 10, 4);
		g_5bf4[c].skill[16] = f_a6f7(c, 1, 2);
		break;
	case 4:
		f_a5c7(c, 7, 7, 5);
		g_5bf4[c].skill[7] = f_a6f7(c, 0, 3);
		g_5bf4[c].skill[12] = f_a6f7(c, 1, 3);
		break;
	case 6:
		f_a5c7(c, 6, 7, 6);
		g_5bf4[c].skill[13] = f_a6f7(c, 1, 2);
		break;
	case 5:
		f_a5c7(c, 3, 4, 12);
		g_5bf4[c].skill[29] = f_a6f7(c, 3, 2);
		break;
	case 7:
		f_a5c7(c, 3, 4, 12);
		g_5bf4[c].skill[31] = f_a6f7(c, 3, 2);
		break;
	case 9:
		f_a5c7(c, 3, 3, 13);
		g_5bf4[c].skill[32] = f_a6f7(c, 3, 3);
		g_5bf4[c].skill[30] = f_a6f7(c, 3, 2);
		break;
	case 8:
		f_a5c7(c, 9, 5, 5);
		g_5bf4[c].skill[4] = f_a6f7(c, 0, 3);
		break;
	case 10:
		f_a5c7(c, 9, 5, 5);
		g_5bf4[c].skill[28] = f_a6f7(c, 3, 3);
		break;
	case 11:
		f_a5c7(c, 9, 5, 5);
		g_5bf4[c].skill[1] = f_a6f7(c, 0, 2);
		break;
	case 12:
		f_a5c7(c, 7, 6, 6);
		g_5bf4[c].skill[9] = f_a6f7(c, 0, 3);
		g_5bf4[c].skill[31] = f_a6f7(c, 3, 3);
		break;
	case 13:
		f_a5c7(c, 8, 7, 4);
		g_5bf4[c].skill[9] = f_a6f7(c, 0, 2);
		g_5bf4[c].skill[17] = f_a6f7(c, 1, 2);
		break;
	}
}
f_aad1(c) int c;
{
	int hp, sta, load, str, vit;
	/* age = random(1000) + 18 * 365; the patch stores it, then f576[0] = 1 (2 for race 9) and f576[1] = 10 */
	random(1000) + 6570;
@ASM aae1 ab09
	str = g_5bf4[c].stat[0];
	vit = g_5bf4[c].stat[3];
	switch (g_5bf4[c].class) {
	case 0: hp = random(5) + 6; f_a74d(c); g_5bf4[c].tohit -= 3; break;
	case 1: hp = random(3) + 2; f_a74d(c); break;
	case 2: hp = random(4) + 4; f_a74d(c); break;
	case 3: hp = random(4) + 3; f_a74d(c); g_5bf4[c].tohit--; break;
	case 4: hp = random(4) + random(4) + 6; f_a74d(c); g_5bf4[c].tohit -= 2; break;
	case 5: hp = random(4) + 3; f_a74d(c); break;
	case 6: hp = random(4) + 2; f_a74d(c); break;
	case 7: hp = random(3) + 3; f_a74d(c); break;
	case 8: hp = random(5) + 5; f_a74d(c); g_5bf4[c].tohit -= 4; break;
	case 9: hp = random(4) + 3; f_a74d(c); break;
	case 10: hp = random(7) + 8; f_a74d(c); g_5bf4[c].tohit -= 4; break;
	case 11: hp = random(4) + random(4) + 6; f_a74d(c); g_5bf4[c].tohit -= 5; break;
	case 12: hp = random(4) + 4; f_a74d(c); g_5bf4[c].tohit -= 2; break;
	case 13: hp = random(5) + 4; f_a74d(c); g_5bf4[c].tohit -= 2; break;
	}
	sta = (vit * 2 + str) * 3;
	load = (str * 2 + vit) * 3;
	hp += 4;
	if (vit < 8) hp--;
	if (vit > 15) {
		hp++;
		sta += vit;
	}
	if (vit > 17) {
		hp++;
		sta += vit;
	}
	if (str > 15) load += str;
	if (str > 17) load += str;
	g_5bf4[c].hpmax = g_5bf4[c].hp = hp;
	g_5bf4[c].stamax = g_5bf4[c].sta = sta;
	g_5bf4[c].load = 0;
	g_5bf4[c].loadmax = 15 * load;
	if (g_5bf4[c].race == 5) g_5bf4[c].loadmax = g_5bf4[c].loadmax * 2 / 3;
}
f_adc5(c, a, b, d, e, f, g) int c, a, b, d, e, f, g;
{
	g_5bf4[c].spdie[0] = a < 1 ? 1 : a;
	g_5bf4[c].spdie[1] = b < 1 ? 1 : b;
	g_5bf4[c].spdie[2] = d < 1 ? 1 : d;
	g_5bf4[c].spdie[3] = e < 1 ? 1 : e;
	g_5bf4[c].spdie[4] = f < 1 ? 1 : f;
	g_5bf4[c].spdie[5] = g < 1 ? 1 : g;
}
f_ae3c(c) int c;
{
	int av, n;
	av = (g_5bf4[c].stat[3] + g_5bf4[c].stat[2] * 2) / 3;
	n = 0;
	if (av > 13) n++;
	if (av > 16) n++;
	if (g_5bf4[c].race == 5) n++;
	if (g_5bf4[c].race == 6) n--;
	switch (g_5bf4[c].class) {
	case 0: case 3: f_adc5(c, n + 1, n + 1, n + 1, n + 1, n + 1, n + 1); break;
	case 1:
		g_5bf4[c].picks[0] = 2;
		f_adc5(c, n + 3, n + 3, n + 2, n + 2, n + 2, n + 3);
		break;
	case 2:
		g_5bf4[c].picks[1] = 2;
		f_adc5(c, n + 2, n + 3, n + 2, n + 2, n + 3, n + 3);
		break;
	case 4: f_adc5(c, n + 1, n + 1, n + 2, n + 2, n + 2, n + 1); break;
	case 5:
		g_5bf4[c].picks[2] = 2;
		f_adc5(c, n + 3, n + 2, n + 3, n + 3, n + 2, n + 2);
		break;
	case 6: f_adc5(c, n + 2, n + 2, n + 1, n + 1, n + 2, n + 1); break;
	case 7:
		g_5bf4[c].picks[3] = 2;
		f_adc5(c, n + 3, n + 2, n + 2, n + 2, n + 4, n + 2);
		break;
	case 8: f_adc5(c, n + 1, n + 2, n + 2, n + 1, n + 1, n + 2); break;
	case 9:
		g_5bf4[c].picks[0] = 1;
		g_5bf4[c].picks[1] = 1;
		f_adc5(c, n + 2, n + 2, n + 2, n + 2, n + 2, n + 3);
		break;
	case 10: f_adc5(c, n + 1, n + 2, n + 2, n + 1, n + 1, n + 2); break;
	case 11: f_adc5(c, n + 2, n + 2, n + 1, n + 1, n + 1, n + 2); break;
	case 12: f_adc5(c, n + 2, n + 1, n + 1, n + 1, n + 3, n + 1); break;
	case 13: f_adc5(c, n + 2, n + 1, n + 2, n + 2, n + 1, n + 1); break;
	}
}
f_b0ca(pic, u) int pic, u;
{
	int fd;
	char name[20];
	strcpy(name, "PORTDATA.VGA");
	f_3f5b(0);
	fd = open(mkname(name, 0), 0);
	if (fd == -1) fatal(19);
	f_378a(fd, 5, pic, u);
	close(fd);
}
f_b127(c, back) int c; long back;
{
	int k;
	long h;
	f_0aed(0, 12, 17, 38, 74, 11, 8);
	f_0aed(1, 39, 17, 67, 74, 9, 10);
	h = f_597c(0x454, 88, 151, 24, 1, 2);
	f_3c5e();
	do {
		f_3996(back, 0);
		f_b0ca(g_5bf4[c].portrait, 0);
		f_68fc(c, 14, 18);
		f_3921(14, 18, 66, 74);
		do {
			k = f_0954(&g_59fe) - 1;
		} while (g_5b3e == 0);
		switch (k) {
		case 0: g_5bf4[c].portrait = (g_5bf4[c].portrait + 32) % 33; break;
		case 1: g_5bf4[c].portrait = (g_5bf4[c].portrait + 1) % 33; break;
		}
	} while (k != 2);
	f_0ea6(88, 151, 24, 1, 1);
	f_0ea6(88, 151, 24, 1, 0);
	f_3996(h, 1);
	f_68fc(c, 14, 18);
	f_3921(0, 0, 319, 199);
}
f_b2b5(c) int c;
{
	int i;
	g_5bf4[c].tohit = 100;
	f_aad1(c);
	f_ae3c(c);
	g_5bf4[c].f572 = 0;
	g_5bf4[c].f573 = 0;
	g_5bf4[c].f575 = 0;
	g_5bf4[c].rank = 0;
	g_5bf4[c].level = 1;
	g_5bf4[c].f38 = 1;
	for (i = 0; i < 8; i++) g_5bf4[c].equip[i] = 255;
	f_a0ce(c);
	g_5bf4[c].f579 = 1;
	g_5bf4[c].f580 = 1;
	g_5bf4[c].f581 = g_5bf4[c].stat[5] + 1;
}
f_b342(name, slot) char *name; int slot;
{
	int i, n, c, fd, list[20];
	struct pc tmp;
	long h;
	c = 0;
	setmem(&g_5bf4[c], 584, 0);
	strcpy(g_5bf4[c].name, name);
	f_386a(0, 0);
	f_3850(40 - strlen(g_5bf4[c].name) * 6 / 2, 76);
	f_3895(g_5bf4[c].name, 0);
	g_9594 = -1;
	f_9402(c);
	f_94df(c);
	g_9594 = random(6) + 5;
	if (random(20) == 0) g_9594 += 8;
	if (random(20) == 0) g_9594 += 8;
	if (g_9594 < 9) g_9594 = random(4) + 8;
	if (g_978a == 1) g_9594 = random(10) + 21;
	f_69f2(c, 1);
	f_95cc(c);
	f_96de(c);
	f_b2b5(c);
	f_9cc9(c);
	f_6b87(c);
	f_69f2(c, 0);
	f_3921(0, 0, 319, 199);
	h = f_396f(14, 18, 66, 74);
	g_5bf4[c].portrait = 0;
	f_b127(c, h);
	f_3996(h, 1);
	f_b0ca(g_5bf4[c].portrait, 0);
	f_68fc(c, 14, 18);
	n = 0;
	for (i = 0; i < 4; i++) n += g_9608[i];
	if (n > 0) {
		f_7c5c(c, 606);
		f_3989(g_952c, 0, 0);
		f_3921(1, 112, 316, 198);
	}
	for (i = 0; i < 4; i++)
		while (g_5bf4[c].picks[i] > 0) f_8da0(c, i);
	f_997b(c);
	f_9b25(c);
	list[0] = 1;
	list[1] = 1;
	list[2] = -1;
	n = f_548c(0x468, 0x467, 74, 180, 11, 106, 12, 1, 2, 1, -1, 0, list);
	if (n == 0) {
		f_50cc(&g_5bf4[c], slot, 1);
		g_9076[slot] = 1;
		f_3f5b(0);
		fd = open(mkname("PCFILE.DBS", 0), 2);
		write(fd, &g_906e, 24);
		close(fd);
	}
}
f_b643()
{
	int i;
	for (i = 0; i < g_9070; i++)
		if (g_9076[i] == 0) return i;
	return -1;
}
f_b66d(name) char *name;
{
	int i;
	struct pc p;
	for (i = 0; i < g_9070; i++) {
		if (g_9076[i] > 0) {
			f_50cc(&p, i, 0);
			if (strcmp(name, p.name) == 0) return -1;
		}
	}
	return 0;
}
f_b6ba(slot) int slot;
{
	char name[20];
	name[0] = 0;
	if (f_623b(0x47e, 0, 1, 1, name) == 2) return;
	g_978a = 0;
	if (name[0]) {
		if (f_b66d(name) == -1) ;
		else f_b342(name, slot);
	}
}
f_b70a(c, slot) int c, slot;
{
	f_50cc(&g_5bf4[c], slot, 0);
	g_9594 = -1;
	f_6b87(c);
	f_b0ca(g_5bf4[c].portrait, 0);
	f_68fc(c, 14, 18);
	f_69f2(c, 0);
	f_3921(0, 0, 319, 199);
}
f_b77f(slot) int slot;
{
	int n, fd, list[20];
	f_b70a(0, slot);
	list[0] = 1;
	list[1] = 1;
	list[2] = -1;
	n = f_548c(0x465, 0x464, 74, 180, 11, 106, 12, 1, 2, 1, -1, 0, list);
	if (n == 0) {
		g_9076[slot] = 0;
		f_3f5b(0);
		fd = open(mkname("PCFILE.DBS", 0), 2);
		write(fd, &g_906e, 24);
		close(fd);
	}
}
f_b829(slot) int slot;
{
	f_b70a(0, slot);
	while (f_0b36() == 0) ;
}
f_b846(slot) int slot;
{
	char name[20];
	int u1, u2;
	f_b70a(0, slot);
	f_07a5(8);
	strcpy(name, g_5bf4[0].name);
	if (f_623b(0x48e, 0, 1, 1, name) == 2) return;
	if (strlen(name)) {
		if (f_b66d(name) == -1) ;
		else {
			strcpy(g_5bf4[0].name, name);
			f_50cc(&g_5bf4[0], slot, 1);
			f_b829(slot);
		}
	}
}
f_b8ce(slot) int slot;
{
	int old;
	long h;
	h = f_396f(14, 18, 66, 74);
	f_b70a(0, slot);
	old = g_5bf4[0].portrait;
	f_b127(0, h);
	f_3996(h, 1);
	if (g_5bf4[0].portrait != old) f_50cc(&g_5bf4[0], slot, 1);
}
f_b941(msg) int msg;
{
	int i, j, k, n;
	struct pc p;
	char buf[80];
	int map[16];
	n = 0;
	for (i = 0; i < g_9070; i++) {
		if (g_9076[i] == 1) {
			f_50cc(&p, i, 0);
			strcpy(g_0e38[n], p.name);
			j = strlen(g_0e38[n]);
			while (j < 10) {
				g_0e38[n][j] = ' ';
				j++;
			}
			f_0582(p.sex + 140, buf);
			g_0e38[n][10] = buf[0];
			g_0e38[n][11] = '-';
			f_0582(p.class + 120, buf);
			for (j = 0; j < 3; j++) g_0e38[n][j + 12] = buf[j];
			g_0e38[n][15] = 0;
			map[n] = i;
			n++;
		}
	}
	if (n > 0) {
		if (f_5b02(msg, 0, 1, 1, n) == 1) {
			k = g_904e;
			if (k != -1) return map[k];
		}
	}
	return -1;
}
f_ba86()
{
	int i, u, k, r, slot;
	long h;
	int list[15];
	f_2663(2, 1);
	f_2663(3, 2);
	h = f_397c(0, 0, 319, 199, 2, 0);
	f_5068("PCVWSCRN.VGA", 0);
	g_95aa = 20;
	g_95ac = 0;
	g_95ae = 0;
	g_9524 = f_397c(6, 6, 162, 103, 2, 0);
	g_9528 = f_397c(228, 6, 310, 22, 2, 0);
	g_952c = f_397c(1, 112, 159, 182, 2, 0);
	g_9530 = f_397c(220, 30, 319, 35, 2, 0);
	g_9534 = f_397c(276, 46, 310, 116, 2, 0);
	g_9538 = f_397c(184, 126, 319, 191, 2, 0);
	g_953c = f_397c(102, 35, 168, 96, 2, 0);
	g_9540 = f_397c(90, 25, 101, 65, 2, 0);
	f_2663(11, 15);
	if (g_8450 = f_29ed()) {
		f_282e(1, 0);
		g_844e = g_010e;
		g_844c = f_29ab(0, g_844e, 1);
	}
	for (i = 0; i < 8; i++) f_0582(i + 204, g_9544[i]);
	f_0582(0x453, g_9596);
	for (i = 0; i < 6; i++) g_830e[i] = 0;
	g_976c = 7;
	g_908a = *g_0002;
	do {
		g_95aa = 20;
		g_95ac = 0;
		f_3989(g_9524, 0, 0);
		f_3989(g_9528, 0, 0);
		f_3989(g_952c, 0, 0);
		f_3989(g_9530, 0, 0);
		f_3989(g_9534, 0, 0);
		f_3989(g_9538, 0, 0);
		for (i = 0; i < 5; i++) list[i] = 0;
		list[5] = 1;
		list[6] = -1;
		slot = f_b643();
		if (slot != -1) list[0] = 1;
		for (i = 0; i < g_9070; i++) {
			if (g_9076[i] == 1) {
				list[1] = 1;
				list[2] = 1;
				list[3] = 1;
				list[4] = 1;
			}
		}
		k = f_548c(0x46a, 0, 4, 188, 8, 52, 12, 1, 6, 1, -1, 0, list);
		switch (k) {
		case 0:
			f_3921(0, 0, 319, 199);
			f_b6ba(slot);
			break;
		case 2:
			f_3921(0, 0, 319, 199);
			r = f_b941(0x482);
			if (r != -1) f_b77f(r);
			break;
		case 1:
			f_3921(0, 0, 319, 199);
			r = f_b941(0x485);
			if (r != -1) f_b829(r);
			break;
		case 3:
			f_3921(0, 0, 319, 199);
			r = f_b941(0x488);
			if (r != -1) f_b846(r);
			break;
		case 4:
			f_3921(0, 0, 319, 199);
			r = f_b941(0x48b);
			if (r != -1) f_b8ce(r);
			break;
		}
	} while (k != 5);
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	f_1171(15);
	f_3989(g_9540, 1, 0);
	f_3989(g_953c, 1, 0);
	f_3989(g_9538, 1, 0);
	f_3989(g_9534, 1, 0);
	f_3989(g_9530, 1, 0);
	f_3989(g_952c, 1, 0);
	f_3989(g_9528, 1, 0);
	f_3989(g_9524, 1, 0);
	f_3989(h, 1, 0);
	f_1171(1);
	f_1171(2);
	f_3921(0, 0, 319, 199);
}
