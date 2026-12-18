f_7c53(c) int c;
{
	int i, j, u1, u2, u3;
	struct item it;
	unsigned char *p, *q;
	switch (g_5bf4[c].class) {
	case 0: f_7acc(c, "ACBCBCCCCHCHBA", "02222232112230"); break;
	case 4: case 8: f_7acc(c, "ACCCCDCCCHHKDA", "02222232123230"); break;
	case 10: f_7acc(c, "ACCCCDCCCIFKEA", "02222232121230"); break;
	case 11: f_7acc(c, "ACHCHDCCCHFIDA", "02323232111230"); break;
	case 13: f_7acc(c, "ACKCHHGCCIECBA", "02322322121220"); break;
	case 1: case 5: f_7acc(c, "ACBCCDECCEEEGA", "02121212111330"); break;
	case 7: f_7acc(c, "ACICIBHCCFKFFA", "02323112113330"); break;
	case 2: case 9: f_7acc(c, "ACECCEGCCIFKFA", "02222222122220"); break;
	case 12: f_7acc(c, "ACKCGDHCCFKIDA", "02322212112320"); break;
	case 3: case 6: f_7acc(c, "ACHCHHGCCCECHA", "02322322112230"); break;
	}
	switch (g_5bf4[c].race) {
	case 0: f_7a79(c, 0, 11, 20); break;
	case 2: case 4: f_7a79(c, 0, 6, g_5bf4[c].stat[3] / 5 * 5);
	case 3: f_7a79(c, 0, 12, g_5bf4[c].stat[3] / 5 * 5); break;
	case 1: f_7a79(c, 0, 9, 20); break;
	case 5:
		f_7a79(c, 0, 12, 25);
		f_7a79(c, 0, 4, 25);
		f_7a79(c, 0, 7, 25);
		f_7a79(c, 0, 10, 25);
		f_7a79(c, 0, 11, 25);
		break;
	case 6: case 7:
		f_7a79(c, 0, 10, 25);
		f_7a79(c, 0, 8, 10);
		f_7a79(c, 0, 3, -20);
		break;
	case 8:
		f_7a79(c, 0, 7, 15);
		f_7a79(c, 0, 4, 20);
	case 9: f_7a79(c, 0, 3, 20); break;
	case 10:
		f_7a79(c, 0, 12, 25);
		f_7a79(c, 0, 3, 15);
		break;
	}
	if (g_5bf4[c].stat[3] > 15) {
		f_7a79(c, 0, 6, 5);
		f_7a79(c, 0, 11, 5);
	}
	if (g_5bf4[c].stat[1] > 15) f_7a79(c, 0, 9, 5);
	if (g_5bf4[c].stat[5] > 15) {
		f_7a79(c, 0, 7, 5);
		f_7a79(c, 0, 4, 5);
	}
	if (g_5bf4[c].skill[23] > 0) {
		f_7a79(c, 0, 9, g_5bf4[c].skill[23] / 2);
		f_7a79(c, 0, 10, g_5bf4[c].skill[23] / 3);
	}
	for (j = 0; j < 14; j++) g_5bf4[c].resist[1][j] = g_5bf4[c].resist[0][j];
	for (j = 0; j < 8; j++) {
		if (g_5bf4[c].equip[j] != 255) {
			/* the 2017 patch's machine code in C: add the item's two resistance bonuses (f8[0], f8[1]: number * 16 +
			   tens), doubled for race 3 in slot 2, at most 125; numbers 14 and 15 land past the table, as in DOS */
			p = (unsigned char *)&g_5bf4[c];
			q = (unsigned char *)&g_5bf4[c].inv[0][g_5bf4[c].equip[j]];
			for (i = 0; i < 2; i++) {
				u1 = q[8 + i] >> 4;
				u2 = (q[8 + i] & 15) * 10;
				if (g_5bf4[c].race == 3 && j == 2) u2 = u2 * 2;
				u2 += p[424 + u1];
				if (u2 > 125) u2 = 125;
				p[424 + u1] = u2;
			}
		}
	}
	switch (g_5bf4[c].class) {
	case 0: case 4: case 8: case 10: case 11: case 12: case 13: f_7b61(c, 4, 7, 5, 6, 3); break;
	case 1: case 5: case 7: case 9: f_7b61(c, 2, 12, 12, 7, 7); break;
	case 2: case 3: case 6: f_7b61(c, 3, 10, 8, 7, 5); break;
	}
	for (i = 0; i < 2; i++) {
		f_164f(c, i);
		if (g_5bf4[c].equip[i] != 255) {
			f_0683(1, &it, g_5bf4[c].inv[0][g_5bf4[c].equip[i]].id, 0);
			f_7205(c, i, &it);
		}
	}
	g_5bf4[c].ac[0] = 10;
	g_5bf4[c].ac[0] = g_5bf4[c].ac[0] - (g_5bf4[c].stat[5] > 15 ? 1 : 0);
	g_5bf4[c].ac[0] = g_5bf4[c].ac[0] - (g_5bf4[c].stat[5] > 17 ? 1 : 0);
	g_5bf4[c].ac[0] -= g_5bf4[c].race == 5 ? 2 : 0;
	if (g_5bf4[c].class == 13 || g_5bf4[c].class == 12) {
		i = g_5bf4[c].level > 20 ? 10 : g_5bf4[c].level / 2;
		i += g_5bf4[c].skill[17] / 10;
		g_5bf4[c].ac[0] = g_5bf4[c].ac[0] - i;
	}
	for (i = 3; i < 8; i++) {
		g_5bf4[c].ac[i] = g_5bf4[c].ac[0];
		if (g_5bf4[c].equip[i] != 255) g_5bf4[c].ac[i] -= g_5bf4[c].inv[0][g_5bf4[c].equip[i]].f8[3];
	}
}
