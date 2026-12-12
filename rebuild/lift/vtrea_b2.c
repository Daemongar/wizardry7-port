/* a spell or item used on a chest: opens it, sets it off or fails */
f_929b(who, pow) int who, pow;
{
	int r, chance;
	char buf[80];
	chance = pow * 10 + 50 - g_95de * 5;
	if (chance > 95) chance = 95;
	if (chance < 5) chance = 5;
	r = random(100);
	if (r < chance) {
		g_91fe = 0;
		g_95e0 = 1;
		g_9114 = 1;
		f_0582(0x1472, buf);
		f_5ef9(buf, g_91d4, 2, 1);
	} else if (100 - (100 - chance) / 3 < r) g_95e0 = -1;
	else {
		g_95e0 = 0;
		f_0582(0x1473, buf);
		f_5ef9(buf, g_91d4, 1, 1);
	}
}

f_9b1f(who) int who;
{
	int sp, pow;
	if (f_dd65(who, 0x7ea, 1, 1) == 0) {
		pow = g_904e / 256;
		sp = g_904e % 256;
		if (g_0620[sp].target == 1) {
			g_95e2 = f_1ef8();
			if (g_95e2 == -1) ;
		}
		if (sp >= 0) {
			g_5bf4[who].sp[g_0620[sp].realm][0] -= g_0620[sp].cost * pow;
			f_93af(who, sp, pow, g_95e2);
			g_5bf4[who].sta -= random(pow) + g_0620[sp].level + pow;
			if (g_5bf4[who].sta < 0) {
				g_5bf4[who].sta = 0;
				g_5bf4[who].cond[2] = random(6) + 6;
			}
			f_1b81(who, 1);
		}
	}
}

/* use or drop an item in front of a chest */
f_9c13(who) int who;
{
	int sel;
	struct item it;
	int r, bag, slot, sp, pow, map[30], n;
	n = 0;
	for (bag = 0; bag < 2; bag++) {
		for (slot = 0; slot < 10; slot++) {
			if (g_5bf4[who].inv[bag][slot].id > 0) {
				f_0683(1, &it, g_5bf4[who].inv[bag][slot].id, 0);
				if (g_5bf4[who].inv[bag][slot].flags & 128) strcpy(g_93fe[n], it.name);
				else f_0582(it.icon + 0x1770, g_93fe[n]);
				g_93d6[n] = it.icon;
				g_93ae[n] = bag;
				if (g_060e[g_5bf4[who].inv[bag][slot].type] == 1) g_95b6[n] = g_5bf4[who].inv[bag][slot].charges;
				else g_95b6[n] = 0;
				map[n] = (bag << 8) + slot;
				n++;
			}
		}
	}
	if (n == 0) return;
	r = f_8a9d(0x7ee, 1, 1, 1, n, "");
	sel = g_904e;
	if (r == 2 || sel == -1) {
		f_3921(54, 142, 265, 198);
		return;
	}
	bag = map[sel] / 256;
	slot = map[sel] % 256;
	f_87fd(r + 0x7ee, r, 63, 150, 12, 16);
	if (r == 0) {
		f_0683(1, &it, g_5bf4[who].inv[bag][slot].id, 0);
		if (it.use) {
			pow = it.use / 256;
			sp = it.use % 256;
			if (g_0620[sp].target == 1) {
				g_95e2 = f_1ef8();
				if (g_95e2 == -1) sp = -1;
			}
			f_3921(54, 142, 265, 198);
			if (sp != -1) {
				f_1a6e(who, bag, slot);
				f_93af(who, sp, pow, g_95e2);
			}
		}
	} else if (r == 1) {
		if (g_5bf4[who].inv[bag][slot].flags & 2) f_0827(0);
		else {
			f_8625(&g_5bf4[who].inv[bag][slot]);
			f_1a2f(who, bag, slot);
		}
	}
	f_3921(54, 142, 265, 198);
	f_1b81(who, 1);
	f_874d();
}

/* the chest menu; returns 0 = opened, -1 = left alone */
f_9f53(p) struct chest *p;
{
	int i, u1, who, k, list[10], u2[6];
	char buf[80];
	int n;
	g_911e = 0;
	n = f_701c(p);
	if (p->kind == 2) {
		do {
			who = random(g_69c8);
		} while (f_1acc(who) == 0);
		g_9114 = 1;
		f_0827(1);
		f_652e(g_91fe, who, p->pow);
		return 0;
	}
	for (i = 0; i <= 5; i++) list[i] = 1;
	list[5] = -1;
	while (1) {
		g_9126 = 1;
		f_599b(0);
		g_9126 = 0;
		k = f_d488(0x1450, 0, 82, 156, 8, 52, 12, 2, 5, 1, -1, 0, list);
		f_0582(k + 0x1450, buf);
		f_d2ff(buf, g_9052, 82, 156, 8, 52, 12, 2, 26);
		switch (k) {
		case 1:
			if (g_0e32 == 0) f_599b(1);
			who = f_1ef8();
			if (who != -1 && f_1acc(who)) {
				g_9114 = 1;
				f_0827(1);
				f_652e(g_91fe, who, p->pow);
				return 0;
			}
			break;
		case 0:
			if (g_0e32 == 0) f_599b(1);
			who = f_1ef8();
			if (who != -1 && f_1acc(who)) {
				f_599b(0);
				i = f_75f2(who, 0x145a, 1, 1, n, p->pow);
				if (i == 0) {
					g_9114 = 1;
					f_0582(0x146d, buf);
					f_5ef9(buf, g_91d4, 2, 1);
					return 0;
				}
				if (i == 1) {
					g_9114 = 1;
					f_0827(1);
					f_652e(g_91fe, who, p->pow);
					return 0;
				}
			}
			break;
		case 2:
		case 3:
			if (g_0e32 == 0) f_599b(1);
			who = f_1ef8();
			if (who != -1 && f_1acc(who)) {
				g_95e0 = 0;
				g_95de = p->pow;
				if (k == 2) f_9b1f(who);
				else if (k == 3) f_9c13(who);
				if (g_95e0 == 1) {
					g_9114 = 1;
					return 0;
				}
				if (g_95e0 == -1) {
					g_9114 = 1;
					f_0827(1);
					f_652e(g_91fe, who, p->pow);
					return 0;
				}
			}
			break;
		case 4:
			return -1;
		}
	}
}

/* share out the items found */
f_a38f()
{
	int sel, i, r, c, bag, slot;
	char buf[40];
	struct inv t;
	f_0582(0x13ec, buf);
	do {
		do {
			r = f_8a9d(0x13ec, 0, 1, 1, g_95e4, buf);
			sel = g_904e;
		} while (sel == -1);
		f_87fd(r + 0x13ec, r, 63, 150, 12, 16);
		if (r == 1) {
			if (g_0e32 == 0) f_3921(54, 142, 265, 198);
			c = f_1ef8();
			if (c != -1) {
				i = f_a333(c);
				if (i == -1) {
					sel = -1;
					f_0827(0);
				} else {
					bag = i / 256;
					slot = i % 256;
					f_a21e(c, g_960e[sel], &g_5bf4[c].inv[bag][slot], g_95b6[sel], g_95e6[sel]);
				}
			} else sel = -1;
		} else if (r == 2) {
			f_a21e(0, g_960e[sel], &t, g_95b6[sel], g_95e6[sel]);
			f_8625(&t);
			f_874d();
		}
		if (sel != -1) {
			g_95e4--;
			for (i = sel; i < g_95e4; i++) {
				strcpy(g_93fe[i], g_93fe[i + 1]);
				g_960e[i] = g_960e[i + 1];
				g_95b6[i] = g_95b6[i + 1];
				g_93ae[i] = g_93ae[i + 1];
				g_93d6[i] = g_93d6[i + 1];
				g_9636[i] = g_9636[i + 1];
				g_95e6[i] = g_95e6[i + 1];
			}
		}
	} while (g_95e4 > 0);
	f_3921(54, 142, 265, 198);
}

/* what finding the chest of the current feature changes on the map */
f_a555()
{
	int i, f, b;
	f = g_0e12->flag[g_8d12];
	if (g_0e12->key[g_8d12] > 0) f_5dce(g_0e12->key[g_8d12], 0);
	if (g_830c == 14 && g_8f3e == 8 && g_8f42 == 7 && g_8f40 == 2) {
		f_599b(1);
		for (i = 0; i < g_69c8; i++)
			if (g_5bf4[i].status < 3 && random(200) > g_5bf4[i].resist[1][5]) f_6313(i, 0x149b, 5, 8, 10, 10, 50);
	}
	b = f_3d81(f, 0, 8);
	f_3c88(g_8d14[g_830c], b, 0);
	if (f_3d81(f, 11, 1) == 1) f_3c88(g_5642[g_830c], b, 0);
	b = f_3d81(f, 9, 2);
	if (b > 0) {
		f_3c88(g_8d14[g_830c], g_0e12->bit[g_8d12], 1);
		if (b > 1) f_3c88(g_5642[g_830c], g_0e12->bit[g_8d12], 1);
	}
}

f_a6d0(s) char *s;
{
	int i;
	while ((i = f_3e91(s, '/')) != -1) s[i] = ' ';
}

f_a6f6(id) int id;
{
	return id >= 400 && id < 411 ? 1 : 0;
}

/* map k now belongs to n (21 = the party), taken from from */
f_a713(n, from, k) int n, from, k;
{
	int i;
	g_84a6[k].owner = n;
	g_84a6[k].f1 = 0;
	f_3c88(g_84e8[n].f26, k, 1);
	f_3c88(g_84e8[n].f34, k, 1);
	for (i = 0; i < 22; i++) f_3c88(g_84e8[i].f28, k, 0);
	f_3c88(g_84e8[n].f28, k, 1);
	if (from != -1) {
		f_3c88(g_84e8[from].f26, k, 0);
		f_3c88(g_84e8[from].f28, k, 1);
	}
}

/* the treasure: gold, experience and items of record g_84a0 */
f_a7d0()
{
	int i, k;
	struct chest rec;
	struct item it;
	int n;
	long gold, xp;
	char fmt[40], buf[80], num[80], name[80];
	f_0683(7, &rec, g_84a0, 0);
	g_84a0 = -1;
	if (rec.kind > 0) {
		f_3921(55, 146, 265, 198);
		if (f_9f53(&rec) == -1) {
			f_599b(1);
			return;
		}
		f_599b(1);
	}
	if (g_905e == 21) f_a555();
	f_599b(1);
	gold = 0;
	xp = 0;
	g_95e4 = 0;
	if (g_849e != -1 && g_84e8[g_849e].f24 <= 0) {
		for (i = 0; i < 11; i++) {
			if (f_3cbb(g_84e8[g_849e].f26, i)) {
				f_a713(21, g_849e, i);
				g_960e[g_95e4] = i + 400;
				g_95e4++;
			}
			if (f_3cbb(g_84e8[g_849e].f28, i)) f_3c88(g_84e8[21].f28, i, 1);
		}
	}
	for (i = 0; i < 8; i++) {
		if (random(100) < rec.e[i].pct) {
			switch (rec.e[i].type) {
			case 1:
				gold += (long)random(rec.e[i].a - rec.e[i].b) + rec.e[i].b;
				break;
			case 4:
				xp += (long)rec.e[i].a * rec.e[i].b;
				break;
			case 2:
				g_960e[g_95e4] = random(rec.e[i].b) + rec.e[i].a;
				if (f_a6f6(g_960e[g_95e4])) f_a713(21, -1, g_960e[g_95e4] - 400);
				if (g_960e[g_95e4] > 0) g_95e4++;
				break;
			}
		}
	}
	n = 0;
	for (i = 0; i < g_69c8; i++)
		if (g_5bf4[i].status == 0) n++;
	if (n == 0) {
		g_830a = 8;
		return;
	}
	gold /= n;
	f_08f6(g_0e2a);
	f_412b(302, 164, 0);
	f_0582(0x138d, fmt);
	for (i = 0; i < g_95e4; i++) {
		if (g_960e[i] > 0) {
			f_0683(1, &it, g_960e[i], 0);
			if (it.flags & 1) strcpy(g_93fe[i], it.name);
			else f_0582(it.icon + 0x1770, g_93fe[i]);
			strcpy(name, g_93fe[i]);
			f_a6d0(name);
			if (g_060e[it.type] == 1) g_95b6[i] = (unsigned char)f_2105(it.count);
			else g_95b6[i] = -1;
			g_93d6[i] = it.icon;
			g_93ae[i] = 0;
			g_9636[i] = it.flags & 2 ? 1 : 0;
			g_95e6[i] = it.flags & 1 ? 1 : 0;
			strcpy(buf, fmt);
			f_02c4(g_95b6[i] > 0 ? g_95b6[i] : 1, num);
			f_0347(buf, num, '%');
			f_0347(buf, &name[name[0] == '?' ? 1 : 0], '$');
			if (it.flags & 1) {
				k = strlen(buf);
				switch (it.type) {
				case 12: f_0582(0x1398, &buf[k]); break;
				case 13: f_0582(0x1399, &buf[k]); break;
				case 16: f_0582(0x139a, &buf[k]); break;
				}
			}
			f_5ef9(buf, g_91d4, 1, 1);
		}
	}
	if (gold > 0) {
		f_0582(0x138a, buf);
		f_0222(gold, num);
		f_0347(buf, num, '$');
		f_5ef9(buf, g_91d4, 0, 85);
	}
	if (xp > 0) {
		f_0582(0x138b, buf);
		f_0222(xp, num);
		f_0347(buf, num, '$');
		f_5ef9(buf, g_91d4, 1, 65);
	}
	f_4138(302, 164, 0);
	f_08f6(0L);
	for (i = 0; i < g_69c8; i++) {
		if (g_5bf4[i].status == 0) {
			g_5bf4[i].xp += xp;
			g_5bf4[i].gold += gold;
		}
	}
	if (g_95e4 > 0) f_a38f();
	g_9114 = 0;
	f_5825();
	f_5932(2);
}

/* experience of a fight: a bonus for every character who is out of action, then equal shares */
f_adc7()
{
	int i, n;
	long xp;
	char buf[80], num[80];
	n = 0;
	for (i = 0; i < g_69c8; i++)
		if (g_5bf4[i].status == 0) n++;
	xp = g_84a2 / 10 * (g_69c8 - n);
	g_84a2 += xp;
	xp = g_84a2 / n;
	f_0582(0x1389, buf);
	f_0222(xp, num);
	f_0347(buf, num, '$');
	f_5ef9(buf, g_91d4, 0, 65);
	for (i = 0; i < g_69c8; i++)
		if (g_5bf4[i].status == 0) g_5bf4[i].xp += xp;
}

/* picking a lock; returns 0 = open, 1 = failed, 2 = jammed, -1 = left */
f_b036(who, msg, b1, n, jam, lvl) int who, msg, b1, n, jam, lvl;
{
	int i, u1, x, y, x2, y2, u2, u3, key, r, run, h, chance, gain, left, done[6], ok[6], good[6];
	char buf[40];
	g_911c = 141;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_0582(msg, buf);
	f_386a(28, 194);
	f_3850((12 - strlen(buf)) * 6 / 2 + x + 9, y + 9);
	f_3895(buf, 0);
	f_386a(1, 194);
	f_3850(x + 45 - strlen(g_5bf4[who].name) * 6 / 2, y + 21);
	f_3895(g_5bf4[who].name, 0);
	strcpy(buf, "(");
	f_02c4(g_5bf4[who].skill[16], &buf[1]);
	strcat(buf, "%)");
	f_3850(x + 45 - strlen(buf) * 6 / 2, y + 27);
	f_3895(buf, 0);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 38, 12, 1, b1, buf);
	for (i = 0; i < 6; i++) {
		f_0ddf(20 * i + x + 89, y + 8, 20 * i + x + 103, y + 14);
		f_0ddf(20 * i + x + 94, y + 23, 20 * i + x + 98, y + 29);
		f_7473(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46, 0);
	}
	f_0aed(0, x + 8, y + 38, x + 80, y + 46, 27, 0);
	for (i = 0; i < n; i++) f_0aed(i + 1, 20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46, (char)(i + '1'), 0);
	f_0aed(n + 1, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	gain = 0;
	chance = g_5bf4[who].skill[16] - lvl * 3 + g_5bf4[who].level;
	if (g_5bf4[who].class == 3) {
		chance += g_5bf4[who].stat[4];
		gain = 2;
	} else if (g_5bf4[who].class == 13 || g_5bf4[who].class == 4 || g_5bf4[who].class == 6) {
		chance += g_5bf4[who].stat[4] / 2;
		gain = 1;
	}
	chance = clamp(chance, 2, 95);
	left = n;
	setmem(done, 12, 0);
	do {
		for (i = 0; i < n; i++) {
			if (done[i] == 0) {
				r = random(chance);
				f_40dd(1);
				f_386a(180, 195);
				f_3850(20 * i + x + 91, y + 9);
				f_032e(r, 2, 0);
				f_40dd(0);
				ok[i] = g_965e[i] - (chance - g_965e[i]) / 3 < r ? 1 : 0;
				good[i] = g_965e[i] < r ? 1 : 0;
				f_3948(20 * i + x + 94, y + 23, 20 * i + x + 98, y + 29, ok[i] == 0 ? 26 : good[i] ? 55 : 86);
			}
		}
		f_3921(x + 89, y + 8, x + 209, y + 31);
		if (f_58b2() == 0) f_34d0(25);
		key = f_0954(&g_59fe) - 1;
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				if (b1) {
					f_0ea6(x + 8, y + 39, 12, 1, 1);
					f_0ea6(x + 8, y + 39, 12, 1, 0);
					g_9050 = -1;
					run = 0;
				}
				break;
			default:
				i = key - 1;
				if (done[i] == 0) {
					done[i] = 1;
					f_7473(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46, done[i]);
					f_3921(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46);
					f_0827(4);
					if (ok[i] == 0) {
						if (random(3) == 0) jam = 1;
						g_9050 = jam + 1;
						run = 0;
					} else if (good[i] == 0) {
						f_34d0(200);
						done[i] = 0;
						f_7473(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46, done[i]);
						f_3921(20 * i + x + 89, y + 38, 20 * i + x + 103, y + 46);
						f_0827(4);
					} else if (--left == 0) {
						if (gain) f_5f9b(who, 16, gain);
						g_9050 = 0;
						run = 0;
					}
				}
				break;
			}
		}
	} while (run);
	f_5932(g_905a);
	g_911c = 143;
	f_14a0(h, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	return g_9050;
}

/* forcing a door together; returns 0 = open, 1 = failed, 2 = jammed, -1 = left */
f_b732(who, msg, b1, b2, jam, lvl) int who, msg, b1, b2, jam, lvl;
{
	int i, u1, x, y, x2, y2, u2, u3, px, py, key, run, r, cur, color, t, sum, h;
	char buf[40], buf2[40];
	g_911c = 141;
	g_904e = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_0582(msg, buf);
	f_386a(28, 194);
	f_3850((12 - strlen(buf)) * 6 / 2 + x + 9, y + 9);
	f_3895(buf, 0);
	f_0582(msg + 1, buf2);
	f_1108(x + 8, y + 22, 12, 1, b1, buf2);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 38, 12, 1, b2, buf);
	f_0582(msg + 3, buf);
	f_386a(1, 194);
	f_3850(x + 147 - strlen(buf) * 6 / 2, y + 6);
	f_3895(buf, 0);
	f_0582(msg + 4, buf);
	f_386a(155, 194);
	f_3850(x + 147 - strlen(buf) * 6 / 2, y + 30);
	f_3895(buf, 0);
	for (i = 0; i < 14; i++) {
		f_0ddf(i * 8 + x + 92, y + 15, i * 8 + x + 96, y + 21);
		f_3948(i * 8 + x + 92, y + 15, i * 8 + x + 96, y + 21, 0);
		f_0ddf(i * 8 + x + 92, y + 39, i * 8 + x + 96, y + 45);
		f_3948(i * 8 + x + 92, y + 39, i * 8 + x + 96, y + 45, i < lvl / 2 + 4 ? 26 : 0);
	}
	f_0aed(0, x + 8, y + 22, x + 80, y + 30, 'H', 13);
	f_0aed(1, x + 8, y + 38, x + 80, y + 46, 27, 0);
	f_0aed(2, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	color = jam ? 26 : 55;
	run = 1;
	cur = 0;
	do {
		sum = 0;
		for (i = 0; i < g_69c8; i++) {
			if (f_1acc(i)) {
				t = (long)g_5bf4[i].sta * 100 / g_5bf4[i].stamax * g_5bf4[i].stat[0] / 100;
				sum = g_5bf4[i].level / 3 + sum + t;
			}
		}
		if (sum <= 0) {
			g_9050 = jam + 1;
			run = 0;
		}
		i = cur;
		if (f_1acc(i)) {
			g_5bf4[i].sta--;
			if (f_1acc(i) <= 0) {
				g_5bf4[i].cond[2] = random(6) + 6;
				g_5bf4[i].sta = 0;
			}
			f_1b81(i, 0);
			px = i % 2 * 252 + 5;
			py = i / 2 * 45 + 18;
			switch (i) {
			case 4:
				f_3921(px, py, px + 59, 141);
				f_3921(px, py, 53, py + 43);
				break;
			case 5:
				f_3921(px, py, px + 59, 141);
				f_3921(266, py, px + 59, py + 43);
				break;
			default:
				f_3921(px, py, px + 59, py + 43);
				break;
			}
		}
		cur = (cur + 1) % g_69c8;
		r = (random(sum) + random(sum) + sum + sum) / 4;
		for (i = 0; i < 14; i++)
			f_3948(i * 8 + x + 92, y + 15, i * 8 + x + 96, y + 21, i < (r - 30) / 6 ? color : 0);
		f_3921(x + 92, y + 15, x + 204, y + 21);
		if (f_58b2() == 0) f_34d0(25);
		key = f_0954(&g_59fe) - 1;
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				if (b1) {
					f_7473(x + 8, y + 22, x + 80, y + 30, 1);
					f_386a(26, 0);
					f_3850((12 - strlen(buf2)) * 6 / 2 + x + 9, y + 24);
					f_3895(buf2, 0);
					f_3921(x + 8, y + 22, x + 80, y + 30);
					f_0827(4);
					if (lvl / 2 + 4 <= (r - 30) / 6) {
						g_9050 = 0;
						run = 0;
					} else {
						g_9050 = jam + 1;
						run = 0;
					}
				}
				break;
			case 1:
				if (b2) {
					f_0ea6(x + 8, y + 38, 12, 1, 1);
					f_0ea6(x + 8, y + 38, 12, 1, 0);
					g_9050 = -1;
					run = 0;
				}
				break;
			}
		}
	} while (run);
	f_5932(g_905a);
	g_911c = 143;
	f_14a0(h, 1);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	return g_9050;
}

/* lock n is now jammed on this side */
f_bef4(n) int n;
{
	int d;
	char *p;
	p = &g_0e12->flag[n];
	d = g_82ee * 2;
	p[d / 8] &= ~(1 << d % 8);
	p[(d + 1) / 8] |= 1 << (d + 1) % 8;
	f_af45(g_830c, 6, n, 0, 0, g_0e12->flag[n], 0, 0, 0);
}

f_c03c(who, n, force) int who, n, force;
{
	int a, lvl, key, r, cnt, jam;
	char buf[40];
	f_3c5e();
	key = g_0e12->key[n];
	a = g_0e12->arg[n];
	lvl = f_3d81(a, 0, 5);
	cnt = lvl / 3 + 1;
	if (cnt > 6) cnt = 6;
	jam = 0;
	a = g_0e12->flag[n];
	if (f_3d81(a, g_82ee * 2, 2) == 2) {
		g_965e[(g_8f46 + g_8f44) % cnt] = 100;
		jam = 1;
	}
	if (force == 0) r = f_b036(who, 0x83c, 1, cnt, jam, lvl);
	else r = f_b732(who, g_5b6e == 1 ? 0x844 : 0x837, 1, 1, jam, jam ? 20 : lvl);
	if (r != -1) {
		if (r == 0) f_bf88(n, 1);
		else if (r == 2) f_bef4(n);
		f_0582(r + 0x841, buf);
		if (r == 0) f_5ef9(buf, 1, 0, 85);
		else f_5ef9(buf, 1, 1, 22);
	}
	return r;
}

/* the menu of a locked door: pick, force or leave */
f_c198(n) int n;
{
	int i, j, who, list[10], r, a, lvl, key;
	char buf[80];
	key = g_0e12->key[n];
	a = g_0e12->arg[n];
	lvl = f_3d81(a, 0, 5);
	for (i = 0; i < 6; i++) {
		g_965e[i] = 2;
		for (j = 0; j < lvl; j++) g_965e[i] += random(5);
		g_965e[i] = clamp(g_965e[i], 0, 95);
	}
	for (i = 0; i <= 2; i++) list[i] = 1;
	list[3] = -1;
	do {
		g_9126 = 1;
		f_599b(0);
		g_9126 = 0;
		r = f_d488(0x834, 0, 82, 156, 8, 52, 12, 1, 3, 1, -1, 0, list);
		f_0582(r + 0x834, buf);
		f_d2ff(buf, g_9052, 82, 156, 8, 52, 12, 1, 26);
		f_599b(0);
		switch (r) {
		case 0:
			if (g_0e32 == 0) f_599b(1);
			who = f_1ef8();
			if (who != -1 && f_1acc(who) && f_c03c(who, n, 0) == 0) r = 2;
			break;
		case 1:
			if (f_c03c(0, n, 1) == 0) r = 2;
			break;
		}
	} while (r != 2);
}

f_c360(a, b, swap) int a, b, swap;
{
	int off, on;
	off = swap == 0 ? a : b;
	on = swap == 0 ? b : a;
	if (off) {
		f_3c88(g_8d14[g_830c], off, 0);
		f_3c88(g_5642[g_830c], off, 0);
	}
	if (on) {
		f_3c88(g_8d14[g_830c], on, 1);
		f_3c88(g_5642[g_830c], on, 1);
	}
}

/* buttons, levers and questions: the choices have to follow the answer string */
f_c3f5()
{
	int i, k, sel, f, msg, len, n, cnt, val, snd, f9, any, plain, once, bad, quit, stop;
	char buf[80];
	unsigned char key[80];
	int list[16], x, rows;
	if (g_0e12->arg[g_8d12] > 0) f_5dce(g_0e12->item[g_8d12] + g_0e12->arg[g_8d12], 0);
	f = g_0e12->flag[g_8d12];
	n = f_3d81(f, 0, 4);
	cnt = f_3d81(f, 4, 4);
	snd = f_3d81(f, 8, 1);
	f9 = f_3d81(f, 9, 1);
	any = f_3d81(f, 12, 1);
	plain = f_3d81(f, 13, 1);
	once = f_3d81(f, 14, 1);
	stop = f_3d81(f, 15, 1);
	msg = g_0e12->item[g_8d12];
	if (plain == 0) {
		f_0582(msg, g_9128);
		msg++;
	}
	f_0582(msg, key);
	msg++;
	for (i = 0; i < n; i++) list[i] = 1;
	list[n] = -1;
	g_9126 = 1;
	f_599b(0);
	if (plain == 1) {
		f_0582(msg, buf);
		len = strlen(buf);
		sel = f_d488(msg, 0, 161 - 6 * len / 2, 156, len, 6 * len + 4, 12, 3, n, 1, -1, 0, list);
		f_0582(msg + sel, buf);
		f_d2ff(buf, g_9052, 161 - 6 * len / 2, 156, len, 6 * len + 4, 12, 3, 26);
		f_5932(g_905a / 2);
		f_599b(0);
		val = key[sel * 2] * 10 + key[sel * 2 + 1] - 528;
		if (val > 0 && val < 128) f_3c88(g_8d14[g_830c], val, 0);
	} else {
		bad = 0;
		quit = 0;
		for (i = 0; i < cnt; i++) {
			f_0582(msg, buf);
			len = strlen(buf);
			if (n > 6) {
				x = 161 - (len * 6 * 3 + 62) / 2;
				rows = (n - 1) / 3 + 1;
			} else {
				x = 161 - (6 * len * 2 + 40) / 2;
				rows = (n - 1) / 2 + 1;
			}
			sel = f_d488(msg, 0, x, 156, len + 3, 6 * len + 22, 12, rows, n, 1, -1, 0, list);
			f_0582(msg + sel, buf);
			f_d2ff(buf, g_9052, x, 156, len + 3, 6 * len + 22, 12, rows, 26);
			f_599b(0);
			if (once == 1) list[sel] = 0;
			if (f9 == 0 && sel == n - 1) {
				i = cnt;
				if (bad == 0) quit = 1;
			} else {
				if (snd) f_0827(4);
				k = f_3e91(key, (unsigned char)(sel + '0'));
				if (k == -1 || any == 0 && key[i] - '0' != sel) {
					bad = 1;
					if (stop == 1) i = cnt;
				}
			}
		}
		if (quit == 0) {
			f = g_0e12->key[g_8d12];
			f_c360(f_3d81(f, 0, 8), f_3d81(f, 8, 8), bad);
		}
	}
	g_9126 = 0;
	g_8d12++;
}

f_c872(n) int n;
{
	if (n > 0 && g_0e12->bit[g_8d12] > 0) {
		f_3c88(g_8d14[g_830c], g_0e12->bit[g_8d12], 1);
		if (n > 1) f_3c88(g_5642[g_830c], g_0e12->bit[g_8d12], 1);
	}
}

f_c8d6(c, show) int c, show;
{
	if (g_5bf4[c].status < 3) f_0827(g_5bf4[c].sex + 8);
	g_5bf4[c].status = 3;
	g_5bf4[c].hp = 0;
	g_5bf4[c].sta = 0;
	if (show > 0) {
		f_1b81(c, 1);
		if (show > 1) f_07a5(8);
	}
}

/* a hazard of the dungeon: damage and conditions for the party */
f_c934()
{
	int i, kind, f, pow, sides, res, hit, safe, must, first, last, magic, n, s, chance, x, snd, gas;
	char buf[80];
	f = g_0e12->flag[g_8d12];
	kind = f_3d81(f, 8, 4);
	sides = f_3d81(f, 0, 4);
	pow = f_3d81(f, 4, 4);
	magic = f_3d81(f, 12, 1);
	gas = 0;
	safe = f_3d81(f, 15, 1);
	if (g_0e12->item[g_8d12] > 0) f_5dce(g_0e12->item[g_8d12], 0);
	f_599b(1);
	if (kind == 4) {
		for (i = 0; i < g_69c8; i++) f_c8d6(i, 2);
		f_5932(g_905a * 2);
		g_830a = 8;
		return;
	}
	if (magic && g_8306 > 0) {
		safe = 1;
		f_0582(0x808, buf);
		x = 160 - strlen(buf) * 6 / 2;
		f_3850(x, 163);
		f_386a(184, 0);
		f_3895(buf, 0);
		f_3921(x, 163, strlen(buf) * 6 + x, 169);
		f_27f1(17);
		f_0827(16);
		f_270d(16);
		g_598e = -1;
		f_5932(g_905a);
	}
	snd = g_0e12->arg[g_8d12];
	if (snd > 0) {
		if (snd < 5 || snd == 8 || snd == 9) f_0827(snd);
		else {
			f_27f1(snd);
			f_0827(16);
			f_270d(16);
			g_598e = -1;
		}
	}
	res = g_0e12->key[g_8d12];
	if (res == 14) {
		res = 9;
		gas = 1;
	}
	first = 0;
	while (g_5bf4[first].status >= 3) first++;
	last = kind == 12 ? first + 1 : g_69c8;
	last = g_69c8 > last ? last : g_69c8;
	must = kind == 12 || gas == 1 || res == 0 || res == 3 || res == 13 ? 1 : 0;
	for (i = first; i < last; i++) {
		if (random(54) > g_5bf4[i].stat[4] - pow || must) {
			chance = res == 13 ? g_5bf4[i].skill[11] - pow : res == 3 ? g_5bf4[i].skill[10] - pow : g_5bf4[i].resist[1][res] - 3 * pow;
			hit = res == 0 ? 1 : res == 13 ? 1 : res == 3 ? 1 : random(100) > chance ? 1 : 0;
			n = pow;
			s = sides;
			while (s > 0 && random(100) < chance) {
				s--;
				if (n > 0 && random(100) < chance) n--;
			}
			if (safe == 0 && hit && n > 0 && s > 0) {
				if (res == 3 && g_5bf4[i].sta > 0)
					g_5bf4[i].sta = clamp(g_5bf4[i].sta - f_2105(f_2131(n, s, n)), 1, g_5bf4[i].sta);
				f_6203(i, n, s);
				if (res == 3) f_5f9b(i, 10, 2);
				if (res == 13) f_5f9b(i, 11, 1);
			}
			if (kind > 0) {
				if (kind < 6) f_6142(i, kind + 0x148d, res, kind);
				else f_6313(i, kind + 0x147c, res, kind - 6, pow, 10, kind == 12 ? 255 : pow);
			}
		}
		if (gas && g_5bf4[i].cond[2] == 0) f_5f9b(i, 23, 2);
	}
	f_c872(f_3d81(g_0e12->flag[g_8d12], 13, 2));
	g_8d12++;
}

f_cde0(title) int title;
{
	f_118c();
	f_2723(5, 5, 1);
	f_2663(9, 7);
	f_2663(13, 15);
	g_9060[0] = f_397c(72, 33, 247, 143, 2, 0);
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	g_9060[1] = f_397c(72, 33, 247, 143, 2, 0);
	f_56c2();
	g_8d0e = f_396f(25, 165, 295, 198);
	g_8d0a = f_396f(65, 146, 255, 164);
	f_2663(2, 1);
	f_2663(3, 2);
	g_91d4 = 1;
	g_9124 = 5;
	g_911c = 143;
	f_3c5e();
	g_9126 = 0;
	if (title > 0) f_0582(title, g_9128);
}

f_cf01()
{
	f_3989(g_9060[1], 1, 0);
	f_3989(g_9060[0], 1, 0);
	f_56c2();
	f_1171(15);
	f_1171(7);
	f_270d(5);
	f_599b(0);
	f_1171(1);
	f_1171(2);
	f_3996(g_8d0a, 1);
	f_3996(g_8d0e, 1);
	f_0b7a(55, 146, 265, 198);
}

/* after a won fight */
f_cfa1()
{
	char buf[80];
	f_cde0(0x138c);
	f_599b(1);
	f_08f6(g_0e2a);
	f_412b(302, 164, 0);
	if (g_8450 = f_29ed()) {
		f_282e(3, 0);
		f_282e(2, 1);
		g_844e = g_010c[3];
		g_844c = f_29ab(0, g_844e, 0);
	}
	f_0582(0x1388, buf);
	f_5ef9(buf, g_91d4, -1, 169);
	if (g_8450) {
		while (f_3fca()) ;
		f_34d0(400);
		f_5e4a(g_91d4, g_91d4);
		g_844e = g_010c[2];
		g_844c = f_29ab(1, g_844e, 1);
	}
	if (g_84a2 > 0) f_adc7();
	f_4138(302, 164, 0);
	f_08f6(0L);
	if (g_84a0 != -1) {
		g_905e = 15;
		f_a7d0();
	}
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(1);
		f_294e(0);
	}
	f_cf01();
}

/* a chest in the dungeon */
f_d0e5()
{
	g_849e = -1;
	f_cde0(0x138c);
	f_599b(0);
	if (g_84a0 != -1) {
		if (g_8450 = f_29ed()) {
			f_282e(2, 1);
			g_844e = g_010c[2];
			g_844c = f_29ab(1, g_844e, 1);
		}
		g_905e = 21;
		f_a7d0();
		if (g_8450) {
			f_2962(g_844e, g_844c);
			f_294e(1);
		}
	}
	g_8d12++;
	f_cf01();
}

/* a locked door */
f_d166()
{
	f_cde0(g_5b6e == 1 ? 0x138f : 0x138e);
	f_599b(0);
	f_3921(55, 146, 265, 198);
	if (g_8450 = f_29ed()) {
		f_282e(2, 1);
		g_844e = g_010c[2];
		g_844c = f_29ab(1, g_844e, 1);
	}
	f_c198(g_84a0);
	f_599b(1);
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(1);
	}
	f_cf01();
}

f_d1fd()
{
	f_cde0(0x7f6);
	f_599b(0);
	f_c3f5();
	f_599b(1);
	f_cf01();
}

f_d222()
{
	f_cde0(0);
	f_599b(0);
	f_c934();
	f_599b(1);
	f_cf01();
}
