f_937c(n, x, y) int n, x, y;
{
	int v;
	char buf[80];
	switch (n) {
	case 0:
		f_0582(g_5642.mouse + 0x92e, buf);
		f_1108(x + 92, y + 25, 8, 1, 1, buf);
		break;
	case 1:
		f_92d9(g_5642.f836, x + 57, y + 38);
		break;
	case 2:
		f_932a(g_5642.path[2], x + 39, y + 56, 18);
		break;
	case 3:
		f_932a(g_5642.path[3], x + 39, y + 68, 18);
		break;
	case 4:
		f_0582(g_5642.f834 + 0x931, buf);
		f_932a(buf, x + 63, y + 86, 14);
		break;
	case 5: case 6: case 7:
		f_0ddf(x + 105, y + 98, x + 119, y + 116);
		f_386a(180, 195);
		f_3850(x + 107, y + 99);
		f_032e(g_5642.f826[0], 2, 0);
		f_3850(x + 107, y + 105);
		f_032e(g_5642.f826[1], 2, 0);
		f_3850(x + 107, y + 111);
		f_032e(g_5642.f826[2], 2, 0);
		break;
	case 8:
		f_0582(g_5642.f835 + 0x946, buf);
		f_932a(buf, x + 63, y + 122, 14);
		break;
	case 9:
		f_92d9(g_5642.f826[3], x + 105, y + 134);
		break;
	case 10:
		f_0582(g_5642.f838 + 0x938, buf);
		f_1108(x + 230, y + 25, 6, 1, 1, buf);
		break;
	case 11:
		f_0582(g_5642.f842 + 0x93b, buf);
		f_1108(x + 194, y + 37, 3, 1, 1, buf);
		break;
	case 12:
		v = g_5642.f800 == 1 ? 1 : g_5642.f801 == 1 ? 2 : 0;
		f_0582(v + 0x93d, buf);
		f_932a(buf, x + 213, y + 56, 10);
		break;
	case 13:
		f_932a(g_5642.f802, x + 213, y + 68, 10);
		break;
	case 14:
		f_0582(g_5642.f840 + 0x93f, buf);
		f_932a(buf, x + 213, y + 86, 10);
		break;
	case 15: case 16:
		f_0ddf(x + 231, y + 98, x + 251, y + 110);
		f_386a(180, 195);
		f_3850(x + 233, y + 99);
		f_032e(g_5642.light[0], 3, 0);
		f_3850(x + 233, y + 105);
		f_032e(g_5642.light[1], 3, 0);
		break;
	}
}

f_96ff(n, x, y) int n, x, y;
{
	f_3948(x, y, x + 14, y + 6, 1);
	f_3850(x + 2, y + 1);
	f_386a(0, 1);
	f_032e(n, 2, 0);
	f_3921(x, y, x + 14, y + 6);
}

f_976e(s, x, y, w) char *s; int x, y, w;
{
	f_0ddf(x, y, w * 6 + x + 2, y + 6);
	f_3948(x, y, w * 6 + x + 2, y + 6, 1);
	f_3850(x + 2, y + 1);
	f_386a(0, 1);
	f_3895(s, 0);
	f_3921(x, y, w * 6 + x + 2, y + 6);
}

f_9802(x, y, w) int x, y, w;
{
	f_5206(x, y, w * 6 + x, y + 8, 22);
	f_3921(x - 1, y - 1, w * 6 + x + 1, y + 9);
	f_5206(x, y, w * 6 + x, y + 8, 0);
}

f_986d(n, x, y) int n, x, y;
{
	char buf[82];
	switch (n) {
	case 0: f_9802(x + 92, y + 25, 8); break;
	case 1: f_96ff(g_5642.f836, x + 57, y + 38); break;
	case 2: f_976e(g_5642.path[2], x + 39, y + 56, 18); break;
	case 3: f_976e(g_5642.path[3], x + 39, y + 68, 18); break;
	case 4: f_9802(x + 8, y + 85, 7); break;
	case 5: f_96ff(g_5642.f826[0], x + 105, y + 98); break;
	case 6: f_96ff(g_5642.f826[1], x + 105, y + 104); break;
	case 7: f_96ff(g_5642.f826[2], x + 105, y + 110); break;
	case 8: f_9802(x + 8, y + 121, 7); break;
	case 9: f_96ff(g_5642.f826[3], x + 105, y + 134); break;
	case 10: f_9802(x + 230, y + 25, 6); break;
	case 11: f_9802(x + 194, y + 37, 3); break;
	case 12: f_9802(x + 161, y + 55, 6); break;
	case 13: f_976e(g_5642.f802, x + 213, y + 68, 10); break;
	case 15:
		f_3948(x + 231, y + 98, x + 251, y + 104, 1);
		f_3850(x + 233, y + 99);
		f_386a(0, 1);
		f_032e(g_5642.light[0], 3, 0);
		f_3921(x + 231, y + 98, x + 251, y + 104);
		break;
	case 16:
		f_3948(x + 231, y + 104, x + 251, y + 110, 1);
		f_3850(x + 233, y + 105);
		f_386a(0, 1);
		f_032e(g_5642.light[1], 3, 0);
		f_3921(x + 231, y + 104, x + 251, y + 110);
		break;
	case 17: f_9802(x + 178, y + 127, 6); break;
	case 18: f_9802(x + 230, y + 127, 6); break;
	}
}

f_9b70(i, dir, max) int i, dir, max;
{
	if (dir < 0) {
		if (g_5642.f826[i] > 0) g_5642.f826[i]--;
	} else if (dir > 0) {
		if (g_5642.f826[i] < max) g_5642.f826[i]++;
	}
}

f_9ba5(i, dir, lim) int i, dir, lim;
{
	if (dir < 0) {
		if (g_5642.light[i] > lim) g_5642.light[i]--;
	} else if (dir > 0) {
		if (g_5642.light[i] < lim) g_5642.light[i]++;
	}
}

f_9bdc(msg) int msg;
{
	int i, w, h, x, y, x2, y2;
	unsigned char buf[80];
	int save, max;
	i = 0;
	max = 0;
	do {
		f_0582(msg + i, buf);
		if (g_5216 == 0) {
			if (strlen(buf) - 1 > max) max = strlen(buf) - 1;
			i++;
		}
	} while (g_5216 == 0);
	w = max * 6 + 12;
	h = i * 6 + 12;
	x = 160 - w / 2;
	y = 100 - h / 2;
	x2 = x + w - 1;
	y2 = y + h - 1;
	save = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	i = 0;
	do {
		f_0582(msg + i, buf);
		if (g_5216 == 0) {
			f_3850(160 - (strlen(buf) * 6 - 6) / 2, i * 6 + y + 6);
			f_386a(buf[0], 0);
			f_3895(&buf[1], 0);
			i++;
		}
	} while (g_5216 == 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	f_07a5(g_905a * 2);
	f_14a0(save, 1);
}

/* the options screen; returns 1 when a sound setting was changed */
f_9d55(ingame) int ingame;
{
	int i, key, fd, x, y, x2, y2, u1, u2, item, cur, run;
	char buf[80];
	int save;
	struct cfg old;
	old = g_5642;
	fd = open(mkname("PALETTE.DEF", 0), 0);
	if (fd == -1) fatal(26);
	read(fd, g_9c94, 768);
	close(fd);
	x = 18;
	y = 43;
	x2 = x + 283;
	y2 = y + 147;
	g_9050 = -1;
	save = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_922e(0x8fc, -1, y + 5, 28);
	f_922e(0x8fd, x + 245, y + 5, 1);
	f_032e(g_5642.version / 100, 1, 0);
	f_3877('.', 0);
	i = g_5642.version % 100;
	if (i < 10) {
		f_3877('0', 0);
		f_032e(i, 1, 0);
	} else f_032e(i, 2, 0);
	f_922e(0x8fe, -1, y + 14, 95);
	f_922e(0x8ff, x + 11, y + 27, 1);
	f_922e(0x900, x + 11, y + 39, 1);
	f_928c(x + 47, y + 39, 30);
	f_922e(0x901, x + 11, y + 57, 1);
	f_922e(0x902, x + 11, y + 69, 1);
	f_0582(0x903, buf);
	f_1108(x + 8, y + 85, 7, 1, 1, buf);
	f_922e(0x904, x + 17, y + 99, 1);
	f_928c(x + 95, y + 99, 30);
	f_922e(0x905, x + 17, y + 105, 1);
	f_928c(x + 95, y + 105, 30);
	f_922e(0x906, x + 17, y + 111, 1);
	f_928c(x + 95, y + 111, 30);
	f_0582(0x907, buf);
	f_1108(x + 8, y + 121, 7, 1, 1, buf);
	f_922e(0x908, x + 29, y + 135, 1);
	f_928c(x + 95, y + 135, 30);
	f_922e(0x909, x + 161, y + 27, 1);
	f_922e(0x90a, x + 161, y + 39, 1);
	f_0582(0x90b, buf);
	f_1108(x + 161, y + 55, 6, 1, 1, buf);
	f_922e(0x90c, x + 161, y + 69, 1);
	f_922e(0x90d, x + 161, y + 87, 1);
	f_922e(0x90e, x + 161, y + 99, 1);
	f_928c(x + 221, y + 99, 36);
	f_922e(0x90f, x + 161, y + 105, 1);
	f_928c(x + 221, y + 105, 36);
	f_0ddf(x + 169, y + 122, x + 275, y + 140);
	f_0582(0x910, buf);
	f_1108(x + 178, y + 127, 6, 1, 1, buf);
	f_0582(0x911, buf);
	f_1108(x + 230, y + 127, 6, 1, 1, buf);
	for (i = 0; i < 17; i++) f_937c(i, x, y);
	f_0aed(0, x + 92, y + 25, x + 146, y + 33, 0, 0);
	f_0aed(1, x + 47, y + 39, x + 52, y + 44, 0, 0);
	f_0aed(2, x + 77, y + 39, x + 82, y + 44, 0, 0);
	f_0aed(3, x + 39, y + 56, x + 149, y + 62, 0, 0);
	f_0aed(4, x + 39, y + 68, x + 149, y + 74, 0, 0);
	f_0aed(5, x + 8, y + 85, x + 56, y + 93, 0, 0);
	f_0aed(6, x + 95, y + 99, x + 100, y + 104, 0, 0);
	f_0aed(7, x + 125, y + 99, x + 130, y + 104, 0, 0);
	f_0aed(8, x + 95, y + 105, x + 100, y + 110, 0, 0);
	f_0aed(9, x + 125, y + 105, x + 130, y + 110, 0, 0);
	f_0aed(10, x + 95, y + 111, x + 100, y + 116, 0, 0);
	f_0aed(11, x + 125, y + 111, x + 130, y + 116, 0, 0);
	f_0aed(12, x + 8, y + 121, x + 56, y + 129, 0, 0);
	f_0aed(13, x + 95, y + 135, x + 100, y + 140, 0, 0);
	f_0aed(14, x + 125, y + 135, x + 130, y + 140, 0, 0);
	f_0aed(15, x + 230, y + 25, x + 272, y + 33, 0, 0);
	f_0aed(16, x + 194, y + 37, x + 218, y + 45, 0, 0);
	f_0aed(17, x + 161, y + 55, x + 203, y + 63, 0, 0);
	f_0aed(18, x + 213, y + 68, x + 275, y + 74, 0, 0);
	f_0aed(19, x + 221, y + 99, x + 226, y + 104, 0, 0);
	f_0aed(20, x + 257, y + 99, x + 262, y + 104, 0, 0);
	f_0aed(21, x + 221, y + 105, x + 226, y + 110, 0, 0);
	f_0aed(22, x + 257, y + 105, x + 262, y + 110, 0, 0);
	f_0aed(23, x + 178, y + 127, x + 220, y + 135, 0, 0);
	f_0aed(24, x + 230, y + 127, x + 272, y + 135, 27, 0);
	f_0aed(25, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	cur = 0;
	do {
		if (g_0e32) item = f_0954(&g_59fe) - 1;
		else {
			g_5b3e = 0;
			f_986d(cur, x, y);
			key = f_3b79(1);
			switch (key) {
			case 9:
				f_937c(cur, x, y);
				cur = (cur + 18) % 19;
				if (cur == 14) cur--;
				f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
				break;
			case 11:
				f_937c(cur, x, y);
				cur = (cur + 1) % 19;
				if (cur == 14) cur++;
				f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
				break;
			case 13:
				item = -1;
				switch (cur) {
				case 0: item = 0; break;
				case 2: item = 3; break;
				case 3: item = 4; break;
				case 4: item = 5; break;
				case 8: item = 12; break;
				case 10: item = 15; break;
				case 11: item = 16; break;
				case 12: item = 17; break;
				case 13: item = 18; break;
				case 17: item = 23; break;
				case 18: item = 24; break;
				}
				if (item != -1) g_5b3e = 1;
				break;
			case 10: case '+': case '=':
				item = -1;
				switch (cur) {
				case 1: item = 2; break;
				case 5: item = 7; break;
				case 6: item = 9; break;
				case 7: item = 11; break;
				case 9: item = 14; break;
				case 15: item = 20; break;
				case 16: item = 22; break;
				}
				if (item != -1) g_5b3e = 1;
				break;
			case 8: case '-':
				item = -1;
				switch (cur) {
				case 1: item = 1; break;
				case 5: item = 6; break;
				case 6: item = 8; break;
				case 7: item = 10; break;
				case 9: item = 13; break;
				case 15: item = 19; break;
				case 16: item = 21; break;
				}
				if (item != -1) g_5b3e = 1;
				break;
			case 27:
				item = 24;
				g_5b3e = 1;
				break;
			}
		}
		if (g_5b3e == 1) {
			switch (item) {
			case 0:
				g_5642.mouse = (g_5642.mouse + 1) % 2;
				f_937c(0, x, y);
				break;
			case 1:
				if (g_5642.f836 > 0) {
					g_5642.f836--;
					f_937c(1, x, y);
				}
				break;
			case 2:
				if (g_5642.f836 < 99) {
					g_5642.f836++;
					f_937c(1, x, y);
				}
				break;
			case 3:
				f_3c5e();
				f_976e(g_5642.path[2], x + 39, y + 56, 18);
				f_5d86(g_5642.path[2], x + 41, y + 57, 16, 0, 1, 0);
				f_937c(2, x, y);
				break;
			case 4:
				f_3c5e();
				f_976e(g_5642.path[3], x + 39, y + 68, 18);
				f_5d86(g_5642.path[3], x + 41, y + 69, 16, 0, 1, 0);
				f_937c(3, x, y);
				break;
			case 5:
				if (ingame == 0) {
					do {
						g_5642.f834 = (g_5642.f834 + 1) % 7;
					} while (g_5642.f834 == 5);
					f_937c(4, x, y);
				}
				if (g_5642.f834 > 0) g_5642.f830 = 544;
				else g_5642.f830 = 0;
				break;
			case 6: f_9b70(0, -1, 10); f_937c(5, x, y); break;
			case 7: f_9b70(0, 1, 10); f_937c(5, x, y); break;
			case 8: f_9b70(1, -1, 10); f_937c(6, x, y); break;
			case 9: f_9b70(1, 1, 10); f_937c(6, x, y); break;
			case 10: f_9b70(2, -1, 10); f_937c(7, x, y); break;
			case 11: f_9b70(2, 1, 10); f_937c(7, x, y); break;
			case 12:
				if (ingame == 0) {
					do {
						g_5642.f835 = (g_5642.f835 + 1) % 7;
					} while (g_5642.f835 == 2 || g_5642.f835 == 3);
					f_937c(8, x, y);
				}
				if (g_5642.f835 > 0) g_5642.f832 = 544;
				else g_5642.f832 = 0;
				break;
			case 13: f_9b70(3, -1, 10); f_937c(9, x, y); break;
			case 14: f_9b70(3, 1, 10); f_937c(9, x, y); break;
			case 15:
				g_5642.f838 = (g_5642.f838 + 1) % 3;
				f_937c(10, x, y);
				break;
			case 16:
				g_5642.f842 = (g_5642.f842 + 1) % 2;
				f_937c(11, x, y);
				break;
			case 17:
				key = g_5642.f800 == 1 ? 1 : g_5642.f801 == 1 ? 2 : 0;
				key = (key + 1) % 3;
				g_5642.f800 = 0;
				g_5642.f801 = 0;
				switch (key) {
				case 1: g_5642.f800 = 1; break;
				case 2: g_5642.f801 = 1; break;
				}
				f_937c(12, x, y);
				f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
			case 18:
				if (item == 18 || g_5642.f801 == 1 && strlen(g_5642.f802) == 0) {
					f_3c5e();
					f_976e(g_5642.f802, x + 213, y + 68, 10);
					f_5d86(g_5642.f802, x + 215, y + 69, 10, 0, 1, 0);
					f_937c(13, x, y);
				}
				break;
			case 19:
				f_9ba5(0, -1, -99);
				f_937c(15, x, y);
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			case 20:
				f_9ba5(0, 1, 99);
				f_937c(15, x, y);
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			case 21:
				f_9ba5(1, -1, -99);
				f_937c(16, x, y);
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			case 22:
				f_9ba5(1, 1, 99);
				f_937c(16, x, y);
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			case 23:
				f_0ea6(x + 178, y + 127, 6, 1, 1);
				f_0ea6(x + 178, y + 127, 6, 1, 0);
				g_9050 = g_5642.f834 != old.f834 || g_5642.f835 != old.f835 ? 1 : 0;
				run = 0;
				f_8ff3();
				break;
			case 24:
				f_0ea6(x + 230, y + 127, 6, 1, 1);
				f_0ea6(x + 230, y + 127, 6, 1, 0);
				g_9050 = 0;
				run = 0;
				g_5642 = old;
				f_90a7(g_5642.light[0], g_5642.light[1]);
				break;
			}
			if (run && g_0e32 == 0) f_986d(cur, x, y);
			f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
		}
	} while (run);
	f_14a0(save, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	return g_9050;
}

f_b0b4()
{
	int i, x, y;
	struct pc p;
	while (g_69c8 < 6) {
		i = f_af6f(0x4b0);
		if (i == -1) break;
		f_507d(&p, i, 0);
		g_9076[i] = 2;
		g_8af2[g_69c8] = i;
		g_69bc[g_69c8] = f_55fd(g_69c8);
		f_55a0(p.portrait, g_69bc[g_69c8]);
		g_5bf4[g_69c8] = p;
		f_1b81(g_69c8, 0);
		x = g_69c8 % 2 * 252 + 5;
		y = g_69c8 / 2 * 45 + 18;
		switch (g_69c8) {
		case 4:
			f_3921(x, y, x + 59, 141);
			f_3921(x, y, 53, y + 43);
			break;
		case 5:
			f_3921(x, y, x + 59, 141);
			f_3921(266, y, x + 59, y + 43);
			break;
		default:
			f_3921(x, y, x + 59, y + 43);
			break;
		}
		g_69c8++;
	}
	f_3921(54, 142, 265, 198);
}

f_b222(c, show) int c, show;
{
	int i, x, y;
	g_9076[g_8af2[c]] = 1;
	g_69c8--;
	for (i = c; i < g_69c8; i++) {
		g_5bf4[i] = g_5bf4[i + 1];
		g_8af2[i] = g_8af2[i + 1];
		g_69bc[i] = g_69bc[i + 1];
	}
	for (i = 0; i < g_69c8; i++) f_1b81(i, 1);
	f_3996(g_69a4[g_69c8], 0);
	if (show) {
		x = g_69c8 % 2 * 252 + 5;
		y = g_69c8 / 2 * 45 + 18;
		f_3921(x, y, x + 59, y + 43);
	}
}

f_b30d()
{
	while (g_69c8 > 0) f_b222(g_69c8 - 1, 0);
}

/* copy protection: ask for a word from the manual */
f_b32c()
{
	int x, y, x2, y2;
	char buf[80], buf2[80];
	int h;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_386a(28, 0);
	f_0582(0x41a, buf);
	f_3850(((21 - strlen(buf)) * 6 + 2) / 2 + x + 41, y + 5);
	f_3895(buf, 0);
	f_386a(1, 194);
	f_0582(0x41b, buf);
	f_02c4(g_5990[g_5b40], buf2);
	f_0347(buf, buf2, '$');
	f_3850(((21 - strlen(buf)) * 6 + 2) / 2 + x + 41, y + 15);
	f_3895(buf, 0);
	f_0582(0x41c, buf);
	f_0582(g_5990[g_5b46] + 0x423, buf2);
	f_0347(buf, buf2, '$');
	f_3850(((21 - strlen(buf)) * 6 + 2) / 2 + x + 41, y + 21);
	f_3895(buf, 0);
	f_0582(0x41d, buf);
	f_02c4(g_5990[g_5b42], buf2);
	f_0347(buf, buf2, '^');
	f_02c4(g_5990[g_5b44], buf2);
	f_0347(buf, buf2, '%');
	f_3850(((21 - strlen(buf)) * 6 + 2) / 2 + x + 41, y + 27);
	f_3895(buf, 0);
	g_0e38[0][0] = 0;
	f_0fde(x + 41, y + 40, 21, 1, 0, 0, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	f_0827(0);
	f_3c5e();
	f_0fde(x + 41, y + 40, 21, 1, 0, 0, 1);
	f_3921(x + 41, y + 40, x + 169, y + 47);
	f_5d86(g_0e38[0], x + 43, y + 41, 20, 0, 1, 0);
	f_0fde(x + 41, y + 40, 21, 1, 0, -1, 1);
	f_3921(x + 41, y + 40, x + 169, y + 47);
	f_14a0(h, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	strcpy(g_82b8, g_0e38[0]);
}

f_b6ac(mode) int mode;
{
	int r, i;
	g_95b2 = 0;
	if (g_904c == 0) {
		f_b32c();
		g_a494 = f_2a11();
		if (g_a494 == 0) r = -1;
		else {
			f_07a5(12);
			r = f_8036(mode);
		}
		g_904c = 1;
	} else r = f_8036(mode);
	if (r == -1) {
		f_3921(54, 142, 265, 198);
		return;
	}
	f_25e9(0, g_830c);
	setmem(g_8cfe, 8, 0);
	g_82ea = 0;
	g_82f0 = g_82ee * 2;
	g_82ec = 0;
	for (i = 15; i < 18; i++) {
		g_5b48[i] = 255;
		g_5b5a[i] = 0;
	}
	g_5b70 = 0;
	g_5b6e = 0;
	g_5b6c = -1;
	if (g_904c != 2) {
		f_03d0();
		g_904c = 2;
	}
	if (g_95b2 > 0) f_dfbb(g_95b2);
	g_830a = 6;
}

f_b79d()
{
	int i;
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	f_118c();
	f_3948(72, 32, 247, 143, 0);
	f_3996(g_8d06, 0);
	for (i = 0; i < 6; i++) f_3996(g_69a4[i], 0);
	if (g_8460 > 0) f_c0b4(g_8460);
	f_3921(0, 0, 319, 199);
	g_69c8 = 0;
	g_830a = 4;
	f_3921(0, 0, 319, 199);
}

f_b847()
{
	int i;
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	f_3996(g_8d06, 1);
	for (i = 0; i < 6; i++) f_3996(g_69a4[i], 1);
	for (i = 0; i < 6; i++) f_3996(g_82d0[i], 1);
	f_118c();
	f_1171(0);
	f_1171(3);
	f_1171(4);
	f_1171(6);
	f_1171(8);
	f_1171(14);
}

f_b904()
{
	int k, run, list[15];
	char buf[40];
	g_830a = 25;
	f_3948(72, 32, 247, 143, 0);
	f_3921(72, 32, 247, 143);
	for (k = 0; k <= 5; k++) list[k] = 1;
	list[2] = 0;
	list[6] = -1;
	run = 1;
	do {
		k = f_5281(0x898, 97, 36, 18, 13, 6, 1, list);
		f_0582(k + 0x898, buf);
		f_50fc(buf, g_9052, 97, 36, 18, 13, 26);
		switch (k) {
		case 0:
			run = 0;
			break;
		case 1:
			f_9d55(1);
			break;
		case 2:
			break;
		case 3: case 4:
			if (f_88d3(0) == -1) f_3921(54, 142, 265, 198);
			else {
				if (k == 4) {
					g_8460 = 0;
					g_830a = 7;
				}
				run = 0;
			}
			break;
		case 5:
			g_8460 = 0;
			g_830a = 7;
			run = 0;
			break;
		}
	} while (run);
}

f_ba56()
{
	int i, k, list[15];
	char buf[40];
	g_82e8 = 0;
	for (g_8af0 = 0; g_8af0 < g_69c8; g_8af0++) f_1b81(g_8af0, 1);
	g_a494 = -1;
	g_830a = -1;
	while (g_830a < 0) {
		for (i = 0; i < 9; i++) list[i] = 1;
		list[9] = -1;
		if (g_69c8 < 1) {
			list[2] = 0;
			list[3] = 0;
			list[4] = 0;
		}
		list[1] = 0;
		for (i = 0; i < g_9070; i++)
			if (g_9076[i] == 1) list[1] = 1;
		if (g_69c8 > 5) list[1] = 0;
		if (g_69c8 > 0) {
			list[5] = 0;
			list[7] = 0;
		}
		if (g_a494 == 0) fatal(21);
		k = f_5281(1000, 97, 36, 18, 13, 9, 1, list);
		f_0582(k + 1000, buf);
		f_50fc(buf, g_9052, 97, 36, 18, 13, 26);
		switch (k) {
		case 1:
			f_b0b4();
			break;
		case 2:
			g_8af0 = f_1ef8();
			if (g_8af0 != -1) {
				g_830a = 17;
				g_905e = 4;
			}
			break;
		case 3:
			g_8af0 = f_1ef8();
			if (g_8af0 != -1) f_b222(g_8af0, 1);
			break;
		case 0:
			f_b30d();
			g_830a = 16;
			break;
		case 4:
			for (i = 0; i < g_69c8; i++) g_9076[g_8af2[i]] = 1;
			f_b6ac(0);
			break;
		case 5:
			f_b6ac(1);
			break;
		case 6:
			if (f_9d55(0)) {
				f_9bdc(0x912);
				f_b30d();
				f_b847();
				g_830a = 3;
			}
			break;
		case 7:
			f_b6ac(2);
			break;
		case 8:
			f_b30d();
			f_b847();
			g_830a = 3;
			break;
		}
	}
}

f_bc65()
{
	f_3948(0, 146, 319, 198, 0);
}

f_bc86()
{
	f_0b7a(12, 146, 318, 198);
}

f_bca3()
{
	if (g_a4a4 > 0 && f_c403()) {
		f_c45c();
		f_3921(0, 0, 319, 145);
	}
}

f_bcce(n) int n;
{
	long end;
	f_3c5e();
	end = n + *g_0002;
	while (1) {
		if (*g_0002 >= end) break;
		if (f_0b36()) return;
		f_bca3();
	}
}

f_bd17()
{
	long end;
	f_bc86();
	end = *g_0002 + 270;
	while (f_0b36() == 0) {
		if (*g_0002 >= end) break;
		f_bca3();
	}
	f_bc65();
	g_a4a6 = 0;
}

/* one line of caption text; it ends in $ = left side, ^ = under the line above, otherwise centred */
f_bd66(s) unsigned char *s;
{
	int x, n;
	if (g_a4a6 > 3) f_bd17();
	if (*s == 0) {
		g_a4a6++;
		return;
	}
	x = 160 - (f_38ca(s, 2) + 1) / 2;
	n = strlen(s) - 1;
	switch (s[n]) {
	case '$':
		s[n] = 0;
		x = 12;
		break;
	case '^':
		s[n] = 0;
		x = g_a4a8;
		break;
	}
	f_3850(x, g_a4a6 * 12 + 146);
	f_386a(85, 0);
	f_3895(s, 2);
	*s = 0;
	g_a4a8 = x;
	g_a4a6++;
}

/* one word of caption text with leading control codes */
f_be20(s) unsigned char *s;
{
	int w, n, t;
	char buf[255];
	while ((n = f_3e91("!%&]@#|", *s)) >= 0) {
		switch (n) {
		case 0:
			s++;
			f_bd66(g_a4aa);
			break;
		case 1:
			s++;
			t = *s;
			f_bcce(t * 18);
			s++;
			break;
		case 2:
			s++;
			f_bd66(g_a4aa);
			f_bc86();
			break;
		case 3:
			s++;
			f_bc65();
			g_a4a6 = 0;
			break;
		case 4:
			s++;
			f_bd66(g_a4aa);
			f_bd17();
			break;
		case 5:
			s++;
			g_a5aa++;
			break;
		case 6:
			s++;
			g_a5ac = 1;
			while (g_a5ac) f_bca3();
			break;
		}
	}
	if (g_a4aa[0]) {
		strcpy(buf, g_a4aa);
		strcat(buf, " ");
		strcat(buf, s);
	} else strcpy(buf, s);
	w = f_38ca(buf, 2);
	if (w > 295) {
		f_bd66(g_a4aa);
		strcpy(g_a4aa, s);
	} else strcpy(g_a4aa, buf);
}

f_bf5d(s) char *s;
{
	int i, k;
	while ((i = f_3e91(s, ' ')) != -1) {
		s[i] = 0;
		while ((k = f_3e91(s, '_')) != -1) s[k] = ' ';
		f_be20(s);
		s += i;
		s += 1;
	}
	if (*s) f_be20(s);
}

f_bfc0(msg, wait) int msg, wait;
{
	int u1, u2, u3;
	char buf[255];
	f_bc65();
	g_a5ac = 0;
	g_a4a8 = 12;
	g_a4a6 = 0;
	g_a4aa[0] = 0;
	do {
		f_0582(msg, buf);
		if (g_5216 == 0) {
			f_bf5d(buf);
			msg++;
		}
	} while (g_5216 == 0);
	if (g_a4aa[0]) f_bd66(g_a4aa);
	if (wait) f_bd17();
}

f_c021(name, mode) char *name; int mode;
{
	int fd;
	f_3f5b(0);
	if ((fd = open(mkname(name, 1), 0)) == -1) fatal(14);
	f_4025(fd, 0);
	close(fd);
	if (mode == 1)
		f_3921(0, 0, 319, 199);
	else if (mode == 2) {
		f_411e(0, 0, 0);
		f_3921(0, 0, 319, 199);
		f_4104(0);
	}
}

/* the ending; CRUSADER.END is written afterwards */
f_c0b4(n) int n;
{
	int i;
	f_4111(0, 0, 0, 0);
	f_3948(0, 0, 319, 199, 0);
	f_3921(0, 0, 319, 199);
	if (g_0e32 == 1) f_4080();
	g_0e32 = 0;
	if (g_8450 = f_29ed()) {
		f_282e(4, 0);
		g_844e = g_010c[4];
		g_844c = f_29ab(0, g_844e, 1);
	}
	if (n != 4) f_c021("STARSCRN.VGA", 2);
	else {
		f_411e(0, 0, 0);
		f_3921(0, 0, 319, 199);
		f_4104(0);
	}
	g_a4a4 = 0;
	switch (n) {
	case 1: f_bfc0(0x6e96, 1); break;
	case 2: f_bfc0(0x6fc2, 1); break;
	case 3: f_bfc0(0x6ffe, 1); break;
	case 4: f_bfc0(0x6e46, 1); break;
	case 5: f_bfc0(0x6f54, 1); break;
	}
	f_4111(0, 0, 0, 0);
	f_3948(0, 0, 319, 199, 0);
	f_3921(0, 0, 319, 199);
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	if ((g_9056 & 0x1000) && g_5642.mouse == 1) {
		if (g_0e32 == 0) f_4073();
		g_0e32 = 1;
	}
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	for (i = 0; i < g_69c8; i++) f_3c88(g_5bf4[i].f562, n + 3, 1);
	if (f_88d3(1) == -1) f_3921(54, 142, 265, 198);
	f_3948(0, 0, 319, 199, 0);
	f_3921(0, 0, 319, 199);
	f_c021("MAINSCRN.VGA", 2);
}

f_c309(slot) int slot;
{
	f_3ffe(slot);
}

f_c317(n, slot) int n, slot;
{
	int fd;
	char name[20];
	f_3f5b(0);
	strcpy(name, "VIDEO00.PIC");
	name[5] = n / 10 + '0';
	name[6] = n % 10 + '0';
	fd = open(mkname(name, 1), 0);
	if (fd == -1) fatal(18);
	f_3ff1(fd, slot);
	close(fd);
}

f_c387(slot, n, x, y) int slot, n, x, y;
{
	char buf[10];
	buf[0] = n;
	buf[1] = 0;
	f_4018(slot, x, y, 0, 320, 0, 145, 0, buf, 0, 0);
}

f_c3c4(slot, n, x, y, scale) int slot, n, x, y, scale;
{
	char buf[10];
	buf[0] = n;
	buf[1] = 0;
	f_4018(slot, x, y, 0, 320, 0, 145, 0, buf, 0, scale);
}

f_c403()
{
	if (*g_0002 - g_908a >= g_a5ae) {
		g_a5b0 = (g_a5b0 + 1) % 12;
		g_908a = *g_0002;
		return 1;
	}
	return 0;
}

/* draws the next picture of the scene that is playing */
f_c45c()
{
	int i, k, v, dx, dy;
	switch (g_a4a4) {
	case 1:
		f_3989(g_a5b2, 0, 0);
		if (g_a5bc < g_a5aa) f_c387(17, 6, 189, 79);
		f_c387(17, g_a5b0 % 3 + 1, 116, 43);
		f_c387(17, g_a5b0 % 2 + 4, 164, 63);
		v = g_a5c6[g_a5b0 % 6] - '1';
		f_c387(17, v + 7, 161, 6);
		v = g_a5c6[(g_a5b0 + 1) % 6] - '1';
		f_c387(17, v + 11, 191, 30);
		v = g_a5c6[(g_a5b0 + 2) % 6] - '1';
		f_c387(17, v + 15, 208, 53);
		if (g_a5b6 < g_a5aa) {
			f_c387(16, 1, 133, 103);
			dx = g_a5b0 >= 6 ? 6 - g_a5b0 % 6 : g_a5b0;
			v = (g_a5b0 + 3) % 12;
			dy = v < 6 ? 6 - v : v % 6;
			f_c387(16, g_a5b0 % 2 + 2, dx + 159, dy + 76);
		}
		if (g_a5b8 < g_a5aa) {
			if (g_a5ce < 16) {
				f_c387(16, g_a5ce + 4, 190, 47);
				g_a5ce++;
			} else if (g_a5ce < 20) {
				f_c387(16, 20, 190, 47);
				f_c387(16, g_a5ce + 5, 190, 47);
				g_a5ce++;
			} else {
				g_a5ac = 0;
				f_c387(16, 20, 190, 47);
				f_c387(16, 24, 190, 47);
				f_c387(16, g_a5b0 % 6 + 25, 190, 47);
				v = g_a5b0 < 9 ? random(7) == 0 ? 1 : 0 : g_a5b0 % 3 + 1;
				if (v == 3) v = 1;
				f_c387(16, v + 31, 190, 47);
				f_c387(16, random(4) + 34, 190, 47);
			}
		}
		if (g_a5ba < g_a5aa) {
			f_c387(15, 1, 40, 21);
			f_c387(15, 2, 133, 21);
			v = g_a5b0 < 4 || g_a5b0 > 6 ? 3 : g_a5b0;
			f_c387(15, v, 40, 21);
		}
		break;
	case 2:
		f_c387(16, 1, g_a5d0[0], 6);
		f_c387(16, 2, g_a5d0[1], 6);
		f_c387(16, 3, g_a5d0[2], 6);
		f_c387(16, 4, g_a5d0[3], 6);
		f_c387(16, 5, g_a5d0[4], 6);
		for (i = 0; i < 5; i++) {
			g_a5d0[i] -= 10;
			if (g_a5d0[i] <= -80) g_a5d0[i] = 320;
		}
		for (i = 0; i < 3; i++) {
			k = i + 1;
			if (g_a5da[k] < 320) {
				f_c387(15, i + 6, g_a5da[k], g_a5ea[k]);
				if (i == 2) g_a5da[k] -= 10;
				else g_a5da[k] -= 20;
				if (g_a5da[k] < -16) g_a5da[k] = 320;
			} else if (random(40) == k) {
				g_a5da[k] = 318;
				g_a5ea[k] = random(60) + 40;
			}
		}
		if (g_a5b6 < g_a5aa) {
			if (g_a5da[0] < 260 && g_a5fa < 5) g_a5fa++;
			f_c387(15, g_a5fa, g_a5da[0], 75);
			if (g_a5da[0] > 200) g_a5da[0] -= 4;
		}
		if (g_a5b8 < g_a5aa) {
			f_c387(17, 1, g_a5da[4], g_a5ea[4]);
			f_c387(17, random(4) + 2, g_a5da[4], g_a5ea[4]);
			if (g_a5da[4] < 80) g_a5da[4] += 6;
		}
		break;
	case 3:
		f_3989(g_a5b2, 0, 0);
		for (i = 0; i < 2; i++) {
			k = i + 1;
			if (g_a5da[k] < 320) {
				f_c387(15, i + 6, g_a5da[k], g_a5ea[k]);
				g_a5da[k] -= 20;
				if (g_a5da[k] < -16) g_a5da[k] = 320;
			} else if (random(40) == k) {
				g_a5da[k] = 318;
				g_a5ea[k] = random(60) + 40;
			}
		}
		if (g_a5b8 < g_a5aa) {
			f_c387(17, 1, g_a5da[4], g_a5ea[4]);
			f_c387(17, 2, g_a5da[4] + 68, g_a5ea[4] - 39);
			f_c387(17, 3, g_a5da[4] + 136, g_a5ea[4] - 43);
			f_c387(17, 4, g_a5da[4] + 204, g_a5ea[4] - 59);
			if (g_a5bc < g_a5aa && g_a5fc < 6) g_a5fc++;
			f_c387(17, g_a5fc + 5, g_a5da[4], g_a5ea[4] + 2);
			if (g_a5be < g_a5aa) {
				if (g_a5da[4] - 5 > g_a5da[5]) {
					f_c387(17, random(2) + 16, g_a5da[5], g_a5ea[4] + 24);
					g_a5da[5] += 2;
				} else {
					f_c387(17, g_a5fe + 18, g_a5da[4] - 5, g_a5ea[4] + 24);
					if (g_a5fe < 7) g_a5fe++;
					else {
						g_a5ac = 0;
						g_a5bc = 99;
						g_a5be = 99;
						g_a5fc = 0;
						g_a5fe = 0;
					}
				}
			}
			f_c387(17, random(4) + 12, g_a5da[4] + 217, g_a5ea[4] - 28);
			f_c387(17, g_a5b0 % 6 + 26, g_a5da[4] + 204, g_a5ea[4] + 9);
			f_c387(17, (g_a5b0 + 3) % 6 + 32, g_a5da[4] + 128, g_a5ea[4] + 18);
			f_c387(17, g_a5b0 / 3 + 38, g_a5da[4] + 151, g_a5ea[4] - 30);
			f_c387(17, (g_a5b0 + 5) % 12 / 3 + 42, g_a5da[4] + 168, g_a5ea[4] - 14);
			f_c387(17, g_a5b0 % 4 + 46, g_a5da[4] + 174, g_a5ea[4] + 25);
			f_c387(17, g_a5b0 / 2 % 4 + 50, g_a5da[4] + 212, g_a5ea[4] - 62);
			f_c387(17, g_a5b0 < 4 ? g_a5b0 + 54 : 54, g_a5da[4] + 130, g_a5ea[4] - 41);
			f_c387(17, g_a5b0 % 4 + 58, g_a5da[4] + 109, g_a5ea[4] + 34);
			f_c387(16, g_a5b0 % 6 + 1, g_a5da[4] + 122, g_a5ea[4] - 23);
			if (g_a5da[4] > 60) g_a5da[4] -= 3;
			if (g_a5da[4] - 5 < g_a5da[5]) g_a5da[5] = g_a5da[4] - 5;
		}
		break;
	case 4:
		f_3989(g_a5b2, 0, 0);
		f_c387(15, g_a5ce, 112, 18);
		if (g_a5b8 < g_a5aa && g_a600 < 100) {
			f_c3c4(17, 6, g_a5da[4], g_a5ea[4], g_a600);
			f_c3c4(17, random(2) + 7, g_a5da[4], g_a5ea[4], g_a600);
			if (g_a5da[4] > 20) {
				g_a600 += 2;
				if (g_a5ce < 8) g_a5ce++;
			}
			if (g_a5da[4] < 160) g_a5da[4] = g_a600 / 10 + g_a5da[4] + 5;
			if (g_a5ea[4] > 50) g_a5ea[4] = g_a5ea[4]--;
		}
		break;
	case 5:
		f_3989(g_a5b2, 0, 0);
		f_c387(15, 3, g_a5d0[0], 0);
		f_c387(15, 4, g_a5d0[1], 0);
		f_c387(15, 3, g_a5d0[2], 0);
		f_c387(15, 4, g_a5d0[3], 0);
		for (i = 0; i < 4; i++) {
			g_a5d0[i]--;
			if (g_a5d0[i] <= -160) g_a5d0[i] = 480;
		}
		for (i = 0; i < 2; i++) {
			k = i + 1;
			if (g_a5da[k] < 320) {
				f_c387(15, i + 5, g_a5da[k], g_a5ea[k]);
				g_a5da[k] -= 3 - i;
				if (g_a5da[k] < -80) g_a5da[k] = 320;
			} else if (random(30) == k && (g_a5da[(i + 1) % 2 + 1] == 320 || g_a5da[(i + 1) % 2 + 1] < 240)) {
				g_a5da[k] = 318;
				g_a5ea[k] = random(16) + 4;
			}
		}
		f_c387(15, 1, 0, 0);
		f_c387(15, 2, 160, 0);
		if (g_a5b8 < g_a5aa && g_a600 < 100) {
			f_c3c4(17, 6, g_a5da[4], g_a5ea[4], g_a600);
			f_c3c4(17, random(2) + 7, g_a5da[4], g_a5ea[4], g_a600);
			if (g_a5da[4] > 10) g_a600 += 2;
			if (g_a5da[4] < 160) g_a5da[4] = g_a600 / 10 + g_a5da[4] + 5;
			if (g_a5ea[4] > 40) g_a5ea[4] = g_a5ea[4]--;
		}
		break;
	case 6:
		f_3989(g_a5b2, 0, 0);
		if (g_a5b6 < g_a5aa) {
			f_c387(15, 1, 75, 1);
			f_c387(15, 2, 147, 66);
			f_c387(15, 3, 61, 81);
			f_c387(15, 4, 133, 81);
			f_c387(15, 5, 205, 90);
			if (g_a5ce > 0 || g_a5fa == 0 && random(3) == 0) {
				f_c387(15, g_a5ce + 6, 171, 29);
				g_a5ce++;
				if (g_a5ce == 9) g_a5ce = 0;
			} else if (g_a5fa > 0 || g_a5ce == 0 && random(5) == 0) {
				v = g_a5c6[g_a5fa % 6] - '1';
				f_c387(15, v + 14, 171, 29);
				if (g_a5b0 % 2 || g_a5fa == 0) g_a5fa++;
				if (g_a5fa == 6) g_a5fa = 0;
			} else f_c387(15, 14, 171, 29);
		}
		break;
	case 7:
		f_3989(g_a5b2, 0, 0);
		f_c387(15, g_a5fc + 1, 7, 3);
		f_c387(15, (g_a5fc + 3) % 7 + 8, 295, 3);
		g_a5fc = (g_a5fc + 1) % 7;
		i = g_a5b0 < 6 ? random(4) : 0;
		f_c387(15, i + 15, 0, 38);
		i = g_a5b0 > 5 ? random(4) : 0;
		f_c387(15, i + 19, 286, 39);
		v = random(4) ? g_a5b0 / 4 : 0;
		f_c387(15, v + 23, 187, 73);
		f_c387(15, g_a5b0 / 4 + 26, 149, 79);
		if (g_a5ce > 0 || g_a5fa == 0 && random(15) == 0) {
			v = g_a5c6[g_a5ce % 6] - '1';
			f_c387(15, v + 29, 138, 6);
			if (g_a5b0 % 2 || g_a5ce == 0) g_a5ce++;
			if (g_a5ce == 6) g_a5ce = 0;
		} else if (g_a5fa > 0 || g_a5ce == 0 && random(15) == 0) {
			v = g_a5c6[g_a5fa % 6] - '1';
			f_c387(15, 29, 138, 6);
			f_c387(15, v + 33, 141, 24);
			if (g_a5b0 % 2 || g_a5fa == 0) g_a5fa++;
			if (g_a5fa == 6) g_a5fa = 0;
		} else f_c387(15, 29, 138, 6);
		f_c387(15, g_a5b0 / 2 % 2 + 38, 219, 102);
		f_c387(15, g_a5b0 / 2 % 2 + 40, 84, 102);
		v = g_a5c6[g_a5fe % 6] - '1';
		f_c387(15, v + 42, 111, 65);
		if (g_a5fe > 0 || random(10) == 0) {
			if (random(3) == 0) g_a5fe++;
			if (g_a5fe == 6) g_a5fe = 0;
			if (g_a5fe == 4 && random(2)) g_a5fe = 0;
		}
		break;
	case 8:
		f_3989(g_a5b2, 0, 0);
		if (g_a5b8 < g_a5aa) {
			f_c387(15, 1, 56, 23);
			f_c387(15, 2, 147, 39);
			f_c387(15, 3, 35, 85);
			f_c387(15, 4, 147, 85);
			if ((g_a5fc > 0 || random(3) == 0) && random(2)) g_a5fc = random(3) + 1;
			if (random(8) == 0) g_a5fc = 0;
			f_c387(15, g_a5fc + 5, 79, 55);
			f_c387(15, g_a5fe + 9, 87, 42);
			if (random(2)) g_a5fe = random(6);
		}
		if (g_a5ba < g_a5aa) {
			f_c387(16, 1, 34, 0);
			f_c387(16, 2, 114, 42);
			f_c387(16, 3, 55, 88);
			f_c387(16, 4, 135, 85);
			f_c387(16, g_a5ce + 5, 178, 73);
			if (g_a5fa > 0) {
				switch (g_a5fa) {
				case 1: f_c387(16, 9, 208, 87); break;
				case 2: f_c387(16, 10, 228, 77); break;
				case 3: f_c387(16, 11, 250, 66); break;
				case 4: f_c387(16, 12, 280, 51); break;
				}
				g_a5fa++;
				if (g_a5fa > 4) g_a5fa = 0;
			}
			if (g_a5ce > 0 || random(10) == 0) {
				g_a5ce++;
				if (g_a5ce == 2) g_a5fa = 1;
				if (g_a5ce > 3) g_a5ce = 0;
			}
		}
		break;
	}
}

f_d637()
{
	g_a5aa = 1;
	f_4111(0, 0, 0, 0);
	f_3948(0, 0, 319, 199, 0);
	f_3921(0, 0, 319, 199);
}

f_d67b(msg, a, b, c, d) int msg, a, b, c, d;
{
	f_c021("VIDSCN01.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(1, 15);
	f_c317(2, 16);
	f_c317(3, 17);
	g_a5b6 = a;
	g_a5b8 = b;
	g_a5ba = c;
	g_a5bc = d;
	g_a5b0 = 0;
	g_a4a4 = 1;
	g_a5ce = b == 0 ? 20 : 0;
	strcpy(g_a5c6, "123432");
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(16);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_d79d(msg, a, b, c) int msg, a, b, c;
{
	int i;
	f_c317(4, 15);
	f_c317(5, 16);
	f_c317(6, 17);
	g_a5b6 = a;
	g_a5b8 = b;
	g_a5ba = c;
	for (i = 0; i < 5; i++) g_a5d0[i] = i * 80;
	for (i = 0; i < 8; i++) {
		g_a5da[i] = 320;
		g_a5ea[i] = random(60) + 40;
	}
	g_a5da[3] = 318;
	g_a5ea[3] = 42;
	g_a5da[4] = -176;
	g_a5ea[4] = 60;
	g_a5b0 = 0;
	g_a4a4 = 2;
	g_a5fa = 1;
	g_a5ae = 3;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(16);
	f_c309(15);
	f_d637();
}

f_d8c8(msg, a, b, c) int msg, a, b, c;
{
	int i;
	f_c317(5, 15);
	for (i = 0; i < 5; i++) g_a5d0[i] = i * 80;
	f_c387(15, 1, g_a5d0[0], 6);
	f_c387(15, 2, g_a5d0[1], 6);
	f_c387(15, 3, g_a5d0[2], 6);
	f_c387(15, 4, g_a5d0[3], 6);
	f_c387(15, 5, g_a5d0[4], 6);
	f_c309(15);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(4, 15);
	f_c317(8, 16);
	f_c317(7, 17);
	g_a5b8 = a;
	g_a5bc = b;
	g_a5be = c;
	for (i = 0; i < 8; i++) {
		g_a5da[i] = 320;
		g_a5ea[i] = random(60) + 40;
	}
	g_a5da[3] = 318;
	g_a5ea[3] = 42;
	g_a5da[4] = 320;
	g_a5ea[4] = 70;
	g_a5da[5] = -30;
	g_a5fc = 0;
	g_a5fe = 0;
	g_a5b0 = 0;
	g_a4a4 = 3;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(16);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_dabb(msg, a) int msg, a;
{
	f_c021("STARSCRN.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(9, 15);
	f_c317(6, 17);
	g_a5b8 = a;
	g_a5ce = 1;
	g_a5b0 = 0;
	g_a4a4 = 4;
	g_a5da[4] = -100;
	g_a5ea[4] = 85;
	g_a600 = 0;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_dbb0(msg, a) int msg, a;
{
	int i;
	f_c021("VIDSCN02.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(10, 15);
	f_c317(6, 17);
	g_a5b8 = a;
	g_a5b0 = 0;
	g_a4a4 = 5;
	g_a5d0[0] = 0;
	g_a5d0[1] = 160;
	g_a5d0[2] = 320;
	g_a5d0[3] = 480;
	for (i = 0; i < 8; i++) {
		g_a5da[i] = 320;
		g_a5ea[i] = random(16) + 4;
	}
	g_a5da[4] = -100;
	g_a5ea[4] = 110;
	g_a600 = 0;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(17);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_dcea(msg, a) int msg, a;
{
	int i;
	f_c021("VIDSCN03.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(13, 15);
	g_a5b6 = a;
	strcpy(g_a5c6, "123432");
	g_a5ce = 0;
	g_a5fa = 0;
	g_a5b0 = 0;
	g_a4a4 = 6;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_ddcb(msg, a) int msg, a;
{
	int i;
	f_c021("VIDSCN04.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(12, 15);
	strcpy(g_a5c6, "123432");
	g_a5fc = 0;
	g_a5ce = 0;
	g_a5fa = 0;
	g_a5fe = 0;
	g_a5b0 = 0;
	g_a4a4 = 7;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(15);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

f_deb2(msg, a, b) int msg, a, b;
{
	int i;
	f_c021("VIDSCN05.VGA", 0);
	g_a5b2 = f_397c(0, 0, 319, 145, 2, 0);
	f_c317(14, 15);
	f_c317(15, 16);
	g_a5b8 = a;
	g_a5ba = b;
	strcpy(g_a5c6, "123432");
	g_a5ce = 0;
	g_a5fa = 0;
	g_a5fc = 0;
	g_a5fe = 0;
	g_a5b0 = 0;
	g_a4a4 = 8;
	g_a5ae = 5;
	g_908a = *g_0002;
	f_c45c();
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	f_bfc0(msg, 0);
	f_c309(15);
	f_c309(16);
	f_3989(g_a5b2, 1, 0);
	f_d637();
}

/* the story before the game: 1 to 3 after one of Bane's endings, 4 = new party */
f_dfbb(n) int n;
{
	int i;
	f_d637();
	if (g_0e32 == 1) f_4080();
	g_0e32 = 0;
	if (g_8450 = f_29ed()) {
		f_282e(5, 0);
		g_844e = g_010c[5];
		g_844c = f_29ab(0, g_844e, 1);
	}
	switch (n) {
	case 1: case 4:
		/* was: if (n == 4); the patch always plays the second text */
@ASM e00d e013
		f_d67b(0x7ba2, 99, 1, 99, 99);
		goto next;
		f_d67b(0x7b0c, 0, 1, 99, 99);
next:
		f_d79d(0x7b20, 0, 99, 99);
		f_d8c8(0x7b2a, 0, 99, 99);
		f_ddcb(0x7b2f, 0);
		f_dcea(0x7b3e, 0);
		f_deb2(0x7b48, 0, 99);
		f_deb2(0x7b4d, 99, 0);
		f_d67b(0x7b52, n == 4 ? 99 : 0, 0, 99, 99);
		f_d79d(0x7b5c, 1, 0, 99);
		f_dabb(0x7b66, 0);
		f_dbb0(0x7b70, 0);
		break;
	case 2:
		f_d67b(0x7bd4, 99, 99, 0, 0);
		f_deb2(0x7be3, 99, 0);
		f_d79d(0x7be8, 0, 99, 99);
		f_deb2(0x7bf2, 0, 99);
		f_d8c8(0x7bf7, 0, 99, 99);
		f_ddcb(0x7bfc, 0);
		f_dcea(0x7c06, 0);
		f_d67b(0x7c0b, 99, 99, 0, 0);
		f_d67b(0x7c10, 0, 1, 99, 99);
		f_d67b(0x7c1a, 99, 99, 0, 0);
		f_d79d(0x7c24, 1, 0, 99);
		f_dabb(0x7c38, 0);
		f_dbb0(0x7c42, 0);
		break;
	case 3:
		f_d67b(0x797c, 99, 99, 99, 0);
		f_d79d(0x7986, 99, 0, 99);
		f_d8c8(0x7990, 0, 1, 1);
		f_dcea(0x799a, 99);
		f_ddcb(0x79ae, 0);
		f_d79d(0x79b8, 0, 99, 99);
		f_ddcb(0x79c2, 0);
		f_deb2(0x79d6, 0, 99);
		f_ddcb(0x79e0, 0);
		f_dcea(0x79ea, 0);
		f_d79d(0x79f4, 1, 0, 99);
		f_dabb(0x79fe, 0);
		f_dbb0(0x7a08, 0);
		break;
	}
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	if ((g_9056 & 0x1000) && g_5642.mouse == 1) {
		if (g_0e32 == 0) f_4073();
		g_0e32 = 1;
	}
	f_c021("MAINSCRN.VGA", 0);
	for (i = 0; i < g_69c8; i++) f_1b81(i, 0);
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
}
