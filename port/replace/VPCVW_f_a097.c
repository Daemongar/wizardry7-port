f_a097(c, bag, n, k) int c, bag, n, k;
{
	static unsigned char sktab[] = { 22, 10, 19, 24, 15, 16, 12, 11, 21 };
	int r, i, sel, list[5];
	list[0] = 1;
	list[1] = 1;
	list[2] = -1;
	sel = f_6ce7(354, 353, 74, 112, 11, 106, 12, 1, 2, 1, -1, 1, list);
	if (sel == 0) {
		if (k < 9) {
			i = k - 1;
			if (g_5bf4[c].stat[i] < 20) g_5bf4[c].stat[i]++;
		} else {
			/* the 2017 patch's machine code in C: the choice by k - 9 (its low byte; 31 and up: a skill) */
			i = (k - 9) & 255;
			if (i >= 31) goto skill;
			switch (i) {
			case 0: goto l9;
			case 1: goto l10;
			case 2: case 8: goto l11;
			case 3: goto l12;
			case 4: goto l13;
			case 5: goto l14;
			case 6: goto l15;
			case 7: goto l16;
			case 9: goto l18;
			case 10: goto l19;
			}
			goto done;
l9:
			if (g_5bf4[c].f579 < 4) g_5bf4[c].f579 = 4;
			goto done;
l10:
			if (g_5bf4[c].f580 < 4) g_5bf4[c].f580 = 4;
			goto done;
l11:			/* and 17 */
			g_5bf4[c].status = 0;
			for (i = 0; i < 10; i++) g_5bf4[c].cond[i] = 0;
			g_5bf4[c].hp = g_5bf4[c].hpmax;
			g_5bf4[c].sta = g_5bf4[c].stamax;
l12:
			if (k != 11) {
				if (g_5bf4[c].age / 365 > 18) g_5bf4[c].age -= 366;
				if (g_5bf4[c].stat[3] < 18) g_5bf4[c].stat[3]++;
			}
			goto done;
l13:
			i = random(5) + 2;
			g_5bf4[c].hpmax += i;
			g_5bf4[c].hp += i;
			goto done;
l14:
			for (i = 0; i < 6; i++) g_5bf4[c].sp[i][0] = g_5bf4[c].sp[i][1];
			goto done;
l15:
			if (g_5bf4[c].stat[4] < 18) g_5bf4[c].stat[4] = 18;
			if (g_5bf4[c].stat[5] < 18) g_5bf4[c].stat[5] = 18;
			f_a04d(c, 33, 10, 5);
			goto done;
l16:
			r = 0;
			while (g_5bf4[c].stat[7] > 0 && r == 0) {
				g_5bf4[c].stat[7]--;
				r = random(3);
			}
			goto done;
			/* the rest is the 2017 patch's machine code in C. 18: every spell point die + 1 */
l18:
			for (i = 0; i < 6; i++) g_5bf4[c].spdie[i]++;
			goto done;
l19:			/* to-hit falls by 1 to 5, not below 0 */
			r = random(5) + 1;
			g_5bf4[c].tohit = g_5bf4[c].tohit >= r ? g_5bf4[c].tohit - r : 0;
			goto done;
skill:			/* 40-48: + 3 to 6 to a skill from the table; 49 and up: to skill k - 49 */
			i = k - 40;
			if ((signed char)i < 9) i = sktab[i];
			else i -= 9;
			f_a04d(c, i, 3, 4);
		}
done:
		f_1a6e(c, bag, n);
	}
}
