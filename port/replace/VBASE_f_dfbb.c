/* the story before the game: 1 to 3 after one of Bane's endings, 4 = new party. The 2017 patch jumps past the choice of
   scenes, so that none is shown in DOS; here the choice is as it was before the patch (its tests are still in VBASE.C). */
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
		if (n == 4) f_d67b(0x7ba2, 99, 1, 99, 99);
		else f_d67b(0x7b0c, 0, 1, 99, 99);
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
