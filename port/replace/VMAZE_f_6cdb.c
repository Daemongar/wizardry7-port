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
				/* the 2017 patch's machine code in C: every sixth turn a rest with hit points and stamina (f576[1]); the
				   rest bonus f576[0] is at most 2 (1 if it was more), 2 for race 9 */
				if (n % 6 == 0) {
					r = g_5bf4[i].f576[0] & 255;
					if ((char)r > 2) r = 1;
					if (g_5bf4[i].race == 9 && r == 1) r++;
					g_5bf4[i].f576[0] = r;
					u1 = (unsigned)(r * g_5bf4[i].level) >> 1;
					u1 += 2;
					u2 = g_5bf4[i].stat[3] - 14;
					if (u2 > 0) u1 += u2 >> 1;
					f_69a3(i, u1, g_5bf4[i].f576[1] & 255, 1, 1);
				} else f_69a3(i, 0, 0, 1, 0);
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
