/* the party as combat group 0. The 2017 patch's machine code in C. Of the members able to act (status 0, cond[2]
   and cond[3] 0), the last of class 2 with stat[2] over 14 gives everyone f40 = 1 + random((stat[2] - 14) / 2), the
   last of class 6 with stat[6] over 15 gives f41 = 2 + random(stat[6] - 15). A member of class 9 able to act sets
   shield 5 of group 1 to level / 4 + 1, at most 10; one of class 1 sets shield 0, 1 or 3 of the party to its level,
   at most 60, + 15. */
f_5cae()
{
	int i, g, m, dl, dh, r, v;
	g = 0;
	g_8482[g]->count = g_69c8;
	for (i = 0; i < 6; i++) g_8482[g]->shield[i] = 0;
	if (g_82fa > 0) g_8482[g]->shield[4] = g_82fc;
	for (i = 0; i < 6; i++) g_8482[g]->f402[i] = 0;
	for (i = 0; i < g_69c8; i++) {
		dl = 0;
		dh = 0;
		for (m = 0; m < g_69c8; m++) {
			if (g_5bf4[m].status != 0 || g_5bf4[m].cond[2] != 0 || g_5bf4[m].cond[3] != 0) continue;
			if (g_5bf4[m].class == 2) {
				v = (signed char)(g_5bf4[m].stat[2] - 14);
				if (v <= 0) continue;
				dl = (v & 255) >> 1;
			}
			if (g_5bf4[m].class == 6) {
				v = (signed char)(g_5bf4[m].stat[6] - 15);
				if (v <= 0) continue;
				dh = v & 255;
			}
		}
		g_8482[g]->s[i].level = g_5bf4[i].level;
		g_8482[g]->s[i].pos = 255;
		g_8482[g]->s[i].f31 = 1;
		g_8482[g]->s[i].hp = g_5bf4[i].hp;
		g_8482[g]->s[i].hpmax = g_5bf4[i].hpmax;
		g_8482[g]->s[i].sta = g_5bf4[i].sta;
		g_8482[g]->s[i].stamax = g_5bf4[i].stamax;
		for (m = 0; m < 10; m++) g_8482[g]->s[i].cond[m] = g_5bf4[i].cond[m];
		g_8482[g]->s[i].status = g_5bf4[i].status;
		g_8482[g]->s[i].f35 = g_5bf4[i].f574;
		if (dl) g_8482[g]->s[i].f40 = random(dl) + 1;
		if (dh) g_8482[g]->s[i].f41 = random(dh) + 2;
		if (g_5bf4[i].status == 0 && g_5bf4[i].cond[2] == 0 && g_5bf4[i].cond[3] == 0) {
			if (g_5bf4[i].class == 9) {
				v = ((unsigned)g_5bf4[i].level >> 2) + 1;
				if ((signed char)v > 10) v = 10;
				g_8482[1]->shield[5] = v;
			}
			if (g_5bf4[i].class == 1) {
				do r = random(4); while ((r & 255) == 2);
				v = g_5bf4[i].level;
				if (v > 60) v = 60;
				g_8482[g]->shield[r] = v + 15;
			}
		}
		if (g_5bf4[i].skill[22] > 0) g_8482[g]->s[i].f40 += g_5bf4[i].skill[22] / 10 + 2;
		if (g_5bf4[i].skill[19] > 0) g_8482[g]->s[i].f38 -= g_5bf4[i].skill[19] / 15 + 2;
		if (g_5bf4[i].skill[21] > 0) g_8482[g]->s[i].f39 -= g_5bf4[i].skill[21] / 15 + 2;
		if (g_5bf4[i].skill[20] > 0) g_8482[g]->s[i].f41 += g_5bf4[i].skill[20] / 10 + 2;
	}
}
