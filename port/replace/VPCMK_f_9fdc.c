/* f579, f580 from stat[4], stat[5] and the level (at most 20), each 1 to max; max at most level / 3 + 1.
   The 2017 patch's machine code in C: it also clamps f580 (the old code threw the result away) and sets
   f581 = level (at most 15) + stat[5]. */
f_9fdc(c, max, a1, b1, a2, b2) int c, max, a1, b1, a2, b2;
{
	int lev;
	lev = g_5bf4[c].level < g_5bf4[c].mark ? g_5bf4[c].mark : g_5bf4[c].level;
	if (lev > 20) lev = 20;
	max = clamp(max, 1, lev / 3 + 1);
	g_5bf4[c].f579 = g_5bf4[c].stat[4] / 6 + (lev + a1 - b1) / a1 - 1;
	g_5bf4[c].f579 = clamp(g_5bf4[c].f579, 1, max);
	g_5bf4[c].f580 = g_5bf4[c].stat[5] / 6 + (lev + a2 - b2) / a2 - 1;
	g_5bf4[c].f580 = clamp(g_5bf4[c].f580, 1, max);
	g_5bf4[c].f581 = ((signed char)lev > 15 ? 15 : lev) + g_5bf4[c].stat[5];
}
