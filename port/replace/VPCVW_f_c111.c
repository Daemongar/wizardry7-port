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
			/* the 2017 patch's machine code in C, as in f_95ba: who may use it gets the name of its kind */
			if (g_5bf4[c].race == 0 && (signed char)it.type <= 4) goto usable;
			if (g_5bf4[c].race == 3 && it.type == 5) goto usable;
			if (((unsigned long)(it.sexes | it.flags << 8) >> (g_5bf4[c].sex & 31) & 1)
			    && ((unsigned long)(unsigned)it.races >> (g_5bf4[c].race & 31) & 1)
			    && ((unsigned long)(unsigned)it.classes >> (g_5bf4[c].class & 31) & 1)) goto usable;
			f_0582(0x61f, buf);
			f_386a(105, 0);
			goto show;
usable:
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
