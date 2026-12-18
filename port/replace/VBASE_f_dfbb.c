/* the story before the game: 1 to 3 after one of Bane's endings, 4 = new party. The 2017 patch jumps past the
   choice of scene, so none is shown (the scenes are still in game/src/VBASE.C); the music starts and stops. */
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
