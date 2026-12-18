f_8d45(c, p) int c; struct inv *p;
{
	int r;
	struct item it;
	int sp, pow;
	char buf[80];
	f_0683(1, &it, p->id, 0);
	if (it.f63 > 0) {
		switch (it.f63) {
		case 1:
			g_8aee = f_57c8();
			if (g_8aee != -1 && g_5bf4[c].inv[g_9434][g_8aee].id == 471) f_8cc2(0x4c18);
			break;
		case 2:
			f_8cc2(it.stack);
			break;
		case 3:
			/* learn the spell of a book. The 2017 patch's machine code in C: message 722 (not for the class), 721
			   (level below twice the spell's) or 720 (learned: the book is used up, and the spell's cost is added to
			   the points of its realm, now and most, at most 999 each) */
			if (!f_3cbb(&it.classes, g_5bf4[c].class)) r = 722;
			else {
				sp = it.use % 256;
				if ((unsigned)(g_0620[sp].level * 2) > (unsigned)g_5bf4[c].level) r = 721;
				else {
					f_3c88(g_5bf4[c].spells, sp, 1);
					p->id = 0;
					pow = g_0620[sp].realm;
					g_5bf4[c].sp[pow][1] += g_0620[sp].cost;
					if (g_5bf4[c].sp[pow][1] > 999) g_5bf4[c].sp[pow][1] = 999;
					g_5bf4[c].sp[pow][0] += g_0620[sp].cost;
					if (g_5bf4[c].sp[pow][0] > 999) g_5bf4[c].sp[pow][0] = 999;
					r = 720;
				}
			}
			f_0582(r, buf);
			f_530e(buf, 1);
			break;
		case 4:
			if (g_830c == it.d.n) {
				f_3c88(g_8d14[it.d.n], it.d.b2, 0);
				f_3c88(g_5642[it.d.n], it.d.b2, 0);
				f_3c88(g_8d14[it.d.n], it.d.b3, 1);
				f_3c88(g_5642[it.d.n], it.d.b3, 1);
				f_8d25(p);
			}
			break;
		case 6:
			if (g_5bf4[c].poison < 3) g_5bf4[c].poison = 3;
			g_5bf4[c].cond[5] = clamp(g_5bf4[c].cond[5] + 200, 0, 250);
			g_5bf4[c].cond[8] = clamp(g_5bf4[c].cond[8] + 200, 0, 250);
			f_8d25(p);
			f_0827(g_5bf4[c].sex + 8);
			break;
		case 10:
			r = 0;
			while (g_5bf4[c].stat[7] > 0 && r == 0) {
				g_5bf4[c].stat[7]--;
				r = random(3);
			}
			f_8d25(p);
			break;
		case 11:
			f_a04d(c, 20, 3, 4);
			f_8d25(p);
			break;
		}
	} else if (it.use) {
		pow = it.use / 256;
		sp = it.use % 256;
		if (g_0620[sp].target == 1) {
			g_9564 = f_5568();
			if (g_9564 == -1) return;
		}
		f_7244(c, sp, pow, g_9564);
		f_8d25(p);
	} else f_0827(0);
}
