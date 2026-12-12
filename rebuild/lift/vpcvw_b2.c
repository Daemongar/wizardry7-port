/* item n of character c was chosen: use, examine, merge, drop, move or put on */
f_a542(c, n) int c, n;
{
	int i, key, u1, u2, x, y, w, dx, cols, k, use, t, state, merge;
	long h;
	struct inv cur, tmp;
	char name[22], name2[22];
	int col, col2, act, act2, u3, cnt, map[10], list[10], ch;
	char buf[40];
	if (g_5bf4[c].inv[g_9434][n].flags & 2) {
		f_96d2();
		k = f_9a63(c, &g_5bf4[c].inv[g_9434][n]);
		if (k) f_a097(c, g_9434, n, k);
		return;
	}
	g_5bf4[c].inv[g_9434][n].flags = g_5bf4[c].inv[g_9434][n].flags & ~1;
	cur = g_5bf4[c].inv[g_9434][n];
	strcpy(name, g_9436[n]);
	col = g_95ec[n];
	act = g_9600[n];
	f_1a2f(c, g_9434, n);
	g_9614 = 1;
	f_bd5a(c);
	f_5add(c, n, &cur, name, col, 0, 0);
	x = 4;
	y = 188;
	w = 7;
	dx = 6 * w + 4;
	cols = 4;
	h = f_396f(x - 1, y - 1, dx * cols + x + 1, y + 10);
	state = 1;
	merge = 0;
	do {
		for (i = 0; i < 10; i++)
			f_0aed(i, i / 5 * 79 + 2, i % 5 * 14 + 113, i / 5 * 79 + 78, i % 5 * 14 + 125, (char)((i + 1) % 10 + '0'), 0);
		f_0aed(10, 12, 17, 38, 74, 11, 0);
		f_0aed(11, 39, 17, 67, 74, 9, 0);
		f_0aed(12, 219, 83, 242, 110, 'B', 0);
		f_0aed(13, 248, 41, 314, 126, 'E', 0);
		use = act;
		for (i = 0; i < 4; i++) list[i] = 1;
		if (g_905e == 4 || g_905e == 13) {
			list[0] = 0;
			list[3] = 0;
		}
		if (f_1acc(c) == 0) {
			list[0] = 0;
			list[1] = 0;
		}
		list[4] = -1;
		f_3996(h, 0);
		cnt = 0;
		i = 0;
		while (list[i] != -1) {
			if (list[i] == 1) {
				t = i == 0 ? use : i;
				f_0d2a(dx * cnt + x, y, dx * cnt + 6 * w + x, y + 8, 0);
				f_386a(1, 192);
				f_3850((w - strlen(g_9616[t])) * 6 / 2 + dx * cnt + x + 1, y + 2);
				f_3895(g_9616[t], 0);
				f_0aed(cnt + 14, dx * cnt + x, y, dx * cnt + 6 * w + x, y + 8, 0, 0);
				map[cnt] = i;
				cnt++;
			}
			i++;
		}
		f_0aed(cnt + 14, -1, 0, 0, 0, 0, 0);
		f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
		state = 1;
		merge = 0;
		do {
			if (g_0e32) {
				do {
					key = f_0954(&g_59fe) - 1;
				} while (g_5b3e == 0);
			} else if (merge == 0) {
				key = -1;
				i = 0;
				do {
					f_6c6c(dx * i + x, y, dx * i + 6 * w + x, y + 8, 22);
					f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
					f_6c6c(dx * i + x, y, dx * i + 6 * w + x, y + 8, 0);
					while (f_3a97(1) == 0) ;
					ch = f_3b79(1);
					if (ch >= '0' && ch <= '9') {
						key = ch - '1';
						if (key < 0) key += 10;
					} else switch (ch) {
					case 11: key = 10; break;
					case 9: key = 11; break;
					case 'B': key = 12; break;
					case 'E': key = 13; break;
					case 8: i = (i + cnt - 1) % cnt; break;
					case 10: i = (i + 1) % cnt; break;
					case 13: key = i + 14; break;
					}
				} while (key == -1);
				f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
			} else {
				key = -1;
				do {
					while (f_3a97(1) == 0) ;
					ch = f_3b79(1);
					if (ch >= '0' && ch <= '9') {
						key = ch - '1';
						if (key < 0) key += 10;
					}
					if (ch == 13 || ch == 27) merge = 0;
				} while (ch != 13 && ch != 27 && key == -1);
			}
			if (key >= 0 && key < 10) {
				if (g_5bf4[c].inv[g_9434][key].id > 0 && (g_5bf4[c].inv[g_9434][key].flags & 2)) {
					f_96d2();
					state = 2;
				} else {
					n = key;
					g_5bf4[c].inv[g_9434][n].flags = g_5bf4[c].inv[g_9434][n].flags & ~1;
					tmp = g_5bf4[c].inv[g_9434][n];
					strcpy(name2, g_9436[n]);
					col2 = g_95ec[n];
					act2 = g_9600[n];
					f_1a2f(c, g_9434, n);
					if (merge) {
						if (tmp.id > 0) f_9468(&cur, &tmp, name, name2);
						else {
							f_954c(&cur, &tmp, name, name2);
							col2 = col;
							act2 = act;
						}
						merge = 0;
					}
					g_5bf4[c].inv[g_9434][n] = cur;
					strcpy(g_9436[n], name);
					g_95ec[n] = col;
					g_9600[n] = act;
					cur = tmp;
					strcpy(name, name2);
					col = col2;
					act = act2;
					if (tmp.id == 0) {
						g_9614 = 0;
						f_bd5a(c);
						f_5add(c, 0 - n - 1, 0, 0, 0, 36, 6);
						state = 0;
					} else {
						g_9614 = 1;
						f_bd5a(c);
						f_5add(c, n, &cur, name, col, 36, 6);
						state = 2;
					}
				}
			} else if (key >= 14 && key < cnt + 14) {
				merge = 0;
				key -= 14;
				f_0ea6(key * dx + x, y, w, 1, 1);
				f_0ea6(key * dx + x, y, w, 1, 0);
				t = map[key] == 0 ? use : map[key];
				f_6b5e(g_9616[t], key, x, y, w, dx, 9, 1, 26);
				switch (map[key]) {
				case 0:
					f_34d0(300);
					f_3996(h, 0);
					f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
					f_8d45(c, &cur);
					f_bd5a(c);
					if (cur.id == 0) {
						g_9614 = 0;
						f_5add(c, 0 - n - 1, 0, 0, 0, 36, 6);
						state = 0;
					} else {
						f_5add(c, n, &cur, name, col, 36, 6);
						state = 2;
					}
					f_3921(1, 112, 171, 187);
					break;
				case 1:
					if (f_c111(c, &cur, name, 0) == -1) {
						f_34d0(300);
						f_3996(h, 0);
						f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
						f_0582(465, buf);
						f_530e(buf, 1);
					}
					f_bd5a(c);
					f_5add(c, n, &cur, name, col, 36, 6);
					state = 2;
					break;
				case 2:
					merge = 1;
					break;
				case 3:
					if (cur.id == 553) f_0827(0);
					else {
						f_a471(&cur);
						g_9614 = 0;
						f_5add(c, 0 - n - 1, 0, 0, 0, 36, 6);
						state = 0;
					}
					break;
				}
			} else {
				merge = 0;
				switch (key) {
				case 10:
					if (g_905e != 13 && g_905e != 4) {
						g_8af0 = (c + g_69c8 - 1) % g_69c8;
						c = g_8af0;
						g_967a = 0;
						f_90fe(c, 0);
						state = 2;
					}
					break;
				case 11:
					if (g_905e != 13 && g_905e != 4) {
						g_8af0 = (c + 1) % g_69c8;
						c = g_8af0;
						g_967a = 0;
						f_90fe(c, 0);
						state = 2;
					}
					break;
				case 12:
					g_9434 = (g_9434 + 1) % 2;
					g_967a = 0;
					f_bd5a(c);
					f_59e8();
					f_3921(1, 112, 171, 182);
					break;
				case 13:
					f_3996(h, 0);
					k = f_9a86(c, &cur);
					if (k != -1) {
						g_9434 = 0;
						g_967a = 0;
						g_9614 = 0;
						f_ba67(c);
						f_bd5a(c);
						f_3921(0, 0, 319, 199);
						f_5add(c, 0 - g_95ea - 1, 0, 0, 0, 36, 6);
						state = 0;
						if (k > 0) f_a097(c, 0, g_95ea, k);
					} else state = 2;
					break;
				}
			}
		} while (state == 1);
	} while (state == 2);
	f_3996(h, 1);
	f_3921(x - 1, y - 1, dx * cols + x + 1, y + 10);
}

/* the character sheet, from camp, from a fight (13) or before one (4) */
f_b1b3(c) int c;
{
	int i, key, can, set[3];
	long u1, h;
	g_830a = g_905e;
	g_942e = 20;
	g_9430 = 0;
	g_9432 = 0;
	g_940e = -1;
	if (g_830a != 13) {
		f_118c();
		f_2663(2, 1);
		f_2663(3, 2);
	} else {
		for (i = 15; i < 18; i++) {
			set[i - 15] = g_5b48[i];
			if (set[i - 15] != 255) f_1171(i);
		}
		f_1171(7);
		f_270d(10);
		f_270d(11);
		f_270d(12);
	}
	h = f_397c(0, 0, 319, 199, 2, 0);
	f_506e("PCVWSCRN.VGA", 0);
	g_93ee = f_397c(6, 6, 162, 103, 2, 0);
	g_93f2 = f_397c(228, 6, 310, 22, 2, 0);
	g_93f6 = f_397c(1, 112, 171, 187, 2, 0);
	g_93fa = f_397c(220, 30, 319, 35, 2, 0);
	g_93fe = f_397c(276, 46, 310, 116, 2, 0);
	g_9402 = f_397c(184, 126, 319, 191, 2, 0);
	g_940a = f_397c(90, 25, 101, 65, 2, 0);
	f_2663(11, 15);
	g_8450 = f_29ed();
	if (g_8450) {
		f_282e(2, 0);
		g_844e = g_010c[2];
		g_844c = f_29ab(0, g_844e, 1);
	}
	g_967a = 0;
	g_9614 = 0;
	g_9434 = 0;
	for (i = 0; i < 9; i++) f_0582(i + 300, g_9616[i]);
	for (i = 0; i < 6; i++) g_830e[i] = 0;
	g_9562 = 7;
	g_908a = *g_0002;
	can = g_905e == 4 || g_905e == 13 ? 0 : 1;
	do {
		f_90fe(c, 0);
		f_0aed(0, 19, 77, 61, 83, 'E', 0);
		f_0aed(1, 12, 17, 38, 74, 11, 0);
		f_0aed(2, 39, 17, 67, 74, 9, 0);
		f_0aed(3, 90, 31, 102, 75, 'C', 0);
		f_0aed(4, 90, 92, 150, 98, 0, 0);
		f_0aed(5, 179, 85, 217, 110, 0, 0);
		f_0aed(6, 219, 83, 242, 110, 'B', 0);
		f_0aed(7, 175, 12, 213, 47, 'S', 0);
		f_0aed(8, 239, 29, 312, 35, 0, 0);
		f_0aed(9, 262, 41, 278, 57, 0, 0);
		f_0aed(10, 258, 58, 283, 78, 0, 0);
		f_0aed(11, 260, 79, 280, 105, 0, 0);
		f_0aed(12, 286, 65, 301, 79, 0, 0);
		f_0aed(13, 260, 106, 287, 126, 0, 0);
		f_0aed(14, 302, 43, 314, 72, 0, 0);
		for (i = 0; i < 10; i++)
			f_0aed(i + 15, i / 5 * 79 + 2, i % 5 * 14 + 113, i / 5 * 79 + 78, i % 5 * 14 + 125, (char)((i + 1) % 10 + '0'), 0);
		f_0aed(25, 182, 131, 319, 194, 'M', 0);
		f_0aed(26, 315, 30, 319, 120, 'X', 27);
		f_0aed(27, -1, 0, 0, 0, 0, 0);
		do {
			f_9058(c);
			key = f_0954(&g_59fe) - 1;
		} while (g_5b3e == 0);
		if (key >= 15 && key < 25) {
			if (g_5bf4[c].inv[g_9434][key - 15].id > 0) {
				f_a542(c, key - 15);
				c = g_8af0;
			}
		} else switch (key) {
		case 0:
			f_e787(c);
			break;
		case 1:
			if (can) {
				g_8af0 = (c + g_69c8 - 1) % g_69c8;
				c = g_8af0;
				g_967a = 0;
			}
			break;
		case 2:
			if (can) {
				g_8af0 = (c + 1) % g_69c8;
				c = g_8af0;
				g_967a = 0;
			}
			break;
		case 3:
			f_68db(c);
			break;
		case 4:
			break;
		case 5:
			break;
		case 6:
			g_9434 = (g_9434 + 1) % 2;
			g_967a = 0;
			break;
		case 7:
			f_9136(c);
			break;
		case 8: case 9: case 10: case 11: case 12: case 13: case 14:
			break;
		case 25:
			if (f_1acc(c)) f_89bb(c, can);
			break;
		}
	} while (key != 26);
	if (g_8450) {
		f_2962(g_844e, g_844c);
		f_294e(0);
	}
	f_1171(15);
	f_3989(g_940a, 1, 0);
	f_3989(g_9402, 1, 0);
	f_3989(g_93fe, 1, 0);
	f_3989(g_93fa, 1, 0);
	f_3989(g_93f6, 1, 0);
	f_3989(g_93f2, 1, 0);
	f_3989(g_93ee, 1, 0);
	f_3989(h, 1, 0);
	f_50d2();
	if (g_905e == 13) {
		f_2723(10, 10, 1);
		f_2723(11, 11, 1);
		f_2723(12, 12, 1);
		f_2663(9, 7);
		for (i = 15; i < 18; i++)
			if (set[i - 15] != 255) f_2663(set[i - 15], i);
	} else {
		f_1171(1);
		f_1171(2);
	}
	f_3921(0, 0, 319, 199);
}

/* spell 92: recharge an item; it may be destroyed */
f_bfa9(c, p, pow) int c; struct inv *p; int pow;
{
	int n;
	struct item it;
	char buf[80];
	f_0683(1, &it, p->id, 0);
	if (p->charges == 0 || p->charges > 99 || pow * 2 < it.f59 || it.use == 0 || it.f62 || it.f63 || (it.flags & 2)
	    || g_060e[it.type] == 1 || it.type == 13) {
		f_0582(465, buf);
		f_530e(buf, 1);
		return;
	}
	n = random(pow * 2 - it.f59) + 1;
	if (p->charges + n < 100) p->charges = p->charges + n;
	else p->charges = 99;
	if (random(100) < it.f59) {
		p->id = 0;
		f_0582(465, buf);
		f_530e(buf, 1);
	}
}

/* four code letters for the special power n (sum is never set to 0) */
f_c0b3(s, n) char *s; int n;
{
	int i, d, sum;
	char buf[20];
	f_0582(471, buf);
	for (i = 0; i < 4; i++) {
		d = n % 10;
		n = n / 10;
		sum += d;
		d = (i * sum + d) % 10;
		s[i] = buf[d];
	}
	s[4] = 0;
}

/* description of an item; pow = power of the identify spell, 0 = looking at it.  Returns -1 = not identified */
f_c111(c, p, name, pow) int c; struct inv *p; char *name; int pow;
{
	int i, j, k, n, x, y, u1, blow, shot, armor, two, slot, use, modes, res, book, who, col, dmg, hit, bonus, kind, sp, lev, color;
	struct item it;
	char nm[40];
	unsigned char buf[80];
	char buf2[80], buf3[80];
	int btn;
	btn = 0;
	if (g_0e32) btn = f_409a(&x, &y);
	f_0683(1, &it, p->id, 0);
	if (pow) {
		if (3 * pow >= it.f59) p->flags = p->flags | 128;
		else {
			f_0582(465, buf);
			f_530e(buf, 1);
			return 0;
		}
	} else {
		if (g_5bf4[c].skill[24] / 5 >= it.f59) p->flags = p->flags | 128;
	}
	if ((p->flags & 128) == 0) return -1;
	strcpy(name, &it);
	f_3989(g_93f6, 0, 0);
	y = 114;
	x = 26;
	f_3850(x, y);
	f_3877(it.kind, 4);
	x += 96;
	f_3850(x, y);
	f_3877(it.kind, 4);
	x = 80;
	f_386a(1, 0);
	setmem(nm, 40, 0);
	strcpy(nm, &it);
	j = strlen(nm) - 1;
	k = f_3e91(nm, '/');
	if (k == -1) k = strlen(nm);
	if (k > 10) k = 10;
	nm[k] = 0;
	nm[k + 11] = 0;
	while (j > k && nm[j] == ' ') j--;
	j -= k;
	f_3850(x - k * 6 / 2, y);
	f_3895(nm, 0);
	f_3850(x - 6 * j / 2, y + 6);
	f_3895(&nm[k + 1], 0);
	y += 18;
	blow = 0;
	shot = 0;
	armor = 0;
	two = 0;
	slot = 0;
	use = 0;
	modes = 0;
	res = 0;
	book = 0;
	dmg = 0;
	bonus = 0;
	hit = 0;
	who = 1;
	col = g_001e[3];
	switch (it.type) {
	case 0: case 1: case 2: case 3:
		blow = 1;
		two = 1;
		use = 1;
		modes = 1;
		dmg = 1;
		bonus = 1;
		hit = 1;
		color = g_001e[0];
		break;
	case 4:
		shot = 1;
		dmg = 1;
		bonus = 1;
		color = g_001e[0];
		break;
	case 5:
		armor = 1;
		col = g_001e[2];
		res = 1;
		hit = 1;
		color = col;
		break;
	case 6: case 7: case 8: case 9: case 10:
		armor = 1;
		slot = 1;
		res = 1;
		hit = 1;
		color = g_001e[3];
		break;
	case 11:
		armor = 1;
		res = 1;
		hit = 1;
		color = g_001e[3];
		break;
	case 12: case 16:
		who = 0;
		blow = 1;
		book = 1;
		modes = 1;
		color = g_001e[2];
		break;
	case 13:
		who = 0;
		shot = 1;
		book = 1;
		color = g_001e[2];
		break;
	case 14:
		res = 1;
	case 15:
		shot = 1;
		modes = 1;
		hit = 1;
		color = 192;
		break;
	}
	if (pow == 0) {
		f_0582(it.type + 0x60e, buf);
		f_386a(color, 0);
		f_3850(80 - strlen(buf) * 6 / 2, y);
		f_3895(buf, 0);
		y += 6;
		if (who) {
			f_3850(38, y);
			f_0582(454, buf);
			for (i = 0; i < 11; i++) {
				f_386a(f_3cbb(&it.races, i) == 1 ? 169 : 173, 0);
				f_3877(buf[i], 0);
			}
			f_3850(110, y);
			f_0582(455, buf);
			for (i = 0; i < 2; i++) {
				f_386a(f_3cbb(&it.sexes, i) == 1 ? 169 : 173, 0);
				f_3877(buf[i], 0);
			}
			f_3850(38, y + 6);
			f_0582(456, buf);
			for (i = 0; i < 14; i++) {
				f_386a(f_3cbb(&it.classes, i) == 1 ? 169 : 173, 0);
				f_3877(buf[i], 0);
			}
			y += 12;
		} else if (book && it.use) {
			sp = it.use % 256;
			f_0582(sp + 0xfa0, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_386a(22, 0);
			f_3895(buf, 0);
			y += 6;
		}
		if (use) {
			switch (it.kind) {
			case 0: case 18: case 88: kind = 0; break;
			case 1: case 14: case 15: case 16: case 51: case 53: case 55: case 58: case 59: case 108: kind = 1; break;
			case 2: case 3: case 20: kind = 2; break;
			case 4: case 5: case 6: case 52: case 54: case 56: kind = 3; break;
			case 7: case 8: case 9: case 10: case 17: case 19: case 57: case 90: case 105: case 106: kind = 4; break;
			case 11: case 12: case 37: kind = 7; break;
			case 13: kind = 6; break;
			case 24: case 38: kind = 8; break;
			case 104: case 110: case 114: kind = 18; break;
			case 21: case 112: kind = 5; break;
			default: kind = 9; break;
			}
			/* patched like f_95ba: race 0 may use types 0-4, race 3 type 5; jumps past the next three statements if usable */
			;
@ASM c7d7 c831
			f_0582(0x61f, buf);
			f_386a(105, 0);
			goto show;
			f_0582(450, nm);
			f_0582(kind + 0x157c, buf);
			strcat(buf, nm);
			f_386a(g_0030[0], 0);
show:
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_3895(buf, 0);
			y += 6;
		}
		y = 162;
		if (modes) {
			f_386a(85, 0);
			if (it.type == 3) {
				f_0582(0xbf2, buf);
				f_3850(14, y);
				f_3895(buf, 0);
			} else {
				n = 0;
				for (i = 0; i < 8; i++) {
					if (f_3cbb(&it.f70, i) == 1) {
						f_3850(n % 3 * 48 + 14, n / 3 * 6 + y);
						f_0582(i + 0xbea, buf);
						f_3895(buf, 0);
						n++;
					}
				}
			}
		}
		y = 174;
		f_3850(14, y);
		if (blow || shot) {
			f_0582(451, buf);
			f_386a(blow ? 51 : 55, 0);
			f_3877(buf[0], 0);
			f_386a(55, 0);
			f_3877('/', 0);
			f_386a(it.flags & 8 ? 51 : 55, 0);
			f_3877(buf[1], 0);
		} else if (armor) {
			f_0582(452, buf);
			f_386a(col, 0);
			f_3895(buf, 0);
			f_3877(' ', 0);
			f_02c4(0 - it.f64, buf);
			f_3895(buf, 0);
		}
		if (two) {
			f_0582(it.flags & 4 ? 458 : 457, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_386a(22, 0);
			f_3895(buf, 0);
		} else if (slot) {
			f_0582(it.type + 454, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_386a(22, 0);
			f_3895(buf, 0);
		}
		f_3850(104, y);
		f_386a(9, 0);
		f_032e(it.weight / 10, 3, 0);
		f_3877('.', 0);
		f_032e(it.weight % 10, 1, 0);
		f_0582(453, buf);
		f_3895(buf, 0);
	} else {
		if (dmg) {
			f_386a(51, 0);
			f_0582(466, buf);
			f_02c4(it.d.b2 + it.d.n, buf2);
			f_02c4(it.d.b2 * it.d.b3 + it.d.n, buf3);
			strcat(buf, buf2);
			f_0582(467, buf2);
			strcat(buf, buf2);
			strcat(buf, buf3);
			f_3850(14, y);
			f_3895(buf, 0);
			if (it.f65) {
				strcpy(buf, "(");
				if (it.f65 >= 0) strcat(buf, "+");
				f_02c4(it.f65, buf2);
				strcat(buf, buf2);
				strcat(buf, ")");
				f_3850((22 - strlen(buf)) * 6 + 14, y);
				f_3895(buf, 0);
			}
			y += 6;
		}
		n = it.f60 % 16;
		j = it.f60 / 16;
		if (hit && n - j) {
			f_386a(94, 0);
			f_0582(468, buf);
			if (n - j > 0) strcat(buf, "+");
			f_02c4(n - j, buf2);
			strcat(buf, buf2);
			f_3850(14, y);
			f_3895(buf, 0);
		}
		if (it.f61) {
			f_386a(85, 0);
			f_0582(469, buf);
			f_3850(110, y);
			f_3895(buf, 0);
		}
		y += 6;
		if (it.f62) {
			f_386a(164, 0);
			f_0582(470, buf);
			f_c0b3(buf2, it.f62);
			strcat(buf, buf2);
			f_3850(14, y);
			f_3895(buf, 0);
			y += 6;
		}
		if (it.use) {
			f_386a(22, 0);
			lev = it.use / 256;
			sp = it.use % 256;
			f_0582(sp + 0xfa0, buf);
			f_3850(14, y);
			f_3895(buf, 0);
			f_386a(1, 0);
			f_02c4(lev, buf);
			strcat(buf, "/");
			if (p->charges == 0) f_0582(474, buf2);
			else f_02c4(p->charges, buf2);
			strcat(buf, buf2);
			f_3850((22 - strlen(buf)) * 6 + 14, y);
			f_3895(buf, 0);
			y += 6;
		}
		y += 6;
		if (bonus) {
			f_386a(1, 0);
			f_0582(472, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_3895(buf, 0);
			y += 6;
			f_386a(46, 0);
			f_3850(14, y);
			buf[0] = 0;
			k = 0;
			for (i = 0; i < 8; i++) {
				if (it.f42[i] > 0) {
					k = 1;
					f_0582(i + 475, buf2);
					if (strlen(buf) + strlen(buf2) > 22) {
						buf[strlen(buf) - 1] = 0;
						f_3850(80 - strlen(buf) * 6 / 2, y);
						f_3895(buf, 0);
						buf[0] = 0;
						y += 6;
					}
					strcat(buf, buf2);
					strcat(buf, " ");
				}
			}
			if (strlen(buf) > 0) {
				buf[strlen(buf) - 1] = 0;
				f_3850(80 - strlen(buf) * 6 / 2, y);
				f_3895(buf, 0);
			}
			if (k == 0) {
				f_0582(p->id == 469 ? 484 : 483, buf);
				f_3850(80 - strlen(buf) * 6 / 2, y);
				f_3895(buf, 0);
			}
		} else if (res) {
			f_386a(1, 0);
			f_0582(473, buf);
			f_3850(80 - strlen(buf) * 6 / 2, y);
			f_3895(buf, 0);
			y += 6;
			f_386a(169, 0);
			k = 0;
			for (j = 0; j < 2; j++) {
				i = it.f40[j] / 16;
				n = 10 * (it.f40[j] % 16);
				if (i > 0) {
					k = 1;
					f_0582(i + 400, buf);
					f_3850(38, y);
					f_3895(buf, 0);
					f_02c4(n, buf);
					strcat(buf, "%");
					f_3850((14 - strlen(buf)) * 6 + 38, y);
					f_3895(buf, 0);
					y += 6;
				}
			}
			if (k == 0) {
				f_0582(483, buf);
				f_3850(80 - strlen(buf) * 6 / 2, y);
				f_3895(buf, 0);
			}
		}
	}
	f_3921(1, 112, 171, 182);
	if (g_0e32) {
		if (pow == 0) {
			while (btn && f_409a(&x, &y)) ;
		} else {
			f_3c5e();
			while (f_0b36() == 0) ;
		}
	} else {
		do {
			n = f_3b79(1);
		} while (n != 13 && n != 27);
	}
	return 0;
}

/* which skills show up: allowed by the class strings or above 0 */
f_d321(c, s0, s1, s2, s3) int c; char *s0, *s1, *s2, *s3;
{
	int i, n;
	n = g_0038[0][0];
	for (i = 0; i < strlen(s0); i++) g_9698[i + n] = s0[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[1][0];
	for (i = 0; i < strlen(s1); i++) g_9698[i + n] = s1[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[2][0];
	for (i = 0; i < strlen(s2); i++) g_9698[i + n] = s2[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
	n = g_0038[3][0];
	for (i = 0; i < strlen(s3); i++) g_9698[i + n] = s3[i] == '1' || g_5bf4[c].skill[i + n] > 0 ? 1 : 0;
}

/* stats fall to at most those of string s */
f_dfab(c, s) int c; char *s;
{
	int i;
	for (i = 0; i < 7; i++)
		if (g_5bf4[c].stat[i] > s[i] - 'A') g_5bf4[c].stat[i] = s[i] - 'A';
}

f_dfff(c, cl, s, doit) int c, cl; char *s; int doit;
{
	int i;
	g_967c[cl] = 1;
	for (i = 0; i < 7; i++) {
		if (g_5bf4[c].stat[i] < s[i] - 'A') {
			if (doit) g_5bf4[c].stat[i] = s[i] - 'A';
			else g_967c[cl] = 0;
		}
	}
}

/* change of profession */
f_e2fa(c) int c;
{
	int i, sel, cnt, k, list[20];
	f_e1f9(c);
	g_967c[g_5bf4[c].class] = 0;
	cnt = 1;
	for (i = 0; i <= 13; i++) {
		list[i] = g_967c[i] == 1 ? 1 : 0;
		if (list[i]) cnt++;
	}
	list[14] = 1;
	list[15] = -1;
	sel = f_6ce7(120, 0x452, 57, 134, 11, 70, 12, (cnt + 2) / 3, (cnt + 2) / 3 * 3, 1, -1, 0, list);
	if (sel <= 13) {
		g_5bf4[c].class = sel;
		if (g_5bf4[c].level < 250) {
			if (g_5bf4[c].mark < g_5bf4[c].level) g_5bf4[c].mark = g_5bf4[c].level;
		} else g_5bf4[c].mark = 0;
		g_5bf4[c].level = 1;
		g_5bf4[c].rank = 0;
		g_5bf4[c].xp = 0;
		f_e220(c, g_5bf4[c].race);
		f_e075(c, g_5bf4[c].class, 1);
		for (k = 0; k < 10; k++)
			if ((g_5bf4[c].inv[0][k].flags & 1) && (g_5bf4[c].inv[0][k].flags & 2) == 0) f_1823(c, k);
		f_90fe(c, 0);
	}
}

/* change of picture */
f_e4d8(c) int c;
{
	int key;
	long h, h2;
	int flag, save;
	char buf[20];
	flag = 0;
	save = g_5218;
	save = g_5987 == 5 && save > 0 ? save + 2 : save;
	f_2159(buf, g_5912, 58);
	if (save) {
		flag = 1;
		f_21ef(buf, 0, 1, 1);
	}
	f_3989(g_93ee, 0, 0);
	h2 = f_396f(14, 18, 66, 74);
	f_608d(c);
	f_0aed(0, 12, 17, 38, 74, 11, 8);
	f_0aed(1, 39, 17, 67, 74, 9, 10);
	h = f_d777(0x454, 88, 151, 24, 1, 2);
	f_3c5e();
	do {
		f_3996(h2, 0);
		f_e47b(g_5bf4[c].portrait, g_69bc[c]);
		f_5ee8(c, 14, 18);
		f_3921(14, 18, 66, 74);
		do {
			key = f_0954(&g_59fe) - 1;
		} while (g_5b3e == 0);
		switch (key) {
		case 0: g_5bf4[c].portrait = (g_5bf4[c].portrait + 32) % 33; break;
		case 1: g_5bf4[c].portrait = (g_5bf4[c].portrait + 1) % 33; break;
		}
	} while (key != 2);
	f_0ea6(88, 151, 24, 1, 1);
	f_0ea6(88, 151, 24, 1, 0);
	f_3996(h, 1);
	f_3996(h2, 1);
	f_5ee8(c, 14, 18);
	f_3921(0, 0, 319, 199);
	if (flag == 1) f_21ef(buf, save, 1, 1);
}

/* change of name */
f_e71c(c) int c;
{
	char buf[10];
	int u1, u2;
	f_3921(0, 0, 319, 199);
	strcpy(buf, g_5bf4[c].name);
	if (f_dab5(0x48e, 0, 1, 1, buf) == 2) return;
	if (strlen(buf) == 0) return;
	strcpy(g_5bf4[c].name, buf);
}

/* edit menu: name, picture, profession */
f_e787(c) int c;
{
	int i, sel, list[10];
	do {
		for (i = 0; i <= 4; i++) list[i] = 1;
		list[3] = 0;
		list[5] = -1;
		sel = f_6ce7(0x474, 0, 4, 188, 11, 70, 12, 1, 6, 1, -1, 0, list);
		switch (sel) {
		case 0: f_e71c(c); break;
		case 1: f_e4d8(c); break;
		case 2: f_e2fa(c); break;
		}
		f_90fe(c, 0);
	} while (sel != 4);
}
