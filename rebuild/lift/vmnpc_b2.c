
/* menu below the name and the gold of who */
f_adda(who, msg, s, s2, n, opt) int who, msg, n, *opt; char *s, *s2;
{
	int cnt, i;
	char buf[80];
	f_5bbb(3);
	f_5d8d();
	f_5b77(s, 160, 147, 1);
	f_0222(g_5bf4[who].gold, buf);
	strcat(buf, s2);
	f_5b77(buf, 160, 154, 179);
	cnt = 0;
	for (i = 0; i <= n; i++)
		if (opt[i]) cnt++;
	i = f_6868(msg, 3, 9, 231, 166, 6, 42, 10, cnt < 5 ? 2 : 3, 0, 1, opt);
	f_5bbb(0);
	f_5b77(s, 160, 147, 1);
	f_5b77(buf, 160, 154, 179);
	return i;
}

/* TRADE */
f_aedd(who) int who;
{
	int u1, i;
	int opt[10];
	char name[80], buf[10];
	for (i = 0; i <= 4; i++) opt[i] = 1;
	if (g_9138.flags & 2) {
		opt[0] = 0;
		opt[1] = 0;
	}
	opt[5] = -1;
	strcpy(name, g_5bf4[who].name);
	f_0582(0x5e8, buf);
	f_a031(who);
	do {
		if (g_9cd2 <= 0) opt[0] = 0;
		if (g_9ca8 == 0) {
			opt[1] = 0;
			opt[2] = 0;
		}
		i = f_adda(who, 0x5f0, name, buf, 4, opt);
		switch (i) {
		case 0:
			f_a785(who);
			break;
		case 1:
			if (f_ad55(who, 0x62c, 1, 0)) i = 4;
			break;
		case 2:
			if (f_ad55(who, 0x62f, 1, 1)) i = 4;
			break;
		case 3:
			f_d537(who);
			f_5bbb(2);
			f_5b77(name, 160, 147, 1);
			f_5cdd(2);
			break;
		}
	} while (i != 4);
}

/* STEAL; -1 = caught */
f_b017(who) int who;
{
	int pct, roll, gold, v, n, i, j;
	char buf[80];
	pct = (g_5bf4[who].level - g_9138.level) * 5 + g_5bf4[who].skill[15] / 2;
	if (g_5bf4[who].class == 3) pct += g_5bf4[who].stat[4] * 2;
	else if (g_5bf4[who].class == 4 || g_5bf4[who].class == 6 || g_5bf4[who].class == 13) pct += g_5bf4[who].stat[4];
	pct = g_5bf4[who].stat[6] + (g_5bf4[who].f446[g_9136] + g_964e) / 4 + pct - 10;
	if (pct < 0 || g_9136 == 48) pct = 0;
	if (pct > 95) pct = 95;
	roll = random(100) + g_9d60;
	g_9d60 = random(5) + g_9d60 + 10;
	f_0582(g_5bf4[who].sex + 0x622, buf);
	f_0347(buf, g_5bf4[who].name, '^');
	f_6352(buf, 1, 0, 85);
	n = 0;
	while (random(g_9cd2) > n) n++;
	gold = random(100) * (g_9138.level + 1) / 2;
	if (gold > g_9138.gold) gold = g_9138.gold;
	if (roll < pct) {
		v = f_732e(who, 0);
		f_a3b8();
		f_d6a9(who, 15, 3);
		if (v == -1 || g_9cd2 <= 0 || f_a4de(g_9cd4[n]) || random(100) < 33) {
			if (gold <= 0) f_0582(0x624, buf);
			else {
				g_9138.gold -= gold;
				g_5bf4[who].gold += gold;
				f_0582(0x626, buf);
			}
		} else {
			i = v / 256;
			j = v % 256;
			f_7219(who, g_9cd4[n], &g_5bf4[who].inv[i][j], g_9c6a[n], 0);
			f_0582(0x625, buf);
			g_9cd4[n] = 0;
			f_a3b8();
		}
	} else if (roll > pct * 2 || roll >= 95) {
		f_0582(0x628, buf);
		f_0347(buf, g_5bf4[who].name, '^');
		f_6352(buf, 1, 1, 22);
		if (g_9136 != 48) f_d640(who, 0 - (random(25) + 25), 0 - (random(15) + 15));
		f_87ba(who, 10, 0, 0, 0);
		return -1;
	} else
		f_0582(0x624, buf);
	f_0347(buf, g_5bf4[who].name, '^');
	f_6352(buf, 1, 1, 85);
	return 0;
}

/* TRUCE; 1 = better, -1 = worse */
f_b365(who) int who;
{
	int pct, roll, me, all, res;
	char buf[80];
	int run, i, pick, opt[10];
	char name[80], buf2[10];
	long v;
	strcpy(name, g_5bf4[who].name);
	f_0582(0x5e8, buf2);
	f_a031(who);
	pct = 0;
	run = 1;
	do {
		for (pick = 0; pick <= 5; pick++) opt[pick] = 1;
		opt[6] = -1;
		if (g_5bf4[who].gold == 0) opt[1] = 0;
		if (g_9ca8 == 0) opt[3] = 0;
		pick = f_adda(who, 0x5d2, name, buf2, 5, opt);
		switch (pick) {
		case 0:
			pct += g_5bf4[who].stat[6] + g_5bf4[who].skill[28] / 2 + g_5bf4[who].level / 2;
			if (g_5bf4[who].class == 10 || g_5bf4[who].class == 9) pct += g_5bf4[who].stat[6];
			run = 0;
			break;
		case 2:
			g_9d62 = 1;
			for (i = 0; i < g_69c8; i++)
				if (f_1acc(i)) pct += g_5bf4[i].level;
			pct -= g_9138.level * 5;
			run = 0;
			break;
		case 3:
			if (f_ad55(who, 0x62f, 1, 1)) {
				pick = 5;
				run = 0;
			}
			break;
		case 1:
		case 4:
			if (pick == 4) f_d537(who);
			else {
				g_9d62 = 2;
				v = (random(4) * 10 + 20) * g_9138.level;
				if (g_5bf4[who].gold < v) v = g_5bf4[who].gold;
				g_5bf4[who].gold -= v;
				pct += v / 10 / g_9138.level;
				if (f_87ba(who, 2, (int)(v / 256), (unsigned char)(v % 256), 0)) {
					pick = 5;
					run = 0;
				}
			}
			f_5bbb(2);
			f_5b77(name, 160, 147, 1);
			f_5cdd(2);
			break;
		case 5:
			run = 0;
			break;
		}
	} while (run);
	if (pick == 5) return 0;
	pct = g_5bf4[who].stat[7] + (g_5bf4[who].f446[g_9136] + g_964e) / 3 + pct - 10;
	pct = clamp((g_89de[0][g_9138.race] + g_964e) / 3 + pct, 0, 95);
	roll = random(100) + g_9d64;
	g_9d64 = random(5) + g_9d64 + 10;
	f_0582(0x637, buf);
	f_0347(buf, g_5bf4[who].name, '^');
	f_6352(buf, 1, 0, 85);
	res = 0;
	if (roll < pct) {
		if (g_9d62 == 3) f_d6a9(who, 28, 3);
		f_63fb(0x638, 1, 1, 85);
		me = random(10) + 5;
		all = random(10) + 5;
		res = 1;
	} else if (roll > pct * g_9d62 || roll >= 95) {
		f_63fb(0x63a, 1, 1, 22);
		me = 0 - (random(10) + 10);
		all = 0 - (random(10) + 10);
		res = -1;
	} else {
		f_63fb(0x639, 1, 1, 85);
		me = random(10) - 5;
		all = random(10) - 5;
		res = 0;
	}
	f_d640(who, me, all);
	return res;
}

/* the meeting */
f_b7c1()
{
	int i, u1, pick, n, a, who, u2, u3;
	int opt[15];
	char s1[20], s2[10], buf[80];
	g_95a6 = 0;
	g_9d60 = 0;
	g_9d64 = 0;
	f_0582(0x5e6, s1);
	f_0582(0x5e7, s2);
	if (g_9138.hello > 0) {
		f_7417();
		f_e78f(g_9138.hello, 1);
		f_7482();
	}
	who = 0;
	do {
		if (g_93da > 0 && g_9138.pic > 0 && random(3) == 0) f_0827(g_93da);
		for (i = 0; i < 8; i++)
			if (g_9138.run[i] > 0 && f_7bd5(who, g_9138.run[i]) == 1) {
				if (g_95a6 == 1) {
					g_93dc[0][0] = 1;
					f_6434(1, 0);
					g_843a[0][0] = 0;
					f_60e6();
				}
				return;
			}
		for (pick = 0; pick <= 9; pick++) opt[pick] = 0;
		opt[7] = 1;
		a = g_89de[0][g_9138.race];
		if (g_9138.who == -1) a += 35;
		if (a < -25) {
			opt[3] = 1;
			opt[9] = 1;
		} else if (a < 25) {
			opt[3] = 1;
			opt[4] = 1;
			opt[5] = 1;
			opt[6] = 1;
			opt[8] = 1;
		} else {
			if (g_9136 >= 60 && g_9136 <= 62) opt[7] = 0;
			else {
				if (g_9136 == 45 || g_9136 == 77 || g_9136 == 81 || g_9136 == 83) opt[7] = 0;
				else {
					opt[1] = 1;
					opt[2] = 1;
					opt[4] = 1;
				}
				opt[0] = 1;
				opt[5] = 1;
			}
			opt[6] = 1;
			opt[8] = 1;
		}
		opt[10] = -1;
		who = -1;
		f_5bbb(3);
		f_5d8d();
		f_5b77(s1, 160, 147, 1);
		f_5b77(s2, 160, 154, 22);
		pick = f_6868(0x5fa, 3, 9, 231, 166, 6, 42, 10, 2, 0, 1, opt);
		f_0582(pick + 0x5fa, buf);
		f_66bd(buf, g_9052, 9, 231, 166, 6, 42, 10, 2, 26);
		switch (pick) {
		case 0:
		case 2:
			who = f_1ef8();
			if (who >= 0 && f_1acc(who)) {
				if (g_5bf4[who].f446[g_9136] + g_5bf4[who].stat[6] + g_964e > 0) {
					if (pick == 0) f_fbd4(who);
					else if (pick == 2) f_aedd(who);
				} else {
					f_0582(0x604, buf);
					f_5bbb(3);
					f_623f(buf, 1);
					f_61e5(g_905a, 0);
				}
			}
			break;
		case 3:
		case 4:
		case 5:
		case 6:
			who = f_1ef8();
			if (who >= 0 && f_1acc(who)) {
				i = 0;
				switch (pick) {
				case 5: f_8add(who); break;
				case 6: f_a202(who); break;
				case 4: i = f_b017(who); break;
				case 3: i = f_b365(who); break;
				}
				if (i == -1) {
					g_95a6 = 1;
					pick = 8;
				}
			}
			break;
		case 1:
			i = g_9d66 == 1 ? -1 : 0;
			if (g_9d66 == -1) {
				if (g_9138.who != -1) i = f_78e8();
				else
					for (n = 0; n < 11; n++)
						if (f_3cbb(g_84e8[21].knows, n)) {
							f_77af(n);
							i = 1;
						}
				g_9d66 = i;
			}
			if (i <= 0) {
				f_0582(i == 0 ? 0x669 : 0x66d, g_93f0);
				f_74b9(g_93f0, 1);
			}
			break;
		case 7:
			for (i = 0; i < g_69c8; i++) {
				if (g_5bf4[i].f446[g_9136] > 0) g_5bf4[i].f446[g_9136] = g_5bf4[i].f446[g_9136] / 5;
				f_d640(i, 0 - (random(15) + 15), 0);
			}
			if (g_89de[0][g_9138.race] > 0) g_89de[0][g_9138.race] = g_89de[0][g_9138.race] / 5;
			f_d640(0, 0, 0 - (random(15) + 15));
			f_79aa(0);
			pick = 8;
			break;
		case 8:
			g_95a6 = 1;
			break;
		case 9:
			g_95a6 = 0;
			g_830a = 23;
			break;
		}
		if (who < 0 || who > g_69c8 - 1 || random(4) == 0) who = random(g_69c8);
		a = g_5bf4[who].f446[g_9136] + g_5bf4[who].stat[6] + g_964e;
		i = g_89de[0][g_9138.race] + g_964e;
		if (g_830a != 10 && (i < -10 || a < -10)) {
			n = random(100) - 100;
			if (n >= i || n >= a) ;
			if (n < i || n < a) {
				if (random(2) == 1) {
					f_79aa(1);
					pick = 8;
				} else if (g_830a != 23) {
					f_63fb(0x606, 1, 0, 85);
					g_95a6 = 1;
					pick = 8;
				}
			}
		}
	} while (pick != 8 && pick != 9);
	if (g_9d62 == 1) f_d640(0, 0, 0 - (random(5) + 5));
	if (g_830a == 10) f_87ba(0, 6, 0, 0, 0);
	else if (g_830a != 23) f_87ba(0, 7, 0, 0, 0);
	if (g_95a6 == 1) {
		g_93dc[0][0] = 1;
		f_6434(1, 0);
		g_843a[0][0] = 0;
		f_60e6();
	}
}

f_bde4()
{
	g_93da = 0;
	if (g_9138.music > 0) {
		f_27f1(g_9138.music);
		g_93da = 16;
	}
	if (g_9138.pic) {
		f_2663(g_9138.pic, 15);
		g_843a[0][0] = 15;
		f_5055(15, 0, 0, -1);
	} else
		g_843a[0][0] = 0;
	g_93dc[0][0] = 1;
	f_6434(0, 1);
	f_60e6();
}

/* works out the goods */
f_be56()
{
	int i, j, k, pct;
	struct chest ch;
	struct item it;
	g_9cd2 = 0;
	setmem(g_9cd4, 60, 0);
	if (g_9138.who != -1)
		for (i = 0; i < 11; i++)
			if (f_3cbb(g_84e8[g_9138.who].holds, i)) {
				g_9cd4[g_9cd2] = i + 400;
				g_9cd2++;
			}
	if (g_9138.stock > 0) {
		f_0683(7, &ch, g_9138.stock, 0);
		k = 0;
		for (i = 0; i < 8; i++) {
			pct = ch.e[i].type == 2 ? ch.e[i].pct : 0;
			if (ch.e[i].type == 3) {
				pct = g_8f1c / 1440 - ch.e[i].pct * 5;
				if (pct > 50) pct = 50;
			}
			if (pct > 0 && ch.e[i].a > 0)
				while (g_9cd2 < 30 && ch.e[i].b > 0) {
					if (g_5990[k] < pct) {
						g_9cd4[g_9cd2] = ch.e[i].a;
						g_9cd2++;
					}
					k = (k + 1) % 100;
					ch.e[i].a++;
					ch.e[i].b--;
				}
		}
	}
	for (i = 0; i < g_9cd2; i++) {
		f_0683(1, &it, g_9cd4[i], 0);
		strcpy(g_99d6[i], &it);
		g_9918[i] = it.type;
		g_9c6a[i] = it.count.b2 * it.count.b3 + it.count.n;
		if (g_060e[it.type] == 1) it.price = g_9c6a[i] * it.price;
		g_9936[i] = f_a4de(g_9cd4[i]) ? it.price : g_9138.asks * it.price / 100;
		g_99b8[i] = it.icon;
		for (j = 0; j < 2; j++) {
			g_9882[i][j] = it.cls[j];
			g_98be[i][j] = it.races[j];
		}
		g_98fa[i] = it.sexes;
	}
}

f_c0fe()
{
	int i;
	char buf[28];
	g_830a = 5;
	if (g_82b6 != -1) {
		while (f_3fca()) ;
		f_294e(0);
	}
	f_118c();
	g_9060[0] = f_397c(72, 33, 247, 143, 2, 0);
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	g_9064 = f_397c(72, 33, 247, 143, 2, 0);
	for (i = 0; i < 12; i++) {
		g_846a[i] = malloc(24);
		if (g_846a[i] == 0) fatal(29);
		g_846a[i]->z = 255;
	}
	g_8468 = 0;
	g_845e = -2;
	setmem(g_843a, 18, 0);
	setmem(g_93dc, 18, 0);
	for (i = 15; i < 18; i++) {
		g_5b48[i] = 255;
		g_5b5a[i] = 0;
	}
	g_908a = *g_0002;
	g_93d6 = 5;
	g_8d0e = f_396f(8, 165, 314, 198);
	g_8d0a = f_396f(65, 146, 255, 164);
	f_2663(2, 1);
	f_2663(3, 2);
	f_2663(82, 12);
	f_5af9(0);
	g_93ee = 1;
	g_9134 = 0;
	g_9d68 = 0;
	g_9d6a = 0;
	g_9d66 = -1;
	f_0683(5, &g_9138, g_9136, 0);
	movmem(g_584e[g_9136], g_95f8, 2);
	g_964a = 0;
	setmem(g_94f0, 110, 0);
}

f_c306()
{
	int i, u1, u2;
	f_5bbb(3);
	if (g_830a != 10) f_5cdd(3);
	f_1171(1);
	f_1171(2);
	f_1171(12);
	f_3996(g_8d0a, 1);
	f_3996(g_8d0e, 1);
	if (g_830a != 10) f_0b7a(55, 146, 265, 198);
	for (i = 0; i < 12; i++) free(g_846a[i]);
	for (i = 15; i < 18; i++)
		if (g_5b48[i] != 255) f_1171(i);
	setmem(g_843a, 18, 0);
	setmem(g_93dc, 18, 0);
	if (g_598e != -1) {
		f_270d(16);
		g_598e = -1;
	}
	f_3989(g_9064, 1, 0);
	g_9068 = f_12ca(72, 33, 247, 143, "VM1.$$$");
	g_906a = 1;
	f_3989(g_9060[0], 1, 0);
}

f_c447()
{
	g_9d6c[0] = 3;
	g_93d8 = 143;
	g_9d62 = 3;
	f_c0fe();
	f_bde4();
	f_be56();
	f_f488();
	f_5d8d();
	f_b7c1();
	f_c306();
}

f_c475(n) int n;
{
	if (g_598e != n) f_27f1(n);
	g_93da = 16;
	f_0827(g_93da);
}

/* next line of a list of which n lines from top are shown */
f_c879(sel, top, n) int sel, top, n;
{
	if (sel >= top) sel++;
	if (sel == -1 || sel < top || sel > top + n - 1) sel = top;
	return sel;
}

@C8B3
/* all gold of the party to who */
f_d537(who) int who;
{
	long sum;
	int i;
	sum = 0;
	for (i = 0; i < g_69c8; i++) {
		sum += g_5bf4[i].gold;
		g_5bf4[i].gold = 0;
	}
	g_5bf4[who].gold = sum;
}

/* changes what this person thinks of who, and what the people think of the party */
f_d640(who, n, all) int who, n, all;
{
	g_5bf4[who].f446[g_9136] = clamp(g_5bf4[who].f446[g_9136] + n, -100, 100);
	g_89de[0][g_9138.race] = clamp(g_89de[0][g_9138.race] + all, -100, 100);
}

f_d6eb(s, n) char *s; int n;
{
	int i;
	for (i = 0; i < n; i++) s[i] = 'x';
}

f_d70d(n) int n;
{
	g_9e42.isq = 1;
	switch (n) {
	case -1: g_9e42.isq = 0; break;
	case 0: g_9e42.ask[0] = 1; break;
	case 1: g_9e42.ask[1] = 1; break;
	case 2: g_9e42.ask[2] = 1; break;
	case 3: g_9e42.ask[3] = 1; break;
	case 4: g_9e42.ask[4] = 1; break;
	case 5: g_9e42.ask[5] = 1; break;
	case 6: g_9e42.ask[6] = 1; break;
	}
}

f_d77f(s) unsigned char *s;
{
	int i, c;
	g_9e84 = 0;
	for (i = 0; i < strlen(s); i++) {
		c = s[i];
		if (c == '?') {
			g_9e84 = 1;
			s[i] = ' ';
		} else if (c == '!' || c == '.' || c == ',')
			s[i] = ' ';
	}
}

/* name n without its marks: %, @ and ^ stand where the plural differs */
f_d7da(n, buf) int n; char *buf;
{
	int i;
	i = f_3e91(g_9e86[n].text, '%');
	if (i >= 0) {
		strncpy(buf, g_9e86[n].text, i);
		buf[i] = 0;
	} else {
		i = f_3e91(g_9e86[n].text, '@');
		if (i >= 0) {
			strncpy(buf, g_9e86[n].text, i);
			buf[i] = 0;
		} else {
			i = f_3e91(g_9e86[n].text, '^');
			if (i >= 0) {
				strncpy(buf, g_9e86[n].text, i);
				buf[i] = 0;
			}
		}
	}
}

/* plural of name n */
f_d890(n, buf) int n; char *buf;
{
	int j, k, i;
	i = f_3e91(g_9e86[n].text, '%');
	if (i >= 0) {
		strncpy(buf, g_9e86[n].text, i + 1);
		buf[i] = 'S';
		buf[i + 1] = 0;
	} else {
		i = f_3e91(g_9e86[n].text, '@');
		if (i >= 0) {
			strncpy(buf, g_9e86[n].text, i);
			buf[i] = 0;
		} else {
			i = f_3e91(g_9e86[n].text, '^');
			if (i >= 0) {
				k = g_9e86[n].text[i + 1] - '0';
				strncpy(buf, g_9e86[n].text, i - k);
				buf[i - k] = 0;
				for (j = i + 2; j < strlen(g_9e86[n].text); j++) {
					k = strlen(buf);
					buf[k] = g_9e86[n].text[j];
					buf[k + 1] = 0;
				}
			}
		}
	}
}

f_d9c8(n, many, buf) int n, many; char *buf;
{
	if (many == 0) f_d7da(n, buf);
	else f_d890(n, buf);
}

/* which name is at s */
f_d9ef(s, many) char *s; int *many;
{
	int i, u1;
	char a[40], b[40];
	int u2, n;
	for (i = 0; i < g_a656; i++) {
		f_d7da(i, a);
		f_d890(i, b);
		n = strlen(a);
		a[n] = ' ';
		a[n + 1] = 0;
		n = strlen(b);
		b[n] = ' ';
		b[n + 1] = 0;
		if (strncmp(s, a, strlen(a)) == 0) {
			f_d6eb(s, strlen(a) - 1);
			*many = 0;
			return i;
		}
		if (strncmp(s, b, strlen(b)) == 0) {
			f_d6eb(s, strlen(b) - 1);
			*many = 1;
			return i;
		}
	}
	return -1;
}

/* which of the cnt words of list kind is at s */
f_dac8(s, kind, cnt) char *s; int kind, cnt;
{
	int i;
	char w[80];
	int n;
	for (i = 0; i < cnt; i++) {
		w[0] = 0;
		switch (kind) {
		case 1: strcpy(w, g_a658[i]); break;
		case 2: strcpy(w, g_a6bc[i]); break;
		case 3: strcpy(w, g_a702[i]); break;
		case 4: strcpy(w, g_a766[i]); break;
		case 7: strcpy(w, g_a7ac[i][0]); break;
		case 8: strcpy(w, g_a810[i]); break;
		case 9: strcpy(w, g_a856[i]); break;
		}
		n = strlen(w);
		w[n] = ' ';
		w[n + 1] = 0;
		if (strncmp(s, w, strlen(w)) == 0) {
			f_d6eb(s, strlen(w) - 1);
			return i;
		}
	}
	return -1;
}

f_dbf7(s, w) char *s, *w;
{
	int u1;
	if (strncmp(s, w, strlen(w)) == 0) {
		f_d6eb(s, strlen(w) - 1);
		return 0;
	}
	return -1;
}

f_dc2f(s) char *s;
{
	int i;
	for (i = 0; i < 5; i++)
		if (strcmp(s, g_a7ac[i][0]) == 0) {
			strcpy(s, g_a7ac[i][1]);
			return;
		}
}

/* one of the things this person talks about; hint: not one of the common ones */
f_dcb9(out, hint) char *out; int hint;
{
	unsigned char buf[80];
	int len, n, pos, at[20], k, c1, c2;
	f_0582(g_9138.rumor, buf);
	c1 = buf[0];
	c2 = buf[1] - 1;
	n = 0;
	pos = 2;
	while (1) {
		len = f_3e91(buf + pos, '/');
		if (len == -1) break;
		at[n] = pos;
		pos = at[n] + len + 1;
		n++;
	}
	at[n] = pos;
	if (hint == 0) {
		if (n > c1) n = c1;
		k = random(n);
	} else {
		n -= c2;
		k = random(n) + c2;
	}
	len = at[k + 1] - at[k];
	strncpy(out, buf + at[k], len);
	out[len - 1] = 0;
	strcpy(buf, out);
	buf[len - 1] = ' ';
	buf[len] = 0;
	g_9e42.who = f_d9ef(buf, &g_9e42.many);
	f_dc71(out);
}

/* end of the word at i */
f_ddcd(s, i) char *s; int i;
{
	int j;
	j = 0;
	while (s[j + i] != 0 && s[j + i] != ' ') j++;
	if (j == 0) return -1;
	return i + j;
}

/* a word is replaced by the main word of its group */
f_de04(s) char *s;
{
	int i, pos, len;
	char a[80], b[80];
	for (i = 0; i < 38; i++) {
		pos = 0;
		len = f_3e91(&g_a8c4[i][pos], '/');
		strncpy(a, &g_a8c4[i][pos], len);
		a[len] = ' ';
		a[len + 1] = 0;
		pos = len + 1;
		do {
			len = f_3e91(&g_a8c4[i][pos], '/');
			strncpy(b, &g_a8c4[i][pos], len);
			b[len] = ' ';
			b[len + 1] = 0;
			pos = pos + len + 1;
			if (strncmp(s, b, strlen(b)) == 0) {
				strcpy(s, a);
				return;
			}
		} while (g_a8c4[i][pos]);
	}
}

f_def4(s) char *s;
{
	int i;
	char a[80], b[80];
	int pos, end, out;
	strcpy(a, s);
	out = 0;
	pos = 0;
	do {
		while (a[pos] == ' ') pos++;
		end = f_ddcd(a, pos);
		if (end != -1) {
			strncpy(b, a + pos, end - pos);
			b[end - pos] = ' ';
			b[end - pos + 1] = 0;
			f_de04(b);
			for (i = 0; i < strlen(b); i++) s[out + i] = b[i];
			out += strlen(b);
		}
		pos = end;
	} while (pos != -1);
	s[out] = 0;
}

/* understands the word at s; returns the kind of word */
f_dfcc(s) char *s;
{
	int r, t;
	r = f_dac8(s, 2, 7);
	if (r != -1) return 2;
	r = f_dac8(s, 3, 10);
	if (r != -1) {
		g_9e42.word = r;
		switch (g_9e42.word) {
		case 0: g_9e42.say[3] = 1; break;
		case 1: g_9e42.say[4] = 1; break;
		case 2: g_9e42.say[0] = 1; break;
		case 3: g_9e42.say[1] = 1; break;
		case 4: g_9e42.say[2] = 1; break;
		case 5: g_9e42.say[6] = 1; break;
		case 6: g_9e42.say[7] = 1; break;
		}
		return 3;
	}
	r = f_dac8(s, 8, 7);
	if (r != -1) {
		g_9e42.isq = 1;
		g_9e42.lastask = r;
		f_d70d(g_9e42.lastask);
		g_9e42.verb = -1;
		g_9e42.verb2 = -1;
		return 8;
	}
	r = f_dac8(s, 4, 7);
	if (r != -1) {
		if (g_b030 == 7 || g_b030 == 0) {
			g_9e42.f64 = 1;
			g_9e42.from = g_9e42.pron;
		}
		if (r == 0) g_9e42.f60 = 1;
		return 4;
	}
	r = f_dbf7(s, g_b032);
	if (r != -1) {
		g_9e42.f66 = 1;
		return 5;
	}
	r = f_dac8(s, 1, 10);
	if (r != -1) {
		if (g_b030 == 6) {
			g_9e42.verb = -1;
			t = g_9e42.from;
			g_9e42.from = g_9e42.to;
			g_9e42.to = t;
		}
		if (g_9e42.verb != -1) g_9e42.verb2 = r;
		else g_9e42.verb = r;
		if (g_b030 == 7) g_9e42.from = g_9e42.pron;
		return 1;
	}
	r = f_dbf7(s, g_b03c);
	if (r != -1) return 6;
	r = f_dac8(s, 9, 11);
	if (r != -1) {
		if (g_9e42.who == -1 || g_9e42.who == 0 || g_9e42.who == g_b046) {
			g_9e42.who = g_9e42.last;
			g_9e42.many = g_9e42.lastmany;
		} else if (g_9e42.last != g_9e42.who && g_9e42.last != 0 && g_9e42.last != g_b046) {
			g_9e42.who2 = g_9e42.last;
			g_9e42.many2 = g_9e42.lastmany;
		}
		return 0;
	}
	g_b048 = 0;
	r = f_d9ef(s, &g_b048);
	if (r != -1) {
		if (g_b030 == 4) {
			g_9e42.isq = 1;
			if (r == 0) g_9e42.from = 0;
		} else if (g_b030 == 1) {
			if (r == 0) g_9e42.to = 0;
		} else if (g_b030 == 6) {
			if (r == 0) g_9e42.to = 0;
		}
		if (r == 0) g_9e42.pron = r;
		if (g_9e42.who == -1 || g_9e42.who == 0 || g_9e42.who == g_b046) {
			g_9e42.who = r;
			g_9e42.many = g_b048;
		}
		return 0;
	}
	r = f_dac8(s, 7, 5);
	if (r != -1) {
		if (g_b030 == 4) {
			g_9e42.isq = 1;
			g_9e42.from = r;
		} else if (g_b030 == 1) g_9e42.to = r;
		else if (g_b030 == 6) g_9e42.to = r;
		g_9e42.pron = r;
		return 7;
	}
	if (g_b030 == 6) g_9e42.verb = -1;
	return 10;
}

/* shows the current line bit by bit */
f_e2c4()
{
	int x, w, p, key, step, cnt, wait;
	cnt = 0;
	for (w = 0; w < 3; w++)
		for (x = 0; x < 3; x++)
			if (g_843a[w][x]) cnt++;
	wait = 10 - cnt * 4;
	w = f_38ca(g_91cc[g_93d4], 2);
	x = 160 - (w + 1) / 2;
	f_3850(x, 12 * g_93d4 + (g_93cc[g_93d4] ? 146 : 151));
	f_386a(g_93cc[g_93d4] ? 85 : 1, 0);
	f_3895(g_91cc[g_93d4], g_93cc[g_93d4]);
	step = g_598a == 2 ? 1 : 0;
	for (p = x; p < x + w; p = p + step + 1) {
		f_3921(p, 12 * g_93d4 + 146, p + step, 12 * g_93d4 + 158);
		f_5f97();
		if (f_3a97(1)) {
			key = f_3b79(1);
			if (key == ' ') f_6194();
		}
		if (wait > 0) f_34d0(wait);
	}
}

/* control signs at the start of a word: @ [ key, % wait, ! new line, & show, ] clear, ~n sound */
f_e42e(s, cur) char *s, *cur;
{
	int i, run, had, c;
	unsigned char *p;
	p = s;
	had = 0;
	run = 1;
	while (run) {
		switch (*p) {
		case '[':
		case '@':
			f_4138(302, 164, 0);
			f_08f6(0L);
			while (f_0b36() == 0) f_5f97();
			f_08f6(g_0e2a);
			f_412b(302, 164, 0);
			if (*p == '@') {
				f_5e5c();
				f_5e5c();
				had = 0;
			}
			p++;
			break;
		case '%':
			f_61e5(54, 1);
			p++;
			break;
		case '!':
			f_5e5c();
			had = 0;
			p++;
			break;
		case '&':
			strcpy(g_91cc[g_93d4], cur);
			g_93cc[g_93d4] = 2;
			f_e2c4();
			*cur = 0;
			had = 1;
			p++;
			break;
		case ']':
			for (i = 0; i < 4; i++) {
				g_91cc[i][0] = 0;
				g_93cc[i] = 0;
			}
			g_93d4 = 0;
			had = 0;
			f_5bbb(3);
			f_5cdd(3);
			p++;
			break;
		case '~':
			p++;
			c = *p;
			f_c475(c);
			p++;
			break;
		default:
			run = 0;
			break;
		}
	}
	if (had) f_5e5c();
	strcpy(s, p);
}

/* text s word by word into lines; the last one stays in g_91cc */
f_e5ce(s) char *s;
{
	int i, n, len;
	char *p, cur[128], t[128], w[80];
	p = s;
	n = strlen(p);
	s[n + 1] = 0;
	cur[0] = 0;
	while (*p) {
		i = f_3e91(p, ' ');
		len = i < 0 ? strlen(p) : i;
		strncpy(w, p, len);
		w[len] = 0;
		f_e42e(w, cur);
		strcpy(t, cur);
		if (cur[0]) strcat(t, " ");
		strcat(t, w);
		n = f_38ca(t, 2);
		if (n > 184) {
			strcpy(g_91cc[g_93d4], cur);
			g_93cc[g_93d4] = 2;
			f_e2c4();
			f_5e5c();
			strcpy(cur, w);
		} else
			strcpy(cur, t);
		p += len;
		p += 1;
	}
	strcpy(g_91cc[g_93d4], cur);
	g_93cc[g_93d4] = 2;
}

f_e70e(msg, s) int msg; char *s;
{
	char buf[128];
	f_0582(msg, buf);
	f_0347(buf, s, '^');
	if (g_91cc[g_93d4][0]) strcat(g_91cc[g_93d4], " ");
	strcat(g_91cc[g_93d4], buf);
	strcpy(buf, g_91cc[g_93d4]);
	f_e5ce(buf);
	f_e2c4();
	f_5e5c();
}

/* says the texts from msg on */
f_e78f(msg, end) int msg, end;
{
	char buf[255];
	do {
		f_0582(msg, buf);
		if (g_5216 == 0) {
			if (g_91cc[g_93d4][0]) strcat(g_91cc[g_93d4], " ");
			strcat(g_91cc[g_93d4], buf);
			strcpy(buf, g_91cc[g_93d4]);
			f_e5ce(buf);
			msg++;
		}
	} while (g_5216 == 0);
	f_e2c4();
	switch (end) {
	case 0:
		f_5e5c();
		break;
	case 1:
		f_4138(302, 164, 0);
		f_08f6(0L);
		while (f_0b36() == 0) f_5f97();
		f_08f6(g_0e2a);
		f_412b(302, 164, 0);
		break;
	case 2:
		f_61e5(54, 1);
		f_5e5c();
		break;
	}
}

/* completes what was said; -1 = not understood, already answered */
f_e88b()
{
	int u1;
	char s[80], buf[80];
	if (g_9e42.verb == -1 && g_9e42.f60 == 1) g_9e42.verb = 1;
	if (g_9e42.who2 != -1) {
		f_d9c8(g_9e42.who, g_9e42.many, s);
		f_dc2f(s);
		f_dc71(s);
		f_0582(0x640, buf);
		f_0347(buf, s, '^');
		f_e5ce(buf);
		f_d9c8(g_9e42.who2, g_9e42.many2, s);
		f_dc2f(s);
		f_dc71(s);
		f_e70e(0x641, s);
		return -1;
	}
	if (g_9e42.word == -1 && g_9e42.who == -1) {
		if (g_9e42.verb != -1) {
			strcpy(s, g_a658[g_9e42.verb]);
			f_dc71(s);
			f_e70e(0x642, s);
		} else if (random(2) == 0) f_e70e(0x643, "");
		else f_e70e(0x644, "");
		return -1;
	}
	if (g_9e42.verb2 != -1) {
		if (g_9e42.who != -1) {
			f_d9c8(g_9e42.who, 1, s);
			f_dc2f(s);
			f_dc71(s);
			f_e70e(0x645, s);
			g_9e42.lastverb = 1;
			g_9e42.last = g_9e42.who;
			g_9e42.lastmany = g_9e42.many;
			g_9e42.lastask = 1;
		} else
			f_e70e(0x646, "");
		return -1;
	}
	if (g_9e42.word == -1 && g_9e42.verb == -1) {
		if (g_9e42.who != -1) {
			g_9e42.isq = 1;
			g_9e42.ask[1] = 1;
			g_9e42.verb = 1;
			return 0;
		}
		f_e70e(0x647, "");
		return -1;
	}
	return 0;
}

/* answers hello, bye, yes, no, thanks ... */
f_ea4b()
{
	g_9e42.verb = -1;
	g_9e42.who = -1;
	g_9e42.many = 0;
	switch (g_9e42.word) {
	case 0:
		f_e70e(g_b04a, "");
		break;
	case 1:
		if (g_b04c > 0) {
			f_e70e(g_b04c, "");
			f_61e5(g_905a, 0);
		}
		break;
	case 2:
		f_e70e(0x648, "");
		g_9e42.verb = g_9e42.lastverb;
		g_9e42.who = g_9e42.last;
		g_9e42.many = g_9e42.lastmany;
		g_9e42.isq = 1;
		f_d70d(g_9e42.lastask);
		break;
	case 3:
		f_e70e(0x649, "");
		g_9e42.lastask = -1;
		break;
	case 4:
		f_e70e(0x64a, "");
		break;
	case 5:
		f_e70e(0x64b, "");
		break;
	case 6:
		f_e70e(0x64c, "");
		f_d640(g_b04e, 0 - (random(5) + 1), 0);
		if (random(2) == 1) g_9e42.say[4] = 1;
		break;
	case 7:
		f_e70e(0x64d, "");
		g_9e42.who = -1;
		g_9e42.many = 0;
		g_9e42.verb = -1;
		g_9e42.last = -1;
		g_9e42.lastmany = 0;
		g_9e42.lastverb = -1;
		g_9e42.lastask = -1;
		break;
	case 8:
		f_e70e(0x64e, "");
		break;
	case 9:
		f_e70e(0x64f, "");
		if (g_9d6a == 0 && random(2) == 1 && g_5bf4[g_b04e].f446[g_9136] < 50) {
			f_d640(g_b04e, random(3) + 1, 0);
			g_9d6a = 1;
		}
		break;
	}
}

/* what this person thinks of the people kind */
f_ec13(kind) int kind;
{
	int v;
	if (g_9138.race == kind) f_0582(0x790, g_95a8);
	else {
		v = g_89de[g_9138.race][kind];
		if (kind == 0) v = g_89de[0][g_9138.race];
		f_0582(g_9138.race * 3 + (v >= -25 ? (v < 25 ? 1 : 2) : 0) + 0x76c, g_95a8);
		f_0582(kind + 0x79e, g_9d10);
		f_0347(g_95a8, g_9d10, '$');
	}
	f_e5ce(g_95a8);
	f_e2c4();
	f_5e5c();
}

/* says msg, or def if it is empty; $n runs a script, &n: see f_ec13, -n is the text n before */
f_ecc1(msg, def) int msg, def;
{
	f_0582(msg, g_95fa);
	f_0582(def, g_9d10);
	if (g_95fa[0] == 0) f_e70e(0x650, g_9d10);
	else if (g_95fa[0] == '$') {
		if (f_7bd5(g_b04e, g_95fa[1]) == 1) g_9e42.say[4] = 1;
	} else if (g_95fa[0] == '&') f_ec13(g_95fa[1] - 1);
	else {
		if (g_95fa[0] == '-') msg -= g_95fa[1];
		f_e70e(msg, "");
	}
}

f_ed4d(n) int n;
{
	if (n < g_b046) return n * 5 + g_b050;
	return (n - g_b046) * 5 + g_b052;
}

/* the answer */
f_ed77()
{
	int n, msg;
	char s[80];
	n = g_9e42.who;
	if (g_9e86[n].ref < 0) n += g_9e86[n].ref;
	msg = f_ed4d(n);
	if (g_9e86[n].ref == 3) {
		f_ecc1(msg + 3, 0x659);
		return;
	}
	switch (g_9e42.verb) {
	case 0:
		if (g_9e42.isq == 1 && n == 0 && (g_9e42.ask[0] == 1 || g_9e42.ask[1] == 1)) {
			if (f_fada(g_b04e, 0x69a, 0) == 3) {
				if (g_5bf4[g_b04e].gold < 50) {
					f_d537(g_b04e);
					if (g_5bf4[g_b04e].gold < 50) {
						f_e70e(0x66c, "");
						return;
					}
				}
				g_5bf4[g_b04e].gold -= 50;
				g_9138.gold += 50;
				if (g_9d68 == 0 && g_9138.rumor > 0) {
					f_dcb9(s, 0);
					f_e70e(0x651, s);
					g_9d68 = 1;
				} else
					f_74f5(-1, 0, 0);
			} else
				f_e70e(0x649, "");
			return;
		}
		if (g_9e42.isq == 0 && g_9e42.f64 == 0) {
			g_9e42.isq = 1;
			g_9e42.ask[1] = 1;
		}
		if (g_9e42.isq == 1) {
			if (g_9e42.ask[6] == 1) {
				f_ecc1(msg + 3, 0x659);
				return;
			}
			if (g_9e42.ask[1] == 1) {
				f_ecc1(msg + 2, 0x654);
				return;
			}
		}
	case 1:
	case 2:
	case 3:
		if (g_9e42.isq == 1) {
			if (g_9e42.ask[0] == 0 && g_9e42.ask[1] == 0 && g_9e42.ask[2] == 0 && g_9e42.ask[3] == 0
			    && g_9e42.ask[4] == 0 && g_9e42.ask[5] == 0 && g_9e42.ask[6] == 0) g_9e42.ask[1] = 1;
			if (g_9e42.ask[0] == 1) {
				if (g_9e86[n].ref) {
					f_d9c8(g_9e42.who, g_9e42.many, s);
					f_e70e(0x652, s);
					return;
				}
				f_ecc1(msg + 1, 0x653);
				return;
			}
			if (g_9e42.ask[1] == 1) {
				f_ecc1(msg + 2, 0x654);
				return;
			}
			if (g_9e42.ask[2] == 1) {
				f_e70e(0x655, "");
				return;
			}
			if (g_9e42.ask[3] == 1) {
				f_ecc1(msg + 4, 0x656);
				return;
			}
			if (g_9e42.ask[4] == 1) {
				f_e70e(0x657, "");
				return;
			}
			if (g_9e42.ask[5] == 1) {
				f_ecc1(msg + 2, 0x658);
				return;
			}
			if (g_9e42.ask[6] == 1) {
				if (n == 0) {
					f_e70e(0x65a, "");
					return;
				}
				f_e70e(0x65b, "");
				return;
			}
		} else {
			if (n == 0) {
				f_e70e(0x65c, "");
				return;
			}
			f_e70e(0x663, "");
			return;
		}
		break;
	case 4:
		if (g_9e42.isq == 1) {
			if (g_9e42.from == 0) {
				if (g_9e42.ask[1] == 1) f_e70e(0x667, "");
				else if (g_9e42.ask[3] == 1 || g_9e42.ask[5] == 1 || g_9e42.ask[6] == 1) f_e70e(0x66b, "");
				else f_e70e(0x65f, "");
				return;
			}
			f_e70e(0x65b, "");
			return;
		}
		if (n == 0) {
			f_e70e(0x660, "");
			return;
		}
		f_e70e(0x65b, "");
		return;
	case 5:
		if (g_9e42.isq == 1) {
			if (g_9e42.from == 0) {
				if (g_9e42.ask[1] == 1) f_e70e(0x668, "");
				else f_e70e(0x65f, "");
				return;
			}
			f_e70e(0x65b, "");
			return;
		}
		if (g_9e42.from > 0) {
			f_ecc1(msg + 3, 0x659);
			return;
		}
		f_e70e(0x664, "");
		return;
	case 6:
	case 7:
		if (g_9e42.isq == 1) {
			if (g_9e42.ask[1] == 1) f_e70e(0x667, "");
			else f_e70e(0x65f, "");
			return;
		}
		f_e70e(0x665, "");
		return;
	case 8:
		if (g_9e42.isq == 1) {
			if (g_9e42.ask[0] == 1) {
				f_e70e(0x65e, "");
				return;
			}
			if (g_9e42.ask[1] == 1) {
				f_ecc1(msg + 2, 0x654);
				return;
			}
			if (g_9e42.ask[3] == 1) {
				f_ecc1(msg + 4, 0x656);
				return;
			}
			if (g_9e42.ask[4] == 1) {
				f_e70e(0x657, "");
				return;
			}
			if (g_9e42.ask[2] == 1) {
				f_e70e(0x655, "");
				return;
			}
			f_ecc1(msg + 3, 0x659);
			return;
		}
		f_e70e(0x661, "");
		return;
	case 9:
		if (g_9e42.isq == 1) {
			if (g_9e42.ask[0] == 1 || g_9e42.ask[4] == 1) {
				f_e70e(0x65e, "");
				return;
			}
			if (g_9e42.ask[1] == 1) {
				f_e70e(0x662, "");
				return;
			}
			if (g_9e42.ask[3] == 1) {
				f_ecc1(msg + 4, 0x656);
				return;
			}
			if (g_9e42.ask[2] == 1) {
				f_e70e(0x655, "");
				return;
			}
			f_ecc1(msg + 3, 0x659);
			return;
		}
		f_e70e(0x663, "");
		return;
	}
}

f_f2e6()
{
	if (g_9e42.word != -1 && (g_9e42.verb == -1 || g_9e42.who == -1)) f_ea4b();
	if (g_9e42.verb != -1 && g_9e42.who != -1) {
		f_ed77();
		g_9e42.last = g_9e42.who;
		g_9e42.lastmany = g_9e42.many;
		g_9e42.lastverb = g_9e42.verb;
		g_9e42.lastask = -1;
	}
}

/* reads the names this person knows (from a) and those everybody knows (from b), every fifth text */
f_f32e(a, b) int a, b;
{
	int i;
	i = 0;
	do {
		f_0582(a, g_95a8);
		if (g_5216 == 0) {
			g_9e86[i].ref = g_95a8[0] - ' ';
			strcpy(g_9e86[i].text, g_95a8 + 1);
			a += 5;
			i++;
		}
	} while (g_5216 == 0);
	g_b046 = i;
	do {
		f_0582(b, g_95a8);
		if (g_5216 == 0) {
			g_9e86[i].ref = g_95a8[0] - ' ';
			strcpy(g_9e86[i].text, g_95a8 + 1);
			b += 5;
			i++;
		}
	} while (g_5216 == 0);
	g_a656 = i;
}

f_f3d8(msg, n) int msg, n;
{
	int i;
	for (i = 0; i < n; i++) {
		f_0582(i * 2 + msg, g_a7ac[i][0]);
		f_0582(i * 2 + msg + 1, g_a7ac[i][1]);
	}
}

f_f424(msg, n, to) int msg, n; char to[][10];
{
	int i;
	for (i = 0; i < n; i++) f_0582(msg + i, to[i]);
}

f_f458(msg, n) int msg, n;
{
	int i;
	for (i = 0; i < n; i++) f_0582(msg + i, g_a8c4[i]);
}

f_f488()
{
	for (g_93d4 = 0; g_93d4 < 4; g_93d4++) {
		g_91cc[g_93d4][0] = 0;
		g_93cc[g_93d4] = 0;
	}
	g_93d4 = 0;
	g_b052 = 8000;
	g_b050 = g_9138.names;
	g_b04a = g_9138.hi;
	g_b04c = g_9138.bye;
	f_f32e(g_b050, g_b052);
	f_f424(7000, 10, g_a658);
	f_f424(7030, 7, g_a810);
	f_0582(7040, g_b032);
	f_0582(7041, g_b03c);
	f_f424(7050, 7, g_a766);
	f_f3d8(7070, 5);
	f_f424(7090, 11, g_a856);
	f_f424(7120, 10, g_a702);
	f_f424(7140, 7, g_a6bc);
	f_f458(7160, 38);
}

/* reads a line of w signs into s; num: digits only; join: the line before can be changed and the next one begun */
f_f58d(s, x, y, w, c, bg, num, join) char *s; int x, y, w, c, bg, num, join;
{
	int key, x0, len, on, wait, u1;
	long h, h2;
	x0 = x;
	h = f_396f(x, y, 6 * w + x, y + 5);
	f_386a(c, bg);
	f_3850(x, y);
	f_3895(s, 0);
	f_3921(x, y, 6 * w + x, y + 5);
	len = strlen(s);
	x += len * 6;
	while (1) {
		on = 1;
		wait = 0;
		h2 = f_396f(x, y, x + 5, y + 5);
		while (f_3a97(1) == 0) {
			if (wait == 0) {
				f_60e6();
				f_3996(h2, 0);
				if (on) {
					f_3850(x, y);
					f_3877(3, 0);
				}
				f_3921(x, y, x + 5, y + 5);
				on = (on + 1) % 2;
				wait = 5;
			} else {
				f_34d0(10);
				wait--;
			}
		}
		f_3996(h2, 1);
		f_3921(x, y, x + 5, y + 5);
		key = f_3b79(1);
		if (key == 13) {
			s[len] = 0;
			f_3c5e();
			f_3996(h, 1);
			return 0;
		}
		if (key == 8) {
			if (len > 0) {
				len--;
				x -= 6;
				f_3996(h, 0);
				f_3850(x0, y);
				s[len] = 0;
				f_3895(s, 0);
				f_3921(x0, y, 6 * w + x0, y + 5);
			} else {
				if (join) {
					s[0] = 0;
					f_3996(h, 1);
					return -1;
				}
				f_0827(0);
			}
		} else if (len >= w) {
			if (join) f_0827(0);
			else if (num == 0 && key >= 32 && key <= 127 || num == 1 && key >= '0' && key <= '9') {
				s[len] = 0;
				g_b054 = key;
				f_3996(h, 1);
				return 1;
			}
		} else if (num == 0 && key >= 32 && key <= 127 || num == 1 && key >= '0' && key <= '9') {
			s[len] = key;
			len++;
			f_3850(x, y);
			f_3877((unsigned char)key, 0);
			f_3921(x, y, x + 5, y + 5);
			x += 6;
		}
	}
}

/* reads what the party says, one or two lines */
f_f87e(s, prompt) char *s, *prompt;
{
	int r, n, i, two, xs[2], ws[2];
	char a[80], b[80];
	ws[0] = (184 - strlen(prompt) * 6) / 6;
	ws[1] = 30;
	xs[0] = strlen(prompt) * 6 + 68;
	xs[1] = 68;
	f_3850(68, 12 * g_93d4 + 151);
	f_386a(1, 0);
	f_3895(prompt, 0);
	f_5cdd(3);
	two = 0;
	s[0] = 0;
	do {
		r = f_f58d(s, xs[two], 12 * g_93d4 + 151, ws[two], 1, 55, 0, two);
		if (r == 1) {
			if (g_b054 != ' ' && f_3e91(s, ' ') != -1) {
				n = strlen(s);
				i = n;
				while (s[i - 1] != ' ') i--;
				strncpy(b, s + i, n - i);
				b[n - i] = 0;
				s[i] = 0;
			} else
				b[0] = 0;
			n = strlen(b);
			b[n] = g_b054;
			b[n + 1] = 0;
			strcpy(g_91cc[g_93d4], prompt);
			strcat(g_91cc[g_93d4], s);
			g_93cc[g_93d4] = 0;
			f_5e5c();
			strcpy(a, s);
			strcpy(s, b);
			two = 1;
		} else if (r == -1) {
			f_5bbb(3);
			g_93d4--;
			strcpy(s, a);
			two = 0;
		}
	} while (r);
	if (two == 0) strcpy(g_91cc[g_93d4], prompt);
	else g_91cc[g_93d4][0] = 0;
	strcat(g_91cc[g_93d4], s);
	g_93cc[g_93d4] = 0;
	f_5e5c();
	if (two) {
		strcpy(b, s);
		strcpy(s, a);
		strcat(s, b);
	}
}

/* asks question msg until an answer fits (once: 1 if none does) */
f_fada(who, msg, once) int who, msg, once;
{
	char *p, a[80], prompt[20];
	unsigned char ans[80];
	int i, len;
	f_0582(msg, ans);
	f_0582(0x5e9, prompt);
	f_0347(prompt, g_5bf4[who].name, '^');
	while (1) {
		f_e78f(msg + 2, 0);
		f_f87e(a, prompt);
		i = strlen(a);
		a[i] = ' ';
		a[i + 1] = 0;
		f_def4(a);
		i = 0;
		do {
			len = f_3e91(&ans[i + 1], '/');
			p = a;
			while (*p) {
				if (strncmp(p, &ans[i + 1], len) == 0) return ans[i];
				p++;
			}
			i = i + len + 2;
		} while (ans[i]);
		if (once == 1) return 1;
	}
}

/* TALK */
f_fbd4(who) int who;
{
	int i, u1, magic;
	char a[80], prompt[20];
	g_b04e = who;
	g_93ee = 0;
	setmem(&g_9e42, 66, 0);
	g_9e42.last = -1;
	g_9e42.lastmany = 0;
	g_9e42.lastverb = -1;
	g_9e42.lastask = -1;
	for (g_93d4 = 0; g_93d4 < 4; g_93d4++) {
		g_91cc[g_93d4][0] = 0;
		g_93cc[g_93d4] = 0;
	}
	g_93d4 = 0;
	f_0582(0x5e9, prompt);
	f_0347(prompt, g_5bf4[who].name, '^');
	f_08f6(g_0e2a);
	f_412b(302, 164, 0);
	f_5bbb(3);
	f_5cdd(3);
	do {
		f_f87e(a, prompt);
		f_d77f(a);
		i = strlen(a);
		a[i] = ' ';
		a[i + 1] = 0;
		magic = strncmp(a, "PHOONZANG", 9) ? 0 : 1;
		f_def4(a);
		i = 0;
		g_9e42.who = -1;
		g_9e42.many = 0;
		g_9e42.verb = -1;
		g_9e42.word = -1;
		g_9e42.ask[0] = 0;
		g_9e42.ask[1] = 0;
		g_9e42.ask[2] = 0;
		g_9e42.ask[3] = 0;
		g_9e42.ask[4] = 0;
		g_9e42.ask[5] = 0;
		g_9e42.ask[6] = 0;
		g_9e42.f60 = 0;
		g_9e42.isq = g_9e84;
		g_9e42.f64 = 0;
		g_9e42.f66 = 0;
		g_9e42.say[0] = 0;
		g_9e42.say[1] = 0;
		g_9e42.say[2] = 0;
		g_9e42.say[3] = 0;
		g_9e42.say[4] = 0;
		g_9e42.say[5] = 0;
		g_9e42.say[6] = 0;
		g_9e42.say[7] = 0;
		g_9e42.from = 0;
		g_9e42.to = 1;
		g_9e42.pron = -1;
		g_9e42.who2 = -1;
		g_9e42.many2 = 0;
		g_9e42.verb2 = -1;
		g_b030 = 10;
		do {
			while (a[i] == ' ') i++;
			g_b030 = f_dfcc(a + i);
			i = f_ddcd(a, i);
		} while (i != -1);
		if (g_9136 == 45 || g_9136 == 81 || g_9136 == 83 || g_9136 == 77 && magic == 0) a[0] = 0;
		if (strlen(a) > 0 && f_e88b() == 0) f_f2e6();
	} while (g_9e42.say[4] != 1);
	f_5bbb(3);
	f_5cdd(3);
	f_4138(302, 164, 0);
	f_08f6(0L);
	g_93ee = 1;
}
