/* bit n of the word at p (the 386 shifts by n & 31) */
static int bit(p, n) char *p; int n;
{
	return (int)(((unsigned long)(p[0] & 255 | (p[1] & 255) << 8) >> (n & 31)) & 1);
}

f_955b(who, x, y, w, n, top, sel) int who, x, y, w, n, top, sel;
{
	int i, c, k;
	char buf[80];
	for (i = 0; i < n; i++) {
		f_3850(x + 2, 14 * i + y + 1);
		f_386a(155, 195);
		/* the 2017 patch's machine code in C: race 0 may use types 0-4 and race 3 type 5 whatever the bits say;
		   else the bits of sex, race and class (read as words, as in DOS) */
		k = top + i;
		if (g_5bf4[who].race == 0 && (signed char)g_9918[k] <= 4) goto ok;
		if (g_5bf4[who].race == 3 && g_9918[k] == 5) goto ok;
		if (bit(&g_98fa[k], g_5bf4[who].sex) && bit(g_98be[k], g_5bf4[who].race)
		    && bit(g_9882[k], g_5bf4[who].class)) goto ok;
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
