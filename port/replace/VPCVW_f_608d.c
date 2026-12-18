f_608d(c) int c;
{
	int i, n, v, k;
	unsigned char buf[80];
	int t[11];
	struct load st;
	f_3989(g_93ee, 0, 0);
	f_3989(g_93f2, 0, 0);
	f_5ee8(c, 14, 18);
	f_386a(0, 0);
	f_3850(40 - strlen(g_5bf4[c].name) * 6 / 2, 76);
	f_3895(g_5bf4[c].name, 0);
	f_386a(1, 0);
	f_3850(90, 6);
	f_0582(g_5bf4[c].sex + 140, buf);
	f_3877(buf[0], 0);
	f_3877('-', 0);
	f_0582(g_5bf4[c].race + 100, buf);
	f_3895(buf, 0);
	f_386a(132, 0);
	f_3850(90, 12);
	f_0582(g_5bf4[c].class + 120, buf);
	f_3895(buf, 0);
	f_3850(90, 18);
	f_0582(200, buf);
	f_3895(buf, 0);
	f_032e(g_5bf4[c].level, 4, 0);
	g_942e = (20 - ((g_5bf4[c].age / 365 - 18) / 4 + g_5bf4[c].f38 - 1)) * g_5bf4[c].stat[3] / 18;
	g_942e = clamp(g_942e, 0, 20);
	g_9430 = g_5bf4[c].status < 3 ? 0 : 1;
	g_9432 = 0;
	f_5fe5(g_9432);
	f_386a(85, 0);
	for (i = 0; i < 8; i++) {
		f_3850(115, 6 * i + 35);
		f_0582(i + 204, buf);
		f_3895(buf, 0);
		f_032e(g_5bf4[c].stat[i], 3, 0);
	}
	f_386a(253, 0);
	f_0582(201, buf);
	f_3850(228, 6);
	f_3895(buf, 0);
	f_0582(g_5bf4[c].class * 10 + g_5bf4[c].rank + 800, buf);
	f_3850(6 * (52 - strlen(buf)), 6);
	f_3895(buf, 0);
	f_386a(71, 0);
	f_0582(202, buf);
	f_3850(228, 12);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_02da(g_5bf4[c].xp, 10, 0);
	f_0582(203, buf);
	f_3850(228, 18);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_02da(g_5bf4[c].next, 10, 0);
	f_386a(29, 0);
	f_0582(212, buf);
	f_3850(6, 93);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_386a(27, 0);
	f_02c4(g_5bf4[c].hp, buf);
	f_3895(buf, 0);
	f_3877('/', 0);
	f_02c4(g_5bf4[c].hpmax, buf);
	f_3895(buf, 0);
	f_386a(29, 0);
	f_0582(213, buf);
	f_3850(6, 99);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_386a(27, 0);
	/* the 2017 patch's machine code in C: k = sta * 100 / stamax, the product in 32 bits; at least 1 if sta > 0.
	   (DOS stopped with a divide error on stamax 0; here k is 0) */
	k = g_5bf4[c].stamax ? (int)((long)g_5bf4[c].sta * 100 / g_5bf4[c].stamax) : 0;
	if (k < 1 && g_5bf4[c].sta > 0) k = 1;
	f_02c4(k, buf);
	f_3895(buf, 0);
	f_3895("% ", 0);
	f_386a(29, 0);
	f_3877('(', 0);
	f_02c4(g_5bf4[c].stamax, buf);
	f_3895(buf, 0);
	f_3877(')', 0);
	f_386a(196, 0);
	f_0582(214, buf);
	f_3850(91, 93);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_0222(g_5bf4[c].gold, buf);
	f_3895(buf, 0);
	f_15d6(c);
	st = f_5192(c);
	g_5bf4[c].f575 = st.f10;
	f_386a(st.color, 0);
	f_0582(215, buf);
	f_3850(91, 99);
	f_3895(buf, 0);
	f_3877(' ', 0);
	f_02c4(g_5bf4[c].load / 10, buf);
	f_3895(buf, 0);
	f_3877('/', 0);
	f_02c4(g_5bf4[c].loadmax / 10, buf);
	f_3895(buf, 0);
	f_5d9c(c);
	n = 0;
	v = g_0920[g_5bf4[c].status];
	v = v == -1 && g_5bf4[c].cond[2] > 0 ? 0 : v;
	v = v <= 0 && g_5bf4[c].cond[3] > 0 ? 1 : v;
	if (v != -1) {
		f_3850(81, 45);
		f_3877((unsigned char)v, 6);
		n++;
	}
	t[0] = 0x706;			/* conditions in display order: 6 7 5 4 8 9 1 0 */
	t[1] = 0x405;
	t[2] = 0x908;
	t[3] = 1;
	v = -1;
	for (i = 0; i < 8; i++) {
		/* the 2017 patch's machine code in C: the conditions in the order of t, at most 6 signs, the same sign once */
		k = ((unsigned char *)t)[i];
		if (n >= 6 || g_092c[k] == v) continue;
		if (g_5bf4[c].cond[k] > 0) {
			f_3850(n / 3 * 23 + 81, n % 3 * 11 + 45);
			f_3877((unsigned char)g_092c[k], 6);
			v = g_092c[k];
			n++;
		}
	}
}
