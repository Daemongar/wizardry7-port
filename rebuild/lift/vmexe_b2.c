/* spell sp at power pow, cast by p at p->group, p->target */
f_8b4e(p, sp, pow) struct slot *p; int sp, pow;
{
	int n, t, a, b, g, i, mod;
	g = p->group;
	i = p->target;
	g_90e4 = 0;
	mod = f_6c7d(sp, pow) + (p->level - g_8482[g]->s[i].level);
	switch (sp) {
	case 0:
		f_8429(g, i, 15, 1, 12);
		f_7928(g, i, 1, 7, pow, 1, mod);
		break;
	case 1:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, 0 - (pow + 1), 0xd94, 2, 4, mod, 0, pow, 2, 0);
		break;
	case 2:
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, 0 - (pow + 2), 1, 8, pow, 1, mod);
		break;
	case 3:
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, 0 - (pow + 3), 2, 5, pow, 1, mod);
		break;
	case 4:
		g_8482[g_8464]->shield[0] = f_7e50(15 * pow, g_8482[g_8464]->shield[0], 0);
		break;
	case 5:
		f_8429(g, 0, 12, 1, 12);
		f_8175(g, 0 - (pow + 1), pow, mod);
		break;
	case 6:
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, 0 - (pow + 4), 3, 3, pow, 1, mod);
		break;
	case 7:
		f_8429(g, 0, 12, 1, 12);
		f_7928(g, 0 - (pow + 3), 1, 10, pow, 1, mod);
		break;
	case 8:
		f_8429(g, 0, 12, 1, 12);
		f_8175(g, 0 - (pow + 3), pow, mod);
		break;
	case 9:
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, -10, 2, 4, pow, 1, mod);
		n = g_8482[g]->f402[0];
		if (n < pow) n = pow;
		g_8482[g]->f402[0] = n + 1;
		g_8482[g]->f408[0] = g_8460 + 1;
		break;
	case 10:
		f_8429(g_8464 == 0 ? 1 : 0, 0, 8, 1, 11);
		f_7c39(FRIENDS, 5, 4, pow, 1, mod);
		break;
	case 11:
		f_8429(g, i, 12, 1, 12);
		f_7928(g, i, 1, 6, pow, 3, mod);
		break;
	case 13:
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, -10, 0xd91, 10, 1, mod, 0, pow, 3, pow);
		break;
	case 14:
		f_8429(g, 0, 22, 0, 10);
		f_7ea0(g, 0 - (pow + 3), mod, pow, 1);
		break;
	case 15:
		f_8429(g, 0, 22, 0, 10);
		f_7ea0(g, 0 - (pow + 3), mod, pow, 0);
		break;
	case 16:
		for (n = 0; n < g_8482[g_8464]->count; n++)
			if (g_8482[g_8464]->s[n].status < 3)
				g_8482[g_8464]->s[n].f41 = f_7e50(pow * 2, g_8482[g_8464]->s[n].f41, 0);
		break;
	case 18:
		g_8482[g_8464]->shield[1] = f_7e50(15 * pow, g_8482[g_8464]->shield[1], 0);
		break;
	case 20:
		f_8429(g, 0, 10, 1, 11);
		f_7928(g, 0 - (pow + 4), 3, 4, pow, 3, mod);
		break;
	case 21:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, i, 0xd93, 4, 3, mod, 0, pow * 2, 1, pow);
		break;
	case 22:
		t = (pow - 1) / 2 + 1;
		g_8482[g_8464]->s[i].f40 = f_7e50(pow, g_8482[g_8464]->s[i].f40, 0);
		g_8482[g_8464]->s[i].f38 = f_7e50(t, g_8482[g_8464]->s[i].f38, 1);
		g_8482[g_8464]->s[i].f39 = f_7e50(t, g_8482[g_8464]->s[i].f39, 1);
		g_8482[g_8464]->s[i].f41 = f_7e50(pow * 2, g_8482[g_8464]->s[i].f41, 0);
		break;
	case 23:
		f_8429(g, i, 10, 1, 11);
		f_7928(g, i, 3, 10, pow, 3, mod);
		break;
	case 24:
		f_8429(g, 0, 22, 1, 10);
		f_76a6(g, -10, 2, 5, pow, 11, mod);
		n = g_8482[g]->f402[4];
		if (n < pow) n = pow;
		g_8482[g]->f402[4] = n + 1;
		g_8482[g]->f408[4] = g_8460 + 1;
		break;
	case 26:
		f_8429(g, i, 23, 0, 6);
		f_7ad2(g, i, 0xd95, 6, pow, mod, 1, 5, 5, 0, 10 * pow, 2, pow);
		break;
	case 27:
		g_8482[g_8464]->shield[2] = f_7e50(15 * pow, g_8482[g_8464]->shield[2], 0);
		break;
	case 28:
		f_8429(g, 0, 14, 0, 12);
		f_7928(g, -10, 1, 5, pow, 5, mod);
		break;
	case 29:
		f_8429(g, 0, 23, 1, 6);
		f_7ad2(g, -3, 0xd98, 5, pow, mod, 1, 6, 8, 0, pow, 4, pow);
		break;
	case 30:
		g_8482[g_8464]->shield[3] = f_7e50(15 * pow, g_8482[g_8464]->shield[3], 0);
		break;
	case 31:
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, 0 - (pow + 3), 0xd90, 12, 0, mod, 0, pow, 2, 0);
		break;
	case 32:
		f_8429(g, 0, 23, 0, 6);
		f_7ad2(g, -10, 0xd95, 6, pow, mod, 1, 4, 5, 0, 10 * pow, 2, pow);
		n = g_8482[g]->f402[1];
		if (n < pow) n = pow;
		g_8482[g]->f402[1] = n + 1;
		g_8482[g]->f408[1] = g_8460 + 1;
		break;
	case 34:
		f_8429(g, 0, 24, 0, 6);
		f_7928(g, 0 - (pow + 3), 1, 7, pow, 5, mod);
		break;
	case 35:
		f_6b8c(3, 3);
		f_66e4(0xc98, 65, 3);
		f_6aa6(g_9058);
		for (n = 0; n < 6; n++) {
			t = g_8482[g_8464]->f402[n] - pow;
			if (t < 0) t = 0;
			g_8482[g_8464]->f402[n] = t;
		}
		if (g_8482[g_8464]->shield[3] > 0) {
			t = g_8482[g_8464]->shield[3] - 10 * pow;
			if (t < 0) t = 0;
			g_8482[g_8464]->shield[3] = t;
			f_6b8c(3, 3);
			f_66e4(t == 0 ? 0xc99 : 0xc9a, 65, 3);
		}
		break;
	case 36:
		f_8429(g, i, 23, 0, 6);
		if (random(100) < 5 * pow) f_79df(g, i, 0xda1, 6, 3, mod, 1, 0, 0, 0);
		else f_7ad2(g, i, 0xd95, 6, pow, mod, 3, 5, 5, 0, 10 * pow, 4, 10 * pow);
		break;
	case 38:
		f_8429(g, 0, 23, 0, 6);
		f_7ad2(g, -10, 0xd98, 5, pow, mod, 2, 3, 8, 0, pow, 4, pow);
		n = g_8482[g]->f402[2];
		if (n < pow) n = pow;
		g_8482[g]->f402[2] = n + 1;
		g_8482[g]->f408[2] = g_8460 + 1;
		break;
	case 39:
		f_8429(g, 0, 23, 1, 6);
		f_7ad2(g, 0 - (pow + 3), 0xd98, 5, pow, mod, 1, 6, 8, 0, pow, 4, pow);
		break;
	case 40:
		f_8429(g, 0, 23, 0, 6);
		f_7db2(FRIENDS, 0xda2, 5, 3, mod, 1, pow, pow, pow);
		break;
	case 41:
		f_8429(g_8464 == 0 ? 1 : 0, 0, 23, 0, 6);
		f_7c39(FRIENDS, 4, 4, pow, 5, mod);
		break;
	case 42:
		f_8429(g, 0, 23, 0, 6);
		f_7cc2(g, 0xda9, 11, 3, mod, 1, pow, pow, pow);
		n = g_8482[g]->f402[5];
		if (n < pow) n = pow;
		g_8482[g]->f402[5] = n + 1;
		g_8482[g]->f408[5] = g_8460 + 1;
		break;
	case 43:
		f_8429(g, i, 23, 1, 6);
		f_7928(g, i, 1, 7, pow, 8, mod);
		break;
	case 44:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, 0 - (pow + 2), 0xd9f, 8, 9, mod, 0, pow, 2, pow);
		break;
	case 45:
		if (g == 0) f_8aea(g, i, 0xc53, 85);
		g_8482[g]->s[i].f38 = f_7e50(pow, g_8482[g]->s[i].f38, 1);
		break;
	case 48:
		f_8429(g, 0, 21, 0, 6);
		f_7928(g, 0 - (pow + 3), 2, 4, pow, 7, mod);
		break;
	case 50:
		f_8429(g, i, 12, 0, 12);
		f_79df(g, i, 0xda0, 4, 3, mod, 0, pow * 2, 1, pow);
		break;
	case 51:
		f_8429(g, 0, 16, 0, 6);
		f_7928(g, -10, 1, 6, pow, 7, mod);
		break;
	case 52:
		f_8429(g, 0, 23, 1, 6);
		f_7928(g, -10, 1, 6, pow, 8, mod);
		n = g_8482[g]->f402[3];
		if (n < pow) n = pow;
		g_8482[g]->f402[3] = n + 1;
		g_8482[g]->f408[3] = g_8460 + 1;
		break;
	case 53:
		f_8429(g, i, 22, 1, 10);
		t = f_6f47(g, pow, 0, mod);
		for (n = 0; n < g_8482[g]->count; n++) g_8482[g]->s[n].f38 = f_7e50(t, g_8482[g]->s[n].f38, 0);
		break;
	case 54:
		f_8429(g, i, 22, 1, 10);
		f_7928(g, i, 6, 5, pow, 7, mod);
		break;
	case 55:
		if (g_8464 == 0 || g_8464 == 6) f_8667(212, 213, 214, 215, 216, 217, pow);
		else f_8667(212, 213, 214, 215, 216, 217, pow);
		break;
	case 57:
		f_8429(g, i, 14, 1, 12);
		f_7ad2(g, i, 0xd97, 10, pow, mod, 1, 7, 7, 0, pow, 1, pow);
		break;
	case 58:
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, 0 - (pow + 3), 0xd92, 9, 2, mod, 0, pow, 2, 0);
		break;
	case 59:
		t = (pow - 1) / 2 + 1;
		for (n = 0; n < g_8482[g_8464]->count; n++) {
			g_8482[g_8464]->s[n].f38 = f_7e50(t, g_8482[g_8464]->s[n].f38, 1);
			g_8482[g_8464]->s[n].f39 = f_7e50(t, g_8482[g_8464]->s[n].f39, 1);
		}
		break;
	case 60:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, i, 0xda8, 9, 3, mod, 0, pow * 2, 1, pow);
		break;
	case 64:
		for (n = 1; n <= g_8466; n++)
			if (random(100) < 10 * pow + 80 - 5 * g_830c) g_8482[n]->unknown = 0;
		break;
	case 67:
		f_8429(g, i, 22, 0, 10);
		f_79df(g, 0 - (pow + 3), 0xda4, 9, 3, mod, 0, pow, 2, 0);
		break;
	case 65:
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, 0 - (pow + 1), 0xd8d, 10, 7, mod, 0, pow, 2, 0);
		break;
	case 70:
		f_8429(g, 0, 14, 1, 12);
		f_7ad2(g, 0 - (pow + 3), 0xd97, 10, pow, mod, 1, 7, 7, 0, pow * 2, 2, pow);
		break;
	case 71:
		if (g_8464 == 0 || g_8464 == 6) f_8667(218, 219, 220, 221, 222, 223, pow);
		else f_8667(218, 219, 220, 221, 222, 223, pow);
		break;
	case 73:
		f_8429(g, 0, 22, 0, 10);
		f_7db2(FRIENDS, 0xd91, 10, 1, mod, 0, pow, 3, pow);
		break;
	case 74:
		f_8429(g, i, 14, 0, 12);
		f_79df(g, i, 0xd9a, 11, 3, mod - 35, 1, 0, 0, 0);
		break;
	case 76:
		f_8429(g, 0, 14, 1, 12);
		f_7c39(FRIENDS, 4, 4, pow, 10, mod);
		break;
	case 79:
		f_8429(g, i, 12, 1, 12);
		f_7928(g, i, 1, 8, pow, 12, mod);
		break;
	case 80:
		f_8429(g, 0, 12, 1, 12);
		f_7928(g, 0 - (pow + 2), 1, 7, pow, 12, mod);
		break;
	case 81:
		f_8429(g, 0, 22, 1, 10);
		if (g_8490[g]->kind != 20) mod = -100;
		else mod += (p->level - g_8482[g]->s[i].level) * 3;
		f_79df(g, 0 - pow, 0xda5, 11, 3, mod, 1, 0, 0, 0);
		break;
	case 83:
		if (g_8482[g_8464]->s[g_8462].f36 == 0) g_8482[g_8464]->s[g_8462].f37 = random(g_8460 / 2) + g_8460 / 2;
		g_8482[g_8464]->s[g_8462].f36 = g_8482[g_8464]->s[g_8462].f36 + 3 * pow;
		break;
	case 85:
		if (g_8464 == 0 || g_8464 == 6) {
			if (random(2) == 0) f_8667(200, 201, 202, 203, 204, 205, pow);
			else f_8667(206, 207, 208, 209, 210, 211, pow);
		} else {
			if (random(2) == 0) f_8667(200, 201, 202, 203, 204, 205, pow);
			else f_8667(206, 207, 208, 209, 210, 211, pow);
		}
		break;
	case 86:
		f_8429(g, 0, 22, 0, 10);
		g_8482[g]->shield[5] = f_7e50(pow * 2, g_8482[g]->shield[5], 0);
		break;
	case 90:
		f_8429(g, 0, 22, 1, 10);
		if (g_8490[g]->kind != 21) mod = -100;
		else mod += (p->level - g_8482[g]->s[i].level) * 3;
		f_79df(g, 0 - pow, 0xda9, 11, 3, mod, 1, 0, 0, 0);
		break;
	case 91:
		f_8429(g, i, 12, 1, 12);
		if (g_8490[g]->kind != 20) mod = -100;
		else mod += (p->level - g_8482[g]->s[i].level) * 3;
		f_7928(g, i, 7, 7, pow, 12, mod);
		break;
	case 93:
		f_8429(g, 0, 12, 0, 12);
		f_7c39(FRIENDS, 4, 4, pow, 11, mod);
		break;
	case 95:
		f_8429(g, 0, 14, 0, 12);
		f_7db2(FRIENDS, 0xd9e, 11, 3, mod, 1, pow, pow, pow);
		break;
	case 96:
		f_8429(g, i, 22, 0, 10);
		if (g_8490[g]->kind != 20 && g_8490[g]->kind != 21) mod = -100;
		t = (long)g_8482[g]->s[i].hp * 8 / g_8482[g]->s[i].hpmax;
		if (t < 2) t = 2;
		f_7928(g, i, 1, t, pow, 0, mod);
		break;
	case 56:
		if (g == 0 && g_8482[g]->s[i].status == 2 && 3 * pow > 21 - g_5bf4[i].stat[3]) {
			g_5bf4[i].stat[3]--;
			g_5bf4[i].age += random(183) + 183;
			if (random(18) > g_5bf4[i].stat[3]) {
				g_8482[g]->s[i].status = 3;
				g_8482[g]->s[i].hp = 0;
				g_8482[g]->s[i].sta = 0;
			} else {
				g_8482[g]->s[i].status = 0;
				f_8aea(g, i, 0xc4e, 85);
			}
			f_5352(i, 0);
		}
		break;
	case 94:
		if (g == 0 && g_8482[g]->s[i].status == 3 && 3 * pow > 21 - g_5bf4[i].stat[3]) {
			g_5bf4[i].stat[3]--;
			g_8482[g]->s[i].status = 0;
			g_8482[g]->s[i].hp = clamp(g_8482[g]->s[i].hpmax / 3, 1, g_8482[g]->s[i].hpmax);
			g_8482[g]->s[i].sta = g_8482[g]->s[i].stamax / 10;
			g_5bf4[i].f38++;
			g_5bf4[i].age += random(183) + 365;
			f_5352(i, 0);
			f_8aea(g, i, 0xc4f, 85);
		}
		break;
	case 12:
	case 19:
		n = sp != 19 ? i : 0;
		t = sp != 19 ? i + 1 : g_8482[g]->count;
		a = sp != 19 ? pow * 2 : pow;
		b = sp != 19 ? pow : 0;
		for (; n < t; n++) {
			g_8482[g]->s[n].sta = clamp(g_8482[g]->s[n].sta + f_2105(f_2131(a, 8, b)), 0, g_8482[g]->s[n].stamax);
			if (g == 0) {
				f_5352(n, 0);
				if (sp != 19) f_8aea(g, i, 0xc52, 85);
			}
		}
		break;
	case 17:
		n = g_8482[g]->s[i].cond[3] - 25 * pow;
		if (n < 0) n = 0;
		g_8482[g]->s[i].cond[3] = n;
		if (g == 0) f_5352(i, 0);
		break;
	case 33:
		n = g_8482[g]->s[i].f35 - pow;
		if (n <= 0) {
			n = 0;
			g_8482[g]->s[i].cond[5] = 0;
		}
		g_8482[g]->s[i].f35 = n;
		n = g_8482[g]->s[i].cond[5] - 5 * pow;
		if (n <= 0) {
			n = 0;
			g_8482[g]->s[i].f35 = 0;
		}
		g_8482[g]->s[i].cond[5] = n;
		if (g == 0) f_5352(i, 0);
		break;
	case 69:
		n = g_8482[g]->s[i].cond[7] - 25 * pow;
		if (n < 0) n = 0;
		g_8482[g]->s[i].cond[7] = n;
		if (g == 0) f_5352(i, 0);
		break;
	case 25:
		if (g == 0) {
			if (3 * pow > 18 - g_5bf4[i].stat[3]) g_8482[g]->s[i].cond[6] = 0;
			f_5352(i, 0);
		}
		break;
	case 66:
		for (n = 0; n < g_8482[g]->count; n++) {
			t = g_8482[g]->s[n].cond[2] - (pow * pow + 4);
			if (t < 0) t = 0;
			g_8482[g]->s[n].cond[2] = t;
		}
		break;
	case 61:
		for (t = 1; t <= 9; t++)
			if (t == 1 || t == 2 || t == 4 || t == 8 || t == 9) {
				n = g_8482[g]->s[i].cond[t] - (pow * pow + 4);
				if (n < 0) n = 0;
				g_8482[g]->s[i].cond[t] = n;
			}
		if (g == 0) f_5352(i, 0);
		break;
	case 89:		/* the caster gets a seventh of the damage */
		f_8429(g, 0, 22, 0, 10);
		n = f_7289(g, i, pow * 4, 4, pow * 4, 11, mod);
		if (g == 0) f_5352(i, 0);
		g = g_8464;
		i = g_8462;
		pow = n / 7;
		if (pow < 1) break;
		f_6b8c(2, 4);
	case 78:
	case 88:
		n = sp != 88 ? i : 0;
		t = sp != 88 ? i + 1 : g_8482[g]->count;
		a = sp != 88 ? 7 : 4;
		b = sp != 88 ? pow : 0;
		for (; n < t; n++) {
			g_8482[g]->s[n].hp = clamp(g_8482[g]->s[n].hp + f_2105(f_2131(pow, a, b)), 0, g_8482[g]->s[n].hpmax);
			if (g == 0) {
				g_5bf4[n].age++;
				f_5352(n, 0);
			}
			if (sp != 88) f_8aea(g, i, 0xc50, 85);
		}
		break;
	case 97:
		CASTER.sta = clamp(CASTER.sta + f_2105(f_2131(pow, 8, pow)), 0, CASTER.stamax);
		CASTER.hp = clamp(CASTER.hp + f_2105(f_2131(pow, 2, 0)), 0, CASTER.hpmax);
		if (g_8464 == 0) f_5352(g_8462, 0);
		break;
	case 98:
		if (g_8464 == 0)
			for (n = 0; n < 6; n++) {
				t = f_2105(f_2131(pow, 10, 0));
				g_5bf4[g_8462].sp[n][0] += t;
				if (g_5bf4[g_8462].sp[n][0] > g_5bf4[g_8462].sp[n][1])
					g_5bf4[g_8462].sp[n][0] = g_5bf4[g_8462].sp[n][1];
			}
		break;
	case 100:
		for (a = 0; a < g_8482[g_8464]->count; a++) {
			g_8482[g_8464]->s[a].status = 0;
			g_8482[g_8464]->s[a].sta = g_8482[g_8464]->s[a].stamax;
			g_8482[g_8464]->s[a].hp = g_8482[g_8464]->s[a].hpmax;
			for (t = 0; t < 10; t++) g_8482[g_8464]->s[a].cond[t] = 0;
			if (g_8464 == 0) {
				for (n = 0; n < 6; n++) g_5bf4[a].sp[n][0] = g_5bf4[a].sp[n][1];
				if (g_5bf4[a].stat[3] < 1) g_5bf4[a].stat[3] = 1;
				f_6b8c(2, 4);
				f_5352(a, 0);
				f_8aea(g_8464, a, 0xc54, 85);
			}
		}
		break;
	case 101:
		CASTER.hidden = 1;
		if (g_8464 == 0) {
			f_5352(g_8462, 0);
			f_8aea(g_8464, g_8462, 0xc51, 85);
		}
		break;
	case 63:
		g_82fe += 50 * pow;
		g_8300 = f_7e50(5 * pow + 70, g_8300, 0);
		break;
	case 82:
		g_82f2 += 35 * pow;
		g_82f4 = f_7e50((pow - 1) / 2 + 1, g_82f4, 0);
		break;
	case 49:
		g_82f6 += 50 * pow;
		g_82f8 = f_7e50((pow - 1) / 2 + 1, g_82f8, 0);
		break;
	case 37:
		g_8306 += 5 * pow;
		break;
	case 46:
		g_8302 += 100 * pow;
		break;
	case 84:
		g_8482[g_8464]->shield[4] = f_7e50(10 * pow, g_8482[g_8464]->shield[4], 0);
		if (g_8464 == 0) {
			g_82fa += 50 * pow;
			g_82fc = f_7e50(10 * pow, g_82fc, 0);
		}
		break;
	}
	if (g_90e4 == 0) f_6aa6(g_9058);
}

/* cast a spell; returns the stamina used */
f_afe8(p) struct slot *p;
{
	int u1, pow, sp, g, i, noise, ch;
	g_8482[0]->count = g_69c8;
	g = p->group;
	i = p->target;
	pow = p->mode[0] / 256;
	sp = p->mode[0] % 256;
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(0xcec, g_9136);
	f_0582(sp + 4000, g_9186);
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, g_0006[g_0620[sp].realm][0]);
	g_91d8 = 0;
	g_91da = 0;
	if (random(g_8482[g_8464]->shield[5] + p->level + 1) < g_8482[g_8464]->shield[5]) g_91da = 1;
	if (g_8464 == 0) {
		if (g_5bf4[g_8462].class == 5 || g_5bf4[g_8462].class == 4 || g_5bf4[g_8462].class == 13)
			ch = g_5bf4[g_8462].skill[29] / 3 + 90 - g_0620[sp].level * pow;
		else {
			ch = g_5bf4[g_8462].skill[14] / 3 + 90 - g_0620[sp].level * pow;
			f_6c3b(g_8462, 14, 2);
		}
		if (random(100) > ch) {
			if (g_5988 != 1 && random(36) > g_5bf4[g_8462].stat[7] + 18) {
				g_91da = 0;
				g_91d8 = 1;
			} else
				g_91da = 1;
		}
	} else {
		ch = CASTER.level * 3 + 88 - g_0620[sp].level * pow;
		if (random(100) > ch) {
			if (g_5988 != 2 && random(7) == 0) {
				g_91da = 0;
				g_91d8 = 1;
			} else
				g_91da = 1;
		}
	}
	noise = 1;
	if (g_8464 == 0) {
		if (g_5bf4[g_8462].class == 5 || g_5bf4[g_8462].class == 4 || g_5bf4[g_8462].class == 13) noise = 0;
	} else if (g_8490[g_8464]->kind == 5 || g_8490[g_8464]->kind == 4 || g_8490[g_8464]->kind == 13) noise = 0;
	if (g_91d8 == 1 && !(g_0620[sp].flags & 2)) {
		g_91d8 = 0;
		g_91da = 1;
	}
	if (g_91da == 1 && !(g_0620[sp].flags & 1)) g_91da = 0;
	if (noise == 1 && p->cond[0] > 0) {
		f_6aa6(4);
		f_66e4(0xc80, 65, 2);
		f_6aa6(g_9058);
	} else if (g_91da == 1) {
		f_6aa6(4);
		f_66e4(0xc81, 65, 2);
		f_6aa6(g_9058);
	} else {
		if (g_91d8 == 1) {
			f_6aa6(4);
			f_66e4(0xc82, 22, 2);
			f_6aa6(g_9058);
			p->group = g_8464;
			p->target = g_8462;
		}
		f_8b4e(p, sp, pow);
	}
	if (g_8464 == 0) g_5bf4[g_8462].sp[g_0620[sp].realm][0] -= g_0620[sp].cost * pow;
	return random(pow) + g_0620[sp].level + pow;
}

/* another victim in the party, next to i */
f_b3bb(i) int i;
{
	int k, t;
	t = i > 0 ? i - 1 : i;
	for (k = 0; k < 2; k++) {
		if (g_8482[0]->s[t].status < 3 && g_8482[0]->s[t].hidden == 0) return t;
		t = i < g_69c8 - 1 ? i + 1 : i;
	}
	return i;
}

/* another victim in a monster group */
f_b414(g, i) int g, i;
{
	int r, k, m, h;
	for (r = 0; r < 3; r++)
		for (k = 0; k < 3; k++) {
			h = g_843a[r][g_0592[g_8462 % 6][k]] / 10;
			m = g_843a[r][g_0592[g_8462 % 6][k]] % 10;
			if (h == g) return m;
		}
	for (m = 0; m < g_8482[g]->count; m++)
		if (g_8482[g]->s[m].status < 3) return m;
	return i;
}

/* turn of combatant g_8464, g_8462 */
f_b4bd()
{
	struct slot *p;
	int msg, mad, run, w, mode, r, c, k, e;
	g_8490[0]->flags = 0;
	g_90de = 6;
	g_91d8 = 0;
	g_91da = 0;
	p = &g_8482[g_8464]->s[g_8462];
	if (p->status >= 2 || p->cond[3] > 0 || p->cond[2] > 0) return;
	f_6b0e(1);
	msg = 0;
	mad = 0;
	run = 0;
	if (msg == 0 && p->cond[1] > 0 && random(100) > 80 && p->cmd != 6) msg = 0xc89;
	if (msg == 0 && p->cond[7] > 0 && random(100) > 40) {
		msg = random(3) + 0xc85;
		if (random(100) > 80) {
			msg = 0xc88;
			mad = 1;
		}
	}
	if (msg == 0 && p->cond[4] > 0 && random(100) > 80) {
		msg = 0xc84;
		mad = 0;
	}
	if (msg == 0 && p->cond[8] > 0 && random(100) > 75) {
		msg = 0xc83;
		mad = 0;
	}
	if ((g_8490[g_8464]->flags & 4) && CASTER.hp < CASTER.hpmax / 4) {
		msg = 0xc92;
		run = 1;
	}
	if (msg > 0) {
		f_6aa6(4);
		f_65f2(g_90e6, g_8464, g_8462);
		f_0582(msg, g_9136);
		g_9186[0] = 0;
		f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, 0);
		if (run > 0) {
			if (CASTER.pos != -1) {
				r = CASTER.pos / 10;
				c = CASTER.pos % 10;
				g_90ca[r][c] = 0;
				g_8320 = 0;
				f_6a7c();
				g_843a[r][c] = 0;
			}
			CASTER.pos = -1;
			if (run == 1) {
				CASTER.status = 3;
				CASTER.hp = 0;
			}
			for (r = 0; r < 4; r++) CASTER.init[r] = 0;
			f_6aa6(g_9058);
			return;
		}
		f_6aa6(g_9058);
		if (mad == 0) {
			p->cmd = 1;
			p->mode[0] = 3;
			p->init[0] = 0;
			p->init[1] = 0;
			p->f33 = 0;
			return;
		}
		p->cmd = 0;
		p->f33 = 0;
		p->mode[1] = -1;
		p->mode[0] = 255;
		if (g_8464 == 0) {
			for (msg = 7; msg >= 0; msg--)
				if (f_3cbb(g_5bf4[g_8462].att[0].modes, msg) == 1) p->mode[0] = msg;
			e = g_5bf4[g_8462].equip[0];
			if (e != 255 && g_5bf4[g_8462].inv[0][e].type == 3) p->mode[0] = 8;
		} else {
			for (msg = 7; msg >= 0; msg--)
				if (f_3cbb(g_8490[g_8464]->att[0].modes, msg) == 1) p->mode[0] = msg;
			e = p->weapon[0];
			if (g_8490[g_8464]->type[e] == 3) p->mode[0] = 8;
		}
		if (p->mode[0] == 255) p->mode[0] = 8;
		p->weapon[0] = 0;
		p->group = g_8464;
		k = 0;
		do {
			p->target = random(g_8482[g_8464]->count);
			k++;
		} while (k < 10 && (p->target == g_8462 || g_8482[g_8464]->s[p->target].status >= 3
		    || g_8482[g_8464]->s[p->target].hidden != 0));
		f_6b0e(1);
		f_6aa6(4);
		f_65f2(g_90e6, g_8464, g_8462);
		f_0582(0xc8b, g_9136);
		g_9186[0] = 0;
		f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, 0);
		f_0827(0);
		f_6aa6(g_9058);
		f_6b0e(1);
	}
	if (mad == 0 && g_8464 == 0 && p->group == 0) ;
	else if (g_8482[p->group]->s[p->target].status >= 3 || g_8482[p->group]->s[p->target].hidden != 0) {
		if (p->group == 0) p->target = f_b3bb(p->target);
		else p->target = f_b414(p->group, p->target);
	}
	if (mad == 1 && p->target == g_8462) {
		p->cmd = 1;
		p->mode[0] = 1;
		p->init[0] = 0;
		p->init[1] = 0;
		p->f33 = 0;
		return;
	}
	if (g_8464 == 0) {
		g_8490[0]->str = g_5bf4[g_8462].stat[0];
		g_8490[0]->iq = g_5bf4[g_8462].stat[1];
		g_8490[0]->dex = g_5bf4[g_8462].stat[4];
		g_8490[0]->spd = g_5bf4[g_8462].stat[5];
		movmem(g_5bf4[g_8462].resist[1], g_8490[0]->res, 14);
		movmem(g_5bf4[g_8462].ac, g_8490[0]->ac, 8);
		g_8490[0]->ac[0] = g_8490[0]->ac[0] + g_8490[0]->ac[1] + g_8490[0]->ac[2];
		g_8490[0]->f217 = g_5bf4[g_8462].f581;
		g_8490[0]->f219 = g_5bf4[g_8462].f580;
		g_8490[0]->swings = g_5bf4[g_8462].f579;
		g_8490[0]->sex = g_5bf4[g_8462].sex;
		g_8490[0]->kind = g_5bf4[g_8462].class;
	} else if (p->group == 0) {
		g_8490[0]->str = g_5bf4[p->target].stat[0];
		g_8490[0]->iq = g_5bf4[p->target].stat[1];
		g_8490[0]->dex = g_5bf4[p->target].stat[4];
		g_8490[0]->spd = g_5bf4[p->target].stat[5];
		movmem(g_5bf4[p->target].resist[1], g_8490[0]->res, 14);
		movmem(g_5bf4[p->target].ac, g_8490[0]->ac, 8);
		for (msg = 0; msg < 8; msg++)
			if (msg != 1 && msg != 2)
				g_8490[0]->ac[msg] = g_8490[0]->ac[msg] + g_8490[0]->ac[1] + g_8490[0]->ac[2];
		g_8490[0]->f217 = g_5bf4[p->target].f581;
		g_8490[0]->f219 = g_5bf4[p->target].f580;
		g_8490[0]->swings = g_5bf4[p->target].f579;
		g_8490[0]->sex = g_5bf4[p->target].sex;
		g_8490[0]->kind = g_5bf4[p->target].class;
	}
	switch (p->cmd) {
	case 0:
		if (g_8482[p->group]->s[p->target].status < 3 && g_8482[p->group]->s[p->target].hidden == 0) {
			w = p->weapon[p->f33 % 2];
			if (g_8464 == 0 && g_5bf4[g_8462].equip[w] == 255) w = 0;
			mode = p->mode[p->f33 % 2];
			f_6aa6(4);
			f_c9a9(p, w, mode);
			if (mode == 3) f_6872(p, random(8) + 5);
			else if (mode == 6) f_6872(p, random(4) + 3);
			else f_6872(p, random(3) + 2);
		}
		break;
	case 3:
		f_6aa6(4);
		f_6872(p, f_afe8(p));
		break;
	case 5:
		f_6aa6(4);
		f_6872(p, f_e1fc(p));
		break;
	case 1:
		if (p->mode[0] == 3) {
			msg = (long)p->stamax * 5 / 100;
			p->sta += random(msg) + 1;
			if (p->sta > p->stamax) p->sta = p->stamax;
		}
		break;
	case 8:
		f_6aa6(4);
		f_e889();
		f_6872(p, random(4) + 3);
		f_6a7c();
		f_6b0e(0);
		g_830a = 17;
		g_905e = 13;
		g_8af0 = g_8462;
		return;
	case 4:
		f_6aa6(4);
		f_ef96(p);
		f_6872(p, random(3) + 1);
		break;
	case 7:
		f_6aa6(4);
		f_eea4(g_8462, p->mode[0]);
		f_6872(p, random(4) + 3);
		break;
	case 2:
		f_6aa6(4);
		f_e8e2(p);
		f_6872(p, random(3) + 1);
		break;
	case 6:
		f_6aa6(4);
		f_ea76(p);
		f_6872(p, random(5) + 5);
		break;
	}
	if (g_8464 == 0) f_5352(g_8462, 0);
}

f_bf23(msg, c) int msg, c;
{
	f_66e4(msg, c, 0);
	if (g_8464 != 0 && g_8464 != 6) {
		g_90ca[g_8464 < 3 ? 0 : 1][0] = 0;
		g_8320 = 0;
		f_6a7c();
	}
	f_6aa6(g_9058 / 2);
}

/* one round */
f_bf7a()
{
	int i, j;
	struct slot *p;
	int k, n, any;
	g_90e2 = 5;
	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++) g_90ca[i][j] = -1;
	if (g_8490[1]->sound > 0) f_0827(16);
	for (g_8460 = 100; g_8460 > 0; g_8460--) {
		for (g_8464 = 0; g_8464 < 7; g_8464++) {
			for (g_8462 = 0; g_8462 < g_8482[g_8464]->count; g_8462++) {
				p = &g_8482[g_8464]->s[g_8462];
				if (p->f36 > 0 && p->status != 3 && p->f37 == g_8460) {
					if (p->hidden == 0) {
						if (p->init[p->f33] != g_8460) {
							p->hidden = 3;
							f_6b0e(1);
							f_6aa6(4);
							f_e0d4(0xdbe, -1, 67, 0);
							if (g_8464 == 0) f_5352(g_8462, 0);
							f_6aa6(g_9058);
						}
						n = g_8460 - random(10) - 5;
						if (n < 1) n = 1;
						p->f37 = n;
					} else if (p->hidden == 3) {
						p->hidden = 0;
						p->f37 = 0;
						f_6b0e(1);
						f_6aa6(4);
						f_e0d4(0xdbf, -1, 67);
						if (g_8464 == 0) f_5352(g_8462, 0);
						f_6aa6(g_9058);
					}
				}
				if (p->init[p->f33] == g_8460) {
					if (p->f36 > 0 && p->hidden == 3 && p->status != 3) {
						p->hidden = 0;
						p->f37 = 0;
						f_6b0e(1);
						f_6aa6(4);
						f_e0d4(0xdbf, -1, 67);
						if (g_8464 == 0) f_5352(g_8462, 0);
						f_6aa6(g_9058);
					}
					f_b4bd();
					p->f33++;
					if (g_830a != 13) return;
				} else if (p->init[p->f33] == 0)
					p->f33++;
				if (p->f33 > 3) p->f33 = 3;
			}
			if (g_8482[g_8464]->count > 0)
				for (k = 0; k < 6; k++) {
					n = g_8482[g_8464]->f402[k];
					if (g_8482[g_8464]->f408[k] == g_8460 && n > 0) {
						f_6b0e(1);
						f_6aa6(4);
						switch (k) {
						case 0:
							f_bf23(0xc94, 67);
							f_7928(g_8464, -10, 2, 4, n, 1, 5 * n + 25);
							break;
						case 4:
							f_bf23(0xc9b, 67);
							f_76a6(g_8464, -10, 2, 5, n, 11, 5 * n + 25);
							break;
						case 1:
							f_bf23(0xc95, 67);
							f_7ad2(g_8464, -10, 0xd95, 6, n, 5 * n + 25, 1, 4, 5, 0, 10 * n, 2, n);
							break;
						case 2:
							f_bf23(0xc96, 67);
							f_7ad2(g_8464, -10, 0xd98, 5, n, 5 * n + 25, 2, 3, 8, 0, n, 4, n);
							break;
						case 3:
							f_bf23(0xc97, 67);
							f_7928(g_8464, -10, 1, 6, n, 8, 5 * n + 25);
							break;
						case 5:
							f_bf23(0xc9c, 67);
							f_7cc2(g_8464, 0xda9, 11, 3, 5 * n + 25, 1, n, n, n);
							break;
						}
					}
				}
		}
		f_68ef();
	}
	do {
		any = 0;
		for (i = 0; i < 3; i++)
			for (j = 0; j < 3; j++) any |= g_90ca[i][j] != -1 ? 1 : 0;
		f_6a7c();
	} while (any);
	g_830a = 14;
}

/* pick a part of the body: t = chances */
f_c43d(t) unsigned char *t;
{
	int i, n;
	n = random(100);
	for (i = 0; i < 8; i++) {
		if (t[i] > n) return i;
		n -= t[i];
	}
	return 4;
}

/* extra effects of a hit */
f_c47b(p, at, g, m) struct slot *p; struct att *at; int g, m;
{
	int k, mod, n, d, msg;
	g_91d6 = 4;
	mod = (p->level - g_8482[g]->s[m].level) * 3;
	for (k = 0; k < 8; k++)
		if (random(100) < at->f4[k]) {
			n = p->level / 3 + 1;
			switch (k) {
			case 0:
				f_70e3(g, m, 0xd92, 9, 2, mod, n, 2, n, 0xd50, 0);
				break;
			case 1:
				f_70e3(g, m, 0xd93, 4, 3, mod, n * n, 3, n, 0xd50, 0);
				break;
			case 2:
				f_70e3(g, m, 0xd95, 6, 5, mod, 10 * n, 2, at->f12, 0xd50, 0);
				break;
			case 3:
				f_6fdf(g, m, 0xd9d, 11, 2, mod, 0xd50, 0);
				break;
			case 4:
				f_70e3(g, m, 0xdaa, 7, 6, mod, 1, 1, 255, 0xd50, 0);
				break;
			case 5:
				if (g_8464 == 0) g_8490[g_8464]->f223 = 3;
				d = 0;
				switch (g_8490[g_8464]->f223) {
				case 3:
					if (random(100) > g_8490[g]->res[11]) {
						d = f_2105(f_2131(n * 2, 5, 3 * n));
						f_6872(&g_8482[g]->s[m], d);
						msg = 0xea7;
					}
					break;
				case 11:
					if (random(100) > g_8490[g]->res[11]) {
						d = f_2105(f_2131(1, 4, 0));
						g_8482[g]->s[m].hpmax -= d;
						g_8482[g]->s[m].hp -= d;
						if (g_8482[g]->s[m].hpmax < 1) g_8482[g]->s[m].hpmax = 1;
						if (g == 0) {
							g_5bf4[m].hp = g_8482[g]->s[m].hp;
							g_5bf4[m].hpmax = g_8482[g]->s[m].hpmax;
						}
						msg = 0xea8;
					}
					break;
				}
				if (d > 0) {
					f_65f2(g_90e6, g, m);
					f_0582(msg, g_9186);
					if (d > 0) {
						f_02c4(d, g_9136);
						f_0347(g_9186, g_9136, '$');
					}
					f_0582(0xea6, g_9136);
					f_6b8c(4, 4);
					f_6708(4, g_90e6, g_9136, g_9186, g == 0 ? 1 : 65, 65, 65);
					if (g == 0) {
						f_0827(g_5bf4[m].sex + 8);
						f_5352(m, 1);
					}
					f_6aa6(g_9058);
					if (g_8482[g]->s[m].hp <= 0) f_6fdf(g, m, 0xd9e, 0, 3, mod, 0xd50, 0);
				}
				break;
			case 6:
				msg = g == 0 ? 11 : 13;
				if (random(100) > g_8490[g]->res[msg] - mod) {
					f_6b8c(4, 4);
					f_66e4(0xda7, 85, 4);
					f_6aa6(g_9058 / 2);
					f_6fdf(g, m, 0xd9e, 0, 3, mod, 0xd50, 0);
				}
				break;
			case 7:
				f_70e3(g, m, 0xd9c, 9, 2, mod, n * 2, 3, n, 0xd50, 0);
				break;
			}
		}
}

/* sound n, its speed changed by d */
f_c958(n, d) int n, d;
{
	struct sound s;
	s = g_5576[n];
	g_5576[n].f8 += d;
	f_0827(n);
	g_5576[n] = s;
}

/* attack with weapon a (0, 1) in the given mode: 0 swing, 1 thrust, 2 bash, 3 berserk, 4 throw, 5 punch, 6 kick, 7 lash, 8 shoot */
f_c9a9(p, a, mode) struct slot *p; int a, mode;
{
	int k;
	struct item it;
	int w, g, m;
	struct att *at;
	int adv, hit, def, ac, part, u1, roll, n, swings, u2, u3, d, loc;
	struct dice dmg;
	int e, am, sp, r, c, sk, plus, strong;
	struct load st;
	int pen, stiff, spell, lo, pw, mult, j, shot, t, big, dry, act, music, color, special;
	color = 67;
	special = 0;
	music = 0;
	big = 0;
	g = p->group;
	m = p->target;
	sp = -1;
	spell = -1;
	shot = 0;
	dry = 0;
	g_91d6 = 4;
	f_65f2(g_90e6, g_8464, g_8462);
	g_9136[0] = 0;
	g_9186[0] = 0;
	act = 1;
	if (g_8464 == 0) {
		f_0582(mode + 0xd16, g_9136);
		act = 0;
		w = g_5bf4[g_8462].equip[a];
		if (mode == 8 && !(g_5bf4[g_8462].inv[0][w].flags & 32)) w = g_5bf4[g_8462].equip[1];
		if (p->hidden != 0 && mode != 4 && mode != 8) f_0582(random(2) + 0xd39, g_9136);
		if (w != 255) {
			f_0683(1, &it, g_5bf4[g_8462].inv[0][w].id, 0);
			if (g_5bf4[g_8462].inv[0][w].flags & 128) strcpy(g_9186, &it);
			else f_0582(it.kind + 6000, g_9186);
			f_5055(g_9186);
			if (mode == 4 || mode == 8) {
				if (mode == 4 && it.use != 0) {
					spell = it.use;
					f_0582(0xd38, g_9136);
				}
				switch (g_5bf4[g_8462].inv[0][w].icon) {
				case 0:
					sp = 0;
					break;
				case 18:
					sp = 20;
					break;
				case 21:
					sp = 17;
					break;
				case 22:
					sp = 2;
					break;
				case 83:
					sp = 4;
					break;
				case 23:
					sp = 16;
					break;
				case 100:
				case 102:
					sp = 18;
					break;
				case 32:
				case 101:
				case 103:
					sp = 19;
					break;
				case 34:
					sp = 22;
					break;
				case 112:
					sp = 6;
					break;
				case 104:
				case 110:
					if (g_5bf4[g_8462].inv[0][w].charges > 0) {
						sp = 15;
						g_90de = 12;
					} else
						dry = 1;
					f_0582(0xd1f, g_9136);
					break;
				case 114:
					if (g_5bf4[g_8462].inv[0][w].charges > 0) {
						sp = 8;
						g_90de = 5;
					} else
						dry = 1;
					f_0582(0xd1f, g_9136);
					break;
				}
			}
		}
	} else if (g_8490[g_8464]->type[a] <= 3) {
		f_0582(mode + 0xd16, g_9136);
		if (p->hidden != 0 && mode != 4 && mode != 8) f_0582(random(2) + 0xd39, g_9136);
		if (mode == 4 || mode == 8) {
			dmg = g_8490[g_8464]->att[a].d;
			switch (g_8490[g_8464]->weapon[a]) {
			case 1:
			case 2:
				sp = 21;
				break;
			case 49:
				spell = 0x714;
				sp = 10;
				g_90de = 11;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 50:
				spell = 0x506;
				sp = 8;
				g_90de = 11;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 7:
			case 25:
				sp = 8;
				g_90de = 5;
				f_0582(0xd1f, g_9136);
				act = 0;
				break;
			case 9:
			case 32:
				sp = 2;
				act = 0;
				break;
			case 53:
				act = 2;
			case 54:
				if (act == 1) act = 3;
			case 13:
			case 14:
			case 15:
			case 33:
			case 43:
			case 59:
				sp = 15;
				g_90de = 12;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 16:
			case 27:
			case 34:
				sp = 0;
				break;
			case 23:
				sp = 12;
				break;
			case 30:
			case 47:
				sp = 16;
				break;
			case 31:
				sp = 6;
				break;
			case 36:
				sp = 17;
				break;
			case 37:
				sp = 4;
				act = 0;
				break;
			case 52:
				spell = 0x643;
				sp = 22;
				g_90de = 10;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 56:
				spell = 0x702;
				sp = 12;
				g_90de = 12;
				f_0582(0xd1f, g_9136);
				special = 1;
				break;
			case 60:
				color = 164;
				spell = 0x641;
				sp = 14;
				f_27f1(57);
				music = 44;
				g_90de = 16;
				f_0582(0xd3c, g_9136);
				special = 1;
				break;
			}
		}
		if (g_8490[g_8464]->weapon[a] > 0) f_0582(g_8490[g_8464]->weapon[a] + 0xed7, g_9186);
	} else
		f_0582(g_8490[g_8464]->type[a] + 0xd2b, g_9136);
	if (act > 0 && CASTER.pos != -1) {
		r = CASTER.pos / 10;
		c = CASTER.pos % 10;
		f_549d(g_8464, r, c, act);
		f_6aa6(5);
	}
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, color, color);
	if (spell == -1 && dry == 0) {
		f_65f2(g_90e6, g, m);
		f_6689(g_90e6, g == 0 ? 1 : 67, 2);
	}
	if (sp != -1) {
		g_91d8 = 0;
		f_8429(g, m, sp, spell % 256 == 65 || spell == -1 ? 0 : 1, g_90de);
		shot = -1;
	}
	adv = (g_8490[g]->spd + g_8490[g]->dex + g_8490[g]->iq
	    - (g_8490[g_8464]->spd + g_8490[g_8464]->dex + g_8490[g_8464]->iq)) / 2;
	plus = p->f40;
	if (g_8464 == 0) {
		if (mode == 4) sk = 5;
		else {
			if (g_5bf4[g_8462].equip[a] != 255)
				switch (g_5bf4[g_8462].inv[0][g_5bf4[g_8462].equip[a]].icon) {
				case 0: case 18: case 88:
					sk = 0;
					break;
				case 1: case 14: case 15: case 16: case 51: case 53: case 55: case 58: case 59: case 108:
					sk = 1;
					break;
				case 2: case 3: case 20:
					sk = 2;
					break;
				case 4: case 5: case 6: case 52: case 54: case 56:
					sk = 3;
					break;
				case 7: case 8: case 9: case 10: case 17: case 19: case 57: case 90: case 105: case 106:
					sk = 4;
					break;
				case 11: case 12: case 37:
					sk = 7;
					break;
				case 13:
					sk = 6;
					break;
				case 24: case 38:
					sk = 8;
					break;
				case 104: case 110: case 114:
					sk = 18;
					break;
				default:
					sk = 9;
					break;
				}
			else
				sk = 9;
		}
		if ((sk != 9 || g_5bf4[g_8462].skill[9] > 0 || g_5bf4[g_8462].class == 12 || g_5bf4[g_8462].class == 13)
		    && (sk != 18 || g_5bf4[g_8462].skill[18] > 0)) f_6c3b(g_8462, sk, 2);
		st = f_5122(g_8462);
		pen = a == 0 ? st.f2 : st.f4;
		hit = f_507b(0, p->sta, p->stamax) + g_5bf4[g_8462].att[a].f14 + g_5bf4[g_8462].tohit + p->f39 * 5 + adv + pen
		    - g_5bf4[g_8462].skill[sk] / 3;
		if (sk == 18) hit = g_5bf4[g_8462].att[a].f14 + p->f39 * 5 + adv + 85 - g_5bf4[g_8462].skill[18] / 2;
		dmg = g_5bf4[g_8462].att[a].d;
		at = &g_5bf4[g_8462].att[a];
		e = g_5bf4[g_8462].equip[a];
		if (mode == 8) {
			plus = 0;
			if (g_5bf4[g_8462].inv[0][e].flags & 32) {
				if (g_5bf4[g_8462].inv[0][e].charges == 0) {
					f_6aa6(g_9058 / 2);
					f_66e4(0xc93, 85, 2);
					f_6aa6(g_9058 / 2);
					return;
				}
				if (g_5bf4[g_8462].inv[0][e].charges != 255) g_5bf4[g_8462].inv[0][e].charges--;
				if (at->f17 == 22 && g_8490[g]->kind == 22) {
					big = 1;
					dmg = f_2131(4, 4, 4);
				}
			} else {
				am = g_5bf4[g_8462].equip[1];
				if (am != 255 && g_5bf4[g_8462].inv[0][am].type == 4) {
					dmg = g_5bf4[g_8462].att[1].d;
					at = &g_5bf4[g_8462].att[1];
					hit += g_5bf4[g_8462].att[1].f14;
					f_67d5(g_8462, 0, am);
				}
			}
		} else if (mode == 4) {
			if (g_5bf4[g_8462].inv[0][e].type == 14 || g_5bf4[g_8462].inv[0][e].type < 12 && g_5bf4[g_8462].inv[0][e].type != 2)
				g_5bf4[g_8462].inv[0][e].charges = 1;
			plus = 0;
			f_67d5(g_8462, 0, e);
		}
		def = f_507b(1, g_8482[g]->s[m].sta, g_8482[g]->s[m].stamax) + g_8482[g]->s[m].f38;
		if (g_82f2 > 0) def += g_82f4;
		ac = g_8490[g]->ac[0] + def;
		part = g_8490[g]->modeac[mode] + def;
	} else {
		hit = f_507b(0, p->sta, p->stamax) + g_8490[g_8464]->att[a].f14 + p->f39 * 5 + adv;
		dmg = g_8490[g_8464]->att[a].d;
		at = &g_8490[g_8464]->att[a];
		if (mode == 4 || mode == 8) plus = 0;
		if (g == 0) {
			st = f_5122(m);
			stiff = st.f0;
		} else
			stiff = 0;
		def = f_507b(1, g_8482[g]->s[m].sta, g_8482[g]->s[m].stamax) + g_8482[g]->s[m].f38;
		if (g == 0 && g_82f6 > 0) def -= g_82f8;
		ac = g_8490[g]->ac[0] + def + stiff;
		part = def + stiff;
		if (g != 0) part += g_8490[g]->modeac[mode];
	}
	mult = 1;
	if (p->hidden != 0) {
		ac = ac > 10 ? ac : 10;
		mult = 2;
	}
	if (p->cond[4] > 0) {
		hit = hit < 90 ? 90 : hit;
		ac = ac > 0 ? 0 : ac;
	}
	if (p->cond[8] > 0 || p->cond[1] > 0 || p->cond[9] > 0) hit += 25;
	if (g_8482[g]->s[m].cond[4] > 0 || g_8482[g]->s[m].cond[2] > 0 || g_8482[g]->s[m].cond[3] > 0 || g_8482[g]->s[m].status == 2) {
		ac = 15;
		mult = 2;
	}
	if (g_8482[g]->s[m].cond[8] > 0 || g_8482[g]->s[m].cond[1] > 0) ac += 4;
	strong = g_8490[g_8464]->str > 17 ? 2 : g_8490[g_8464]->str > 15 ? 1 : 0;
	swings = random(g_8490[g_8464]->swings - g_8482[g]->s[m].f41 / 10) + 1;
	if (swings < 1) swings = 1;
	if (swings > 4) swings = 4;
	switch (mode) {
	case 0:
		break;
	case 1:
		ac -= 2;
		part += 2;
		break;
	case 2:
		part--;
		plus += strong;
		break;
	case 3:
		ac -= 4;
		part -= 4;
		mult = 2;
		break;
	case 4:
		swings = 1;
		mult = 1;
		ac--;
		part++;
		break;
	case 5:
		ac++;
		part--;
		break;
	case 6:
		ac -= 2;
		plus = plus + strong + 2;
		break;
	case 7:
		ac += 2;
		part -= 2;
		mult = 1;
		break;
	case 8:
		swings = 1;
		mult = 1;
		part += 2;
		break;
	}
	if (g_8482[g]->s[m].cmd == 6) {
		ac = ac > 10 ? ac : 10;
		mult = 2;
	}
	if (g_8482[g]->s[m].cond[4] == 0 && g_8482[g]->s[m].cond[2] == 0 && g_8482[g]->s[m].cond[3] == 0 && g_8482[g]->s[m].status == 0) {
		if (g_8482[g]->s[m].cmd == 1)
			switch (g_8482[g]->s[m].mode[0]) {
			case 0:
				if (g == 0) {
					ac -= g_5bf4[m].skill[8] / 10 + 1;
					f_6c3b(m, 8, 2);
				} else
					ac -= g_8482[g]->s[m].level / 4 + 1;
				mult = 1;
				break;
			case 1:
				ac -= 2;
				mult = 1;
				break;
			case 2:			/* parry: strikes back next */
				if (mode != 4 && mode != 8) {
					g_8482[g]->s[m].cmd = 0;
					g_8482[g]->s[m].f33 = 0;
					g_8482[g]->s[m].init[0] = g_8460 - 1;
					g_8482[g]->s[m].group = g_8464;
					g_8482[g]->s[m].target = g_8462;
					g_8482[g]->s[m].mode[1] = -1;
					g_8482[g]->s[m].mode[0] = 255;
					if (g == 0) {
						for (k = 7; k >= 0; k--)
							if (f_3cbb(g_5bf4[m].att[0].modes, k) == 1) g_8482[g]->s[m].mode[0] = k;
					} else
						for (k = 7; k >= 0; k--)
							if (f_3cbb(g_8490[g]->att[0].modes, k) == 1) g_8482[g]->s[m].mode[0] = k;
					if (g_8482[g]->s[m].mode[0] == 255) {
						g_8482[g]->s[m].mode[0] = 8;
						if (g == 0) {
							g_8482[g]->s[m].cmd = 1;
							g_8482[g]->s[m].f33 = 0;
							g_8482[g]->s[m].init[0] = 0;
							g_8482[g]->s[m].mode[0] = 1;
						}
					}
					g_8482[g]->s[m].weapon[0] = 0;
				}
				break;
			case 3:
				ac = 15;
				break;
			}
		else if (g == 0 && g_5bf4[m].equip[1] != 255 && g_5bf4[m].inv[0][g_5bf4[m].equip[1]].type == 11) f_6c3b(m, 8, 0);
	}
	if (g_8464 != 0 && shot == 0 && g_8490[1]->sound > 0 && g_8490[g_8464]->sound == g_8490[1]->sound) f_0827(16);
	f_6aa6(g_9058 / 2);
	if (at->f17 == g_8490[g]->kind) mult++;
	for (n = 0; n < swings && g_8482[g]->s[m].status < 3; n++) {
		roll = g_905c == 0 ? random(100) : 0;
		if (g == 0) {
			loc = f_c43d(g_8490[g_8464]->partlow);
			u1 = g_8490[g]->ac[loc] + part;
		} else {
			loc = f_c43d(g_8490[g]->parts);
			u1 = g_8490[g]->ac[loc] + part;
		}
		if (g_8482[g]->s[m].status == 2) u1 = u1 > 0 ? 0 : u1;
		f_6b8c(3, 4);
		if (shot != -1) f_c958(6, (3 - random(8)) * 2);
		if ((mode == 4 || mode == 8) && special == 0 && random(100) < g_8482[g]->shield[2]) {
			f_66e4(0xc8e, 67, 3);
			f_0827(7);
		} else if (spell != -1 || roll >= 5 && (roll >= 95 || hit - 5 * ac < roll)) {
			if (spell != -1) {
				pw = spell / 256;
				lo = spell % 256;
				g_91d8 = 1;
				f_8b4e(p, lo, pw);
			} else {
				f_66e4(0xce6, 22, 3);
				f_0827(7);
				if (g_8490[g]->kind == 17 || g_8490[g]->kind == 23 && loc == 6) f_0582(loc + 0xd02, g_90e6);
				else if (g_8490[g]->kind == 26) f_0582(loc + 0xd3e, g_90e6);
				else f_0582(loc + 0xcf8, g_90e6);
				u2++;
				if (p->hidden == 1) p->hidden = -1;
				d = 0;
				j = mult;
				while (j > 0) {
					d += f_2105(dmg);
					j--;
				}
				d += plus;
				if (d > 0 && (roll >= 95 || hit - 5 * u1 < roll)) {
					f_02c4(d, g_9136);
					f_0582(0xcea, g_9186);
					f_6708(4, g_90e6, g_9136, g_9186, 67, 65, 67);
					g_8482[g]->s[m].hp -= d;
					g_8482[g]->s[m].cond[2] = 0;
					t = g_8482[g]->s[m].cond[3] - (random(3) + 2);
					if (t < 0) t = 0;
					g_8482[g]->s[m].cond[3] = t;
					if (g_8482[g]->s[m].hp <= 0) {
						f_6aa6(g_9058 / 2);
						f_6fdf(g, m, 0xd9e, 0, 3, 0, 0xd50, 0);
						if (p->hidden == -1 && random(3) > 0) p->hidden = 1;
					} else {
						if (g == 0) {
							f_0827(g_5bf4[m].sex + 2);
							f_5352(m, 1);
						}
						f_6aa6(g_9058 / 2);
						f_c47b(p, at, g, m);
						if (big && random(g_8482[g]->s[m].level) == 0)
							f_70e3(g, m, 0xd93, 4, 3, 0, 2, 2, 2, 0xd50, 0);
					}
				} else {
					f_0582(0xce7, g_9136);
					g_9186[0] = 0;
					f_6708(4, g_90e6, g_9136, g_9186, 67, 67, 67);
				}
			}
		} else
			f_66e4(0xce5, 67, 3);
		f_6aa6(g_9058 / 2);
	}
	if (p->hidden == -1) p->hidden = 0;
	if (g == 0) f_5352(m, 0);
	if (music > 0) f_27f1(music);
}

f_e0d4(msg, msg2, c, mute, act) int msg, msg2, c, mute, act;
{
	int u1, row, col;
	if (act != 0 && g_8464 != 0 && g_8464 != 6 && CASTER.pos != -1) {
		row = CASTER.pos / 10;
		col = CASTER.pos % 10;
		f_549d(g_8464, row, col, 1);
		f_6aa6(5);
	}
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(msg, g_9136);
	g_9186[0] = 0;
	if (msg2 >= 0) f_0582(msg2, g_9186);
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, c, c);
	if (mute == 1) {
		f_6aa6(4);
		f_66e4(0xc80, 65, 2);
		f_6aa6(g_9058);
		return 1;
	}
	if (g_8464 != 0 && g_8490[1]->sound > 0 && g_8490[g_8464]->sound == g_8490[1]->sound) g_90de = 16;
	return 0;
}

/* breath and other special attacks of monsters; returns the stamina used */
f_e1fc(p) struct slot *p;
{
	int g, i, n, mod, k, u1, used;
	g_90e4 = 0;
	g = p->group;
	i = p->target;
	n = 1;
	for (k = 0; k < 6; k++)
		if (25 * k + 25 < p->hp) n++;
	n = (int)((long)n * p->sta / p->stamax) + 1;
	if (n < 1) n = 1;
	if (n > 6) n = 6;
	mod = n * 4;
	used = 0;
	switch (p->mode[0]) {
	case 1:
		f_e0d4(0xd0c, 0xe74, 67, 0, 1);
		f_8429(g, 0, 8, 1, 11);
		f_7928(g, 0 - n, 2, 5, n, 1, mod);
		used = random(4) + p->stamax / 6;
		break;
	case 2:
		f_e0d4(0xd14, 0xe75, 67, 0, 1);
		f_8429(g, 0, 22, 0, g_90de);
		f_79df(g, 0 - n, 0xd9f, 8, 9, mod, 0, n, 2, n);
		used = random(4) + p->stamax / 8;
		break;
	case 3:
		f_e0d4(0xd0c, 0xe76, 67, 0, 1);
		f_8429(g, 0, 10, 1, 11);
		f_7928(g, 0 - n, 3, 4, n, 3, mod);
		used = random(4) + p->stamax / 6;
		break;
	case 8:
		f_e0d4(0xd0c, 0xe77, 67, 0, 1);
		f_8429(g, 0, 23, 1, g_90de);
		f_7928(g, 0 - n, 1, 7, n, 8, mod);
		used = random(6) + p->stamax / 4;
		break;
	case 10:
		if (f_e0d4(0xd0e, -1, 67, p->cond[0] > 0 ? 1 : 0, 1) == 0) {
			f_8429(g, 0, 14, 0, g_90de);
			f_7ad2(g, 0 - (n + 1), 0xd97, 10, n, mod, 1, 4, 7, 0, 10 * n, 2, 10 * n);
		}
		used = random(4) + p->stamax / 10;
		break;
	case 12:
		break;
	case 4:
		f_e0d4(0xd0f, 0xe78, 67, 0, 1);
		f_8429(g, 0, 14, 0, g_90de);
		f_79df(g, 0 - n, 0xd93, 4, 3, mod, 0, n * 2, 1, n);
		used = random(4) + p->stamax / 10;
		break;
	case 5:
		f_e0d4(0xd10, 0xe79, 67, 0, 1);
		f_8429(g, 0, 23, 0, g_90de);
		f_7ad2(g, 0 - (n + 1), 0xd98, 5, n, mod, 1, 6, 8, 0, n, 4, n);
		used = random(4) + p->stamax / 6;
		break;
	case 6:
		f_e0d4(0xd0c, 0xe7a, 67, 0, 1);
		f_8429(g, 0, 23, 0, g_90de);
		f_7ad2(g, 0 - n, 0xd95, 6, n, mod, 1, 5, 5, 0, 10 * n, 2, n);
		used = random(3) + p->stamax / 8;
		break;
	case 7:
		f_e0d4(0xd11, 0xe7b, 67, 0, 1);
		f_8429(g, 0, 23, 0, g_90de);
		f_7ad2(g, 0 - n, 0xdaa, 7, n, mod, 1, 7, 6, 0, 1, 1, 255);
		used = random(5) + p->stamax / 6;
		break;
	case 9:
		f_e0d4(0xd12, 0xe7c, 67, 0, 0);
		f_8429(g, 0, 22, 0, 10);
		f_79df(g, 0 - (n + 1), 0xd92, 9, 2, mod, 0, n, 2, n);
		used = random(3) + p->stamax / 10;
		break;
	case 11:
		if (f_e0d4(0xd13, -1, 67, p->cond[0] > 0 ? 1 : 0, 1) == 0) {
			f_8429(g, 0, 14, 0, g_90de);
			f_79df(g, -10, 0xd91, 10, 1, mod, 0, n, 1, n);
		}
		used = random(3) + p->stamax / 8;
		break;
	}
	if (g_90e4 == 0) f_6aa6(g_9058);
	return used;
}

f_e889()
{
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(0xcef, g_9136);
	g_9186[0] = 0;
	f_6708(0, g_90e6, g_9136, g_9186, 1, 67, 67);
	f_6aa6(g_9058 / 2);
}

/* hide */
f_e8e2(p) struct slot *p;
{
	int k, n, ch;
	if (g_8464 == 0) {
		ch = g_5bf4[g_8462].level + g_5bf4[g_8462].skill[17] + 50;
		for (k = 1; k <= g_8466; k++) ch -= g_8482[k]->count + g_8490[k]->level.b2 + g_8490[k]->iq - 9;
	} else {
		ch = p->level * 5 + 50;
		n = g_69c8 > 3 ? 3 : g_69c8;
		for (k = 0; k < n; k++) ch -= g_5bf4[k].level + g_5bf4[k].stat[1] - 9;
	}
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(0xdbb, g_9136);
	g_9186[0] = 0;
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, 67);
	f_6aa6(g_9058 / 2);
	if (random(100) < ch) {
		p->hidden = 1;
		f_6c3b(g_8462, 17, 1);
		f_66e4(0xdc0, 67, 2);
		if (g_8464 == 0) f_5352(g_8462, 0);
	} else
		f_66e4(0xdc1, 67, 2);
	f_6aa6(g_9058 / 2);
}

/* run */
f_ea76(p) struct slot *p;
{
	int k, r, c, pr, pc, dx, ch, tick;
	f_65f2(g_90e6, g_8464, g_8462);
	f_0582(0xdbd, g_9136);
	g_9186[0] = 0;
	ch = p->level + 90;
	if (g_8464 == 0)
		for (k = 1; k <= g_8466; k++)
			ch = ch - g_8490[k]->level.b2 * g_8482[k]->count - (g_8490[k]->spd - g_8490[g_8464]->spd) * 2;
	else {
		ch = ch - g_8482[p->group]->s[p->target].level - (g_8490[p->group]->spd - g_8490[g_8464]->spd) * 2;
		if (g_8490[g_8464]->flags & 8) f_0582(0xdc5, g_9136);
	}
	if (g_845a == 1) ch = 0;
	f_6708(0, g_90e6, g_9136, g_9186, g_8464 == 0 ? 1 : 67, 67, 0);
	f_6aa6(g_9058 / 2);
	if (random(100) < ch) {
		if (g_8464 != 0 && g_8464 != 6 && (g_8490[g_8464]->flags & 1)) g_84a0 = 0;
		p->hidden = 2;
		f_66e4(0xdc2, 67, 2);
		if (p->pos != -1) {
			pr = p->pos / 10;
			pc = p->pos % 10;
			tick = f_6890();
			for (k = 0; k < 4; k++)
				do {
					g_845e = -2;
					f_68ef();
					for (r = 0; r < 3; r++)
						for (c = 0; c < 3; c++) {
							dx = c % 2 == 1 || c == 0 ? 0 - g_0606[k] : g_0606[k];
							f_5aca(r, c, pr == r && pc == c ? dx : 0, 100 - g_0580[r][c], 72, 248, tick);
							f_5e61(r, c);
						}
					f_5d10();
					f_2a69();
					g_845e = 0;
					do
						f_68ef();
					while (g_845e != -2);
					tick = f_6890();
					if (tick) {
						g_906c = (g_906c + 1) % 2;
						g_82e8 = (g_82e8 + 1) % 2;
					}
				} while (tick == 0);
			r = p->pos / 10;
			c = p->pos % 10;
			g_843a[r][c] = 0;
			p->pos = -1;
			f_6a7c();
		} else
			f_6aa6(g_9058 / 2);
	} else {
		f_66e4(0xdc3, 67, 2);
		f_6aa6(g_9058 / 2);
	}
}

f_edd4(a, b) int a, b;
{
	struct pc u1;
	struct slot u2;
	int t;
	swapmem(&g_5bf4[b], &g_5bf4[a], sizeof(struct pc));
	swapmem(&g_8482[0]->s[b], &g_8482[0]->s[a], sizeof(struct slot));
	t = g_8af2[b];
	g_8af2[b] = g_8af2[a];
	g_8af2[a] = t;
	t = g_69bc[b];
	g_69bc[b] = g_69bc[a];
	g_69bc[a] = t;
	f_5352(a, 0);
	f_5352(b, 0);
	f_6aa6(6);
}

/* move in the marching order */
f_eea4(who, to) int who, to;
{
	int step, d, t;
	if (who == to) return;
	if (who % 2 == to % 2) d = 0;
	else if (to % 2 == 0) d = 1;
	else d = -1;
	f_65f2(g_90e6, g_8464, g_8462);
	if (who > to) {
		f_0582(0xdb9, g_9136);
		step = -2;
	} else {
		f_0582(0xdba, g_9136);
		step = 2;
	}
	g_9186[0] = 0;
	f_6708(0, g_90e6, g_9136, g_9186, 1, 67, 0);
	f_6aa6(6);
	while (to + d != who) {
		t = who + step;
		f_edd4(who, t);
		who += step;
	}
	if (d != 0) f_edd4(to + d, to);
	f_6aa6(g_9058);
}

/* use an item */
f_ef96(p) struct slot *p;
{
	int u1, pow, sp, pack, j, g, i, t, sk;
	struct item it;
	g = p->group;
	i = p->target;
	f_65f2(g_90e6, g_8464, g_8462);
	pow = 0;
	sp = 0;
	sk = -1;
	if (g_8464 == 0) {
		pack = p->mode[0] / 256;
		j = p->mode[0] % 256;
		f_0683(1, &it, g_5bf4[g_8462].inv[pack][j].id, 0);
		if (g_5bf4[g_8462].inv[pack][j].flags & 128) strcpy(g_9186, &it);
		else f_0582(it.kind + 6000, g_9186);
		f_5055(g_9186);
		if (it.use != 0) {
			pow = it.use / 256;
			sp = it.use % 256;
			switch (it.type) {
			case 12:
				f_0582(0xcf1, g_9136);
				break;
			case 13:
				f_0582(0xcf2, g_9136);
				sk = 27;
				break;
			case 16:
				f_0582(0xcf3, g_9136);
				break;
			default:
				if (sp == 97 || sp == 98) f_0582(0xcf6, g_9136);
				else if (pow == 0) {
					if (g_5bf4[g_8462].skill[13] > 0) {
						pow = g_5bf4[g_8462].skill[13] / 15 + 2 - g_0620[sp].level;
						f_6c3b(g_8462, 13, 1);
						if (pow < 0) pow = 0;
						if (pow > 6) pow = 6;
						while (pow > 0 && random(100) < 10 * pow) pow--;
					}
					if (pow == 0) f_0582(0xce9, g_9136);
					else {
						f_0582(0xce8, g_9136);
						f_6872(p, random(pow) + pow + 1);
					}
				} else if (g_5bf4[g_8462].inv[pack][j].id == 468) f_0582(0xcf3, g_9136);
				else {
					f_0582(0xcf0, g_9136);
					sk = 24;
				}
				break;
			}
			f_67d5(g_8462, pack, j);
		} else if (it.type == 2 || it.type == 4) f_0582(0xcf5, g_9136);
		else f_0582(0xcf4, g_9136);
		if (g_0e36 == 225 && it.f63 == 88) {
			g_8458 = 1;
			f_0582(0xcf0, g_9136);
			sp = 100;
			pow = 6;
			g_5bf4[g_8462].inv[pack][j].charges = 1;
			f_67d5(g_8462, pack, j);
		}
		if (g_5bf4[g_8462].inv[pack][j].id == 536) {
			if (g_8482[g]->id == 233) {
				t = g_8490[g]->res[11] - 15;
				if (t < 0) t = 0;
				g_8490[g]->res[11] = t;
			}
			sk = 27;
			f_0582(0xcf2, g_9136);
		}
		f_6708(0, g_90e6, g_9136, g_9186, 1, 67, 67);
	} else {
	}
	if (pow != 0) {
		g_91d8 = 0;
		g_91da = 0;
		t = random(g_0620[sp].level * 10 + 5 * pow) - 10;
		if (g_8464 == 0) {
			if (sk != -1) {
				f_6c3b(g_8462, sk, 3);
				if (g_5bf4[g_8462].skill[sk] < t) {
					if (g_5988 != 1 && random(36) > g_5bf4[g_8462].stat[7] + 18) g_91d8 = 1;
					else g_91da = 1;
				}
			}
		} else if (CASTER.level * 5 - 2 < t) {
			if (g_5988 != 2 && random(7) == 0) g_91d8 = 1;
			else g_91da = 1;
		}
		if (g_91d8 == 1 && !(g_0620[sp].flags & 2)) {
			g_91d8 = 0;
			g_91da = 1;
		}
		if (g_91da == 1 && !(g_0620[sp].flags & 1)) g_91da = 0;
		if (g_91da == 1) {
			f_6aa6(4);
			f_66e4(0xc81, 65, 2);
			f_6aa6(g_9058);
		} else {
			if (g_91d8 == 1) {
				f_6aa6(4);
				f_66e4(0xc82, 22, 2);
				f_6aa6(g_9058);
				p->group = g_8464;
				p->target = g_8462;
			}
			f_8b4e(p, sp, pow);
		}
	} else
		f_6aa6(g_9058);
}
