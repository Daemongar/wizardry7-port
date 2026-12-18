f_9a86(c, p) int c; struct inv *p;
{
	int i, j, slot, u1, k, bag, n, list[8];
	struct item it;
	struct inv t;
	unsigned char *pc, *q;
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
		/* the 2017 patch's machine code in C: ac[slot] -= it.f64, a quarter more for class 100 (there is none) */
		j = it.f64;
		if (g_5bf4[c].class == 100 && slot >= 3) j += (signed char)j >> 2;
		g_5bf4[c].ac[slot] -= j;
	}
	/* the 2017 patch's machine code in C: resistances and regeneration computed again from all the items worn,
	   as in f_1823 (DS); class 10 regenerates 1 more; race 3 with a thing in slot 2 and ac[2] 0 gets ac[2] -1 */
	pc = (unsigned char *)&g_5bf4[c];
	for (i = 0; i < 14; i++) g_5bf4[c].resist[1][i] = g_5bf4[c].resist[0][i];
	g_5bf4[c].f572 = 0;
	g_5bf4[c].f573 = 0;
	for (i = 0; i < 8; i++) {
		if (g_5bf4[c].equip[i] == 255) continue;
		q = (unsigned char *)&g_5bf4[c].inv[0][g_5bf4[c].equip[i]];
		for (j = 0; j < 2; j++) {
			k = q[8 + j] >> 4;
			u1 = (q[8 + j] & 15) * 10;
			if (g_5bf4[c].race == 3 && i == 2) u1 = u1 * 2;
			u1 += pc[424 + k];
			if (u1 > 125) u1 = 125;
			pc[424 + k] = u1;
		}
		k = q[10] & 15;
		if (g_5bf4[c].class == 10 && g_5bf4[c].f572 == 0) k++;
		g_5bf4[c].f572 += k;
		g_5bf4[c].f573 += q[10] >> 4;
		if (g_5bf4[c].race == 3 && i == 2 && g_5bf4[c].ac[2] == 0) g_5bf4[c].ac[2]--;
	}
	return it.f62;
}
