/* take off the thing in slot k of the backpack and work out the resistances and armour classes again.
   The 2017 patch's machine code in C. Each worn thing's f8[0] and f8[1] give a resistance (high 4 bits) and a
   bonus of 10 a step (low 4 bits; twice that for race 3 in slot 2), at most 125; f8[2] adds to f572 (low 4 bits,
   one more for class 10 when it was 0) and f573 (high 4 bits). A resistance number of 14 or 15 lands past the
   table, in ac[], as it did in DOS. */
f_1823(c, k) int c, k;
{
	int i, j, q, v;
	unsigned char *p, *it;
	p = (unsigned char *)&g_5bf4[c];
	g_5bf4[c].inv[0][k].flags &= 0xfe;
	g_5bf4[c].f572 = g_5bf4[c].class == 10 ? 1 : 0;
	g_5bf4[c].f573 = 0;
	for (i = 0; i < 14; i++) g_5bf4[c].resist[1][i] = g_5bf4[c].resist[0][i];
	for (i = 0; i < 8; i++) {
		if (g_5bf4[c].equip[i] == k) {
			g_5bf4[c].equip[i] = 255;
			switch (i) {
			case 0: case 1:
				f_164f(c, i);
				g_5bf4[c].ac[1] += g_5bf4[c].inv[0][k].f8[3];
				break;
			case 2:
				g_5bf4[c].ac[2] = 0;
				break;
			case 3: case 4: case 5: case 6: case 7:
				g_5bf4[c].ac[i] = g_5bf4[c].ac[0];
				break;
			}
		}
		if (g_5bf4[c].equip[i] != 255) {
			it = (unsigned char *)&g_5bf4[c].inv[0][g_5bf4[c].equip[i]];
			for (j = 0; j < 2; j++) {
				q = it[8 + j] >> 4;
				v = (it[8 + j] & 15) * 10;
				if (g_5bf4[c].race == 3 && i == 2) v = v * 2;
				v = v + p[424 + q];
				if (v > 125) v = 125;
				p[424 + q] = v;
			}
			q = it[10] & 15;
			if (g_5bf4[c].class == 10 && g_5bf4[c].f572 == 0) q++;
			g_5bf4[c].f572 += q;
			g_5bf4[c].f573 += it[10] >> 4;
		}
	}
}
