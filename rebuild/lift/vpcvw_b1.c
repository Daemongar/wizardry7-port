ovmain()
{
	if (g_830a == 17) f_b1b3(g_8af0);
	return 0;
}

/* party member i in the window at the bottom left */
f_53c2(i, show, mark) int i, show, mark;
{
	int j, u1, x, y, sum, max;
	x = i % 3 * 50 + 4;
	y = i / 3 * 39 + 112;
	f_3850(x, y);
	f_3877((unsigned char)g_69bc[i], 5);
	if (mark) f_3948(x + 4, y + 32, strlen(g_5bf4[i].name) * 6 + x + 2, y + 36, 24);
	f_386a(1, 0);
	f_3850(x + 4, y + 32);
	f_3895(g_5bf4[i].name, 0);
	f_1af8(x + 34, y + 7, 3, 22, g_5bf4[i].hp, g_5bf4[i].hpmax, 27);
	f_1af8(x + 38, y + 7, 3, 22, g_5bf4[i].sta, g_5bf4[i].stamax, 86);
	sum = 0;
	max = 0;
	for (j = 0; j < 6; j++) {
		sum += g_5bf4[i].sp[j][0];
		max += g_5bf4[i].sp[j][1];
	}
	f_1af8(x + 42, y + 7, 3, 22, sum, max, 152);
	if (show) f_3921(x, y, x + 46, y + 38);
}

/* choose a party member; -1 = none */
f_5568()
{
	int i, r, btn, seen, x, y, u1;
	long h;
	f_3989(g_93f6, 0, 0);
	for (i = 0; i < g_69c8; i++) {
		f_53c2(i, 0, 0);
		x = i % 3 * 50 + 4;
		y = i / 3 * 39 + 112;
		f_0aed(i, x, y, x + 46, y + 38, (char)(i + '1'), 0);
	}
	f_0aed(g_69c8, -1, 0, 0, 0, 0, 0);
	f_3921(1, 112, 171, 187);
	if (g_0e32 == 0) {
		h = f_396f(154, 144, 177, 163);
		f_3850(154, 144);
		f_3877(18, 7);
		f_3850(154, 156);
		f_3877(19, 7);
		f_3850(166, 156);
		f_3877(20, 7);
		f_3921(154, 144, 177, 163);
		r = -2;
		while (r == -2) {
			i = f_3b79(1);
			if (i == 27) r = -1;
			if (i >= '1' && i < g_69c8 + '1') {
				r = i - '1';
				f_53c2(r, 1, 1);
			}
		}
		f_3996(h, 1);
		f_3921(154, 144, 177, 163);
		return r;
	}
	f_08f6(g_0e2e);
	seen = 0;
	do {
		btn = f_409a(&x, &y);
		seen |= btn == 0 ? 1 : 0;
		f_34d0(20);
		r = f_0954(&g_59fe) - 1;
		if (g_59fa) {
			f_08f6(0L);
			return -1;
		}
		if (g_5b3e == 1) {
			f_53c2(r, 1, 1);
			f_08f6(0L);
			return r;
		}
	} while (btn == 0 || seen == 0);
	f_08f6(0L);
	return -1;
}

/* choose one of the ten item places; -1 = none */
f_57c8()
{
	int i, r, btn, seen, x, y, u1;
	long h;
	if (g_0e32 == 0) {
		h = f_396f(154, 144, 177, 163);
		f_3850(154, 144);
		f_3877(18, 7);
		f_3850(154, 156);
		f_3877(21, 7);
		f_3850(166, 156);
		f_3877(22, 7);
		f_3921(154, 144, 177, 163);
		r = -2;
		while (r == -2) {
			i = f_3b79(1);
			if (i == 27) r = -1;
			if (i >= '0' && i <= '9') r = (i - 39) % 10;
		}
		f_3996(h, 1);
		f_3921(154, 144, 177, 163);
		return r;
	}
	f_08f6(g_0e26);
	for (i = 0; i < 10; i++)
		f_0aed(i, i / 5 * 79 + 2, i % 5 * 14 + 113, i / 5 * 79 + 78, i % 5 * 14 + 125, (char)((i + 1) % 10 + '0'), 0);
	f_0aed(10, -1, 0, 0, 0, 0, 0);
	seen = 0;
	do {
		btn = f_409a(&x, &y);
		seen |= btn == 0 ? 1 : 0;
		f_34d0(20);
		r = f_0954(&g_59fe) - 1;
		if (g_59fa) {
			f_08f6(0L);
			return -1;
		}
		if (g_5b3e == 1) {
			f_08f6(0L);
			return r;
		}
	} while (btn == 0 || seen == 0);
	f_08f6(0L);
	return -1;
}

/* the item held, when there is no mouse */
f_59e8()
{
	int x, y;
	if (g_940e == -1) return;
	x = (g_940e / 5 * 13 + 1) * 6 + g_940e / 5;
	y = (g_940e % 5 * 2 + 19) * 6 + g_940e % 5 * 2 + 2;
	f_3850(x, y);
	f_3877(g_9410, 4);
	f_b9be(g_9414, x + 14, y, g_9412);
	if (g_060e[g_942a] == 1) {
		f_3850(x + 56, y + 6);
		f_386a(2, 0);
		f_032e(g_942c, 3, 0);
	}
	f_386a(21, 255);
	f_3850(x - 2, y - 1);
	f_3877(4, 0);
}

/* pick up the item of place n, or (n < 0) put down the one held */
f_5add(c, n, p, name, col, ox, oy) int c, n; struct inv *p; char *name; int col, ox, oy;
{
	int i, mx, my, x, y;
	long h, h2;
	g_940e = -1;
	i = n < 0 ? ABS(n) - 1 : n;
	x = (i / 5 * 13 + 1) * 6 + i / 5 - 4;
	y = (i % 5 * 2 + 19) * 6 + i % 5 * 2 - 1;
	if (g_0e32) {
		if (n < 0) {
			f_409a(&mx, &my);
			f_40a7(0L, 0, 0, mx + ox, my + oy);
			f_3c5e();
		} else {
			h = f_396f(x, y, x + 75, y + 12);
			f_3948(x, y, x + 75, y + 12, 255);
			f_bc8e(c, i, p, name, col);
			f_386a(21, 255);
			f_3850(x, y);
			f_3877(4, 0);
			h2 = f_396f(x, y, x + 75, y + 12);
			f_0013((char far *)h2 + 12, g_0e1e, 988);
			f_3996(h2, 1);
			f_3996(h, 1);
			f_409a(&mx, &my);
			mx = clamp(mx + ox - 36, 0, 319);
			my = clamp(my + oy - 6, 0, 199);
			f_40a7(g_0e1e, 76, 13, mx, my);
			f_3c5e();
		}
	} else {
		if (n < 0) g_940e = -1;
		else {
			g_940e = i;
			strcpy(g_9414, name);
			g_9410 = p->icon;
			g_942a = p->type;
			g_942c = p->charges;
			g_9412 = 1;
			f_59e8();
		}
	}
	f_3921(1, 112, 171, 182);
}

/* age, lives and experience needed for the next level */
f_68db(c) int c;
{
	int key, btn, mx, my;
	long next, tbl[16];
	int n;
	char buf[80];
	btn = 0;
	if (g_0e32) btn = f_409a(&mx, &my);
	f_3989(g_93ee, 0, 0);
	f_0683(0, tbl, g_5bf4[c].class, 0);
	f_0582(217, buf);
	f_3850(6, 93);
	f_386a(54, 0);
	f_3895(buf, 0);
	f_386a(52, 0);
	f_02c4((int)(g_5bf4[c].age / 365), buf);
	f_3895(buf, 0);
	f_0582(218, buf);
	f_3850(6, 99);
	f_386a(88, 0);
	f_3895(buf, 0);
	f_386a(85, 0);
	f_02c4(g_5bf4[c].f38, buf);
	f_3895(buf, 0);
	if (g_5bf4[c].level < 16) next = tbl[g_5bf4[c].level - 1];
	else {
		n = g_5bf4[c].level - 16;
		next = (tbl[15] - tbl[14]) * n + tbl[15];
	}
	f_0582(219, buf);
	f_3850(91, 93);
	f_386a(135, 0);
	f_3895(buf, 0);
	f_3850(91, 99);
	f_386a(133, 0);
	f_02da(next - g_5bf4[c].xp, 8, 0);
	f_3921(6, 93, 151, 105);
	if (g_0e32) {
		while (btn && f_409a(&mx, &my)) ;
	} else {
		do {
			key = f_3b79(1);
		} while (key != 13 && key != 27);
	}
}

f_71d7(i) int i;
{
	f_53c2(i, 1, 1);
	f_34d0(1000);
}

/* casting a spell in camp (cast), or looking through the spell book */
f_89bb(who, cast) int who, cast;
{
	int sp, pow;
	if (f_7ccb(who, cast ? 0x7ea : 0x7f1, cast, cast) == 0) {
		pow = g_904e / 256;
		sp = g_904e % 256;
		if (g_0620[sp].target == 1) {
			g_9564 = f_5568();
			if (g_9564 == -1) sp = -1;
		}
		if (sp >= 0) {
			g_5bf4[who].sp[g_0620[sp].realm][0] -= g_0620[sp].cost * pow;
			g_5bf4[who].sta -= random(pow) + g_0620[sp].level + pow;
			if (g_5bf4[who].sta < 0) {
				g_5bf4[who].sta = 0;
				g_5bf4[who].cond[2] = random(6) + 6;
			}
			f_7244(who, sp, pow, g_9564);
		}
	}
}

f_8ab1()
{
	f_3921(1, 112, 171, 187);
	f_3c5e();
	while (f_0b36() == 0) ;
	f_3989(g_93f6, 0, 0);
	g_9566 = 0;
}

/* one word of text with leading control codes */
f_8bad(s) char *s;
{
	int w, u1;
	char buf[128];
	if (*s == '!') {
		s++;
		f_8af3(g_956a);
	} else if (*s == '@') {
		s++;
		f_8af3(g_956a);
		f_8ab1();
	}
	if (g_956a[0]) {
		strcpy(buf, g_956a);
		strcat(buf, " ");
		strcat(buf, s);
	} else strcpy(buf, s);
	w = f_38ca(buf, 2);
	if (w > 168) {
		f_8af3(g_956a);
		strcpy(g_956a, s);
	} else strcpy(g_956a, buf);
}

/* text of a book or scroll */
f_8cc2(msg) int msg;
{
	char buf[86];
	f_3989(g_93f6, 0, 0);
	g_9568 = 4;
	g_9566 = 0;
	g_956a[0] = 0;
	do {
		f_0582(msg, buf);
		if (g_5216 == 0) {
			f_8c5f(buf);
			msg++;
		}
	} while (g_5216 == 0);
	if (g_956a[0]) f_8af3(g_956a);
	f_8ab1();
}

f_8d25(p) struct inv *p;
{
	if (p->charges > 0) {
		p->charges--;
		if (p->charges == 0) p->id = 0;
	}
}

/* use an item in camp */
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
			/* learn the spell of a book.  Patched: cx = 722 (wrong class), 721 (level below twice the spell's) or 720
			   (learned; the spell's cost is added to the points of its realm, at most 999) */
			;
@ASM 8dbd 8e77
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

f_90fe(c, part) int c, part;
{
	f_608d(c);
	f_ba67(c);
	if (part == 0) {
		f_bd5a(c);
		f_59e8();
		f_3921(0, 0, 319, 199);
	}
}

/* the skill lists */
f_9136(c) int c;
{
	int i, grp, n, any, prev, prow, list[10], map[10];
	char buf[80];
	grp = 0;
	any = 0;
	for (i = g_0038[2][0]; i <= g_0038[2][1]; i++)
		if (g_5bf4[c].skill[i] > 0) any = 1;
	prev = 0;
	prow = 0;
	do {
		n = f_d468(c, grp, map);
		f_d6bd(c, grp, n, map);
		for (i = 0; i <= 4; i++) list[i] = 1;
		list[2] = any;
		list[5] = -1;
		grp = f_6ce7(600, 0, 4, 188, 9, 58, 9, 1, 5, 1, grp, 0, list);
		f_0582(grp + 600, buf);
		f_6b5e(buf, g_9052, 4, 188, 9, 58, 9, 1, 26);
		if (prev != grp) {
			f_0582(prev + 600, buf);
			f_6b5e(buf, prow, 4, 188, 9, 58, 9, 1, 1);
		}
		prev = grp;
		prow = g_9052;
	} while (grp != 4);
}

/* item id as a new carried item p; q is used up */
f_929a(id, p, q, name) int id; struct inv *p, *q; char *name;
{
	struct item it;
	f_0683(1, &it, id, 0);
	strcpy(name, &it);
	p->id = id;
	p->icon = it.kind;
	p->type = it.type;
	p->f2 = it.weight;
	p->flags = 128;
	p->charges = f_2105(it.count);
	p->f8[0] = it.f40[0];
	p->f8[1] = it.f40[1];
	p->f8[2] = it.f60;
	p->f8[3] = it.f64;
	q->id = 0;
}

/* refill a from b */
f_932a(a, b) struct inv *a, *b;
{
	int u1;
	struct item it;
	int n, d;
	f_0683(1, &it, a->id, 0);
	n = b->charges + a->charges < it.stack ? b->charges + a->charges : it.stack;
	d = n - a->charges;
	a->charges = a->charges + d;
	b->charges = b->charges - d;
	if (b->charges <= 0) b->id = 0;
}

/* combine two items after the table of 15 recipes */
f_93a2(a, b, s) struct inv *a, *b; char *s;
{
	int i;
	for (i = 0; i < 15; i++) {
		if (g_0b1a[i][0] == a->id && g_0b1a[i][1] == b->id || g_0b1a[i][1] == a->id && g_0b1a[i][0] == b->id) {
			if (a->flags & 32) {
				f_932a(a, b);
				return 1;
			}
			if (b->flags & 32) {
				f_932a(b, a);
				return 1;
			}
			f_929a(g_0b1a[i][2], a, b, s);
			return 1;
		}
	}
	return 0;
}

/* merge item b into a: stack, refill or combine */
f_9468(a, b, sa, sb) struct inv *a, *b; char *sa, *sb;
{
	int n;
	if (a->id == b->id && g_060e[a->type] == 1) {
		n = a->charges + b->charges;
		if (a->flags & 128) {
			b->flags = b->flags | 128;
			strcpy(sb, sa);
		}
		if (b->flags & 128) {
			a->flags = a->flags | 128;
			strcpy(sa, sb);
		}
		if (n <= 250) {
			a->charges = n;
			b->id = 0;
		} else {
			a->charges = 250;
			b->charges = n - 250;
		}
		f_0827(0);
	} else if (f_93a2(a, b, sa)) f_0827(0);
}

/* split a stack */
f_954c(a, b, sa, sb) struct inv *a, *b; char *sa, *sb;
{
	int n;
	char unused[12];
	if (g_060e[a->type] == 1 && a->charges > 1) {
		movmem(a, b, 12);
		strcpy(sb, sa);
		n = a->charges / 2;
		a->charges = a->charges - n;
		b->charges = n;
		f_0827(0);
	}
}

/* place of the body for an item: -1 = not usable, -2 = either hand */
f_95ba(c, it) int c; struct item *it;
{
	int v;
	v = -1;
	switch (it->type) {
	case 0: case 1: case 2: case 3: case 12: case 16:
		v = 0;
		if (it->flags & 8) v = -2;
		break;
	case 4: v = 1; break;
	case 5: v = 2; break;
	case 6: v = 3; break;
	case 7: v = 4; break;
	case 8: v = 5; break;
	case 9: v = 6; break;
	case 10: v = 7; break;
	case 11: v = 1; break;
	case 13: case 14: case 15:
		if (it->flags & 8) v = 1;
		break;
	}
	/* patched: race 0 may use types 0-4 and race 3 type 5 without checking sex, race and class bits */
@ASM 9666 96c9
	v = -1;
	return v;
}

/* message 356 ("cursed") */
f_96d2()
{
	int x;
	long h;
	char buf[80];
	f_0582(356, buf);
	x = 271 - strlen(buf) * 6 / 2;
	h = f_396f(x, 57, 319, 62);
	f_3850(x, 57);
	f_386a(85, 0);
	f_3895(buf, 0);
	f_3921(x, 57, 319, 62);
	f_0827(0);
	f_07a5(g_905a);
	f_3996(h, 1);
	f_3921(x, 57, 319, 62);
}

/* is the item worn at place n stuck? */
f_9792(c, n) int c, n;
{
	if (g_5bf4[c].equip[n] != 255 && (g_5bf4[c].inv[0][g_5bf4[c].equip[n]].flags & 2)) return 1;
	return 0;
}

f_9a63(c, p) int c; struct inv *p;
{
	struct item it;
	f_0683(1, &it, p->id, 0);
	return it.f62;
}

/* put on item p; returns its special power or -1 */
f_9a86(c, p) int c; struct inv *p;
{
	int i, j, slot, u1, k, bag, n, list[8];
	struct item it;
	struct inv t;
	g_95ea = 0;
	bag = 0;
	n = 0;
	while (bag < 2 && g_5bf4[c].inv[bag][n].id > 0) {
		n++;
		if (n == 10) {
			n = 0;
			bag++;
			if (bag == 2) {
				f_0827(0);
				return -1;
			}
		}
	}
	f_0683(1, &it, p->id, 0);
	slot = f_95ba(c, &it);
	if (slot == -1) {
		f_0827(0);
		return -1;
	}
	if (slot == -2) {
		if (f_9792(c, 0)) slot = 1;
		if (f_9792(c, 1)) slot = 0;
	}
	if ((it.flags & 4) && f_9792(c, 1)) {
		f_96d2();
		return -1;
	}
	if (f_9792(c, slot)) {
		f_96d2();
		return -1;
	}
	if (slot == 1 && g_5bf4[c].equip[0] != 255 && (g_5bf4[c].inv[0][g_5bf4[c].equip[0]].flags & 8) && f_9792(c, 0)) {
		f_96d2();
		return -1;
	}
	if (slot == -2) {
		f_3921(3, 187, 189, 198);
		list[0] = 1;
		list[1] = 1;
		list[2] = -1;
		slot = f_6ce7(351, 350, 74, 112, 11, 106, 12, 1, 2, 1, -1, 0, list);
	}
	if (slot == 0) {
		if (it.flags & 4) {
			k = g_5bf4[c].equip[1];
			if (k != 255) f_1823(c, k);
		}
	} else if (slot == 1) {
		k = g_5bf4[c].equip[0];
		if (k != 255 && (g_5bf4[c].inv[0][k].flags & 8)) f_1823(c, k);
	}
	k = g_5bf4[c].equip[slot];
	if (k != 255) f_1823(c, k);
	if (bag) {
		g_5bf4[c].inv[bag][n] = g_5bf4[c].inv[0][9];
		bag = 0;
		n = 9;
	}
	g_95ea = n;
	g_5bf4[c].inv[bag][n] = *p;
	g_5bf4[c].inv[bag][n].flags |= 1;
	g_5bf4[c].equip[slot] = n;
	if (it.f61 > 0) {
		g_5bf4[c].inv[bag][n].flags |= 2;
		f_96d2();
	}
	/* worn items go to the top of the list */
	i = 0;
	k = 0;
	while (i < 8) {
		n = g_5bf4[c].equip[i];
		if (n != 255) {
			t = g_5bf4[c].inv[0][n];
			while (n > k) {
				g_5bf4[c].inv[0][n] = g_5bf4[c].inv[0][n - 1];
				for (j = 0; j < 8; j++)
					if (g_5bf4[c].equip[j] == n - 1) g_5bf4[c].equip[j] = n;
				n--;
			}
			g_5bf4[c].inv[0][k] = t;
			g_5bf4[c].equip[i] = k;
			if (slot == i) g_95ea = k;
			k++;
		}
		i++;
	}
	if (slot == 0 || slot == 1) {
		g_5bf4[c].ac[1] -= it.f64;
		f_97da(c, slot, &it);
	} else {
		/* ac[slot] -= it.f64 (patched; a quarter more for class 100, which does not exist) */
		;
@ASM 9ef7 9f1c
	}
	/* patched: resistances and regeneration computed again from all the items worn; class 10 regenerates 1 more */
	;
@ASM 9f1c a047
	return it.f62;
}

f_a04d(c, sk, n, m) int c, sk, n, m;
{
	int v;
	v = random(m) + n;
	g_5bf4[c].skill[sk] = clamp(g_5bf4[c].skill[sk] + v, 0, 100);
}

/* call on the special power k of item n? */
f_a097(c, bag, n, k) int c, bag, n, k;
{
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
			/* a switch on k - 9 whose selection (at the end) and last cases are patched */
			;
@ASM a11c a122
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
				if (g_5bf4[c].age / 365 > 18) g_5bf4[c].age -= 365;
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
			/* 18: all spell point regenerations + 1; 19: f582 falls by up to 5; 40-48: +3..6 to a skill from a table,
			   from 49: +3..6 to skill number k - 40 */
@ASM a29f a3d5
		}
done:
		f_1a6e(c, bag, n);
	}
}
