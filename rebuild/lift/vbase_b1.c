ovmain()
{
	if (g_830a == 7) f_b79d();
	if (g_830a == 4) f_ba56();
	if (g_830a == 24) f_b904();
	return 0;
}

f_50fc(s, i, x, y, w, h, color) char *s; int i, x, y, w, h, color;
{
	long save;
	save = f_396f(x + 7, i * h + y + 6, w * 6 + x + 9, i * h + y + 16);
	f_0d2a(x + 8, i * h + y + 7, w * 6 + x + 8, i * h + y + 15, 0);
	f_386a(color, 192);
	f_3850((w - strlen(s)) * 6 / 2 + x + 9, i * h + y + 9);
	f_3895(s, 0);
	f_3921(x + 7, i * h + y + 6, w * 6 + x + 9, i * h + y + 16);
	f_3996(save, 1);
}

f_5281(msg, x, y, w, h, n, color, list) int msg, x, y, w, h, n, color, *list;
{
	int cnt, i, x2, y2, map[15];
	char text[15][20];
	int save, key;
	x2 = w * 6 + x + 16;
	y2 = h * n + y + 16;
	save = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	cnt = 0;
	i = 0;
	while (list[i] != -1) {
		if (list[i] == 1) {
			f_0582(msg + i, text[cnt]);
			f_0d2a(x + 8, cnt * h + y + 7, w * 6 + x + 8, cnt * h + y + 15, 0);
			f_386a(color, 192);
			f_3850((w - strlen(text[cnt])) * 6 / 2 + x + 9, cnt * h + y + 9);
			f_3895(text[cnt], 0);
			f_0aed(cnt, x + 8, cnt * h + y + 7, w * 6 + x + 8, cnt * h + y + 15, 0, 0);
			map[cnt] = i;
			cnt++;
		}
		i++;
	}
	f_0aed(cnt, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	if (g_0e32) {
		do {
			i = f_0954(&g_59fe);
		} while (g_5b3e == 0);
	} else {
		i = 0;
		do {
			f_5206(x + 8, i * h + y + 7, w * 6 + x + 8, i * h + y + 15, 22);
			f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
			f_5206(x + 8, i * h + y + 7, w * 6 + x + 8, i * h + y + 15, 0);
			while (f_3a97(1) == 0) ;
			key = f_3b79(1);
			switch (key) {
			case 9:
				i = (i + cnt - 1) % cnt;
				break;
			case 11:
				i = (i + 1) % cnt;
				break;
			}
		} while (key != 13);
		i++;
		f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	}
	i--;
	f_0ea6(x + 8, i * h + y + 7, w, 1, 1);
	f_0ea6(x + 8, i * h + y + 7, w, 1, 0);
	f_14a0(save, 1);
	g_9052 = i;
	return map[g_9052];
}

f_55fd(n) int n;
{
	int slot, i, used;
	for (slot = 0; slot < 6; slot++) {
		used = 0;
		for (i = 0; i < n; i++)
			if (g_69bc[i] == slot) used = 1;
		if (used == 0) return slot;
	}
	return 0;
}

f_5f3e(msg, b1, b2, b3, path, file) int msg, b1, b2, b3; char *path, *file;
{
	int x, y, x2, y2, u1, u2, key, run;
	char buf[20];
	int h, cur;
	g_904e = -1;
	cur = -1;
	x = 55;
	y = 143;
	x2 = 264;
	y2 = 197;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_0582(msg, buf);
	f_1108(x + 8, y + 7, 12, 1, b1, buf);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 23, 12, 1, b2, buf);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 39, 12, 1, b3, buf);
	f_0582(0x5aa, buf);
	f_386a(155, 194);
	f_3850(((17 - strlen(buf)) * 6 + 2) / 2 + x + 93, y + 6);
	f_3895(buf, 0);
	strcpy(g_0e38[0], path);
	f_0fde(x + 93, y + 15, 17, 1, 0, -1, 1);
	f_0aed(0, x + 93, y + 15, x + 197, y + 21, 68, 0);
	f_0582(0x5ab, buf);
	f_386a(155, 194);
	f_3850(((17 - strlen(buf)) * 6 + 2) / 2 + x + 93, y + 30);
	f_3895(buf, 0);
	strcpy(g_0e38[1], file);
	f_0fde(x + 93, y + 39, 17, 1, 1, -1, 1);
	f_0aed(1, x + 93, y + 39, x + 197, y + 45, 70, 0);
	f_0aed(2, x + 8, y + 7, x + 80, y + 15, 0, 0);
	f_0aed(3, x + 8, y + 23, x + 80, y + 31, 13, 0);
	f_0aed(4, x + 8, y + 39, x + 80, y + 47, 27, 0);
	f_0aed(5, -1, 0, 0, 0, 0, 0);
	f_3921(x - 1, y - 1, x2 + 1, y2 + 1);
	run = 1;
	do {
		key = f_0954(&g_59fe) - 1;
		if (g_59fc) {
			cur++;
			if (cur > 1) cur = 0;
			g_5b3e = 1;
			key = cur;
		}
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_3c5e();
				f_0fde(x + 93, y + 15, 17, 1, 0, 0, 1);
				f_3921(x + 93, y + 15, x + 197, y + 22);
				f_5d86(g_0e38[0], x + 95, y + 16, 16, 0, 1, 0);
				strcpy(path, g_0e38[0]);
				f_0fde(x + 93, y + 15, 17, 1, 0, -1, 1);
				f_3921(x + 93, y + 15, x + 197, y + 22);
				break;
			case 1:
				f_3c5e();
				f_0fde(x + 93, y + 39, 17, 1, 1, 1, 1);
				f_3921(x + 93, y + 39, x + 197, y + 46);
				f_5d86(g_0e38[1], x + 95, y + 40, 16, 0, 1, 0);
				strcpy(file, g_0e38[1]);
				f_0fde(x + 93, y + 39, 17, 1, 1, -1, 1);
				f_3921(x + 93, y + 39, x + 197, y + 46);
				break;
			case 2:
				if (b1) {
					f_0ea6(x + 8, y + 7, 12, 1, 1);
					f_0ea6(x + 8, y + 7, 12, 1, 0);
					g_9050 = 0;
					run = 0;
				}
				break;
			case 3:
				if (b2) {
					f_0ea6(x + 8, y + 23, 12, 1, 1);
					f_0ea6(x + 8, y + 23, 12, 1, 0);
					g_9050 = 1;
					run = 0;
				}
				break;
			case 4:
				if (b3) {
					f_0ea6(x + 8, y + 39, 12, 1, 1);
					f_0ea6(x + 8, y + 39, 12, 1, 0);
					g_9050 = 2;
					run = 0;
				}
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_904e = -1;
	return g_9050;
}

f_6554(s) char *s;
{
	f_3921(0, 0, 319, 199);
	f_50fc(s, 3, 97, 36, 18, 13, 26);
	f_3c5e();
	f_0827(0);
	f_07a5(40);
	f_3921(0, 0, 319, 199);
}

/* item number of Bane of the Cosmic Forge -> item number here; 0 = lost, negative = only one of them may come along */
f_66ca(id) int id;
{
	switch (id) {
	case 28: case 38: case 54: case 56: case 57: case 61: case 66: case 67: case 70: case 71: case 72:
	case 73: case 74: case 78: case 79: case 82: case 84: case 90: case 92: case 98: case 100: case 101:
	case 117: case 118: case 119: case 151: case 174: case 178: case 181: case 189: case 194: case 197:
	case 202: case 203: case 210: case 211: case 331:
		return 0;
	}
	if (id >= 60 && id < 120) return 0 - id;
	if (id >= 184 && id < 227) return 0 - id;
	if (id < 227) return id;
	if (id == 325) return 314;
	if (id == 326) return 331;
	if (id >= 316 && id <= 332) return id;
	if (id == 427) return -82;
	if (id == 472) return 245;
	if (id == 473) return 244;
	switch (id) {
	case 234: case 236: case 241: case 245: case 252: case 253: case 260: case 261: case 262: case 263:
	case 278: case 284: case 301: case 305: case 306: case 307: case 308: case 309: case 313:
		if (id >= 227 && id < 254) return 0 - id;
		return id;
	}
	return 0;
}

/* portrait for race, sex and class */
f_6867(race, sex, class) int race, sex, class;
{
	switch (race) {
	case 5: return sex == 0 ? 13 : 12;
	case 6: return 26;
	case 7: return 24;
	case 8: return sex == 0 ? 3 : 8;
	case 9: return sex == 0 ? 5 : 7;
	case 10: return 22;
	}
	if (class == 13) return 18;
	if (race == 1) {
		switch (class) {
		case 0: case 8: case 10: return sex == 0 ? 32 : 10;
		case 1: case 2: case 5: case 7: return sex == 0 ? 28 : 31;
		case 3: case 4: case 6: return 1;
		case 11: return sex == 0 ? 6 : 27;
		case 9: case 12: return sex == 0 ? 28 : 15;
		}
	}
	if (race == 2 || race == 4 || race == 3) {
		switch (class) {
		case 0: case 8: case 10: return sex == 0 ? 4 : 29;
		case 1: case 2: case 5: case 7: case 9: return sex == 0 ? 11 : 17;
		case 6: return sex == 0 ? 16 : 14;
		case 3: case 4: case 12: return sex == 0 ? 16 : 29;
		case 11: return sex == 0 ? 6 : 27;
		}
	}
	switch (class) {
	case 1: case 5: return sex == 0 ? 2 : 0;
	case 2: case 7: return sex == 0 ? 30 : 0;
	case 3: case 6: return sex == 0 ? 21 : 14;
	case 4: return sex == 0 ? 9 : 19;
	case 8: case 10: return sex == 0 ? 20 : 10;
	case 9: return sex == 0 ? 25 : 15;
	case 11: return sex == 0 ? 6 : 27;
	case 12: return sex == 0 ? 30 : 15;
	}
	return sex == 0 ? 23 : 19;
}

f_6f55(a, b, c, d, e, f, g, h, i, j) int a, b, c, d, e, f, g, h, i, j;
{
	g_89de[1][0] = g_89de[0][1] = a;
	g_89de[2][0] = g_89de[0][2] = b;
	g_89de[3][0] = g_89de[0][3] = c;
	g_89de[4][0] = g_89de[0][4] = d;
	g_89de[5][0] = g_89de[0][5] = e;
	g_89de[6][0] = g_89de[0][6] = f;
	g_89de[7][0] = g_89de[0][7] = g;
	g_89de[8][0] = g_89de[0][8] = h;
	g_89de[9][0] = g_89de[0][9] = i;
	g_89de[10][0] = g_89de[0][10] = j;
}

long f_6fb6(class, level) int class, level;
{
	long xp[16];
	f_0683(0, xp, class, 0);
	if (level > 1 && level < 16) return xp[level - 2];
	return 0;
}

/* import a party from a Bane of the Cosmic Forge save */
f_6ff6()
{
	int i, j, k, n, fd, r, flag, drive, x;
	struct pc *p;
	int bag, slot, a, b, sta, load, w;
	char file[20], path[20], err[20], msg[20];
	flag = 0;
	drive = g_5218;
	drive = g_5642.mode == 5 && drive > 0 ? drive + 2 : drive;
	f_3f5b(0);
	f_0582(0x58c, err);
	f_0582(0x58d, msg);
	strcpy(file, "SAVEGAME.BCF");
	strcpy(path, g_5642.path[2]);
	x = 1;
	if (f_5f3e(0x587, 0, 1, 1, path, file) == 2) return -1;
	f_2159(g_91c6, g_5642.path[0], ':');
	f_2159(g_91da, path, ':');
	strcpy(g_91ee, path);
	if (strlen(g_91ee) > 0) {
		i = strlen(g_91ee) - 1;
		if (g_91ee[i] != '\\') {
			g_91ee[i + 1] = '\\';
			g_91ee[i + 2] = 0;
		}
	}
	strcat(g_91ee, file);
	if (g_5642.mode == 1 && strcmp(g_91c6, g_91da) == 0) ;
	else if (strlen(g_91da) > 0) {
		if (strcmp(g_91c6, g_91da) == 0 || g_5642.mode == 5) flag = 1;
		f_21ef(g_91da, -1, flag, 0);
		x = flag ? 0 : 1;
	} else if (g_5642.mode > 1) {
		flag = 1;
		f_21ef(g_91c6, -1, flag, 0);
		x = flag ? 0 : 1;
	}
	f_3921(0, 0, 319, 199);
	f_50fc(msg, 3, 97, 36, 18, 13, 1);
	fd = open(g_91ee, 0);
	if (fd == -1) {
		f_6554(err);
		if (flag) f_21ef(g_91c6, drive, x, 1);
		return -1;
	}
	lseek(fd, 0L, 0);
	r = read(fd, g_9220, 414);
	if (r <= 0) FAIL
	g_93be = malloc(1750);
	if (g_93be == 0) fatal(29);
	for (n = 0; n < 16; n++) {
		r = read(fd, g_93be, 1346);
		if (r <= 0) {
			free(g_93be);
			FAIL
		}
		r = read(fd, g_93be, 1740);
		if (r <= 0) {
			free(g_93be);
			FAIL
		}
	}
	free(g_93be);
	r = read(fd, g_93c0, 66);
	if (r <= 0) FAIL
	g_69c8 = 0;
	for (i = 0; i < g_93c0[32]; i++) {
		r = read(fd, &g_9402, 432);
		if (r <= 0) FAIL
		g_69bc[g_69c8] = f_55fd(g_69c8);
		p = &g_5bf4[g_69c8];
		p->level = g_9402.level > 5 ? 5 : g_9402.level;
		strcpy(p->name, g_9402.name);
		p->age = g_9402.age;
		p->next = 0;
		p->gold = 0;
		for (j = 0; j < 8; j++) {
			p->stat[j] = g_9402.stat[j];
			if (g_9402.level > 5 && p->stat[j] > 14) p->stat[j] -= random(4);
		}
		p->hpmax = g_9402.hpmax / g_9402.level * p->level;
		if (p->hpmax < 7) p->hpmax = 7;
		if (p->level * 8 + 8 < p->hpmax) p->hpmax = random(8) + p->level * 8;
		p->hp = p->hpmax;
		a = p->stat[0];
		b = p->stat[3];
		sta = (b * 2 + a) * 3;
		load = (a * 2 + b) * 3;
		if (b > 15) sta += b;
		if (b > 17) sta += b;
		if (a > 15) load += a;
		if (a > 17) load += a;
		sta += p->level * 5;
		p->stamax = p->sta = sta;
		p->load = 0;
		p->loadmax = load * 15;
		if (p->race == 5) p->loadmax = p->loadmax * 2 / 3;
		p->f38 = g_9402.f38;
		for (j = 0; j < 6; j++) {
			p->sp[j][1] = g_9402.sp[j][1] / g_9402.level * p->level;
			if (p->level * 7 + 7 < p->sp[j][1]) p->sp[j][1] = random(7) + p->level * 7;
			p->sp[j][0] = p->sp[j][1];
		}
		for (j = 0; j < 30; j++) {
			a = j;
			switch (a) {
			case 11: a = 12; break;
			case 12: a = 13; break;
			case 13: a = 14; break;
			case 14: a = 15; break;
			case 15: a = 16; break;
			case 16: a = 17; break;
			case 17: a = -1; break;
			case 18: a = -1; break;
			case 19: a = -1; break;
			case 20: a = -1; break;
			case 21: a = -1; break;
			case 22: a = 24; break;
			case 23: a = -1; break;
			case 24: a = 27; break;
			case 25: a = 29; break;
			case 26: a = 30; break;
			case 27: a = 31; break;
			case 28: a = 32; break;
			case 29: a = 33; break;
			}
			if (a >= 0) {
				b = g_9402.level;
				if (b > 18) b = 18;
				while (b > 0 && p->skill[a] < g_9402.skill[j]) {
					p->skill[a] = random(3) + p->skill[a] + 1;
					b--;
				}
				if (p->skill[a] > g_9402.skill[j]) p->skill[a] = g_9402.skill[j];
			}
		}
		for (j = 0; j < 14; j++) {
			p->resist[1][j] = g_9402.resist[j] / g_9402.level * p->level;
			p->resist[0][j] = p->resist[1][j];
		}
		for (j = 0; j < 79; j++) {
			if (f_3cbb(g_9402.spells, j)) {
				k = f_6a59(j);
				if (k >= 0 && g_0620[k].level < 4 && random(6) >= g_0620[k].level) f_3c88(p->spells, k, 1);
			}
		}
		for (j = 0; j < 4; j++) {
			p->f558[j] = g_9402.f404[j];
			p->f562[j] = g_9402.f408[j];
		}
		p->race = g_9402.race;
		p->sex = g_9402.sex;
		p->class = g_9402.class;
		p->xp = f_6fb6(p->class, p->level);
		p->portrait = f_6867(p->race, p->sex, p->class);
		p->rank = g_9402.rank;
		p->status = 0;
		p->f575 = 0;
		p->f576[0] = 1;
		p->f576[1] = 10;
		p->f579 = 1;
		p->f580 = 1;
		p->f581 = p->stat[5] + p->level;
		j = g_9402.level * 3 + g_9402.tohit - p->level * 3;
		if (100 - p->level * 8 > j) j = random(5) + (100 - p->level * 8);
		if (j > 100) j = 100;
		p->tohit = j;
		for (j = 0; j < 2; j++) f_164f(g_69c8, j);
		p->ac[0] = 10;
		p->ac[0] -= p->stat[5] > 15 ? 1 : 0;
		p->ac[0] -= p->stat[5] > 17 ? 1 : 0;
		p->ac[0] -= p->race == 5 ? 2 : 0;
		if (p->class == 13 || p->class == 12) p->ac[0] -= p->skill[17] / 10;
		p->ac[1] = 0;
		p->ac[2] = 0;
		for (j = 3; j < 8; j++) p->ac[j] = p->ac[0];
		for (j = 0; j < 96; j++) p->f446[j] = 40 - ABS(p->stat[7] - 9) * 4;
		for (j = 0; j < 8; j++) p->equip[j] = 255;
		f_6cc7(g_69c8);
		bag = 0;
		slot = 0;
		if (g_69c8 == 0) {
			f_65b5(g_69c8, 411, &p->inv[bag][slot], -2, 1);
			slot++;
		}
		j = 0;
		k = 0;
		switch (g_9402.class) {
		case 0: j = 8; break;
		case 1: j = 18; break;
		case 2: j = 24; break;
		case 3: j = 6; break;
		case 4: j = 31; k = 33; break;
		case 5: j = 18; break;
		case 6: j = 29; k = 30; break;
		case 7: j = 1; break;
		case 8: j = 22; break;
		case 9: j = 24; break;
		case 10: j = 9; break;
		case 11: j = 10; break;
		case 12: j = 25; break;
		case 13: j = 47; break;
		}
		if (g_9402.race == 5) {
			j = 397;
			k = 0;
		}
		if (j > 0) {
			f_65b5(g_69c8, j, &p->inv[bag][slot], -2, 1);
			slot++;
		}
		if (k > 0) {
			f_65b5(g_69c8, k, &p->inv[bag][slot], -2, 1);
			slot++;
		}
		w = -1;
		for (j = 0; j < g_9402.n0; j++) {
			k = g_9402.item[0][j].id;
			if (k <= 0) continue;
			k = f_66ca(k);
			if (k < 0) {
				if ((w == -1 || random(3) == 0) && (g_9402.item[0][j].flags & 1)) w = j;
			} else if (k > 0 && bag < 2) {
				f_65b5(g_69c8, k, &p->inv[bag][slot], g_9402.item[0][j].charges, 1);
				slot++;
				if (slot >= 10) {
					slot = 0;
					bag++;
				}
			}
		}
		for (j = 0; j < g_9402.n1; j++) {
			k = g_9402.item[1][j].id;
			if (k <= 0) continue;
			k = f_66ca(k);
			if (k < 0) {
				if ((w == -1 || random(3) == 0) && (g_9402.item[1][j].flags & 1)) w = j + 10;
			} else if (k > 0 && bag < 2) {
				f_65b5(g_69c8, k, &p->inv[bag][slot], g_9402.item[1][j].charges, 1);
				slot++;
				if (slot >= 10) {
					slot = 0;
					bag++;
				}
			}
		}
		if (w != -1 && bag < 2) {
			k = f_66ca(g_9402.item[0][w].id);
			if (k < 0) k = ABS(k);
			if (k > 0) f_65b5(g_69c8, k, &p->inv[bag][slot], g_9402.item[0][w].charges, 1);
		}
		g_69c8++;
	}
	close(fd);
	a = -1;
	for (j = 0; j < g_69c8; j++)
		for (k = 0; k < 3; k++)
			if (f_3cbb(g_5bf4[j].f562, k)) a = k;
	switch (a) {
	case 0:
		g_8f46 = 92;
		g_8f44 = 79;
		g_8f42 = 4;
		g_8f40 = 7;
		g_8f3e = 3;
		g_82ee = 2;
		g_830c = 0;
		g_5bf4[0].gold = 5000;
		f_6f55(-90, -20, 10, 10, 0, 0, -20, 20, 90, 0);
		g_95b2 = 1;
		break;
	case 1:
		g_8f46 = 140;
		g_8f44 = 125;
		g_8f42 = 4;
		g_8f40 = 5;
		g_8f3e = 11;
		g_82ee = 3;
		g_830c = 6;
		g_5bf4[0].gold = 10000;
		f_6f55(-50, -90, 40, -40, 10, 0, 10, 10, 0, 90);
		g_95b2 = 2;
		break;
	case 2:
		g_8f46 = 110;
		g_8f44 = 142;
		g_8f42 = 6;
		g_8f40 = 6;
		g_8f3e = 1;
		g_82ee = 2;
		g_830c = 2;
		f_6f55(0, 35, -95, 25, -50, -20, 20, 0, -90, -90);
		g_95b2 = 3;
		break;
	case -1:
		g_95b2 = 4;
		break;
	}
	if (a != -1) {
		f_3c88(g_5642.flags[0], 1, 1);
		f_3c88(g_5642.flags[0], 2, 1);
		f_3c88(g_5642.flags[g_830c], 20, 0);
		f_3c88(g_5642.flags[g_830c], 21, 0);
		g_8f3a = g_8f46;
		g_8f38 = g_8f44;
		g_8f36 = g_8f42;
		g_8f34 = g_8f40;
		g_8f32 = g_8f3e;
		g_8f30 = g_82ee;
		g_8f3c = g_830c;
	}
	return 0;
}

/* load a game: 0 = new game, 1 = saved game, 2 = new game with a party from Bane */
f_8036(mode) int mode;
{
	int i, j, n, r, fd, flag, drive, x;
	char err[20], msg[20];
	flag = 0;
	drive = g_5218;
	drive = g_5642.mode == 5 && drive > 0 ? drive + 2 : drive;
	f_3f5b(0);
	f_0582(0x58c, err);
	f_0582(0x58d, msg);
	x = 1;
	if (mode == 0 || mode == 2) {
		g_95b2 = 4;
		strcpy(g_91ee, mkname("NEWGAME.DBS", 1));
	} else {
		g_95b2 = 0;
		if (f_5f3e(0x578, 0, 1, 1, g_5642.path[2], g_5642.path[3]) == 2) return -1;
		f_2159(g_91c6, g_5642.path[0], ':');
		f_2159(g_91da, g_5642.path[2], ':');
		strcpy(g_91ee, g_5642.path[2]);
		if (strlen(g_91ee) > 0) {
			i = strlen(g_91ee) - 1;
			if (g_91ee[i] != '\\') {
				g_91ee[i + 1] = '\\';
				g_91ee[i + 2] = 0;
			}
		}
		strcat(g_91ee, g_5642.path[3]);
		if (g_5642.mode == 1 && strcmp(g_91c6, g_91da) == 0) ;
		else if (strlen(g_91da) > 0) {
			if (strcmp(g_91c6, g_91da) == 0 || g_5642.mode == 5) flag = 1;
			f_21ef(g_91da, -1, flag, 0);
			x = flag ? 0 : 1;
		} else if (g_5642.mode > 1) {
			flag = 1;
			f_21ef(g_91c6, -1, flag, 0);
			x = flag ? 0 : 1;
		}
	}
	if (mode != 2) f_3921(0, 0, 319, 199);
	fd = open(g_91ee, 0);
	if (fd == -1) {
		f_6554(err);
		if (flag) f_21ef(g_91c6, drive, x, 1);
		return -1;
	}
	if (mode == 0 || mode == 2) ;
	else {
		f_3921(0, 0, 319, 199);
		f_50fc(msg, 3, 97, 36, 18, 13, 1);
	}
	g_95b4 = g_5642;
	lseek(fd, 0L, 0);
	r = read(fd, &g_5642, 844);
	if (r <= 0) FAIL
	for (i = 0; i < 4; i++) strcpy(g_5642.path[i], g_95b4.path[i]);
	g_5642.f800 = g_95b4.f800;
	g_5642.f801 = g_95b4.f801;
	strcpy(g_5642.f802, g_95b4.f802);
	g_5642.light[0] = g_95b4.light[0];
	g_5642.light[1] = g_95b4.light[1];
	for (i = 0; i < 4; i++) g_5642.f826[i] = g_95b4.f826[i];
	g_5642.f834 = g_95b4.f834;
	g_5642.f835 = g_95b4.f835;
	g_5642.f830 = g_95b4.f830;
	g_5642.f832 = g_95b4.f832;
	g_5642.f836 = g_95b4.f836;
	g_5642.mode = g_95b4.mode;
	g_5642.f838 = g_95b4.f838;
	g_5642.mouse = g_95b4.mouse;
	g_5642.f840 = g_95b4.f840;
	g_5642.f841 = g_95b4.f841;
	g_5642.f842 = g_95b4.f842;
	g_9058 = g_5642.f836;
	n = g_5642.n6 * 6;
	if (n > 0) {
		r = read(fd, g_0e10, n);
		if (r <= 0) FAIL
	}
	n = g_5642.n8 * 8;
	if (n > 0) {
		r = read(fd, g_0e0e, n);
		if (r <= 0) FAIL
	}
	for (j = 0; j < 32; j++) {
		r = read(fd, g_9900, 128);
		if (r <= 0) FAIL
		r = read(fd, g_9980, 128);
		if (r <= 0) FAIL
		f_0013((char far *)g_9900, g_0e1a + j * 128, 128);
		f_0013((char far *)g_9980, g_0e16 + j * 128, 128);
	}
	r = read(fd, &g_9a00, 76);
	if (r <= 0) FAIL
	if (g_9a00.map == -1) FAIL
	g_8f46 = g_9a00.x;
	g_8f44 = g_9a00.y;
	g_8f42 = g_9a00.f6;
	g_8f40 = g_9a00.f8;
	g_8f3e = g_9a00.f10;
	g_82ee = g_9a00.dir;
	g_830c = g_9a00.map;
	g_8f3a = g_9a00.f16;
	g_8f38 = g_9a00.f18;
	g_8f36 = g_9a00.f20;
	g_8f34 = g_9a00.f22;
	g_8f32 = g_9a00.f24;
	g_8f30 = g_9a00.f26;
	g_8f3c = g_9a00.f14;
	g_8f2e = g_9a00.f28;
	g_8f2c = g_9a00.f30;
	g_8f2a = g_9a00.f32;
	g_8f28 = g_9a00.f34;
	g_8f26 = g_9a00.f36;
	for (i = 0; i < 6; i++) {
		g_82f2[i][0] = g_9a00.f50[i][0];
		g_82f2[i][1] = g_9a00.f50[i][1];
	}
	g_8f1c = g_9a00.f38;
	g_8f18 = g_9a00.f42;
	g_8f14 = g_9a00.f46;
	r = read(fd, g_8a6e, 128);
	r = read(fd, g_89de, 144);
	r = read(fd, g_8976, 104);
	r = read(fd, g_882c, 330);
	r = read(fd, g_84e8, 836);
	r = read(fd, g_84a6, 66);
	if (r <= 0) FAIL
	for (i = 0; i < 100; i++) g_5990[i] = random(100);
	if (mode == 1) {
		r = read(fd, g_5990, 100);
		if (r <= 0) FAIL
		g_69c8 = 0;
		for (i = 0; i < g_9a00.n; i++) {
			r = read(fd, &g_9a4c, 584);
			if (r <= 0) FAIL
			g_69bc[g_69c8] = f_55fd(g_69c8);
			g_5bf4[g_69c8] = g_9a4c;
			g_69c8++;
		}
	}
	close(fd);
	if (flag) f_21ef(g_91c6, drive, x, 1);
	if (mode == 2) {
		for (i = 0; i < 6; i++) setmem(&g_5bf4[i], sizeof(struct pc), 0);
		if (f_6ff6() == -1) return -1;
	}
	for (i = 0; i < g_69c8; i++) {
		f_55a0(g_5bf4[i].portrait, g_69bc[i]);
		if (mode != 2) f_1b81(i, 0);
	}
	f_3921(0, 0, 319, 199);
	return 0;
}

/* save the game: 0 = saved game, 1 = CRUSADER.END, the party for the next part */
f_88d3(mode) int mode;
{
	int i, j, n, r, fd, m, flag, drive, x;
	char file[20], err[20], msg[20];
	flag = 0;
	drive = g_5218;
	drive = g_5642.mode == 5 && drive > 0 ? drive + 2 : drive;
	f_3f5b(0);
	f_0582(0x58c, err);
	f_0582(0x58e, msg);
	x = 1;
	if (mode == 1) {
		strcpy(file, "CRUSADER.END");
		m = 0x591;
	} else {
		strcpy(file, g_5642.path[3]);
		m = 0x582;
	}
	if (f_5f3e(m, 0, 1, 1, g_5642.path[2], file) == 2) return -1;
	if (mode == 0) strcpy(g_5642.path[3], file);
	f_2159(g_91c6, g_5642.path[0], ':');
	f_2159(g_91da, g_5642.path[2], ':');
	strcpy(g_91ee, g_5642.path[2]);
	if (strlen(g_91ee) > 0) {
		i = strlen(g_91ee) - 1;
		if (g_91ee[i] != '\\') {
			g_91ee[i + 1] = '\\';
			g_91ee[i + 2] = 0;
		}
	}
	strcat(g_91ee, file);
	if (g_5642.mode == 1 && strcmp(g_91c6, g_91da) == 0) ;
	else if (strlen(g_91da) > 0) {
		if (strcmp(g_91c6, g_91da) == 0 || g_5642.mode == 5) flag = 1;
		f_21ef(g_91da, -1, flag, 0);
		x = flag ? 0 : 1;
	} else if (g_5642.mode > 1) {
		flag = 1;
		f_21ef(g_91c6, -1, flag, 0);
		x = flag ? 0 : 1;
	}
	f_3921(0, 0, 319, 199);
	fd = open(g_91ee, 769);
	if (fd == -1) {
		f_6554(err);
		if (flag) f_21ef(g_91c6, drive, x, 1);
		return -1;
	}
	if (g_830c >= 0) {
		f_50fc(msg, 3, 97, 36, 18, 13, 1);
		f_0013((char far *)g_8b7e, g_0e1a + g_830c * 128, 128);
		f_0013((char far *)g_8afe, g_0e16 + g_830c * 128, 128);
		movmem(g_8d14[g_830c], g_5642.flags[g_830c], 16);
	}
	lseek(fd, 0L, 0);
	r = write(fd, &g_5642, 844);
	if (r <= 0) FAIL
	n = g_5642.n6 * 6;
	if (n > 0) {
		r = write(fd, g_0e10, n);
		if (r <= 0) FAIL
	}
	n = g_5642.n8 * 8;
	if (n > 0) {
		r = write(fd, g_0e0e, n);
		if (r <= 0) FAIL
	}
	for (j = 0; j < 32; j++) {
		f_0013(g_0e1a + j * 128, (char far *)g_9900, 128);
		f_0013(g_0e16 + j * 128, (char far *)g_9980, 128);
		r = write(fd, g_9900, 128);
		if (r <= 0) FAIL
		r = write(fd, g_9980, 128);
		if (r <= 0) FAIL
	}
	g_9a00.x = g_8f46;
	g_9a00.y = g_8f44;
	g_9a00.f6 = g_8f42;
	g_9a00.f8 = g_8f40;
	g_9a00.f10 = g_8f3e;
	g_9a00.dir = g_82ee;
	g_9a00.map = g_830c;
	g_9a00.f16 = g_8f3a;
	g_9a00.f18 = g_8f38;
	g_9a00.f20 = g_8f36;
	g_9a00.f22 = g_8f34;
	g_9a00.f24 = g_8f32;
	g_9a00.f26 = g_8f30;
	g_9a00.f14 = g_8f3c;
	g_9a00.f28 = g_8f2e;
	g_9a00.f30 = g_8f2c;
	g_9a00.f32 = g_8f2a;
	g_9a00.f34 = g_8f28;
	g_9a00.f36 = g_8f26;
	for (i = 0; i < 6; i++) {
		g_9a00.f50[i][0] = g_82f2[i][0];
		g_9a00.f50[i][1] = g_82f2[i][1];
	}
	g_9a00.f38 = g_8f1c;
	g_9a00.f42 = g_8f18;
	g_9a00.f46 = g_8f14;
	g_9a00.n = g_69c8;
	r = write(fd, &g_9a00, 76);
	if (r <= 0) FAIL
	r = write(fd, g_8a6e, 128);
	r = write(fd, g_89de, 144);
	r = write(fd, g_8976, 104);
	r = write(fd, g_882c, 330);
	r = write(fd, g_84e8, 836);
	r = write(fd, g_84a6, 66);
	if (r <= 0) FAIL
	r = write(fd, g_5990, 100);
	if (r <= 0) FAIL
	for (i = 0; i < g_69c8; i++) {
		g_9a4c = g_5bf4[i];
		r = write(fd, &g_9a4c, 584);
		if (r <= 0) FAIL
	}
	close(fd);
	if (flag) f_21ef(g_91c6, drive, x, 1);
	return 0;
}

f_8ff3()
{
	int r;
	g_9088 = open(mkname("SCENARIO.HDR", 0), 2);
	if (g_9088 == -1) fatal(20);
	lseek(g_9088, 0L, 0);
	r = write(g_9088, &g_5642, 844);
	if (r == -1) fatal(20);
	close(g_9088);
	g_9058 = g_5642.f836;
	f_3f5b(1);
	if ((g_9056 & 0x1000) && g_5642.mouse == 1) {
		if (g_0e32 == 0) f_4073();
		g_0e32 = 1;
	} else {
		if (g_0e32 == 1) f_4080();
		g_0e32 = 0;
	}
	f_3c5e();
}

f_90a7(bright, contrast) int bright, contrast;
{
	int i, j, d, r, g, b;
	for (i = 0; i < 256; i++) {
		for (j = 0; j < 3; j++) {
			g_9f94[i][j] = clamp(g_9c94[i][j] + bright, 0, 63);
			if (g_9f94[i][j] > 32) {
				d = (g_9f94[i][j] - 32) * contrast / 32;
				g_9f94[i][j] = clamp(g_9f94[i][j] + d, 0, 63);
			} else if (g_9f94[i][j] < 32) {
				d = (32 - g_9f94[i][j]) * contrast / 32;
				g_9f94[i][j] = clamp(g_9f94[i][j] - d, 0, 63);
			}
		}
	}
	setmem(g_a294, 512, 255);
	for (i = 0; i < 256; i++) {
		r = g_9f94[i][0] / 8;
		g = g_9f94[i][1] / 8;
		b = g_9f94[i][2] / 8;
		g_a294[(r << 6) + g * 8 + b] = i;
	}
	f_4152(g_9f94, g_a294);
	f_411e(-1, -1, -1);
}

f_922e(msg, x, y, color) int msg, x, y, color;
{
	char buf[80];
	f_0582(msg, buf);
	f_386a(color, 194);
	if (x < 0) x = 160 - strlen(buf) * 6 / 2;
	f_3850(x, y);
	f_3895(buf, 0);
}

f_928c(x, y, w) int x, y, w;
{
	f_386a(1, 0);
	f_3850(x, y);
	f_3877(5, 0);
	f_3850(x + w, y);
	f_3877(6, 0);
}

f_92d9(n, x, y) int n, x, y;
{
	f_0ddf(x, y, x + 14, y + 6);
	f_3850(x + 2, y + 1);
	f_386a(180, 195);
	f_032e(n, 2, 0);
}

f_932a(s, x, y, w) char *s; int x, y, w;
{
	f_0ddf(x, y, w * 6 + x + 2, y + 6);
	f_3850(x + 2, y + 1);
	f_386a(180, 195);
	f_3895(s, 0);
}

