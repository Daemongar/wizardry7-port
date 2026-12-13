/* VMNPC.OVR, second part - trade, theft, truce, the meeting itself and talk.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).
 * The #asm blocks are third-party binary patches (2017), kept as they are; jumps inside them are raw displacements.
 */

#define GLOBAL extern
#include "VMNPC.H"

f_955b(who, x, y, w, n, top, sel) int who, x, y, w, n, top, sel;
{
	int i, c;
	char buf[80];
	for (i = 0; i < n; i++) {
		f_3850(x + 2, 14 * i + y + 1);
		f_386a(155, 195);
		/* patched: race 0 may use types 0-4 and race 3 type 5 without checking sex, race and class bits */
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08bh,076h,00eh	; mov si,WORD PTR [bp+0xe]
	db	003h,076h,0feh	; add si,WORD PTR [bp-0x2]
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5e2b]
	dw	offset g_5bf4_+567
	db	03ch,000h	; cmp al,0x0
	db	075h,007h	; jne 0x95ab
	db	080h,0bch	; cmp BYTE PTR [si-0x66e8],0x4
	dw	offset g_9918_
	db	004h
	db	07eh,060h	; jle 0x960b
	db	03ch,003h	; cmp al,0x3
	db	075h,007h	; jne 0x95b6
	db	080h,0bch	; cmp BYTE PTR [si-0x66e8],0x5
	dw	offset g_9918_
	db	005h
	db	074h,055h	; je 0x960b
	db	08bh,084h	; mov ax,WORD PTR [si-0x6706]
	dw	offset g_98fa_
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2c]
	dw	offset g_5bf4_+568
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	074h,037h	; je 0x95fb
	db	0d1h,0e6h	; shl si,1
	db	08bh,084h	; mov ax,WORD PTR [si-0x6742]
	dw	offset g_98be_
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2b]
	dw	offset g_5bf4_+567
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	074h,027h	; je 0x95fb
	db	08bh,084h	; mov ax,WORD PTR [si-0x677e]
	dw	offset g_9882_
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2d]
	dw	offset g_5bf4_+569
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	075h,029h	; jne 0x960b
	db	0ebh,017h	; jmp 0x95fb
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
#endasm
		f_0582(0x61f, buf);
		goto show;
	ok:
		f_0582(g_9918[top + i] + 0x60e, buf);
	show:
		f_3895(buf, 0);
		f_3850(x + 2, 14 * i + y + 7);
		f_386a(1, 195);
		f_02da(g_9936[top + i], 8, 0);
		f_386a(27, 195);
		f_3895(g_99ae, 0);
		if (top + i == sel) {
			f_3948(x + 83, 14 * i + y + 1, 6 * w + x + 2, 14 * i + y + 13, 1);
			c = 0;
		} else
			c = 180;
		f_3850(x + 70, 14 * i + y + 1);
		f_3877(g_99b8[top + i], 4);
		f_d597(g_99d6[top + i], x + 84, 14 * i + y + 2, c);
		if (g_060e[g_9918[top + i]] == 1) {
			f_3850(x + 126, 14 * i + y + 8);
			f_386a(top + i == sel ? c : 2, 0);
			f_032e(g_9c6a[top + i], 3, 0);
		}
	}
}

f_97bc(who, x, y, w, h, top, sel, n) int who, x, y, w, h, top, sel, n;
{
	f_0ddf(x, y, 6 * w + x + 2, 6 * h + y);
	f_955b(who, x, y, w, n, top, sel);
}

f_9800()
{
	f_60e6();
	f_3921(34, 142, 285, 198);
}

/* list of the goods */
f_9820(who, msg, b1, b2, n, at) int who, msg, b1, b2, n, at;
{
	int i, x, y, x2, y2, mx, my, pos, range, off, top, key, run, btn, shown, sel, cnt;
	char buf[20];
	int h;
	f_0582(0x5e4, g_99ae);
	g_904e = -1;
	g_93d8 = 141;
	x = 35;
	y = 143;
	x2 = 284;
	y2 = 197;
	range = 22;
	cnt = n < 3 ? n : 3;
	h = f_12ca(x - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x, y, x2, y2);
	f_386a(1, 194);
	f_3850(x + 38 - strlen(g_5bf4[who].name) * 6 / 2, y + 6);
	f_3895(g_5bf4[who].name, 0);
	f_386a(179, 194);
	f_0222(g_5bf4[who].gold, buf);
	f_3850(x + 38 - (strlen(buf) * 6 + 18) / 2, y + 12);
	f_3895(buf, 0);
	f_0582(msg, buf);
	f_386a(26, 194);
	f_3895(buf, 0);
	f_0582(msg + 1, buf);
	f_1108(x + 8, y + 23, 10, 1, b1, buf);
	f_0582(msg + 2, buf);
	f_1108(x + 8, y + 39, 10, 1, b2, buf);
	if (at + 3 > n) at = n - 3;
	top = at > 0 ? at : 0;
	sel = -1;
	g_9ca6 = -1;
	f_97bc(who, x + 78, y + 6, 24, 7, top, sel, cnt);
	pos = 0;
	if (n > 3) pos = clamp((100 * range + 100) / (n - 3) * top / 100, 0, range);
	f_101f(x + 232, y + 6, 8, 7, pos);
	f_0aed(0, x + 232, y + pos + 14, x + 240, y + pos + 18, 0, 0);
	f_0aed(1, x + 232, y + 6, x + 240, y + 12, 9, 0);
	f_0aed(2, x + 232, y + 42, x + 240, y + 48, 11, 0);
	f_0aed(3, x + 8, y + 7, x + 68, y + 15, 0, 0);
	f_0aed(4, x + 8, y + 23, x + 68, y + 31, 'B', 13);
	f_0aed(5, x + 8, y + 39, x + 68, y + 47, 27, 0);
	shown = n < 3 ? n : 3;
	for (i = 0; i < shown; i++)
		f_0aed(i + 6, x + 78, 14 * i + y + 7, x + 224, 14 * i + y + 19, 0, 0);
	f_0aed(shown + 6, -1, 0, 0, 0, 0, 0);
	f_3921(9, 142, 313, 198);
	run = 1;
	do {
		key = f_0954(&g_59fe) - 1;
		f_5f97();
		if (g_59fc) {
			sel = f_c879(sel, top, shown);
			g_5b3e = 1;
			key = sel - top + 6;
		}
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_409a(&mx, &my);
				off = clamp(my - (y + pos + 14), 0, 4);
				do {
					btn = f_409a(&mx, &my);
					pos = clamp(my - (y + 14) - off, 0, range);
					if (n > 3) {
						top = pos * 100 / ((100 * range + 100) / (n - 2));
						if (pos == range) top = n - 3;
					}
					f_97bc(who, x + 78, y + 6, 24, 7, top, sel, cnt);
					f_101f(x + 232, y + 6, 8, 7, pos);
					f_0aed(0, x + 232, y + pos + 14, x + 240, y + pos + 18, 0, 0);
					f_3921(x + 78, y + 6, x + 240, y + 48);
				} while (btn);
				break;
			case 1:
			case 2:
				if (key == 1) {
					f_0eff(x + 232, y + 6, x + 240, y + 12, 1);
					if (top > 0) top--;
				} else {
					f_0eff(x + 232, y + 42, x + 240, y + 48, 1);
					if (top < n - 3) top++;
				}
				if (n > 3) pos = clamp((100 * range + 100) / (n - 3) * top / 100, 0, range);
				f_97bc(who, x + 78, y + 6, 24, 7, top, sel, cnt);
				f_101f(x + 232, y + 6, 8, 7, pos);
				f_0aed(0, x + 232, y + pos + 14, x + 240, y + pos + 18, 0, 0);
				f_3921(x + 78, y + 6, x + 240, y + 48);
				break;
			case 3:
				break;
			case 4:
				if (b1) {
					f_0ea6(x + 8, y + 23, 10, 1, 1);
					f_0ea6(x + 8, y + 23, 10, 1, 0);
					g_9050 = 1;
					run = 0;
				}
				break;
			case 5:
				if (b2) {
					f_0ea6(x + 8, y + 39, 10, 1, 1);
					f_0ea6(x + 8, y + 39, 10, 1, 0);
					g_9050 = 2;
					run = 0;
				}
				break;
			default:
				sel = top + key - 6;
				g_9ca6 = key - 6;
				f_97bc(who, x + 78, y + 6, 24, 7, top, sel, cnt);
				f_3921(x + 78, y + 6, x + 224, y + 48);
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	g_93d8 = 143;
	g_904e = sel;
	return g_9050;
}

/* list of the things of who */
f_a031(who) int who;
{
	int i, j;
	struct item it;
	g_9ca8 = 0;
	for (i = 0; i < 2; i++)
		for (j = 0; j < 10; j++)
			if (g_5bf4[who].inv[i][j].id > 0) {
				f_0683(1, &it, g_5bf4[who].inv[i][j].id, 0);
				if (g_5bf4[who].inv[i][j].flags & 128) strcpy(g_96a2[g_9ca8], &it);
				else f_0582(it.icon + 6000, g_96a2[g_9ca8]);
				g_967a[g_9ca8] = it.icon;
				g_9652[g_9ca8] = i;
				if (g_060e[g_5bf4[who].inv[i][j].type] == 1) g_985a[g_9ca8] = g_5bf4[who].inv[i][j].charges;
				else g_985a[g_9ca8] = 0;
				g_9caa[g_9ca8] = (i << 8) + j;
				g_9ca8++;
			}
}

f_a1a2(n) int n;
{
	int i;
	g_9ca8--;
	for (i = n; i < g_9ca8; i++) {
		strcpy(g_96a2[i], g_96a2[i + 1]);
		g_967a[i] = g_967a[i + 1];
		g_9652[i] = g_9652[i + 1];
		g_985a[i] = g_985a[i + 1];
		g_9caa[i] = g_9caa[i + 1];
	}
}

/* who uses an item */
f_a202(who) int who;
{
	int sel;
	struct item it;
	int r, i, j, sp, pow;
	char buf[20];
	f_a031(who);
	if (g_9ca8 == 0) return;
	f_5bbb(0);
	f_60fd();
	r = f_8e81(0x5ea, 0, 1, 1, g_9ca8, g_5bf4[who].name);
	sel = g_904e;
	if (r == 2 || sel == -1) {
		f_3921(54, 142, 265, 198);
		return;
	}
	i = g_9caa[sel] / 256;
	j = g_9caa[sel] % 256;
	f_8be1(r + 0x5ea, r, 63, 150, 12, 16);
	if (r == 1) {
		f_0683(1, &it, g_5bf4[who].inv[i][j].id, 0);
		if (it.use != 0) {
			pow = it.use / 256;
			sp = it.use % 256;
			if (g_0620[sp].target == 1) {
				g_9650 = f_1ef8();
				if (g_9650 == -1) sp = -1;
			}
			if (sp != -1) {
				f_3921(54, 142, 265, 198);
				f_1a6e(who, i, j);
				f_8947(who, sp, pow, g_9650);
			}
		}
	}
	f_3921(54, 142, 265, 198);
	f_1b81(who, 1);
	if (r == 1) f_87ba(who, 9, g_5bf4[who].inv[i][j].id, 0, 0);
}

/* closes the gaps in the list of the goods */
f_a3b8()
{
	int i, j;
	g_9cd2 = 0;
	for (i = 0; i < 30; i++)
		if (g_9cd4[i] > 0) {
			g_9cd4[g_9cd2] = g_9cd4[i];
			strcpy(g_99d6[g_9cd2], g_99d6[i]);
			g_9c6a[g_9cd2] = g_9c6a[i];
			g_9936[g_9cd2] = g_9936[i];
			g_9918[g_9cd2] = g_9918[i];
			g_99b8[g_9cd2] = g_99b8[i];
			for (j = 0; j < 2; j++) {
				g_9882[g_9cd2][j] = g_9882[i][j];
				g_98be[g_9cd2][j] = g_98be[i][j];
			}
			g_98fa[g_9cd2] = g_98fa[i];
			g_9cd2++;
		}
	for (i = g_9cd2; i < 30; i++) g_9cd4[i] = 0;
}

f_a4de(id) int id;
{
	return id >= 400 && id < 411 ? 1 : 0;
}

/* map k now belongs to n (21 = the party), taken from from */
f_a4fb(n, from, k) int n, from, k;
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

/* who buys number n */
f_a5b8(who, n) int who, n;
{
	int v, id, i, j;
	id = g_9cd4[n];
	/* patched like f_955b */
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08bh,076h,006h	; mov si,WORD PTR [bp+0x6]
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	08ah,087h	; mov al,BYTE PTR [bx+0x5e2b]
	dw	offset g_5bf4_+567
	db	03ch,000h	; cmp al,0x0
	db	075h,007h	; jne 0xa5e9
	db	080h,0bch	; cmp BYTE PTR [si-0x66e8],0x4
	dw	offset g_9918_
	db	004h
	db	07eh,05dh	; jle 0xa646
	db	03ch,003h	; cmp al,0x3
	db	075h,007h	; jne 0xa5f4
	db	080h,0bch	; cmp BYTE PTR [si-0x66e8],0x5
	dw	offset g_9918_
	db	005h
	db	074h,052h	; je 0xa646
	db	08bh,084h	; mov ax,WORD PTR [si-0x6706]
	dw	offset g_98fa_
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2c]
	dw	offset g_5bf4_+568
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	074h,02eh	; je 0xa630
	db	0d1h,0e6h	; shl si,1
	db	08bh,084h	; mov ax,WORD PTR [si-0x6742]
	dw	offset g_98be_
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2b]
	dw	offset g_5bf4_+567
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	074h,01eh	; je 0xa630
	db	08bh,084h	; mov ax,WORD PTR [si-0x677e]
	dw	offset g_9882_
	db	08ah,08fh	; mov cl,BYTE PTR [bx+0x5e2d]
	dw	offset g_5bf4_+569
	db	0d3h,0e8h	; shr ax,cl
	db	0a8h,001h	; test al,0x1
	db	075h,026h	; jne 0xa646
	db	0ebh,00eh	; jmp 0xa630
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
	db	090h	; nop
#endasm
	f_62d3(0x5e2, 73, 155);
	return 0;
ok:
	v = f_732e(who, 0);
	if (v == -1) {
		f_62d3(0x5e1, 73, 155);
		return 0;
	}
	if (g_5bf4[who].gold < g_9936[n]) {
		f_62d3(0x5df, 73, 155);
		return 0;
	}
	f_62d3(0x5e3, 73, 155);
	if (f_a4de(id)) f_a4fb(21, g_9138.who, id - 400);
	i = v / 256;
	j = v % 256;
	f_7219(who, id, &g_5bf4[who].inv[i][j], g_9c6a[n], 1);
	f_a031(who);
	g_5bf4[who].gold -= g_9936[n];
	g_9cd4[n] = 0;
	f_a3b8();
	return f_87ba(who, 4, id, 0, 0);
}

f_a785(who) int who;
{
	int r, sel, at;
	f_60fd();
	at = 0;
	do {
		r = f_9820(who, 0x629, 1, 1, g_9cd2, at);
		sel = g_904e;
		if (r == 1 && sel != -1) {
			if (f_a5b8(who, sel)) {
				f_9800();
				return 1;
			}
			at = sel - g_9ca6;
		}
		g_93d8 = 141;
		f_60fd();
		g_93d8 = 143;
	} while (r != 2 && g_9cd2 > 0);
	f_9800();
	return 0;
}

f_a802(s) char *s;
{
	int i;
	while ((i = f_3e91(s, '/')) != -1) s[i] = ' ';
}

/* who sells thing n */
f_a828(who, n) int who, n;
{
	int r, per, cnt, id, i, j;
	struct item it;
	int opt[5];
	i = g_9caa[n] / 256;
	j = g_9caa[n] % 256;
	id = g_5bf4[who].inv[i][j].id;
	f_0683(1, &it, id, 0);
	per = it.count.b2 * it.count.b3 + it.count.n;
	if (per < 1) per = 1;
	cnt = g_5bf4[who].inv[i][j].charges;
	if (cnt < 1) cnt = 1;
	if (g_060e[it.type] == 1) it.price = cnt * it.price;
	else it.price = it.price * 100 / per * cnt / 100;
	it.price = f_a4de(id) ? it.price : g_9138.pays * it.price / 100;
	if (f_a4de(id) && g_9138.who == -1 || f_a4de(id) == 0 && it.flags & 2 && id != g_9138.wants) {
		f_62d3(0x5dd, 101, 152);
		return 0;
	}
	if (it.price <= 0 && id != g_9138.wants || id == 410) {
		f_62d3(0x5de, 101, 152);
		return 0;
	}
	if (g_5bf4[who].inv[i][j].flags & 1) {
		f_62d3(0x5dc, 101, 152);
		return 0;
	}
	f_0582(0x633, g_95a8);
	f_0222(it.price, g_95fa);
	f_0347(g_95a8, g_95fa, '$');
	f_0582(0x634, g_95fa);
	strcpy(g_9d10, g_96a2[n]);
	f_a802(g_9d10);
	f_0347(g_95fa, g_9d10, '$');
	for (r = 0; r <= 1; r++) opt[r] = 1;
	opt[2] = -1;
	r = f_6d80(g_95a8, g_95fa, 0x635, 74, 181, 11, 106, 12, 1, 2, 1, -1, 1, opt);
	if (r == 0) {
		id = g_5bf4[who].inv[i][j].id;
		if (f_a4de(id)) f_a4fb(g_9138.who, 21, id - 400);
		f_1a2f(who, i, j);
		f_a1a2(n);
		g_5bf4[who].gold += it.price;
		f_1b81(who, 1);
		return f_87ba(who, 3, id, 0, 0);
	}
	return 0;
}

/* who gives thing n away */
f_abbb(who, n) int who, n;
{
	int id, i, j;
	struct item it;
	i = g_9caa[n] / 256;
	j = g_9caa[n] % 256;
	id = g_5bf4[who].inv[i][j].id;
	f_0683(1, &it, id, 0);
	if (f_a4de(id) && g_9138.who == -1 || f_a4de(id) == 0 && it.flags & 2 && id != g_9138.wants) {
		f_62d3(0x5dd, 101, 152);
		return 0;
	}
	if (g_5bf4[who].inv[i][j].flags & 1) {
		f_62d3(0x5dc, 101, 152);
		return 0;
	}
	it.price = it.price / 10 / (g_9138.level + 1);
	if (it.price > 200) it.price = 200;
	f_d640(who, (int)it.price, random(5) + 5);
	if (f_a4de(id)) f_a4fb(g_9138.who, 21, id - 400);
	f_1a2f(who, i, j);
	f_a1a2(n);
	f_62d3(0x5e0, 101, 152);
	f_3921(54, 142, 265, 198);
	f_1b81(who, 1);
	return f_87ba(who, 1, id, 0, 0);
}

/* sell or give */
f_ad55(who, msg, yes, give) int who, msg, yes, give;
{
	int sel, r, btn;
	f_60fd();
	btn = f_8e81(msg, 0, 1, 1, g_9ca8, g_5bf4[who].name);
	sel = g_904e;
	r = 0;
	if (btn == yes && sel != -1) {
		if (give == 0) r = f_a828(who, sel);
		else r = f_abbb(who, sel);
	}
	f_3921(54, 142, 265, 198);
	return r;
}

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
			pct += g_5bf4[who].level / 2 + g_5bf4[who].skill[28] / 2 + g_5bf4[who].stat[6];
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
				if (g_9138.level) pct += (int)v / 10 / g_9138.level;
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
				pct = (int)(g_8f1c / 1440) - ch.e[i].pct * 5;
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

f_c499(x, y, set) int x, y, set;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		buf[0] = g_01d4[i][g_830e[i]];
		buf[1] = 0;
		f_4018(2, g_01a4[set][i] + x, g_01bc[set][i] + y, 0, 319, 0, 199, 0, buf, 0, 0);
	}
}

f_c518(n) int n;
{
	int i;
	for (i = 0; i < 6; i++) {
		if (n < 0 || i == n) g_830e[i]++;
		if (g_01d4[i][g_830e[i]] == -1) g_830e[i] = 0;
	}
}

f_c573(who, realm) int who, realm;
{
	int i, n;
	n = 0;
	for (i = 0; i < 102; i++)
		if (g_0620[i].realm == realm && f_3cbb(g_5bf4[who].spells, i)) {
			f_0582(i + 4000, g_0e38[n]);
			g_9df2[n] = i;
			n++;
		}
	return n;
}

f_c5e4()
{
	char buf[10];
	buf[0] = 1;
	buf[1] = 0;
	f_4018(1, 50, 115, 0, 319, 0, 199, 0, buf, 0, 0);
}

f_c622(x, y, n, on) int x, y, n, on;
{
	f_3850(10 * n + x - 1, y);
	f_3877((unsigned char)((on ? 1 : 0) + 16), 7);
	f_3850(10 * n + x, y);
	f_386a(0, 0);
	f_3877((unsigned char)(n + 1), 2);
	if (n == 0 && on == 0) f_3948(x - 1, y, x - 1, y + 8, 194);
}

f_c6ae(x, y, realm, n, max) int x, y, realm, n, max;
{
	f_0ddf(x, y, x + 20, y + 6);
	f_3948(x, y, x + 20, y + 6, g_0006[realm][1]);
	f_3850(x + 2, y + 1);
	if (n > 0 && n <= max) {
		f_386a(1, 0);
		f_032e(n, 3, 0);
	} else {
		f_386a(0, 0);
		f_3895("***", 0);
	}
}

f_c74f(who) int who;
{
	int i;
	char buf[10];
	for (i = 0; i < 6; i++) {
		f_02c4(g_5bf4[who].sp[i].cur, buf);
		f_386a(g_0006[i][0], 0);
		f_3850(g_018c[i][0] + 9 - strlen(buf) * 6 / 2, g_018c[i][1]);
		f_3895(buf, 0);
	}
}

f_c7e8(who, n) int who, n;
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_93d6 <= g_9092) {
		g_908a = g_908e;
		f_c5e4();
		f_c74f(who);
		f_c518(n);
		f_c499(50, 115, 1);
		f_3921(50, 115, 147, 197);
	}
}

/* next line of a list of which n lines from top are shown */
f_c879(sel, top, n) int sel, top, n;
{
	if (sel >= top) sel++;
	if (sel == -1 || sel < top || sel > top + n - 1) sel = top;
	return sel;
}

f_c8b3(who, msg, cast, limit) int who, msg, cast, limit;
{
	int i, x1, y, x2, y2, x, mx, my, pos, range, off, top, key, run, btn, shown, sel, cnt;
	char buf[20];
	int h, sp, pow, max, realm, n;
	for (i = 0; i < 6; i++) g_830e[i] = 0;
	g_904e = -1;
	x1 = 50;
	y = 115;
	x2 = 269;
	y2 = 197;
	x = 149;
	range = 22;
	h = f_12ca(x1 - 1, y - 1, x2 + 1, y2 + 1, "V.$$$");
	f_0ce1(x1, y, x2, y2);
	f_0ce1(149, y, x2, y2);
	f_c5e4();
	f_c74f(who);
	f_c499(50, 115, 1);
	f_0582(msg, buf);
	f_1108(x + 6, y + 6, 8, 1, cast, buf);
	f_0582(msg + 1, buf);
	f_1108(x + 66, y + 6, 8, 1, 1, buf);
	f_3850(x + 72, y + 20);
	f_386a(205, 0);
	f_3877(10, 2);
	sp = -1;
	pow = 0;
	max = 0;
	for (i = 0; i < 7; i++) f_c622(x + 12, y + 20, i, i == pow ? 1 : 0);
	realm = 0;
	f_c6ae(x + 94, y + 21, realm, 0, 0);
	n = f_c573(who, realm);
	cnt = n < 7 ? n : 7;
	top = 0;
	sel = -1;
	f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
	pos = 0;
	f_101f(x + 106, y + 34, 8, 7, pos);
	f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
	f_0aed(1, x + 106, y + 34, x + 114, y + 40, 9, 0);
	f_0aed(2, x + 106, y + 70, x + 114, y + 76, 11, 0);
	f_0aed(3, x + 6, y + 6, x + 54, y + 14, 13, 0);
	f_0aed(4, x + 66, y + 6, x + 114, y + 14, 27, 0);
	for (i = 0; i < 7; i++)
		f_0aed(i + 5, 10 * i + x + 12, y + 20, 10 * i + x + 19, y + 27, (char)(i + '1'), 0);
	f_0aed(12, 70, 116, 82, 135, 'F', 0);
	f_0aed(13, 50, 144, 75, 157, 'W', 0);
	f_0aed(14, 67, 165, 95, 187, 'A', 0);
	f_0aed(15, 108, 119, 135, 137, 'E', 0);
	f_0aed(16, 127, 145, 142, 156, 'M', 0);
	f_0aed(17, 113, 166, 129, 185, 'D', 0);
	shown = n < 7 ? n : 7;
	for (i = 0; i < 7; i++)
		f_0aed(i + 18, x + 6, 6 * i + y + 34, x + 98, 6 * i + y + 40, 0, 0);
	f_0aed(25, -1, 0, 0, 0, 0, 0);
	f_3921(9, y - 1, 313, y2 + 1);
	g_93d6 = 5;
	g_908a = *g_0002;
	run = 1;
	do {
		f_c7e8(who, realm);
		key = f_0954(&g_59fe) - 1;
		if (g_59fc) {
			sel = f_c879(sel, top, shown);
			g_5b3e = 1;
			key = sel - top + 18;
		}
		if (g_5b3e == 1) {
			switch (key) {
			case 0:
				f_409a(&mx, &my);
				off = clamp(my - (y + pos + 42), 0, 4);
				do {
					btn = f_409a(&mx, &my);
					pos = clamp(my - (y + 42) - off, 0, range);
					if (n > 7) top = pos * 100 / ((range * 100 + 100) / (n - 6));
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					f_101f(x + 106, y + 34, 8, 7, pos);
					f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
					f_3921(x + 6, y + 34, x + 114, y + 76);
				} while (btn);
				break;
			case 1:
			case 2:
				if (key == 1) {
					f_0eff(x + 106, y + 34, x + 114, y + 40, 1);
					if (top > 0) top--;
				} else {
					f_0eff(x + 106, y + 70, x + 114, y + 76, 1);
					if (top < n - 7) top++;
				}
				if (n > 7) pos = clamp((100 * range + 100) / (n - 7) * top / 100, 0, range);
				f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
				f_101f(x + 106, y + 34, 8, 7, pos);
				f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
				f_3921(x + 6, y + 34, x + 114, y + 76);
				break;
			case 3:
				if (cast) {
					if (sp >= 0 && (limit == 0 || pow <= max
					    && g_0620[sp].cost * (pow + 1) <= g_5bf4[who].sp[realm].cur)) {
						f_0ea6(x + 6, y + 6, 8, 1, 1);
						f_0ea6(x + 6, y + 6, 8, 1, 0);
						g_9050 = 0;
						run = 0;
					}
					if (run) f_0827(0);
				}
				break;
			case 4:
				f_0ea6(x + 66, y + 6, 8, 1, 1);
				f_0ea6(x + 66, y + 6, 8, 1, 0);
				g_9050 = 1;
				run = 0;
				break;
			default:
				if (key >= 5 && key <= 11) {
					f_c622(x + 12, y + 20, pow, 0);
					pow = key - 5;
					f_c622(x + 12, y + 20, pow, 1);
					if (sp >= 0) {
						max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
						i = g_0620[sp].cost * (max + 1);
						f_c6ae(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
						    !limit ? 999 : g_5bf4[who].sp[realm].cur < i ? g_5bf4[who].sp[realm].cur : i);
					} else
						f_c6ae(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 11, y + 20, x + 86, y + 28);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 12 && key <= 17) {
					realm = key - 12;
					sp = -1;
					n = f_c573(who, realm);
					cnt = n < 7 ? n : 7;
					shown = n < 7 ? n : 7;
					top = 0;
					sel = -1;
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					pos = 0;
					f_101f(x + 106, y + 34, 8, 7, pos);
					f_0aed(0, x + 106, y + pos + 42, x + 114, y + pos + 46, 0, 0);
					f_c6ae(x + 94, y + 21, realm, 0, 0);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				} else if (key >= 18 && key < shown + 18) {
					sel = top + key - 18;
					sp = g_9df2[sel];
					f_0fde(x + 6, y + 34, 15, 7, top, sel, cnt);
					max = clamp(g_5bf4[who].level - g_0620[sp].level, 0, 6);
					i = g_0620[sp].cost * (max + 1);
					f_c6ae(x + 94, y + 21, realm, g_0620[sp].cost * (pow + 1),
					    !limit ? 999 : g_5bf4[who].sp[realm].cur < i ? g_5bf4[who].sp[realm].cur : i);
					f_3921(x + 6, y + 34, x + 114, y + 76);
					f_3921(x + 94, y + 21, x + 114, y + 27);
				}
				break;
			}
		}
	} while (run);
	f_14a0(h, 1);
	f_3921(x1 - 1, y - 1, x2 + 1, y2 + 1);
	g_904e = (pow << 8) + sp + 256;
	return g_9050;
}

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

f_d597(s, x, y, c) char *s; int x, y, c;
{
	int i;
	char buf[40];
	setmem(buf, 40, 0);
	strcpy(buf, s);
	i = f_3e91(buf, '/');
	if (i == -1) i = strlen(buf);
	if (i > 10) i = 10;
	buf[i] = 0;
	buf[i + 11] = 0;
	f_386a(c, 0);
	f_3850(x, y);
	f_3895(buf, 0);
	f_3850(x, y + 6);
	f_3895(&buf[i + 1], 0);
}

/* changes what this person thinks of who, and what the people think of the party */
f_d640(who, n, all) int who, n, all;
{
	g_5bf4[who].f446[g_9136] = clamp(g_5bf4[who].f446[g_9136] + n, -100, 100);
	g_89de[0][g_9138.race] = clamp(g_89de[0][g_9138.race] + all, -100, 100);
}

f_d6a9(p, s, k) int p, s, k;
{
	if (g_5bf4[p].skill[s] < 100 && random(g_5bf4[p].skill[s]) - g_5bf4[p].level * k <= 0)
		g_5bf4[p].skill[s]++;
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

f_dc71(s) unsigned char *s;
{
	int i, prev;
	prev = ' ';
	for (i = 0; i < strlen(s); i++) {
		if (prev != ' ' && s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
		prev = s[i];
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
	} while ((pos = end) != -1);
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
	int key, x0, len, on, wait, u1, u2;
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
	static char a[160];		/* f_def4 may make the line longer */
	char *p, prompt[20];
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
	static char a[160];		/* f_def4 may make the line longer */
	int i, u1, magic;
	char prompt[20];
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
		} while ((i = f_ddcd(a, i)) != -1);
		if (g_9136 == 45 || g_9136 == 81 || g_9136 == 83 || g_9136 == 77 && magic == 0) a[0] = 0;
		if (strlen(a) > 0 && f_e88b() == 0) f_f2e6();
	} while (g_9e42.say[4] != 1);
	f_5bbb(3);
	f_5cdd(3);
	f_4138(302, 164, 0);
	f_08f6(0L);
	g_93ee = 1;
}
