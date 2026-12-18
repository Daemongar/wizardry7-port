f_69a3(c, hp, sta, t, sp) int c, hp, sta, t, sp;
{
	int u1, j, n, k, s;
	if (g_5bf4[c].status < 3) {
		if (g_5bf4[c].cond[6] > 0) {
			if (random(100) == 0) {
				switch (random(6)) {
				case 0:
					k = 3;
					break;
				case 1:
					k = 4;
					break;
				case 2:
					k = 5;
					break;
				case 3:
					k = 7;
					break;
				case 4:
					k = 8;
					break;
				case 5:
					k = 9;
					break;
				}
				g_5bf4[c].cond[k] = 255;
				if (k == 5) g_5bf4[c].poison = random(2) + g_5bf4[c].poison + 1;
				s = random(7);
				if (random(10) == 0 && g_5bf4[c].stat[s] > 1) g_5bf4[c].stat[s]--;
				if (random(10) == 0 && g_5bf4[c].hpmax > 2) g_5bf4[c].hpmax -= random(3);
			}
			g_5bf4[c].hp += g_5bf4[c].f572 * t - g_5bf4[c].f573 * t - g_5bf4[c].poison * t;
			if (g_5bf4[c].hp > g_5bf4[c].hpmax) g_5bf4[c].hp = g_5bf4[c].hpmax;
			if (g_5bf4[c].hp <= 0) f_60f7(c, 0);
		} else {
			g_5bf4[c].hp += random(hp) + g_5bf4[c].f572 * t - g_5bf4[c].f573 * t - g_5bf4[c].poison * t;
			if (g_5bf4[c].hp > g_5bf4[c].hpmax) g_5bf4[c].hp = g_5bf4[c].hpmax;
			if (g_5bf4[c].hp <= 0) f_60f7(c, 0);
			else {
				if (g_5bf4[c].sta <= 0) {
					g_5bf4[c].sta = 0;
					g_5bf4[c].cond[2] = random(6) + 6;
				}
				if (sta > 0) {
					n = (long)g_5bf4[c].stamax * sta / 100;
					g_5bf4[c].sta += random(n / 2) + n / 2 + 1;
					if (g_5bf4[c].sta > g_5bf4[c].stamax) g_5bf4[c].sta = g_5bf4[c].stamax;
				}
				/* the 2017 patch's machine code in C: conditions wear off by t (3 t for race 2), 255 stays; race 4 gets
				   2 t stamina back; poison ends with its condition */
				for (j = 0; j < 10; j++) {
					u1 = g_5bf4[c].cond[j];
					if (u1 != 0 && u1 != 255) {
						u1 -= g_5bf4[c].race == 2 ? 3 * t : t;
						if (u1 < 0) u1 = 0;
						g_5bf4[c].cond[j] = u1;
					}
				}
				if (g_5bf4[c].race == 4) {
					u1 = g_5bf4[c].sta + 2 * t;
					g_5bf4[c].sta = u1 > g_5bf4[c].stamax ? g_5bf4[c].stamax : u1;
				}
				if (g_5bf4[c].cond[5] == 0 || g_5bf4[c].poison == 0) {
					g_5bf4[c].cond[5] = 0;
					g_5bf4[c].poison = 0;
				}
				if (sp > 0) {
					for (j = 0; j < 6; j++) {
						g_5bf4[c].sp[j][0] += random(g_5bf4[c].spdie[j] + 1);
						if (g_5bf4[c].sp[j][0] > g_5bf4[c].sp[j][1]) g_5bf4[c].sp[j][0] = g_5bf4[c].sp[j][1];
					}
				}
			}
		}
		f_1b81(c, 1);
	}
}
