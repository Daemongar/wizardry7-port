f_a5b8(who, n) int who, n;
{
	int v, id, i, j;
	id = g_9cd4[n];
	/* the 2017 patch's machine code in C, as in f_955b (bit() is defined with it, earlier in the file) */
	if (g_5bf4[who].race == 0 && (signed char)g_9918[n] <= 4) goto ok;
	if (g_5bf4[who].race == 3 && g_9918[n] == 5) goto ok;
	if (bit(&g_98fa[n], g_5bf4[who].sex) && bit(g_98be[n], g_5bf4[who].race)
	    && bit(g_9882[n], g_5bf4[who].class)) goto ok;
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
