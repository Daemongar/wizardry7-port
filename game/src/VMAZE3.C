/* VMAZE.OVR, third part - texts, the features of the maps, search, and the lives of the people of the world.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 */

#define GLOBAL extern
#include "VMAZE.H"

f_b7b3()
{
	f_a444();
	f_3921(72, 32, 247, 143);
}

f_b7d3(b, x, y) int b, x, y;
{
	if (g_0e14->bx[b] <= x && g_0e14->bx[b] + 7 >= x && g_0e14->by[b] <= y && g_0e14->by[b] + 7 >= y) return b;
	return -1;
}

f_b80d(px, py, pb, x, y) int *px, *py, *pb; int x, y;
{
	int i, b;
	if ((b = f_b7d3(*pb, x, y)) == -1 && (b = f_b7d3(g_8f48, x, y)) == -1) {
		i = (*pb + 1) % 16;
		while ((b = f_b7d3(i, x, y)) == -1) {
			i = (i + 1) % 16;
			if (i == *pb) return 1;
		}
	}
	*px = x - g_0e14->bx[b];
	*py = y - g_0e14->by[b];
	g_8f48 = *pb = b;
	return 0;
}

f_b8c9(x, y, b, n) int x, y, b, n;
{
	int i;
	for (i = n; i < 240; i++) {
		if (g_0e12->block[i] != b) return -1;
		if (g_0e12->x[i] == x && g_0e12->y[i] == y && g_0e12->type[i] > 0
		    && f_3cbb(g_8d14[g_830c], g_0e12->bit[i]) == 0)
			return i;
	}
	return -1;
}

/* keep the state of the map that is left */
f_b939()
{
	movmem(g_8d14[g_830c], g_5642[g_830c], 16);
	f_0013((char far *)g_8b7e, g_0e1a + (g_830c << 7), 128);
	f_0013((char far *)g_8afe, g_0e16 + (g_830c << 7), 128);
}

f_b9a7(map, type, b, x, y) int map, type, b, x, y;
{
	int i, pos;
	struct lock *p;
	pos = (b << 8) + (x << 4) + y;
	p = g_0e10;
	for (i = 0; i < g_590e; i++) {
		if (p->map == map && p->type == type) {
			if (type == 6) {
				if (p->pos == b) return i;
			} else if (p->pos == pos) return i;
		}
		p++;
	}
	return -1;
}

f_ba1d(map, type, b, x, y, val, b2, x2, y2) int map, type, b, x, y, val, b2, x2, y2;
{
	int i;
	struct lock *p;
	if ((i = f_b9a7(map, type, b, x, y)) == -1) {
		i = g_590e;
		g_590e++;
		if (g_590e >= 600)
			while (1) f_0827(0);
	}
	p = &g_0e10[i];
	p->map = map;
	p->type = type;
	p->pos = (b << 8) + (x << 4) + y;
	switch (type) {
	case 0:
		p->val = (((val << 4) + b2) << 8) + (x2 << 4) + y2;
		break;
	case 1:
	case 2:
	case 3:
	case 4:
		p->val = val;
		break;
	case 5:
		p->val = (val << 8) + b2;
		break;
	case 6:
		p->pos = b;
		p->val = val;
		break;
	}
}

f_bb0e(n) int n;
{
	if (n > 0) {
		if (n < 5 || n == 8 || n == 9) f_0827(n);
		else {
			f_27f1(n);
			f_0827(16);
			f_270d(16);
			g_598e = -1;
		}
	}
}

f_bb51()
{
	char buf[10];
	f_3996(g_8d0e, 0);
	buf[0] = 1;
	buf[1] = 0;
	f_4018(14, 55, 154, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_bba1(timed) int timed;
{
	if (g_9b48) return;
	f_0b7a(55, 146, 265, 198);
	g_919a = (long)random(60) + *g_0002 + 36;
	if (timed) f_5fd5(g_598c ? g_905a * 2 : g_905a);
	else while (f_0b36() == 0) {
		if (f_5f64()) {
			g_82e8 = (g_82e8 + 1) % 2;
			if (g_5b3e == 0) f_b7b3();
		}
		f_5eed(0);
	}
	if (g_59fa && g_9b4a == 0) g_9b48 = 1;
	f_bb51();
	g_9b4c = 0;
}

f_bc51(s) unsigned char *s;
{
	int x, n;
	if (g_9b4c > 3) f_bba1(0);
	if (*s == 0) {
		g_9b4c++;
		return;
	}
	x = 160 - (f_38ca(s, 2) + 1) / 2;
	n = strlen(s) - 1;
	switch (s[n]) {
	case '$':
		s[n] = 0;
		x = 68;
		break;
	case '^':
		s[n] = 0;
		x = g_9b4e;
		break;
	}
	f_3850(x, g_9b4c * 12 + 146);
	f_386a(85, 0);
	f_3895(s, 2);
	*s = 0;
	g_9b4e = x;
	g_9b4c++;
}

f_bd10(s) unsigned char *s;
{
	int w, n, t;
	char buf[128], pic[10];
	while ((n = f_3e91("!%&]@#~", *s)) >= 0) {
		switch (n) {
		case 0:
			s++;
			f_bc51(g_9b50);
			break;
		case 1:
			s++;
			f_bc51(g_9b50);
			if (g_9b48 == 0) {
				f_0b7a(55, 146, 265, 198);
				f_5fd5(g_905a);
				if (g_59fa && g_9b4a == 0) g_9b48 = 1;
			}
			break;
		case 2:
			s++;
			f_bc51(g_9b50);
			if (g_9b48 == 0) f_0b7a(55, 146, 265, 198);
			break;
		case 3:
			s++;
			f_bb51();
			g_9b4c = 0;
			break;
		case 4:
			s++;
			f_bc51(g_9b50);
			f_bba1(0);
			break;
		case 5:
			s++;
			f_5187();
			f_2663(10, 16);
			pic[0] = 1;
			pic[1] = 0;
			f_4018(16, 89, 146, 0, 319, 0, 199, 0, pic, 0, 0);
			f_1171(16);
			f_538b();
			break;
		case 6:
			s++;
			t = *s;
			if (t == 99) t = 32;
			f_bb0e(t);
			s++;
			break;
		}
	}
	if (g_9b50[0]) {
		strcpy(buf, g_9b50);
		strcat(buf, " ");
		strcat(buf, s);
	} else strcpy(buf, s);
	w = f_38ca(buf, 2);
	if (w > 184) {
		f_bc51(g_9b50);
		strcpy(g_9b50, s);
	} else strcpy(g_9b50, buf);
}

f_bef8(s) char *s;
{
	int i, k;
	while ((i = f_3e91(s, ' ')) != -1) {
		s[i] = 0;
		while ((k = f_3e91(s, '_')) != -1) s[k] = ' ';
		f_bd10(s);
		s += i;
		s += 1;
	}
	if (*s) f_bd10(s);
}

/* show the texts from number n on, up to the end of the passage */
f_bf5b(n, timed) int n, timed;
{
	char buf[261];
	g_9b48 = 0;
	g_8d0e = f_396f(55, 146, 265, 198);
	f_bb51();
	g_9b4e = 68;
	g_9b4c = 0;
	g_9b50[0] = 0;
	do {
		f_0582(n, buf);
		if (g_5216 == 0) {
			if (g_9b48 == 0) f_bef8(buf);
			n++;
		}
	} while (g_5216 == 0);
	if (g_9b50[0]) f_bc51(g_9b50);
	f_bba1(timed);
	f_3996(g_8d0e, 1);
	f_0b7a(55, 146, 265, 198);
}

f_c006(p, s, k) int p, s, k;
{
	if (g_5bf4[p].skill[s] < 100 && random(g_5bf4[p].skill[s]) - g_5bf4[p].level * k <= 0)
		g_5bf4[p].skill[s]++;
}

/* one of the directions allowed */
f_c048(p) int *p;
{
	int i;
	i = random(4);
	while (p[i] == 0) i = (i + 1) % 4;
	return i;
}

/* 2: spinner, or thrown about: turn and move the party */
f_c07b()
{
	int i, j, ok[4], f, n, step, turns, dir, show, way, rnd, wait;
	if (g_0e12->item[g_8d12] > 0) {
		f_60db(g_0e12->item[g_8d12]);
		f_5fd5(g_905a);
		f_3921(0, 146, 319, 152);
	}
	wait = g_0e12->key[g_8d12];
	f = g_0e12->flag[g_8d12];
	for (i = 0; i < 4; i++) ok[i] = f_3d81(f, i + 8, 1);
	n = f_3d81(f, 0, 8);
	step = g_0e12->arg[g_8d12];
	show = f_3d81(f, 12, 1);
	way = f_3d81(f, 13, 1) == 1 ? 1 : -1;
	rnd = f_3d81(f, 14, 1);
	for (i = 0; i < n; i++) {
		dir = f_c048(ok);
		if (show == 1 && dir != g_82ee) {
			if (way == 1) turns = (dir - g_82ee + 4) % 4;
			else turns = (g_82ee - dir + 4) % 4;
			if (step == 0) turns--;
			for (j = 0; j < turns; j++) {
				f_5fd5(wait);
				g_82ee = (g_82ee + way + 4) % 4;
				f_b7b3();
			}
		}
		f_5fd5(wait);
		g_82ee = dir;
		if (step > 0) {
			f_62e9();
			if (rnd == 1) f_6287(g_82ee, random(step) + 1);
			else f_6287(g_82ee, step);
			if (f_b80d(&g_8f42, &g_8f40, &g_8f3e, g_8f46, g_8f44) == 1) {
				f_6155(0x7e6, 4);
				return;
			}
			g_8d12 = g_0e12->first[g_8f3e];
			g_9bd0 = 0;
		}
		f_b7b3();
	}
	f_5fd5(wait);
}

f_c289(n) int n;
{
	if (n > 0 && g_0e12->bit[g_8d12] > 0) {
		f_3c88(g_8d14[g_830c], g_0e12->bit[g_8d12], 1);
		if (n > 1) f_3c88(g_5642[g_830c], g_0e12->bit[g_8d12], 1);
	}
}

/* go where feature n leads: another place, maybe on another map; 99 = out of the maps */
f_c2ed(n) int n;
{
	int f, map;
	f_6407();
	f = g_0e12->flag[n];
	f_c289(f_3d81(f, 10, 2));
	g_8f42 = f_3d81(f, 0, 3);
	g_8f40 = f_3d81(f, 3, 3);
	g_8f3e = f_3d81(f, 6, 4);
	map = g_0e12->arg[n];
	g_8460 = 0;
	if (map == 99) {
		g_8460 = g_0e12->key[n];
		map = -1;
	}
	if (g_919e) {
		g_8f28 = map;
		g_8f2a = g_8f3e;
		g_8f2e = g_8f42;
		g_8f2c = g_8f40;
	}
	g_8f46 = g_0e14->bx[g_8f3e] + g_8f42;
	g_8f44 = g_0e14->by[g_8f3e] + g_8f40;
	g_8d12 = g_0e12->first[g_8f3e];
	g_9bd0 = 0;
	if (map == g_830c) f_b7b3();
	else {
		f_b939();
		f_5cfc(map);
		if (g_830c >= 0) f_b7b3();
	}
	g_91a8 = 1;
}

/* 1: teleport, hole or stairs */
f_c3fd()
{
	int kind;
	kind = g_0e12->item[g_8d12];
	switch (kind) {
	case 1:
		f_bb0e(17);
	case 0:
		f_c2ed(g_8d12);
		break;
	case 2:
		f_60db(0x804);
		f_0827(8);
		f_5fd5(8);
		g_91b2 = 1;
		f_c2ed(g_8d12);
		break;
	case 4:
	case 5:
	case 6:
		f_0827(8);
		f_c2ed(g_8d12);
		break;
	}
}

/* 18: safe to rest */
f_c47d()
{
	g_91b0 = g_0e12->arg[g_8d12];
}

/* 3: chest or other treasure */
f_c495()
{
	int f, u;
	f = g_0e12->flag[g_8d12];
	if (f_3d81(f, 14, 1) == 1) {
		g_8f24 = f_3d81(f, 12, 2);
		if (g_8f24 != g_82ee) return;
	}
	if (g_0e12->item[g_8d12] > 0) f_bf5b(g_0e12->item[g_8d12], 0);
	if (f_3d81(f, 8, 1) == 1) return;
	g_84a0 = g_0e12->arg[g_8d12];
	g_830a = 21;
}

/* message with the name of a character in it */
f_c529(c, msg, snd) int c, msg, snd;
{
	char buf[80];
	f_0582(msg, buf);
	f_0347(buf, &g_5bf4[c], 94);
	f_6025(buf);
	if (snd) f_0827(0);
	f_5fd5(g_905a);
	f_3921(0, 146, 319, 152);
}

/* does somebody notice the secret thing? */
f_c589()
{
	int i, u;
	if (g_82f2[3][0] > 0 && random(100) < g_82f2[3][1]) g_82ea = 1;
	for (i = 0; i < g_69c8; i++) {
		if (f_1acc(i) && random(200) < g_5bf4[i].skill[12]) {
			f_c529(i, 0x7f8);	/* the sound is left out */
			return;
		}
	}
}

/* 7: doors and secret doors around the square */
f_c5f5()
{
	int i, any, a;
	any = 0;
	for (i = 0; i < 4; i++) {
		g_8cfe[i] = f_3d81(g_0e12->flag[g_8d12], i * 2, 2);
		if (f_3d81(g_0e12->flag[g_8d12], i * 2 + 8, 2) == 2) any = 1;
	}
	if (any) f_c589();
	a = g_0e12->arg[g_8d12];
	f_c289(f_3d81(a, 5, 2));
}

/* 10: change the four walls of a square */
f_c694()
{
	int i, pos, f, mx, my, b, x, y, show, done, w[4];
	f = g_0e12->flag[g_8d12];
	x = f_3d81(f, 0, 3);
	y = f_3d81(f, 3, 3);
	b = f_3d81(f, 6, 4);
	show = f_3d81(f, 10, 1);
	done = f_3d81(f, 11, 2);
	mx = g_0e14->bx[b] + x;
	my = g_0e14->by[b] + y;
	pos = (b << 6) + (y << 3) + x;
	f = g_0e12->key[g_8d12];
	for (i = 0; i < 4; i++) w[i] = f_3d81(f, i * 4, 4);
	f_ba1d(g_830c, 0, b, x, y, w[0], w[1], w[2], w[3]);
	f_3ceb(g_0e14->north, pos, 4, w[0]);
	f_3ceb(g_0e14->east, pos, 4, w[1]);
	if (f_b80d(&x, &y, &b, mx, my - 1) == 0) {
		pos = (b << 6) + (y << 3) + x;
		f_3ceb(g_0e14->north, pos, 4, w[2]);
	}
	if (f_b80d(&x, &y, &b, mx - 1, my) == 0) {
		pos = (b << 6) + (y << 3) + x;
		f_3ceb(g_0e14->east, pos, 4, w[3]);
	}
	f_bb0e(g_0e12->item[g_8d12]);
	if (show == 1) f_b7b3();
	f_c289(done);
}

/* 11: set or clear a flag of a map if two flags of this one are right */
f_c896()
{
	int f, bit, val, map, u;
	f_bb0e(g_0e12->arg[g_8d12]);
	f = g_0e12->flag[g_8d12];
	val = f_3d81(f, 15, 1);
	if (f_3cbb(g_8d14[g_830c], g_0e12->item[g_8d12]) != val || f_3cbb(g_8d14[g_830c], g_0e12->key[g_8d12]) != val) return;
	bit = f_3d81(f, 0, 8);
	map = f_3d81(f, 8, 5);
	switch (f_3d81(f, 13, 1)) {
	case 0:
		f_3c88(g_8d14[map], bit, 0);
		break;
	case 1:
		f_3c88(g_8d14[map], bit, 1);
		break;
	}
	if (f_3d81(f, 14, 1) == 1) f_3c88(g_5642[map], bit, f_3cbb(g_8d14[map], bit));
}

/* 16: text */
f_c9e5()
{
	int f, done;
	f = g_0e12->flag[g_8d12];
	done = f_3d81(f, 0, 2);
	if (done == 0) g_9b4a = 0;
	if (f_3d81(f, 6, 1) == 1) {
		g_8f24 = f_3d81(f, 4, 2);
		if (g_8f24 != g_82ee) return;
	}
	f_bf5b(g_0e12->item[g_8d12], f_3d81(f, 2, 1));
	f_c289(done);
}

/* 4: a fight */
f_ca7b()
{
	if (f_3d81(g_0e12->flag[g_8d12], 0, 1) == 1) *g_100a = f_5ab5(g_0e12->arg[g_8d12]);
	else *g_100a = g_0e12->arg[g_8d12];
	f_5b5b(1, 1, 1);
	f_c289(f_3d81(g_0e12->flag[g_8d12], 1, 2));
	g_8d12++;
}

/* 5: meet a person */
f_cb05()
{
	int f;
	f = g_0e12->flag[g_8d12];
	if (f_3d81(f, 2, 1) == 1) {
		g_8f24 = f_3d81(f, 0, 2);
		if (g_8f24 != g_82ee) return;
	}
	*g_100a = g_0e12->arg[g_8d12];
	f_5b5b(1, 0, f_3d81(f, 3, 1) == 1 ? 0 : 1);
	g_830a = 18;
	g_8d12++;
}

/* a gate in front of the party goes up or comes down */
f_cb9a(up, row, col, snd) int up, row, col, snd;
{
	int i, y2, dy, h, flip, n, w;
	char pic[10];
	n = row + 1;
	y2 = g_6a1a[5].y[n] - 1;
	w = g_0256[row] * 100 / 10;
	if (up) {
		h = 0 - w;
		dy = 0;
	} else {
		h = w;
		dy = 0 - g_0256[row];
	}
	flip = (g_8f46 + g_8f44 + g_82ee + row) % 2;
	for (i = 1; i <= 10; i++) {
		g_82e8 = (g_82e8 + 1) % 2;
		f_a444();
		pic[0] = n;
		pic[1] = 0;
		f_4018(5, g_036e[row][col] + g_6a1a[5].x[n][flip], i * h / 100 + g_6a1a[5].y[n] + dy, 72, 248, y2, 144, flip, pic, 0, 0);
		f_4066(0, g_024c[col] + row, 2, flip ? g_024c[col] + row : -1);
		f_3921(72, 32, 247, 143);
		if (snd) f_0827(16);
	}
}

f_ccfb(n, snd) int n, snd;
{
	while (n > 0) {
		if (snd) {
			g_82e8 = (g_82e8 + 1) % 2;
			f_b7b3();
			f_0827(16);
		}
		n--;
	}
}

/* change one wall of a square */
f_cd2c(dir, w, b, x, y) int dir, w, b, x, y;
{
	int side, type, mx, my, pos;
	mx = g_0e14->bx[b] + x;
	my = g_0e14->by[b] + y;
	pos = (b << 6) + (y << 3) + x;
	side = -1;
	switch (dir) {
	case 0:
		side = 0;
		type = 1;
		break;
	case 1:
		side = 1;
		type = 2;
		break;
	case 2:
		if (f_b80d(&x, &y, &b, mx, my - 1) == 0) {
			pos = (b << 6) + (y << 3) + x;
			side = 0;
			type = 1;
		}
		break;
	case 3:
		if (f_b80d(&x, &y, &b, mx - 1, my) == 0) {
			pos = (b << 6) + (y << 3) + x;
			side = 1;
			type = 2;
		}
		break;
	}
	if (side != -1) {
		f_ba1d(g_830c, type, b, x, y, w, 0, 0, 0);
		if (side == 0) f_3ceb(g_0e14->north, pos, 4, w);
		else f_3ceb(g_0e14->east, pos, 4, w);
	}
}

/* 21: open or close a gate */
f_ce8d()
{
	int u, f, b, x, y, w, anim, show, shut, snd, dir, face, turn, row, col;
	dir = g_0e12->key[g_8d12] / 256;
	face = g_0e12->key[g_8d12] % 256;
	col = g_0e12->item[g_8d12] / 256;
	row = g_0e12->item[g_8d12] % 256;
	turn = (g_82ee - dir + 4) % 4;
	snd = g_0e12->arg[g_8d12];
	if (snd) {
		f_bb0e(18);
		f_27f1(16);
	}
	f = g_0e12->flag[g_8d12];
	x = f_3d81(f, 0, 3);
	y = f_3d81(f, 3, 3);
	b = f_3d81(f, 6, 4);
	show = f_3d81(f, 10, 1);
	shut = f_3d81(f, 11, 1);
	anim = f_3d81(f, 12, 1);
	w = shut ? 6 : 1;
	if (anim && show && shut && turn == 0) {
		if (g_82ee == face) f_cb9a(0, row, col, snd);
		else f_ccfb(7, snd);
	}
	f_cd2c(dir, w, b, x, y);
	if (anim) {
		if (show) {
			if (shut == 0 && turn == 0) {
				if (g_82ee == face) f_cb9a(1, row, col, snd);
				else f_ccfb(7, snd);
			} else if (turn >= 1 && turn <= 3) f_ccfb(7, snd);
			f_b7b3();
		} else f_b7b3();
	} else {
		if (show) f_ccfb(7, snd);
		f_5fd5(2);
	}
	if (snd) {
		f_270d(16);
		g_598e = -1;
	}
	if (g_0e12->bit[g_8d12] > 0) f_c289(2);
}

/* 22: test of an attribute (one character picked), of Legerdemain (254) or of Climbing (255: average of the party) */
f_d095()
{
	int f, i, n, u, val, r, bit;
	f_5fd5(5);
	f = g_0e12->flag[g_8d12];
	n = f_3d81(f, 0, 8);
	val = g_0e12->arg[g_8d12];
	if (val == 0) {
		while (1) {
			i = f_1ef8();
			if (i != -1 && f_1acc(i)) break;
		}
		val = g_5bf4[i].stat[f_3d81(f, 11, 3)];
	} else if (val == 254) {
		if (n == 21) f_c006(g_8af0, 18, 1);
		val = g_5bf4[g_8af0].stat[4] / 2 + g_5bf4[g_8af0].skill[18] / 3;
	} else if (val == 255) {
		val = 0;
		for (i = 0; i < g_69c8; i++) {
			if (f_1acc(i)) {
				val += g_5bf4[i].skill[11];
				f_c006(i, 11, 2);
			}
		}
		val = val / g_69c8;
	}
	r = random(n);
	bit = r < val ? g_0e12->item[g_8d12] : g_0e12->key[g_8d12];
	f_3c88(g_8d14[g_830c], bit, 0);
	if (f_3d81(f, 8, 1) == 1) f_3c88(g_5642[g_830c], bit, 0);
	f_c289(f_3d81(f, 9, 2));
}

/* 23: change what stands on a square */
f_d252()
{
	int pos, f, x, y, b, kind, dir, snd;
	f = g_0e12->flag[g_8d12];
	x = f_3d81(f, 0, 3);
	y = f_3d81(f, 3, 3);
	b = f_3d81(f, 6, 4);
	snd = g_0e12->key[g_8d12];
	pos = (b << 6) + (y << 3) + x;
	kind = g_0e12->item[g_8d12];
	dir = g_0e12->arg[g_8d12];
	f_ba1d(g_830c, 5, b, x, y, kind, dir, 0, 0);
	f_3ceb(g_0e14->feat, pos, 6, kind);
	f_3ceb(g_0e14->dir, pos, 2, dir);
	if (snd > 0) f_27f1(snd);
	if (f_3d81(f, 10, 1) == 1) {
		f_b7b3();
		if (kind == 5 || kind == 6 || kind == 10 || kind == 11) {
			if (kind == 6 || kind == 10 || kind == 11) f_60db(kind == 6 ? 0x7fc : 0x80a);
			f_0827(kind == 5 || kind == 6 ? 4 : 1);
			f_5fd5(2);
			f_3921(0, 146, 319, 152);
		}
	}
	if (snd > 0) {
		f_0827(16);
		f_270d(16);
		g_598e = -1;
	}
	f_c289(f_3d81(f, 11, 2));
}

f_d3fa(a, b, swap) int a, b, swap;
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

/* 6: does the party carry an item? */
f_d48f()
{
	int i, k, p, f, id, any, no;
	no = 1;
	id = g_0e12->item[g_8d12];
	f = g_0e12->flag[g_8d12];
	any = f_3d81(f, 2, 1);
	for (i = 0; i < g_69c8; i++) {
		for (p = 0; p < 2; p++) {
			for (k = 0; k < 10; k++)
				if (g_5bf4[i].inv[p][k].id == id && ((g_5bf4[i].inv[p][k].flags & 1) || any)) no = 0;
		}
	}
	f_d3fa(g_0e12->key[g_8d12], g_0e12->arg[g_8d12], no);
	if (no == 0 || f_3d81(f, 3, 1)) f_c289(f_3d81(f, 0, 2));
}

f_d587(no, done) int no, done;
{
	f_d3fa(g_0e12->item[g_8d12], g_0e12->key[g_8d12], no);
	f_c289(done);
}

/* 13: the hour of the day */
f_d5af()
{
	int f, from, to, end, h, bit, no, done, once;
	f = g_0e12->flag[g_8d12];
	from = f_3d81(f, 0, 5);
	to = f_3d81(f, 5, 5);
	done = f_3d81(f, 10, 2);
	once = f_3d81(f, 12, 1);
	h = g_8f1c % 1440 / 60;
	end = to < from ? 24 : to;
	no = h >= from && h < end ? 0 : 1;
	if (to < from) no = h >= 0 && h < to ? 0 : no;
	if (once == 0) f_d587(no, done);
	else {
		bit = no == 0 ? g_0e12->item[g_8d12] : g_0e12->key[g_8d12];
		if (bit > 0) {
			f_3c88(g_8d14[g_830c], bit, 0);
			f_3c88(g_5642[g_830c], bit, 0);
		}
		f_c289(done);
	}
}

/* 14: is a person carrying the map? */
f_d6f0()
{
	f_d587(g_84a6[g_0e12->arg[g_8d12]].kind ? 0 : 1, f_3d81(g_0e12->flag[g_8d12], 0, 2));
}

/* 24: a deed of the party, or is a person dead? */
f_d740()
{
	int done;
	done = f_3d81(g_0e12->flag[g_8d12], 0, 2);
	if (f_3d81(g_0e12->flag[g_8d12], 2, 1) == 0) f_d587(f_3cbb(g_5842, g_0e12->arg[g_8d12]), done);
	else f_d587(g_84e8[g_0e12->arg[g_8d12]].hp == 0 ? 1 : 0, done);
}

/* 17: text that depends on how many of some flags are set */
f_d7db()
{
	int f, i, n, bit, cnt, val;
	f = g_0e12->flag[g_8d12];
	bit = f_3d81(f, 0, 8);
	cnt = f_3d81(f, 8, 4);
	val = f_3d81(f, 15, 1);
	n = 0;
	for (i = 0; i < cnt; i++)
		if (f_3cbb(g_8d14[g_830c], bit + i) != val) n++;
	f_bf5b(g_0e12->arg[g_8d12] * n + g_0e12->item[g_8d12], f_3d81(f, 14, 1));
	f_c289(f_3d81(f, 12, 2));
}

/* the features of the square, one after the other */
f_d8ae()
{
	g_9b4a = 1;
	g_8f24 = -1;
	while (1) {
		g_8d12 = f_b8c9(g_8f42, g_8f40, g_8f3e, g_8d12);
		if (g_8d12 == -1) break;
		g_9bd0 = 1;
		switch (g_0e12->type[g_8d12]) {
		case 1:
			f_c3fd();
			break;
		case 2:
			if (g_91a8) f_c07b();
			break;
		case 3:
			f_c495();
			break;
		case 4:
			f_ca7b();
			break;
		case 5:
			f_cb05();
			break;
		case 6:
			f_d48f();
			break;
		case 7:
			f_c5f5();
			break;
		case 8:
			if (g_0e12->item[g_8d12] > 0) f_bf5b(g_0e12->item[g_8d12], 0);
			else if (f_3d81(g_0e12->flag[g_8d12], 11, 1)) f_c589();
			break;
		case 9:
			g_830a = 29;
			break;
		case 10:
			f_c694();
			break;
		case 11:
			f_c896();
			break;
		case 12:
			g_830a = 28;
			break;
		case 13:
			f_d5af();
			break;
		case 14:
			f_d6f0();
			break;
		case 15:
			break;
		case 16:
			f_c9e5();
			break;
		case 17:
			f_d7db();
			break;
		case 18:
			f_c47d();
			break;
		case 19:
			break;
		case 20:
			break;
		case 21:
			f_ce8d();
			break;
		case 22:
			f_d095();
			break;
		case 23:
			f_d252();
			break;
		case 24:
			f_d740();
			break;
		case 25:
			break;
		}
		if (g_830a != 5) return;
		if (g_9bd0 == 1) g_8d12++;
	}
}

f_da17(p, n) char *p; int n;
{
	int i;
	for (i = n; i < n + 2; i++) p[i / 8] &= ~(1 << i % 8);
}

/* a secret door opens */
f_da5b(n) int n;
{
	int pos;
	pos = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
	f_3ceb(g_0e14->feat, pos, 6, 6);
	f_3ceb(g_0e14->dir, pos, 2, g_82ee);
	f_b7b3();
	f_60db(0x7fc);
	f_0827(4);
	f_5fd5(2);
	f_3921(0, 146, 319, 152);
	f_cd2c(g_82ee, 1, g_8f3e, g_8f42, g_8f40);
	f_ba1d(g_830c, 5, g_8f3e, g_8f42, g_8f40, 0, 0, 0, 0);
	f_3ceb(g_0e14->feat, pos, 6, 0);
	f_3ceb(g_0e14->dir, pos, 2, 0);
	f_bb0e(18);
	f_b7b3();
	f_da17(&g_0e12->flag[n], g_82ee * 2 + 8);
	f_ba1d(g_830c, 6, n, 0, 0, g_0e12->flag[n], 0, 0, 0);
}

/* 8: button or lever found */
f_db99(n) int n;
{
	int f, bit, val;
	f = g_0e12->flag[n];
	if (f_3d81(f, 14, 1) == 1 && f_3d81(f, 12, 2) != g_82ee) return 0;
	f_bb0e(g_0e12->arg[n]);
	bit = f_3d81(f, 0, 8);
	val = f_3d81(f, 10, 1);
	f_3c88(g_8d14[g_830c], bit, val);
	if (g_0e12->key[n] > 0) f_3c88(g_8d14[g_830c], g_0e12->key[n], 0);
	g_8d12 = n;
	bit = f_3d81(f, 8, 2);
	f_c289(bit);
	g_8d12 = n + 1;
	g_91a8 = 1;
	return 1;
}

/* search */
f_dc8e(say) int say;
{
	int pos, i, k, kdir, none;
	pos = (g_8f3e << 6) + (g_8f40 << 3) + g_8f42;
	f_7f9c(pos, &k, &kdir);
	none = 0;
	if ((k == 5 || k == 10 || k == 11) && kdir == g_82ee) {
		if (say) none = 2;
	} else if (say) {
		none = 1;
		f_60db(0x7fb);
		keywait(g_905a / 3);
	}
	f_3921(0, 146, 319, 152);
	i = g_0e12->first[g_8f3e];
	while ((i = f_b8c9(g_8f42, g_8f40, g_8f3e, i)) != -1) {
		if (g_0e12->type[i] == 7 && f_3d81(g_0e12->flag[i], g_82ee * 2 + 8, 2) == 2) {
			f_da5b(i);
			return;
		}
		if (g_0e12->type[i] == 8 && f_db99(i) == 1) return;
		if (g_0e12->type[i] == 25) {
			g_8f24 = g_0e12->arg[i];
			if (g_8f24 == g_82ee) {
				g_830a = 27;
				g_8d12 = i;
				return;
			}
		}
		i++;
	}
	if (none == 2) {
		f_60db(0x7fb);
		keywait(g_905a / 3);
		f_3921(0, 146, 319, 152);
	}
	if (none && f_3a97(1) == 0) {	/* a key pressed meanwhile would be forgotten by f_60db */
		f_60db(0x7fd);
		f_0827(0);
		keywait(g_905a / 2);
	}
	f_3921(0, 146, 319, 152);
}

/* open the chest of feature n */
f_de30(n) int n;
{
	int f;
	f = g_0e12->flag[n];
	if (f_3d81(f, 14, 1) == 1 && f_3d81(f, 12, 2) != g_82ee) return 0;
	if (f_3d81(f, 8, 1) == 0) return 0;
	g_8d12 = n;
	g_84a0 = g_0e12->arg[g_8d12];
	g_830a = 21;
	return 1;
}

/* open: a chest here or the door ahead */
f_deb1()
{
	int i;
	i = g_0e12->first[g_8f3e];
	while ((i = f_b8c9(g_8f42, g_8f40, g_8f3e, i)) != -1) {
		if (g_0e12->type[i] == 3 && f_de30(i) == 1) return;
		if (g_0e12->type[i] == 7
		    && (f_3d81(g_0e12->flag[i], g_82ee * 2, 2) == 1 || f_3d81(g_0e12->flag[i], g_82ee * 2, 2) == 2)) {
			g_84a0 = i;
			g_830a = 26;
			return;
		}
		i++;
	}
}

/* 15: stairs, ladder or hole that was clicked */
f_df61(act) int act;
{
	int i;
	i = g_0e12->first[g_8f3e];
	while ((i = f_b8c9(g_8f42, g_8f40, g_8f3e, i)) != -1) {
		if (g_0e12->type[i] == 15 && (g_0e12->key[i] == 2 || g_82ee % 2 == g_0e12->key[i])) {
			if (g_0e12->key[i] == 2) f_0827(8);
			f_c2ed(i);
			return;
		}
		i++;
	}
}

/* is there an open road straight from a to b? then add it to the way */
f_dfdb(a, b) int a, b;
{
	int i;
	for (i = 0; i < 32; i++) {
		if ((g_8a6e[i].need == -1 || g_9bd2[g_8a6e[i].need])
		    && ((g_8a6e[i].a == a && g_8a6e[i].b == b) || (g_8a6e[i].b == a && g_8a6e[i].a == b))) {
			g_9be8[g_9be6] = i;
			g_9be6++;
			if (g_9be6 >= 12) return 0;
			return 1;
		}
	}
	return 0;
}

/* look for a way from a to b, not deeper than g_9c00 roads; the way comes out last road first */
f_e070(a, b, deep, level) int a, b, deep, level;
{
	int i, j, n, max, buf[32];
	if (f_dfdb(a, b)) return 1;
	if (deep == 0) return 0;
	max = level < g_9c00 ? 2 : 1;
	for (j = 0; j < max; j++) {
		for (i = 0; i < 32; i++) {
			if (g_8a6e[i].a == a && (g_8a6e[i].need == -1 || g_9bd2[g_8a6e[i].need])) {
				if (g_9c02[i] == 0) {
					if (j) g_9c02[i] = 1;
					n = g_9be6;
					movmem(g_9c02, buf, 64);
					if (f_e070(g_8a6e[i].b, b, j, level + 1)) {
						f_dfdb(a, g_8a6e[i].b);
						return 1;
					}
					g_9be6 = n;
					movmem(buf, g_9c02, 64);
				}
			} else if (g_8a6e[i].b == a && (g_8a6e[i].need == -1 || g_9bd2[g_8a6e[i].need])) {
				if (g_9c02[i] == 0) {
					if (j) g_9c02[i] = 1;
					n = g_9be6;
					movmem(g_9c02, buf, 64);
					if (f_e070(g_8a6e[i].a, b, j, level + 1)) {
						f_dfdb(a, g_8a6e[i].a);
						return 1;
					}
					g_9be6 = n;
					movmem(buf, g_9c02, 64);
				}
			}
		}
	}
	return 0;
}

/* plan the journey of person n */
f_e256(n, from, to) int n, from, to;
{
	int i, u, shut;
	setmem(g_9bd2, 20, 0);
	for (i = 0; i < 11; i++)
		if (g_84a6[i].road != -1 && f_3cbb(g_84e8[n].done, i + 12)) g_9bd2[g_84a6[i].road] = 1;
	if (f_3cbb(g_84e8[n].seen, 14)) g_9bd2[5] = 1;
	g_8a6e[15].need = 6;
	if (f_3cbb(g_84e8[n].seen, 13)) g_9bd2[6] = 1;
	shut = 1;
	for (i = 0; i < 32; i++)
		if ((g_8a6e[i].a == to || g_8a6e[i].b == to) && (g_8a6e[i].need == -1 || g_9bd2[g_8a6e[i].need] == 1)) shut = 0;
	if (shut) return 0;
	g_9c00 = 0;
	do {
		g_9be6 = 0;
		setmem(g_9c02, 64, 0);
		g_9c00++;
	} while (f_e070(from, to, 1, 0) == 0 && g_9c00 < 20);
	if (g_9c00 >= 20) return 0;
	for (i = 0; i < g_9be6; i++) g_84e8[n].path[i] = g_9be8[i];
	g_84e8[n].step = g_9be6 - 1;
	g_84e8[n].block = 0;
	return 1;
}

/* remember an event, unless it is among the last five */
f_e3f2(n, a, b, c) int n, a, b, c;
{
	int i;
	for (i = 0; i < 5; i++)
		if (g_882c[n][i][0] == a && g_882c[n][i][1] == b && g_882c[n][i][2] == c) return;
	g_882c[n][g_84e8[n].next][0] = a;
	g_882c[n][g_84e8[n].next][1] = b;
	g_882c[n][g_84e8[n].next][2] = c;
	g_84e8[n].next = (g_84e8[n].next + 1) % 5;
}

f_e48f(n, loc) int n, loc;
{
	return g_84e8[n].loc == loc ? 1 : 0;
}

f_e4b1(n) int n;
{
	g_84e8[n].state = 3;
	if (f_e256(n, g_84e8[n].loc, g_84e8[n].goal) == 0) g_84e8[n].state = 0;
}

/* go home when badly hurt */
f_e4ed(n) int n;
{
	if (random(3) && g_84e8[n].hp < g_84e8[n].hpmax / 2) {
		g_84e8[n].goal = g_84e8[n].home;
		f_e4b1(n);
		return 1;
	}
	return 0;
}

/* choose a place to go to */
f_e536(n) int n;
{
	int i, kind, rel, ok[26];
	setmem(ok, 52, 0);
	ok[0] = 1;
	ok[1] = 1;
	ok[2] = 1;
	ok[5] = 1;
	ok[7] = 1;
	for (i = 0; i < 26; i++) {
		if (g_8976[i].next == 27) g_8976[i].next = 8;
		if (f_3cbb(g_84e8[n].seen, i)) ok[g_8976[i].next] = 1;
	}
	for (i = 0; i < 26; i++)
		if (f_3cbb(g_84e8[n].seen, i)) ok[i] = 2;
	if (f_e4ed(n)) return;
	do {
		i = random(26);
		kind = g_8976[i].kind;
		rel = kind > 0 ? g_89de[g_84e8[n].kind][kind] : 0;
	} while (ok[i] == 0 || random(100) + rel < -35 || (random(4) && f_3cbb(g_84e8[n].seen, i)));
	g_84e8[n].goal = i;
	f_e4b1(n);
}

/* the people of a think better (or worse) of the people of b */
f_e69f(a, b, d) int a, b, d;
{
	g_89de[g_84e8[a].kind][g_84e8[b].kind] = clamp(g_89de[g_84e8[a].kind][g_84e8[b].kind] + d, -100, 100);
}

/* state 0: what next? */
f_e715(n) int n;
{
	int i, loc;
	if (f_e48f(n, g_84e8[n].goal) && f_3cbb(g_84e8[n].seen, g_84e8[n].goal) == 0) {
		f_e3f2(n, g_84e8[n].goal, 6, g_84e8[n].goal);
		g_84e8[n].state = 2;
		g_84e8[n].block = 0;
		return;
	}
	if (f_e4ed(n)) return;
	for (i = 0; i < 11; i++) {
		if (f_3cbb(g_84e8[n].done, i)) {
			if (f_3cbb(g_84e8[n].done, i + 12) == 0) {
				loc = g_84a6[i].use;
				if (f_e48f(n, loc)) {
					g_84e8[n].who = i;
					g_84e8[n].state = 4;
					g_84e8[n].block = 0;
					return;
				}
				g_84e8[n].goal = loc;
				f_e4b1(n);
				return;
			}
		} else {
			if (f_3cbb(g_84e8[n].knows, i)) {
				if (g_84a6[i].kind == 1) {
					g_84e8[n].goal = g_84a6[i].owner;
					f_e4b1(n);
				} else if (g_84a6[i].kind == 0) {
					g_84e8[n].goal = g_84e8[g_84a6[i].owner].goal;
					g_84e8[n].who = g_84a6[i].owner;
					f_e4b1(n);
					if (g_84e8[n].state == 0) {
						f_e536(n);
						return;
					}
					g_84e8[n].state = 5;
					f_e3f2(n, i, 10, g_84e8[n].who);
				}
				return;
			}
			f_e536(n);
			return;
		}
	}
	f_e536(n);
}

/* hear at this place about a map */
f_e913(n) int n;
{
	int loc;
	loc = g_84e8[n].goal;
	if (g_8976[loc].rumor != -1 && random(4) == 0) f_3c88(g_84e8[n].knows, g_8976[loc].rumor, 1);
}

/* map k now belongs to n (21 = the party), taken from from */
f_e967(n, from, k) int n, from, k;
{
	int i;
	g_84a6[k].owner = n;
	g_84a6[k].kind = 0;
	f_3c88(g_84e8[n].holds, k, 1);
	f_3c88(g_84e8[n].done, k, 1);
	for (i = 0; i < 22; i++) f_3c88(g_84e8[i].knows, k, 0);
	f_3c88(g_84e8[n].knows, k, 1);
	if (from != -1) {
		f_3c88(g_84e8[from].holds, k, 0);
		f_3c88(g_84e8[from].knows, k, 1);
	}
}

/* find the map that lies here */
f_ea24(n) int n;
{
	int i, u, loc;
	loc = g_84e8[n].goal;
	for (i = 0; i < 11; i++) {
		if (g_84a6[i].kind > 0 && g_84a6[i].owner == loc) {
			if (f_3cbb(g_84e8[n].knows, i) && f_3cbb(g_84e8[n].done, i) == 0 && random(4) == 0) {
				f_e3f2(n, i, 4, loc);
				f_e967(n, -1, i);
			}
			return;
		}
	}
}

/* two who get on well meet: news, and maps against strength */
f_eac7(a, b, rel) int a, b, rel;
{
	int i, u1, loc, u2, give, take, pa, pb;
	give = -1;
	take = -1;
	for (i = 10; i >= 0; i--) {
		if (f_3cbb(g_84e8[a].holds, i) && f_3cbb(g_84e8[b].done, i) == 0) {
			loc = g_84a6[i].use;
			if (f_e48f(a, loc) == 0) give = i;
		}
		if (f_3cbb(g_84e8[b].holds, i) && f_3cbb(g_84e8[a].done, i) == 0) take = i;
		if (f_3cbb(g_84e8[a].knows, i)) f_3c88(g_84e8[b].knows, i, 1);
		if (f_3cbb(g_84e8[b].knows, i)) f_3c88(g_84e8[a].knows, i, 1);
		if (g_84e8[a].kind == g_84e8[b].kind) {
			if (f_3cbb(g_84e8[a].done, i)) f_3c88(g_84e8[b].done, i, 1);
			if (f_3cbb(g_84e8[b].done, i)) f_3c88(g_84e8[a].done, i, 1);
			if (f_3cbb(g_84e8[a].done, i + 12)) f_3c88(g_84e8[b].done, i + 12, 1);
			if (f_3cbb(g_84e8[b].done, i + 12)) f_3c88(g_84e8[a].done, i + 12, 1);
		}
	}
	if (rel > 0) {
		f_e69f(a, b, random(5));
		f_e69f(b, a, random(5));
	}
	g_9c42[a][b] = 1;
	g_9c42[b][a] = 1;
	pa = g_84e8[a].hpmax / 10 + 1;
	pb = g_84e8[b].hpmax / 10 + 1;
	if (g_84e8[a].kind == g_84e8[b].kind && g_84e8[b].state == 1 && g_84e8[a].hpmax < 65 && random(3) == 0) g_84e8[a].hpmax++;
	if (take != -1) {
		if (give == -1) {
			if (50 - pa > rel || random(10) + 1 > pa) return;
			g_84e8[b].hpmax = clamp(g_84e8[b].hpmax + pa, 1, 100);
			g_84e8[a].hpmax = clamp(g_84e8[a].hpmax - pa, 1, 100);
		}
		f_e3f2(a, take, 3, b);
		f_e967(a, b, take);
	}
	if (give != -1) {
		if (take == -1) {
			if (50 - pb > rel || random(10) + 1 > pb) return;
			g_84e8[a].hpmax = clamp(g_84e8[a].hpmax + pb, 1, 100);
			g_84e8[b].hpmax = clamp(g_84e8[b].hpmax - pb, 1, 100);
		}
		f_e3f2(b, give, 3, a);
		f_e967(b, a, give);
	}
}

/* a robs b */
f_eec0(a, b) int a, b;
{
	int i, u;
	for (i = 0; i < 11; i++) {
		if (f_3cbb(g_84e8[b].knows, i)) f_3c88(g_84e8[a].knows, i, 1);
		if (f_3cbb(g_84e8[b].holds, i)) {
			f_e3f2(a, i, 3, b);
			f_e967(a, b, i);
		}
	}
}

/* a attacks b; 1 = won, -1 = fled */
f_ef3e(a, b) int a, b;
{
	int u1, u2, x, y, sx, sy, res, safe, dead;
	f_e69f(a, b, 0 - (random(15) + 15));
	f_e69f(b, a, 0 - (random(15) + 15));
	safe = g_84e8[b].state == 1 || b == 19 ? 1 : 0;
	x = 0;
	sx = 0;
	y = 0;
	sy = 0;
	res = 0;
	do {
		x = random(g_84e8[b].hp / 4) + 1;
		sx += x;
		y = random(g_84e8[a].hp / 4) + 1;
		sy += y;
		if (random(g_84e8[a].hp) < sx) {
			g_84e8[a].state = 7;
			res = -1;
		}
		if (res == 0) {
			if (random(y / 2) + y / 2 > g_84e8[b].hp) {
				f_eec0(a, b);
				res = 1;
			} else if (g_84e8[b].hp < g_84e8[a].hp && random(3) == 0) {
				f_eac7(a, b);	/* the third argument is left out */
				res = 1;
			}
		}
		if (res == 0) {
			g_84e8[a].hp = g_84e8[a].hp - x;
			g_84e8[b].hp = g_84e8[b].hp - y;
		}
	} while (res == 0 && g_84e8[a].hp > 0 && g_84e8[b].hp > 0);
	dead = 0;
	if (g_84e8[b].hp <= 0) {
		if (safe) g_84e8[b].hp = random(10) + 10;
		else {
			dead = 1;
			g_84e8[b].hp = 0;
		}
		f_eec0(a, b);
		res = 1;
	} else if (g_84e8[b].hp > g_84e8[a].hp && random(3) == 0) {
		g_84e8[a].state = 7;
		res = -1;
	} else if (g_84e8[b].hp < g_84e8[a].hp / 3 && (g_84e8[b].state == 3 || g_84e8[b].state == 2)) {
		f_e536(b);
		g_84e8[b].state = 7;
		res = 1;
	}
	if (g_84e8[a].hp <= 0) {
		g_84e8[a].hp = random(3) + 1;
		g_84e8[a].state = 7;
		res = -1;
	}
	if (g_84e8[a].state == 7) f_e536(a);
	f_e3f2(a, b, dead, g_84e8[a].loc);
	return res;
}

/* a and b talk */
f_f25c(a, b) int a, b;
{
	if (random(3) == 0) {
		f_e3f2(a, b, 5, -1);
		f_e69f(a, b, random(15) - 5);
		f_e69f(b, a, random(15) - 5);
	}
	g_9c42[a][b] = 1;
	g_9c42[b][a] = 1;
}

/* rest */
f_f2d3(n, a, b) int n, a, b;
{
	int hp;
	if (random(24) > 15) {
		hp = random(b) + g_84e8[n].hp + a;
		if (hp > g_84e8[n].hpmax) hp = g_84e8[n].hpmax;
		g_84e8[n].hp = hp;
		return 1;
	}
	return 0;
}

/* state 2: at the place */
f_f326(n) int n;
{
	int u1, r, loc, kind, rel, i, x, u2;
	if (f_e48f(n, g_84e8[n].goal) == 0) {
		g_84e8[n].state = 0;
		return;
	}
	g_84e8[n].block++;
	if (f_f2d3(n, 2, 3)) return;
	loc = g_84e8[n].goal;
	kind = g_8976[loc].kind;
	if (kind > 0 && random(4) == 0) {
		rel = g_89de[g_84e8[n].kind][kind];
		if (random(100) - 100 > rel && random(4) == 0) {
			f_e536(n);
			g_84e8[n].state = 7;
			return;
		}
	}
	for (i = 0; i < 22; i++) {
		if (i != n && g_84e8[i].hp > 0 && g_9c42[n][i] == 0 && f_e48f(i, loc) && (g_84e8[i].state == 2 || g_84e8[i].state == 1)
		    && random(4) == 0) {
			x = g_89de[g_84e8[n].kind][g_84e8[i].kind];
			if (random(10) + 25 <= x) f_eac7(n, i, x);
			else if (g_84e8[n].hp - g_84e8[i].hp - 35 - random(25) >= x) {
				if (random(3) && g_84e8[n].hp > g_84e8[i].hp / 2) {
					r = f_ef3e(n, i);
					if ((r == 0 && random(3)) || r == -1) return;
				}
			} else {
				f_f25c(n, i);
				if (random(5) == 0) g_84e8[n].state = 0;
				if (random(3) == 0) return;
			}
		}
	}
	if (g_84e8[n].block % 4 == 0) {
		f_ea24(n);
		f_e913(n);
		f_3c88(g_84e8[n].seen, loc, 1);
	}
	if (g_84e8[n].home == loc) g_84e8[n].hp = g_84e8[n].hpmax;
	if (g_84e8[n].block > 24) g_84e8[n].state = 0;
}

/* meet the others on the same road; only = the one that is followed */
f_f601(n, only) int n, only;
{
	int r, u, i, rel;
	for (i = 0; i < 22; i++) {
		if (i != n && g_84e8[i].hp > 0 && g_9c42[n][i] == 0 && g_84e8[n].loc == g_84e8[i].loc) {
			if (i == only || (random(g_84e8[n].block) == random(g_84e8[i].block)
			    && (g_84e8[i].state == 3 || g_84e8[i].state == 0 || (g_84e8[n].state == 6 && g_84e8[i].state != 1)))) {
				rel = g_89de[g_84e8[n].kind][g_84e8[i].kind];
				if (random(10) + 25 <= rel) {
					f_eac7(n, i, rel);
					if (i == only) f_e536(n);
				} else if (g_84e8[n].hp - g_84e8[i].hp - 35 - random(10) >= rel) {
					if (i == only || (random(3) && g_84e8[n].hp > g_84e8[n].hp / 2)) {
						r = f_ef3e(n, i);
						if (i == only && r == 1 && random(3) == 0) g_84e8[n].state = 0;
						else if (r == -1) return;
					}
				} else f_f25c(n, i);
			}
		}
	}
}

/* states 3, 5, 7: on the road, after somebody, running away */
f_f7f9(n, only) int n, only;
{
	int r;
	if (g_84e8[n].state == 3 && f_f2d3(n, 2, 3)) return;
	if (g_84e8[n].state == 5) {
		if (g_84e8[n].step < 0) {
			if (g_84e8[g_84e8[n].who].goal != g_84e8[n].loc) {
				g_84e8[n].goal = g_84e8[g_84e8[n].who].goal;
				f_e4b1(n);
				if (g_84e8[n].state == 0) {
					f_e536(n);
					return;
				}
				g_84e8[n].state = 5;
			} else g_84e8[n].block = random(16);
		}
		if (g_84e8[n].who != 21 && g_84e8[g_84e8[n].who].hp <= 0) g_84e8[n].state = 3;
	}
	if (g_84e8[n].state != 7) {
		f_f601(n, only);
		if ((g_84e8[n].state != 3 && g_84e8[n].state != 7 && g_84e8[n].state != 5) || g_84e8[n].hp <= 0) return;
	}
	if (g_84e8[n].step < 0) {
		if (g_84e8[n].state != 5) f_e536(n);
		return;
	}
	r = g_84e8[n].path[g_84e8[n].step];
	g_84e8[n].block++;
	if (g_8a6e[r].time <= g_84e8[n].block) {
		g_84e8[n].block = 0;
		if (g_84e8[n].loc == g_8a6e[r].a) g_84e8[n].loc = g_8a6e[r].b;
		else if (g_84e8[n].loc == g_8a6e[r].b) g_84e8[n].loc = g_8a6e[r].a;
		if (g_84e8[n].state == 7) g_84e8[n].state = 3;
		if (--g_84e8[n].step < 0 && g_84e8[n].state == 3) {
			g_84e8[n].state = 0;
			if (g_84e8[n].loc == g_84e8[n].goal) {
				g_84e8[n].state = 2;
				g_84e8[n].block = 0;
				f_e3f2(n, g_84e8[n].goal, 6, g_84e8[n].goal);
			}
		}
	}
}

/* state 4: use a map */
f_f9eb(n) int n;
{
	int i;
	i = g_84e8[n].who;
	g_84e8[n].block++;
	if (random(g_84e8[n].block) > 24) {
		f_e3f2(n, i, 7, g_84e8[n].goal);
		f_3c88(g_84e8[n].done, i + 12, 1);
		g_84e8[n].state = 0;
		if (g_84a6[i].then != -1) {
			g_84e8[n].goal = g_84a6[i].then;
			f_e4b1(n);
		}
	}
}

/* state 6: wander about */
f_fa86(n) int n;
{
	g_84e8[n].block = random(16);
	if (g_84e8[n].loc == g_84e8[n].home && random(10) == 0) {
		g_84e8[n].hp = g_84e8[n].hpmax;
		if (random(10) == 0) {
			g_84e8[n].state = 2;
			g_84e8[n].block = 0;
			return;
		}
	} else if (f_f2d3(n, 2, 3)) return;
	f_f601(n, -1);
	g_84e8[n].state = 6;
}

f_fb1a(n) int n;
{
	if (g_84e8[n].hp <= 0) return;
	switch (g_84e8[n].state) {
	case 0:
		f_e715(n);
		break;
	case 1:
		f_f2d3(n, 5, 5);
		break;
	case 2:
		f_f326(n);
		break;
	case 3:
		f_f7f9(n, -1);
		break;
	case 4:
		f_f9eb(n);
		break;
	case 5:
		f_f7f9(n, g_84e8[n].who);
		break;
	case 6:
		f_fa86(n);
		break;
	case 7:
		f_f7f9(n, -1);
		if (g_84e8[n].state == 7) f_f7f9(n, -1);
		break;
	}
}

/* person n never travels, and bit of map sends him away for good: if he has maps he comes back, so that they are not lost */
comeback(n, map, bit) int n, map, bit;
{
	if (g_84e8[n].state == 1 && (g_84e8[n].holds[0] || g_84e8[n].holds[1])) {
		f_3c88(g_8d14[map], bit, 0);
		f_3c88(g_5642[map], bit, 0);
	}
}

/* no map may be lost.  Who was killed by the party still has his maps if the party ran or left the chest alone: he lives on
 * (hp is never 0 with maps otherwise).  A leader also counts as not killed, or his place stays empty */
keepmaps()
{
	int i;
	for (i = 0; i < 21; i++)
		if (g_84e8[i].hp == 0 && (g_84e8[i].holds[0] || g_84e8[i].holds[1])) {
			g_84e8[i].hp = random(10) + 10;
			if (g_84e8[i].state == 1) {
				f_3c88(g_5842, i, 0);
				if (i == 8) f_3c88(g_5842, 35, 0);	/* Ulgar and Xen Xheng are two monsters each */
				if (i == 18) f_3c88(g_5842, 40, 0);
			}
		}
	comeback(0, 16, 62);	/* H'Jenn-Ra */
	comeback(8, 17, 29);	/* King Ulgar */
	comeback(11, 30, 40);	/* Barlone' */
	comeback(11, 30, 55);
	comeback(16, 30, 92);	/* Magna Dane */
	comeback(18, 19, 74);	/* Xen Xheng */
	if (g_84e8[11].hp > 0 && f_3cbb(g_5642[30], 40))	/* Barlone' is gone, without maps: nobody meets him, he gets none */
		for (i = 0; i < 22; i++) {
			g_9c42[i][11] = 1;
			if (g_84e8[i].state == 5 && g_84e8[i].who == 11) g_84e8[i].state = 0;
		}
}

/* an hour in the lives of the 22 people of the world, in random order */
f_fbe2()
{
	int i, j, k, done[22];
	setmem(g_9c42, 484, 0);
	keepmaps();
	setmem(done, 44, 0);
	for (j = 0; j < 26; j++) {
		if (g_8976[j].map == g_830c) {
			g_84e8[21].loc = g_84e8[21].goal = j;
		}
	}
	k = 0;
	do {
		do {
			i = random(22);
		} while (done[i]);
		done[i] = 1;
		f_fb1a(i);
		k++;
	} while (k < 22);
}
