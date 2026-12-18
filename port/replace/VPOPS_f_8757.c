f_8757()
{
	int i, u1, who, cmd, n, u2, u3, u4, u5;
	int opt[12], m[15];	/* opt[11]: in DOS u5, the word after opt on the stack */
	char buf[80];
	int mode, k, u6, again, back, j, v, step, cnt;
	struct slot *p;
	int a, b, sum, range, np;
	int order[6];
	char title[20];
	int c, d;
	unsigned char *sh;
	f_0582(0xdaf, title);
	for (who = 0; who < g_69c8; who++) {
		p = &g_8482[0]->s[who];
		/* the 2017 patch's machine code in C, here and below. Initiative: random(10) + f581 + the f16 of both
		   attacks + f41 of the slot, at least 1 */
		v = random(10) + (signed char)g_5bf4[who].f581[0] + (signed char)g_5bf4[who].att[0].f16
		    + (signed char)g_5bf4[who].att[1].f16 + (signed char)p->f41;
		if (v < 1) v = 1;
		if (v > 100) v = 100;
		step = v / g_5bf4[who].f580;
		if (p->f36 > 0) p->f37 = random(v / 2) + random(20) + v / 2;
		/* attacks: f41 / 10 + f580, 1 to 4, the initiative split among them */
		p->f33 = 0;
		p->weapon = 0;
		p->weapon2 = 1;
		cnt = (signed char)p->f41 / 10 + (signed char)g_5bf4[who].f580;
		if (cnt < 1) cnt = 1;
		if (cnt > 4) cnt = 4;
		step = v / cnt;
		for (j = 0; j < 4; j++) {
			if (j >= cnt || g_5bf4[who].status >= 2 || g_5bf4[who].cond[3] > 0 || g_5bf4[who].cond[2] > 0)
				p->init[j] = 0;
			else {
				p->init[j] = v;
				v -= step;
			}
		}
	}
	setmem(g_90d8, 45, 0);
	np = 0;
	f_3c5e();
	who = 0;
	while (who < g_69c8) {
		if (f_1acc(who)) {
			order[np] = who;
			np++;
			p = &g_8482[0]->s[who];
			do {
				if (g_8482[0]->s[who].group < 1 || g_8482[0]->s[who].group > g_8466) g_8482[0]->s[who].group = 1;
				for (i = 0; i < 11; i++) opt[i] = 1;
				if (g_5bf4[who].race != 7) opt[5] = 0;
				if (g_8482[0]->s[who].hidden == 0) {
					/* hiding for classes 3, 4, 6, 12 and 13, or with skill 17 */
					c = g_5bf4[who].class;
					if (c == 3 || c == 13 || c == 4 || c == 6 || c == 12 || g_5bf4[who].skill[17] != 0) goto canhide;
				}
				opt[2] = 0;
			canhide:
				opt[4] = 0;
				for (b = 0; b < 2; b++)
					for (a = 0; a < 10; a++)
						if (g_5bf4[who].inv[b][a].id > 0) opt[4] = 1;
				if (np < 2) {
					opt[9] = 0;
					opt[10] = 0;
				}
				a = g_5bf4[who].equip[0];
				if (a != 255 && g_5bf4[who].inv[0][a].type == 3 && (g_5bf4[who].inv[0][a].flags & 32) == 0) {
					b = g_5bf4[who].equip[1];
					if (b != 255) {
						if (g_5bf4[who].inv[0][b].type != 4) opt[0] = 0;
						else {
							/* two weapons only in these pairs of pictures */
							c = g_5bf4[who].inv[0][a].icon;
							d = g_5bf4[who].inv[0][b].icon;
							if (!((c == 11 || c == 37) && d == 22 || c == 13 && d == 23 || c == 12 && d == 83
							    || c == 117 && d == 125))
								opt[0] = 0;
						}
					} else
						opt[0] = 0;
				}
				range = g_5bf4[who].att[0].range;
				if (g_8482[0]->s[who].group > g_9386[range]) opt[0] = 0;
				if (who >= 3 && range == 0 && g_8482[0]->s[who].hidden != 1) opt[0] = 0;
				if (g_8482[0]->s[who].group > g_9386[1]) opt[5] = 0;
				/* the menu, with the party's shields (0-3) and the other protections (5-11) shown above it */
				opt[11] = -1;	/* the patch set u5, the word after opt, to -1: the end of the menu's list */
				mode = -1;
				g_8482[0]->s[who].target = 0;
				again = 0;
				back = 0;
				f_51d4(3);
				f_5190(g_5bf4[who].name, 160, 147, 1);
				f_5190(title, 160, 154, 22);
				f_53a6(g_8482[0]->s[who].group);
				sh = (unsigned char *)g_8482[0];
				for (c = 0; c < 4; c++) {
					if (sh[396 + c] == 0) continue;
					d = sh[396 + c] / 15 + 1;
					if (d > 10) d = 10;
					f_386a(c == 0 ? 0x16 : c == 1 ? 0x84 : c == 2 ? 0xe7 : 0xf7, 0);
					f_3850(c * 8 + 0xda, 0x93);
					f_3877(15 + d, 0);
				}
				d = -1;
				for (c = 0; c < 7; c++) {
					if (sh[401 + c] == 0) continue;
					d++;
					f_386a(c == 1 ? 0x16 : c == 6 ? 0x60 : c == 0 || c == 5 ? 0x55 : 0x34, 0);
					f_3850(d * 8 + 0x48, 0x93);
					f_3877(c + 8, 0);
				}
				cmd = f_6162(0xbb8, 3, 9, 0xe7, 0xa6, 6, 0x2a, 0xa, 3, 1, 1, opt);
				if ((signed char)cmd < 0) {
					again++;
					g_8482[0]->s[who].group = -cmd;
				}
				switch (cmd) {
				case 0:
					f_51d4(0);
					f_5190(g_5bf4[who].name, 160, 147, 1);
					f_5190(title, 160, 154, 22);
					a = g_5bf4[who].equip[0];
					if (a != 255 && g_5bf4[who].inv[0][a].type == 3) {
						sum = 1;
						mode = 8;
					}
					if (mode == -1) {
						sum = 0;
						for (i = 0; i < 8; i++) {
							m[i] = f_3cbb(g_5bf4[who].att[0].modes, i);
							if (i != 4 && who >= 3 && a != 255 && g_5bf4[who].inv[0][a].type == 2) m[i] = 0;
							if (m[i] == 1) {
								sum++;
								mode = i;
							}
						}
						m[8] = -1;
					}
					if (sum > 1) mode = f_6162(0xbea, 0, 9, 231, 166, 6, 42, 10, 3, 0, 27, m);
					if (mode != -1) {
						range = g_5bf4[who].att[0].range;
						if (range == 2 && mode != 4) range = 0;
						if (g_8482[0]->s[who].group > g_9386[range]) {
							f_0827(0);
							again = 1;
						}
						if (range == 0 && who >= 3 && g_8482[0]->s[who].hidden != 1) {
							f_0827(0);
							again = 1;
						}
					} else
						again = 1;
					break;
				case 1:
					f_51d4(0);
					f_5190(g_5bf4[who].name, 160, 147, 1);
					f_5190(title, 160, 154, 22);
					for (i = 0; i < 4; i++) opt[i] = 1;
					opt[0] = 0;
					a = g_5bf4[who].equip[1];
					if (a != 255 && g_5bf4[who].inv[0][a].type == 11) opt[0] = 1;
					opt[4] = -1;
					mode = f_6162(0xc1c, 0, 9, 231, 166, 6, 42, 10, 3, 0, 27, opt);
					if (mode == -1) again = 1;
					break;
				case 8:
					break;
				case 3:
					f_51d4(0);
					f_5190(title, 160, 154, 22);
					mode = f_798e(who);
					if (mode == -1) again = 1;
					break;
				case 4:
					f_51d4(0);
					f_5190(title, 160, 154, 22);
					mode = f_8422(who);
					if (mode == -1) again = 1;
					break;
				case 7:
					mode = f_1ef8();
					if (mode == -1) again = 1;
					break;
				case 2:
					break;
				case 5:
					mode = 8;
					break;
				case 6:
					break;
				case 9:
					setmem(g_90d8, 45, 0);
					for (k = 0; k < who - 1; k++)
						if (g_8482[0]->s[k].group > 0)
							g_90d8[g_8482[0]->s[k].group][g_8482[0]->s[k].target] = 1;
					who = order[np - 2] - 1;
					np--;
					np--;
					back = 1;
					break;
				case 10:
					setmem(g_90d8, 45, 0);
					who = -1;
					back = 1;
					np = 0;
					break;
				}
			} while (again == 1);
			f_51d4(0);
			f_5190(title, 160, 154, 22);
			f_52f6(0);
			f_34d0(50);
			if (back == 0) {
				g_8482[0]->s[who].mode = mode;
				g_8482[0]->s[who].mode2 = -1;
				g_8482[0]->s[who].cmd = cmd;
				k = g_8482[0]->s[who].group;
				if (k >= 1 && k <= 5) g_8482[0]->s[who].target = f_67d1(who, (unsigned char)k);
				a = g_5bf4[who].equip[1];
				if (cmd == 0) {
					if (a == 255 && g_5bf4[who].equip[0] == 255) {
						i = f_8707(g_5bf4[who].att[0].modes);
						if (i != -1) g_8482[0]->s[who].mode2 = i;
					} else if (a != 255) {
						if (g_5bf4[who].inv[0][a].type == 3 && g_5bf4[who].inv[0][a].flags & 32)
							g_8482[0]->s[who].mode2 = 8;
						else if (g_5bf4[who].inv[0][a].type == 2 || g_5bf4[who].inv[0][a].type == 12
						    || g_5bf4[who].inv[0][a].type == 16)
							g_8482[0]->s[who].mode2 = 4;
						else if (g_5bf4[who].inv[0][a].type < 2 && (g_5bf4[who].att[1].range == 1 || who < 3 && k < 3)) {
							n = 0;
							do {
								i = f_8707(g_5bf4[who].att[1].modes);
								n++;
							} while (i == 4 && n < 10);
							if (i == 4) i = -1;
							if (i != -1) g_8482[0]->s[who].mode2 = i;
						}
					}
				}
			}
		}
		who++;
		if (who == g_69c8) {
			f_51d4(3);
			f_0582(0xdb2, buf);
			f_5190(buf, 160, 153, 1);
			f_52f6(3);
			for (i = 0; i < 3; i++) opt[i] = 1;
			if (np == 0) opt[1] = 0;
			opt[3] = -1;
			f_3c5e();
			i = f_6162(0xdb3, 1, 105, 105, 166, 18, 120, 10, 3, 0, 1, opt);
			if (i == 2) {
				f_07a5(5);
				for (who = 0; who < g_69c8; who++)
					if (g_8482[0]->s[who].status != 3) {
						g_5bf4[who].hp = 0;
						g_5bf4[who].sta = 0;
						g_5bf4[who].status = 3;
						g_8482[0]->s[who].hp = 0;
						g_8482[0]->s[who].sta = 0;
						g_8482[0]->s[who].status = 3;
						f_0827(g_5bf4[who].sex + 8);
						f_1b81(who, 1);
						f_07a5(8);
					}
				return 1;
			}
			if (i == 1) {
				setmem(g_90d8, 45, 0);
				for (k = 0; k < g_69c8 - 1; k++)
					if (g_8482[0]->s[k].group > 0)
						g_90d8[g_8482[0]->s[k].group][g_8482[0]->s[k].target] = 1;
				who = order[np - 1];
				np--;
			}
		}
	}
	for (who = 0; who < g_69c8; who++) {
		/* confusion (cond[1]) may turn the order into 6, by stat[6]; orders 1 and 7 go first; only the fight
		   (order 0) keeps more attacks, and for the classes but 0 the last one is dropped */
		p = &g_8482[0]->s[who];
		if (p->cond[1] > 0 && random(100) > g_5bf4[who].stat[6] + 80) p->cmd = 6;
		if (p->cmd == 1 || p->cmd == 7) p->init[0] = 1;
		if (p->cmd != 0) {
			p->init[1] = 0;
			p->init[2] = 0;
			p->init[3] = 0;
			continue;
		}
		if (p->mode2 != -1) continue;
		p->weapon2 = p->weapon;
		p->mode2 = p->mode;
		if (p->mode == 8 || p->mode == 4 || g_5bf4[who].class == 0) continue;
		if (p->init[3] != 0) p->init[3] = 0;
		else if (p->init[2] != 0) {
			p->init[2] = 0;
			p->init[3] = 0;
		}
	}
	return 0;
}
