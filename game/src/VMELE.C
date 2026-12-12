/* VMELE.OVR - combat set-up, rounds display and combat end. Reconstructed source (Aztec C86 4.10d, cc +c -n)
 * f_5cae and f_6efb contain a third-party binary patch (2017, 80386 code), kept as #asm.
 */

struct dice { int n; char b2, b3; };

struct slot {			/* combatant, 44 bytes */
	int level, hp, hpmax, sta, stamax;
	char f10[4];
	unsigned char cond[10];
	char f24[7];
	unsigned char f31, f32, f33, status, f35, f36, f37;
	char f38, f39, f40, f41, pos;
	unsigned char hidden;
};

struct group {			/* combat group, 420 bytes; group 0 = the party */
	struct slot s[9];
	unsigned char shield[6], f402[6], f408[6];
	unsigned char id;
	char gfx;
	unsigned char unknown, count, f418, f419;
};

struct monster {		/* monster record, 232 bytes */
	char name[2][2][16];
	long xp;
	char f68[54];
	struct dice number, level, stamina;
	char f134[34];
	unsigned char f168[2], f170[2], f172[2], f174, f175, f176, f177;
	char f178[37];
	unsigned char pic, sound;
	char f217[4];
	unsigned char f221, f222, f223, unique, f225, flags, f227, f228;
	char type;
	char f230[2];
};

struct pc {			/* character, 584 bytes */
	char name[24];
	int hp, hpmax, sta, stamax, f32, f34, level;
	char f38[312];
	unsigned char f350[8], cond[10];
	unsigned char stat[8], skill[40];
	char f416[151];
	unsigned char race, sex, class, f570, status, f572, f573, f574;
	char f575[9];
};

struct anim {			/* monster animation, 350 bytes */
	unsigned char first[4], cnt[4], lo[10], rnd[10], f28[10], seq[10], len[10];
	unsigned char x[36][2], y[36], frame[40][4];
	char off[3][2];
	unsigned char f332[15], mode, f348, f349;
};

struct sprite { int x, y, x1, x2; unsigned char str[12]; unsigned char z, gfx, flip, scale; };

extern struct group *g_8482[];
extern struct monster *g_8490[];
extern struct pc g_5bf4[];
extern struct anim g_6a1a[];
extern struct sprite *g_846a[];
extern unsigned char g_8322[3][3][10][3], g_8430[3][3];
extern int g_843a[3][3], g_0580[3][3], g_05b6[3][3], g_05ec[3][3], g_05fe[][4];
extern char g_89de[][12];
extern long far *g_0002;
extern long g_8d0a, g_8d0e, g_9060[], g_9064, g_908a, g_908e, g_9092, g_84a2;
extern int g_830a, g_598e, g_5b6e, g_69c8, g_8452, g_8454, g_8456, g_8458, g_845a, g_845c, g_845e, g_8460;
extern int g_8466, g_8468, g_849e, g_84a0, g_82ee, g_82e8, g_82fa, g_82fc, g_82b6, g_830c, g_8f20;
extern int g_905a, g_905e, g_9068, g_906a, g_906c, g_0e36, g_8af2[], g_69bc[];
extern unsigned char g_5b48[], g_5b5a[], g_5962, g_5963, g_5964, g_5988;
extern char g_5842[];
char *mkname(), *strcpy(), *strcat();
unsigned char f_3b79();
long lseek(), f_3962(), f_396f(), f_397c();

static int g_90be[3][3], g_90bc, g_90ba, g_90b8, g_90b6;

ovmain()
{
	g_90b6 = 5;
	g_90b8 = 0;
	g_90ba = 0;
	g_90bc = 0;
	if (g_830a == 10) f_8426();
	if (g_830a == 14) f_81e8();
	if (g_830a == 11) f_86ff();
	return 0;
}

f_5095(i, show) int i, show;
{
	int u1, u2, x, y;
	if (f_1acc(i) && (g_8482[0]->s[i].hidden == 1 || g_8482[0]->s[i].hidden == 3)) {
		f_1b81(i, 0);
		x = i % 2 * 252 + 5;
		y = i / 2 * 45 + 18;
		f_3850(x + 28, y + 21);
		f_3877(11, 6);
		if (show) f_3921(x, y, x + 59, y + 43);
	} else
		f_1b81(i, show);
}

f_5149(n) int n;
{
	long end;
	f_3c5e();
	end = n + *g_0002;
	while (*g_0002 < end) {
		if (f_3a97(1)) {		/* any key */
			f_3b79(1);
			return;
		}
		if (f_0b36()) return;
		f_7bbf();
	}
}

f_51ab(s, line) char *s; int line;
{
	int x, x2;
	long h;
	f_3921(0, 6 * line + 146, 319, 6 * line + 152);
	x = 161 - strlen(s) * 6 / 2;
	x2 = strlen(s) * 6 + x;
	h = f_396f(x, 6 * line + 146, x2, 6 * line + 152);
	f_386a(22, 0);
	f_3850(x, 6 * line + 146);
	f_3895(s, 0);
	f_3921(x, 6 * line + 146, x2, 6 * line + 152);
	f_3996(h, 1);
	f_3c5e();
}

f_528b(show) int show;
{
	char buf[10];
	f_3996(g_8d0e, 0);
	f_3996(g_8d0a, 0);
	buf[0] = 1;
	buf[1] = 0;
	f_4018(14, 55, 154, 0, 319, 0, 199, 0, buf, 0, 0);
	if (show) f_3921(8, 147, 314, 194);
}

f_5309(s) unsigned char *s;
{
	int i, prev;
	prev = ' ';
	for (i = 0; i < strlen(s); i++) {
		if (prev != ' ' && s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
		prev = s[i];
	}
}

f_5351(s, snd) char *s; int snd;
{
	int x, x2, w, u1, u2, old;
	f_528b(1);
	w = f_38ca(s, 2);
	x = 160 - (w + 1) / 2;
	x2 = x + w;
	f_386a(85, 0);
	f_3850(x, 164);
	f_3895(s, 2);
	old = g_598e;
	f_27f1(snd);
	f_3921(x, 164, x2, 176);
	f_0827(16);
	if (old != -1) f_27f1(old);
	else {
		f_270d(16);
		g_598e = -1;
	}
	f_528b(0);
	f_3c5e();
}

f_5400(n) int n;
{
	int i, free;
	free = -1;
	for (i = 15; i < 18; i++) {
		if (g_5b48[i] == n) {
			g_5b5a[i] = 1;
			return i;
		}
		if (g_5b5a[i] == 0) free = i;
	}
	if (free != -1) {
		if (g_5b48[free] != 255) f_1171(free);
		f_2663(n, free);
	}
	return free;
}

f_5464(g, id) int g, id;
{
	int i, j, n, k, type, c;
	int t[12][6];
	char used[12];
	if (g_8490[g]->type < 2) return -1;
	type = g_8490[g]->type;
	for (i = 0; i < 12; i++)
		for (j = 0; j < 6; j++)
			t[i][j] = -1;
	t[1][0] = -1; t[1][1] = 94; t[1][2] = 94; t[1][3] = 95; t[1][4] = 96; t[1][5] = 96;
	t[2][0] = 60; t[2][1] = 61; t[2][2] = 61; t[2][3] = 62; t[2][4] = 63; t[2][5] = 64;
	t[3][0] = 66; t[3][1] = 66; t[3][2] = 67; t[3][3] = 68; t[3][4] = 69; t[3][5] = 70;
	t[4][0] = 77; t[4][1] = 77; t[4][2] = 78; t[4][3] = 79; t[4][4] = 80; t[4][5] = 80;
	t[5][0] = -1; t[5][1] = 72; t[5][2] = 73; t[5][3] = 74; t[5][4] = 75; t[5][5] = 75;
	t[6][0] = 82; t[6][1] = 83; t[6][2] = 84; t[6][3] = 86; t[6][4] = 85; t[6][5] = 87;
	t[7][0] = 88; t[7][1] = 89; t[7][2] = 90; t[7][3] = 91; t[7][4] = 92; t[7][5] = 105;
	if (g_5b6e % 2 == 0) {
		t[8][0] = -1; t[8][1] = 98; t[8][2] = 99; t[8][3] = 99; t[8][4] = 100; t[8][5] = 100;
	}
	for (i = 0; i < 6; i++) {
		if (t[type][i] == id) {
			setmem(used, 12, 0);
			used[type] = 1;
			k = clamp(i - 1, 0, 5);
			n = 0;
			do {
				do
					c = random(8) + 1;
				while (used[c]);
				used[c] = 1;
				n++;
				if (g_89de[type][c] > 35 && t[c][k] != -1) return t[c][k];
			} while (n < 3);
			return -1;
		}
	}
	return -1;
}

f_5690(n) int n;
{
	int i, fd;
	long size, need;
	int d;
	char buf[80];
	for (i = 15; i < 18; i++)
		if (g_5b48[i] == n) return 0;
	strcpy(buf, "MON00.PIC");
	buf[3] = n / 10 + '0';
	buf[4] = n % 10 + '0';
	if ((fd = open(mkname(buf, 1), 0)) == -1) return -1;
	size = lseek(fd, 0L, 2);
	close(fd);
	need = 0x2800;
	if (f_3962(2, 0) > size + need) return 0;
	if (g_5962 == 1 && f_3962(1, 0) > need)
		need = 0;
	else if (g_5963 == 1) {
		d = g_5964 - 64;
		if (d >= 1 && d <= 26 && f_3962(3, d) > need) need = 0;
	}
	if (f_3962(2, 0) > size + need) return 0;
	return -1;
}

f_57f4(id, g) int id, g;
{
	int i, r, n, k;
	f_0683(4, g_8490[g], id, 0);
	if (g > 1 && f_5690(g_8490[g]->pic) == -1) return;
	g_8466++;
	g_8482[g]->id = id;
	g_8482[g]->gfx = f_5400(g_8490[g]->pic);
	if (g == 1 && g_8490[g]->sound > 0) f_27f1(g_8490[g]->sound);
	if (!(g_8490[g]->flags & 1)) {
		switch (g_5988) {
		case 1: if (g_8490[g]->number.n > 0) g_8490[g]->number.n--; break;
		case 2: g_8490[g]->number.n++; break;
		}
	}
	g_8482[g]->count = f_2105(g_8490[g]->number);
	if (g_8482[g]->count < 1) g_8482[g]->count = 1;
	if (g_8482[g]->count > 9) g_8482[g]->count = 9;
	g_8482[g]->unknown = 1;
	for (i = 0; i < 6; i++) g_8482[g]->shield[i] = 0;
	for (i = 0; i < 6; i++) g_8482[g]->f402[i] = 0;
	if (g_5988 == 2) g_8490[g]->level.b2++;
	for (i = 0; i < g_8482[g]->count; i++) {
		g_8482[g]->s[i].level = (unsigned char)g_8490[g]->level.b2;
		g_8482[g]->s[i].hpmax = f_2105(g_8490[g]->level);
		g_8482[g]->s[i].hp = g_8482[g]->s[i].hpmax;
		g_8482[g]->s[i].stamax = f_2105(g_8490[g]->stamina);
		g_8482[g]->s[i].sta = g_8482[g]->s[i].stamax;
		g_8482[g]->s[i].pos = -1;
		switch (g_5988) {
		case 1:
			g_8482[g]->s[i].f38 = 2;
			g_8482[g]->s[i].f39 = 2;
			g_8482[g]->s[i].f41 = -5;
			break;
		case 2:
			g_8482[g]->s[i].f38 = -2;
			g_8482[g]->s[i].f39 = -2;
			g_8482[g]->s[i].f41 = 5;
			break;
		}
	}
	n = 0;
	for (i = 0; i < g_69c8; i++) n += g_5bf4[i].level;
	n = (n / g_69c8 + 1) / 3;
	if (g_8452 > 0) n++;
	n = clamp(n, 1, 5);
	r = g_5988 == 1 ? 150 : g_5988 == 2 ? 75 : 100;
	k = 1;
	if (g < n) {
		if (random(100) > 25) {
			id = f_5464(k, id);
			if (random(r) > g_8490[g]->f172[0]) id = -1;
		} else
			id = -1;
		i = 0;
		do {
			if (id == -1 && g_8490[k]->f172[i] > 0 && g_8490[g]->f172[i] > 0
			    && random(r) < g_8490[g]->f172[i])
				id = g_8490[k]->f170[i];
			i++;
		} while (i < 2);
		if (id != -1) f_57f4(id, g + 1);
	}
}

f_5cae()
{
	int i, g;
	g = 0;
	g_8482[g]->count = g_69c8;
	for (i = 0; i < 6; i++) g_8482[g]->shield[i] = 0;
	if (g_82fa > 0) g_8482[g]->shield[4] = g_82fc;
	for (i = 0; i < 6; i++) g_8482[g]->f402[i] = 0;
	for (i = 0; i < g_69c8; i++) {
#asm
	db	033h,0ffh	; xor di,di
	db	033h,0c9h	; xor cx,cx
	db	033h,0d2h	; xor dx,dx
	db	080h,0bdh	; cmp BYTE PTR [di+0x5e2f],0x0
	dw	offset g_5bf4_+571
	db	000h
	db	075h,02dh	; jne 0x5d6c
	db	083h,0bdh	; cmp WORD PTR [di+0x5d5c],0x0
	dw	offset g_5bf4_+360
	db	000h
	db	075h,026h	; jne 0x5d6c
	db	080h,0bdh	; cmp BYTE PTR [di+0x5e2d],0x2
	dw	offset g_5bf4_+569
	db	002h
	db	075h,00dh	; jne 0x5d5a
	db	00fh,0beh,085h	; movsx ax,BYTE PTR [di+0x5d66]
	dw	offset g_5bf4_+370
	db	02ch,00eh	; sub al,0xe
	db	07eh,016h	; jle 0x5d6c
	db	0d0h,0e8h	; shr al,1
	db	08ah,0d0h	; mov dl,al
	db	080h,0bdh	; cmp BYTE PTR [di+0x5e2d],0x6
	dw	offset g_5bf4_+569
	db	006h
	db	075h,00bh	; jne 0x5d6c
	db	00fh,0beh,085h	; movsx ax,BYTE PTR [di+0x5d6a]
	dw	offset g_5bf4_+374
	db	02ch,00fh	; sub al,0xf
	db	07eh,002h	; jle 0x5d6c
	db	08ah,0f0h	; mov dh,al
	db	081h,0c7h,048h,002h	; add di,0x248
	db	041h	; inc cx
	db	03bh,00eh	; cmp cx,WORD PTR ds:0x69c8
	dw	offset g_69c8_
	db	07ch,0c1h	; jl 0x5d38
	db	052h	; push dx
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,0feh	; imul WORD PTR [bp-0x2]
	db	08bh,0f8h	; mov di,ax
	db	08bh,01eh	; mov bx,WORD PTR ds:0x8482
	dw	offset g_8482_
	db	0b8h,02ch,000h	; mov ax,0x2c
	db	0f7h,06eh,0feh	; imul WORD PTR [bp-0x2]
	db	08bh,0f0h	; mov si,ax
	db	05ah	; pop dx
	db	08bh,085h	; mov ax,WORD PTR [di+0x5c18]
	dw	offset g_5bf4_+36
	db	089h,000h	; mov WORD PTR [bx+si],ax
	db	0c6h,040h,02ah,0ffh	; mov BYTE PTR [bx+si+0x2a],0xff
	db	0c6h,040h,01fh,001h	; mov BYTE PTR [bx+si+0x1f],0x1
	db	033h,0c0h	; xor ax,ax
	db	08ah,08dh	; mov cl,BYTE PTR [di+0x5c0c]
	dw	offset g_5bf4_+24
	db	088h,048h,002h	; mov BYTE PTR [bx+si+0x2],cl
	db	047h	; inc di
	db	046h	; inc si
	db	040h	; inc ax
	db	03ch,008h	; cmp al,0x8
	db	07ch,0f2h	; jl 0x5d9d
	db	033h,0c0h	; xor ax,ax
	db	08ah,08dh	; mov cl,BYTE PTR [di+0x5d52]
	dw	offset g_5bf4_+350
	db	088h,048h,006h	; mov BYTE PTR [bx+si+0x6],cl
	db	047h	; inc di
	db	046h	; inc si
	db	040h	; inc ax
	db	03ch,00ah	; cmp al,0xa
	db	07ch,0f2h	; jl 0x5dad
	db	083h,0efh,012h	; sub di,0x12
	db	083h,0eeh,012h	; sub si,0x12
	db	08ah,085h	; mov al,BYTE PTR [di+0x5e2f]
	dw	offset g_5bf4_+571
	db	08ah,0a5h	; mov ah,BYTE PTR [di+0x5e32]
	dw	offset g_5bf4_+574
	db	089h,040h,022h	; mov WORD PTR [bx+si+0x22],ax
	db	033h,0c0h	; xor ax,ax
	db	08ah,0c2h	; mov al,dl
	db	03ch,000h	; cmp al,0x0
	db	074h,011h	; je 0x5de5
	db	057h	; push di
	db	053h	; push bx
	db	056h	; push si
	db	052h	; push dx
	db	050h	; push ax
	call	random_
	db	059h	; pop cx
	db	040h	; inc ax
	db	05ah	; pop dx
	db	05eh	; pop si
	db	05bh	; pop bx
	db	05fh	; pop di
	db	088h,040h,028h	; mov BYTE PTR [bx+si+0x28],al
	db	033h,0c0h	; xor ax,ax
	db	08ah,0c6h	; mov al,dh
	db	03ch,000h	; cmp al,0x0
	db	074h,010h	; je 0x5dfd
	db	057h	; push di
	db	053h	; push bx
	db	056h	; push si
	db	050h	; push ax
	call	random_
	db	059h	; pop cx
	db	040h	; inc ax
	db	040h	; inc ax
	db	05eh	; pop si
	db	05bh	; pop bx
	db	05fh	; pop di
	db	088h,040h,029h	; mov BYTE PTR [bx+si+0x29],al
	db	080h,0bdh	; cmp BYTE PTR [di+0x5e2f],0x0
	dw	offset g_5bf4_+571
	db	000h
	db	075h,04eh	; jne 0x5e52
	db	083h,0bdh	; cmp WORD PTR [di+0x5d5c],0x0
	dw	offset g_5bf4_+360
	db	000h
	db	075h,047h	; jne 0x5e52
	db	080h,0bdh	; cmp BYTE PTR [di+0x5e2d],0x9
	dw	offset g_5bf4_+569
	db	009h
	db	075h,016h	; jne 0x5e28
	db	08bh,085h	; mov ax,WORD PTR [di+0x5c18]
	dw	offset g_5bf4_+36
	db	0c1h,0e8h,002h	; shr ax,0x2
	db	040h	; inc ax
	db	03ch,00ah	; cmp al,0xa
	db	07eh,002h	; jle 0x5e20
	db	0b0h,00ah	; mov al,0xa
	db	08bh,01eh	; mov bx,WORD PTR ds:0x8484
	dw	offset g_8482_+2
	db	088h,087h,091h,001h	; mov BYTE PTR [bx+0x191],al
	db	080h,0bdh	; cmp BYTE PTR [di+0x5e2d],0x1
	dw	offset g_5bf4_+569
	db	001h
	db	075h,023h	; jne 0x5e52
	db	057h	; push di
	db	053h	; push bx
	db	068h,004h,000h	; push 0x4
	call	random_
	db	059h	; pop cx
	db	03ch,002h	; cmp al,0x2
	db	074h,0f5h	; je 0x5e31
	db	05bh	; pop bx
	db	05fh	; pop di
	db	003h,0d8h	; add bx,ax
	db	08bh,085h	; mov ax,WORD PTR [di+0x5c18]
	dw	offset g_5bf4_+36
	db	03dh,03ch,000h	; cmp ax,0x3c
	db	07eh,003h	; jle 0x5e4c
	db	0b8h,03ch,000h	; mov ax,0x3c
	db	004h,00fh	; add al,0xf
	db	088h,087h,08ch,001h	; mov BYTE PTR [bx+0x18c],al
	db	0ebh,034h	; jmp 0x5e88
	db	52 dup (90h)
#endasm
		if (g_5bf4[i].skill[22] > 0) g_8482[g]->s[i].f40 += g_5bf4[i].skill[22] / 10 + 2;
		if (g_5bf4[i].skill[19] > 0) g_8482[g]->s[i].f38 -= g_5bf4[i].skill[19] / 15 + 2;
		if (g_5bf4[i].skill[21] > 0) g_8482[g]->s[i].f39 -= g_5bf4[i].skill[21] / 15 + 2;
		if (g_5bf4[i].skill[20] > 0) g_8482[g]->s[i].f41 += g_5bf4[i].skill[20] / 10 + 2;
	}
}

f_5fdc(g, r, c, st) int g, r, c, st;
{
	int t, i, a, b, f;
	if (g_8482[g]->gfx == -1) return;
	t = g_8482[g]->gfx;
	f = 0;
	if (st == -1) {
		st = 0;
		if (g_6a1a[t].mode != 254) f = 1;
	}
	for (i = g_6a1a[t].first[st]; i < g_6a1a[t].first[st] + g_6a1a[t].cnt[st]; i++) {
		a = g_6a1a[t].lo[i];
		if (st == 0 && g_6a1a[t].mode > 0 && g_6a1a[t].mode < 254) {
			if (g_6a1a[t].mode == 253) {
				a = 0;
				b = 0;
			} else {
				b = g_6a1a[t].mode;
				if (g_8490[g]->pic == 71) {
					if (g_90ba == 1) {
						a = g_8460 / 256;
						b = g_8460 % 256;
					} else if (f == 0) {
						a = 1;
						b = 11;
					}
				}
			}
		} else {
			a += random(g_6a1a[t].rnd[i]);
			b = g_6a1a[t].seq[a];
			if (f) b += random(g_6a1a[t].len[a]);
		}
		g_8430[r][c] = st;
		g_8322[r][c][i][0] = a;
		g_8322[r][c][i][1] = b;
		g_8322[r][c][i][2] = g_6a1a[t].frame[b][1] + 1;
		g_8322[r][c][i][2] += random(g_6a1a[t].frame[b][2]);
	}
}

f_61f7(g) int g;
{
	int i, pos, r, c, r2, c2;
	for (i = 0; i < g_8482[g]->count; i++) {
		pos = g_8482[g]->s[i].pos;
		if (pos != -1) {
			r = pos / 10;
			c = pos % 10;
			g_843a[r][c] = 0;
			g_8482[g]->s[i].pos = -1;
			r2 = g_05ec[r][c] / 10;
			c2 = g_05ec[r][c] % 10;
			if (g_843a[r2][c2] == 0) {
				g_843a[r2][c2] = 10 * g + i;
				g_8482[g]->s[i].pos = 10 * r2 + c2;
				f_5fdc(g, r2, c2, -1);
			}
		}
	}
	f_7d0e();
	f_5149(4);
}

f_62f3(g, i, regen, poison) int g, i, regen, poison;
{
	int n;
	struct slot *p;
	int d, k, dead, r, c;
	p = &g_8482[g]->s[i];
	dead = 0;
	if (p->cond[2] > 0) {
		n = (long)p->stamax * 5 / 100;
		p->sta += random(n) + 1;
		if (p->sta > p->stamax) p->sta = p->stamax;
	}
	if (p->sta <= 0) {
		p->sta = 0;
		p->cond[2] = random(6) + 6;
	}
	d = regen - poison - p->f35;
	p->hp += d;
	if (p->hp > p->hpmax) p->hp = p->hpmax;
	if (p->hp <= 0) {
		p->hp = 0;
		p->sta = 0;
		p->status = 3;
		dead = 1;
		if (g != 0) {
			if (g >= 1 && g <= 5) g_84a2 += g_8490[g]->xp;
			if (p->pos != -1) {
				r = p->pos / 10;
				c = p->pos % 10;
				g_843a[r][c] = 0;
				p->pos = -1;
			}
			if (g_8490[g]->flags & 1) f_3c88(g_5842, g_8490[g]->unique, 1);
		}
	}
	for (k = 0; k < 10; k++)
		if (p->cond[k] > 0 && p->cond[k] != 255) p->cond[k]--;
	if (p->cond[5] == 0) p->f35 = 0;
	k = p->f41;
	p->f41 = k < 0 ? k + 1 : k > 0 ? k - 1 : k;
	if (g == 0 && g_5bf4[i].skill[20] > 0) {
		k = g_5bf4[i].skill[20] / 10 + 2;
		if (p->f41 < k) p->f41++;
	}
	if (p->f36 > 0) p->f36--;
	if (p->hidden == 3) p->hidden = 0;
	if (p->status != 3 && g != 0 && p->hidden == 2) {
		p->hp = 0;
		p->sta = 0;
		p->status = 3;
	}
	return dead;
}

f_652d(g) int g;
{
	int n, i, r, c, dead, len;
	char buf[80];
	n = 0;
	dead = 0;
	for (i = 0; i < g_8482[g]->count; i++) {
		if (g_8482[g]->s[i].status < 3 && f_62f3(g, i, g_8490[g]->f221, 0) == 1) dead++;
		if (g_8482[g]->s[i].status < 3) {
			g_8482[g]->s[n] = g_8482[g]->s[i];
			if (g_8482[g]->s[n].pos != -1) {
				r = g_8482[g]->s[n].pos / 10;
				c = g_8482[g]->s[n].pos % 10;
				g_843a[r][c] = g * 10 + n;
			}
			n++;
		}
	}
	if (dead > 0) {
		f_528b(1);
		f_5149(1);
		if (g_8482[g]->count == 1)
			buf[0] = 0;
		else {
			f_02c4(dead, buf);
			strcat(buf, " ");
		}
		strcat(buf, g_8490[g]->name[g_8482[g]->unknown][dead == 1 ? 0 : 1]);
		f_5309(buf);
		len = strlen(buf);
		buf[len] = ' ';
		f_0582(0xdc4, &buf[len + 1]);
		f_5351(buf, 17);
		f_5149(g_905a);
	}
	g_8482[g]->count = n;
}

f_6718(p, s, k) int p, s, k;
{
	if (g_5bf4[p].skill[s] < 100 && random(g_5bf4[p].skill[s]) - g_5bf4[p].level * k <= 0)
		g_5bf4[p].skill[s]++;
}

f_675a()
{
	int g, p, r;
	for (g = 1; g <= g_8466; g++)
		for (p = 0; p < g_69c8; p++) {
			r = random(100);
			if (g_8482[g]->unknown == 1
			    && (g_5bf4[p].skill[25] - 3 * g_830c > r || g_5bf4[p].stat[1] > r)) {
				g_8482[g]->unknown = 0;
				f_6718(p, 25, 0);
			}
		}
}

f_67f4()
{
	int g, i;
	for (i = 15; i < 18; i++) g_5b5a[i] = 0;
	for (g = 1; g <= g_8466; g++) g_8482[g]->gfx = f_5400(g_8490[g]->pic);
	for (i = 15; i < 18; i++)
		if (g_5b48[i] != 255 && g_5b5a[i] == 0) f_1171(i);
	if (g_8490[1]->sound > 0) f_27f1(g_8490[1]->sound);
}

f_688b()
{
	int g, i, n, pos, r, c, r2, c2, j, u;
	n = 0;
	for (g = 1; g <= g_8466; g++) {
		f_652d(g);
		if (g_8482[g]->count > 0) {
			n++;
			if (n != g) {
				*g_8482[n] = *g_8482[g];
				*g_8490[n] = *g_8490[g];
				for (j = 0; j < g_69c8; j++)
					if (g_8482[0]->s[j].f31 == g) g_8482[0]->s[j].f31 = n;
				f_61f7(n);
				g_8482[g]->count = 0;
			} else {
				for (i = 0; i < g_8482[n]->count; i++) {
					pos = g_8482[n]->s[i].pos;
					if (pos != -1) {
						r = pos / 10;
						c = pos % 10;
						r2 = g_05ec[r][c] / 10;
						c2 = g_05ec[r][c] % 10;
						if (g_843a[r2][c2] == 0) {
							g_843a[r][c] = 0;
							g_843a[r2][c2] = 10 * n + i;
							g_8482[n]->s[i].pos = 10 * r2 + c2;
							f_5fdc(n, r2, c2, -1);
						}
					}
				}
			}
		}
	}
	g_8466 = n;
	if (g_8466 == 0) {
		if (g_905e != 8) g_905e = 15;
		g_845c = 1;
	}
	f_67f4();
	f_675a();
}

f_6a5d()
{
	int g, i, r, c, k, sum, j;
	int pw[7];
	char buf[80];
	struct group tg;
	struct monster tm;
	for (g = 1; g <= g_8466; g++) {
		pw[g] = 0;
		for (i = 0; i < g_8482[g]->count; i++) {
			if (g_8482[g]->s[i].status == 0 && g_8482[g]->s[i].cond[2] == 0
			    && g_8482[g]->s[i].cond[3] == 0) {
				sum = 0;
				for (k = 0; k < 10; k++)
					if (g_8482[g]->s[i].cond[k] > 0) sum += g_8482[g]->s[i].hp / 4;
				if (g_8482[g]->s[i].hp > sum) pw[g] += g_8482[g]->s[i].hp - sum;
			}
		}
		if (g_8490[g]->f174 > 0) pw[g] /= g_8490[g]->f174 / 10 + 1;
		if (g_8490[g]->f176 > 0) pw[g] += (long)pw[g] * g_8490[g]->f176 / 100;
		if (g_8490[g]->f177 > 0) pw[g] += (long)pw[g] * g_8490[g]->f177 / 100;
		if (g_8482[g]->gfx != -1 && g_6a1a[g_8482[g]->gfx].mode != 0) pw[g] = 0;
	}
	for (g = g_8466; g >= 2; g--) {
		if (random(pw[g]) > random(pw[g - 1])) {
			f_528b(1);
			f_5149(1);
			strcpy(buf, g_8490[g]->name[g_8482[g]->unknown][g_8482[g]->count == 1 ? 0 : 1]);
			f_5309(buf);
			k = strlen(buf);
			buf[k] = ' ';
			f_0582(g_8482[g]->count == 1 ? 0xdb6 : 0xdb7, &buf[k + 1]);
			f_5351(buf, 17);
			for (i = 0; i < g_8482[g - 1]->count; i++) {
				if (g_8482[g - 1]->s[i].pos != -1) {
					r = g_8482[g - 1]->s[i].pos / 10;
					c = g_8482[g - 1]->s[i].pos % 10;
					g_90be[r][c] = 1;
				}
			}
			f_7d25(1);
			for (i = 0; i < g_8482[g - 1]->count; i++) {
				if (g_8482[g - 1]->s[i].pos != -1) {
					r = g_8482[g - 1]->s[i].pos / 10;
					c = g_8482[g - 1]->s[i].pos % 10;
					g_843a[r][c] = 0;
					g_8482[g - 1]->s[i].pos = -1;
				}
			}
			f_7d0e();
			r = pw[g];
			pw[g] = pw[g - 1];
			pw[g - 1] = r;
			swapmem(g_8482[g], g_8482[g - 1], 420);
			swapmem(g_8490[g], g_8490[g - 1], 232);
			for (j = 0; j < g_69c8; j++) {
				if (g_8482[0]->s[j].f31 == g) g_8482[0]->s[j].f31 = g - 1;
				else if (g_8482[0]->s[j].f31 == g - 1) g_8482[0]->s[j].f31 = g;
			}
			f_67f4();
			f_61f7(g - 1);
			f_7a0c();
			f_7d25(0);
		}
	}
}

f_6efb(i) int i;
{
#asm
	db	0b8h,02ch,000h	; mov ax,0x2c
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0f0h	; mov si,ax
	db	003h,036h	; add si,WORD PTR ds:0x8482
	dw	offset g_8482_
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08ah,097h	; mov dl,BYTE PTR [bx+0x5e2b]
	dw	offset g_5bf4_+567
	db	08bh,044h,002h	; mov ax,WORD PTR [si+0x2]
	db	089h,087h	; mov WORD PTR [bx+0x5c0c],ax
	dw	offset g_5bf4_+24
	db	08bh,044h,022h	; mov ax,WORD PTR [si+0x22]
	db	088h,087h	; mov BYTE PTR [bx+0x5e2f],al
	dw	offset g_5bf4_+571
	db	088h,0a7h	; mov BYTE PTR [bx+0x5e32],ah
	dw	offset g_5bf4_+574
	db	08ah,0f0h	; mov dh,al
	db	03ch,002h	; cmp al,0x2
	db	07dh,003h	; jge 0x6f34
	db	08ah,074h,014h	; mov dh,BYTE PTR [si+0x14]
	db	08bh,044h,006h	; mov ax,WORD PTR [si+0x6]
	db	080h,0fah,004h	; cmp dl,0x4
	db	075h,010h	; jne 0x6f4c
	db	080h,0feh,000h	; cmp dh,0x0
	db	075h,00bh	; jne 0x6f4c
	db	040h	; inc ax
	db	08bh,08fh	; mov cx,WORD PTR [bx+0x5c12]
	dw	offset g_5bf4_+30
	db	03bh,0c1h	; cmp ax,cx
	db	07eh,002h	; jle 0x6f4c
	db	08bh,0c1h	; mov ax,cx
	db	089h,044h,006h	; mov WORD PTR [si+0x6],ax
	db	089h,087h	; mov WORD PTR [bx+0x5c10],ax
	dw	offset g_5bf4_+28
	db	033h,0c9h	; xor cx,cx
	db	08ah,044h,00eh	; mov al,BYTE PTR [si+0xe]
	db	03ch,000h	; cmp al,0x0
	db	074h,013h	; je 0x6f6f
	db	03ch,0ffh	; cmp al,0xff
	db	074h,00fh	; je 0x6f6f
	db	080h,0fah,002h	; cmp dl,0x2
	db	075h,00ah	; jne 0x6f6f
	db	080h,0feh,000h	; cmp dh,0x0
	db	075h,005h	; jne 0x6f6f
	db	0feh,0c8h	; dec al
	db	088h,044h,00eh	; mov BYTE PTR [si+0xe],al
	db	088h,087h	; mov BYTE PTR [bx+0x5d5a],al
	dw	offset g_5bf4_+358
	db	046h	; inc si
	db	043h	; inc bx
	db	041h	; inc cx
	db	083h,0f9h,00ah	; cmp cx,0xa
	db	07ch,0dah	; jl 0x6f55
	db	4 dup (90h)
#endasm
}

f_6f80()
{
	int i, j;
	struct pc tp;
	struct slot ts;
	int t, fled;
	for (i = 0; i < g_69c8; i++) {
		if (g_8482[0]->s[i].status < 3 && f_62f3(0, i, g_5bf4[i].f572, g_5bf4[i].f573) == 1) {
			f_6efb(i);
			f_1b81(i, 1);
			f_0827(g_5bf4[i].sex + 8);
		}
	}
	for (i = 0; i < g_69c8; i++) f_6efb(i);
	for (i = 0; i < g_69c8 - 1; i++)
		for (j = i + 1; j < g_69c8; j++)
			if (g_5bf4[i].status > g_5bf4[j].status) {
				swapmem(&g_5bf4[i], &g_5bf4[j], 584);
				swapmem(&g_8482[0]->s[i], &g_8482[0]->s[j], sizeof(struct slot));
				t = g_8af2[i];
				g_8af2[i] = g_8af2[j];
				g_8af2[j] = t;
				t = g_69bc[i];
				g_69bc[i] = g_69bc[j];
				g_69bc[j] = t;
			}
	j = 0;
	fled = 0;
	for (i = 0; i < g_69c8; i++) {
		if (g_5bf4[i].status >= 2) j++;
		if (g_8482[0]->s[i].hidden == 2) fled = 1;
	}
	if (j == g_69c8) {
		g_905e = 8;
		g_845c = 1;
	} else if (fled > 0) {
		g_905e = 23;
		g_845c = 1;
	}
}

f_717f(g, i, r, c, adv, out) int g, i, r, c, adv; unsigned char *out;
{
	int t, k, a, b, d, u, n;
	out[0] = 0;
	if (g_8482[g]->gfx == -1) return;
	t = g_8482[g]->gfx;
	n = 0;
	for (k = g_6a1a[t].first[g_8430[r][c]];
	     k < g_6a1a[t].first[g_8430[r][c]] + g_6a1a[t].cnt[g_8430[r][c]]; k++) {
		if (g_8482[g]->s[i].status == 2 || g_8482[g]->s[i].cond[3] > 0 || g_8482[g]->s[i].cond[2] > 0) {
			a = g_8322[r][c][k][0];
			b = g_6a1a[t].seq[a];
		} else {
			b = g_8322[r][c][k][1];
			d = g_8322[r][c][k][2];
			if (adv) d--;
			if (d <= 0) {
				a = g_8322[r][c][k][0];
				b++;
				if (b > g_6a1a[t].seq[a] + g_6a1a[t].len[a] - 1) {
					if (g_8430[r][c] != 0) {
						g_8430[r][c] = 0;
						f_5fdc(g, r, c, 0);
						f_717f(g, i, r, c, 0, out);
						return;
					}
					a = random(g_6a1a[t].rnd[k]) + g_6a1a[t].lo[k];
					g_8322[r][c][k][0] = a;
					b = g_6a1a[t].seq[a];
				}
				g_8322[r][c][k][1] = b;
				d = random(g_6a1a[t].frame[b][2]) + g_6a1a[t].frame[b][1];
			}
			g_8322[r][c][k][2] = d;
		}
		out[n] = g_6a1a[t].frame[b][0];
		if (g_8482[g]->id == 121 || g_8482[g]->id == 141) {
			n++;
			out[n] = out[n - 1];
			out[n - 1] = g_6a1a[t].f348;
		}
		if (out[n] != 0) n++;
	}
	out[n] = 0;
}

f_74a2(z, gfx, x, y, x1, x2, flip, scale, s) int z, gfx, x, y, x1, x2, flip, scale; char *s;
{
	int i, j;
	i = 0;
	while (i < g_8468 && g_846a[i]->z <= z) i++;
	for (j = g_8468; j > i; j--) *g_846a[j] = *g_846a[j - 1];
	if (i >= 12)
		while (1) f_0827(0);
	g_846a[i]->z = z;
	g_846a[i]->gfx = gfx;
	g_846a[i]->x = x;
	g_846a[i]->y = y;
	g_846a[i]->x1 = x1;
	g_846a[i]->x2 = x2;
	g_846a[i]->flip = flip;
	g_846a[i]->scale = scale;
	strcpy(g_846a[i]->str, s);
	g_8468++;
}

f_75ac(r, c, dx, sc, x1, x2, adv) int r, c, dx, sc, x1, x2, adv;
{
	int g, i, t, side, fr, z, x, y;
	unsigned char buf[12];
	buf[0] = 0;
	g = g_843a[r][c] / 10;
	i = g_843a[r][c] % 10;
	if (g < 1 || g > 3 || r > g_8454) return;
	if (g_8482[g]->gfx == -1) return;
	t = g_8482[g]->gfx;
	f_717f(g, i, r, c, adv, buf);
	if (buf[0] == 0) return;
	side = c % 2;
	fr = buf[0];
	if (g_6a1a[t].mode != 0) dx = 0;
	z = g_6a1a[t].frame[fr - 1][3];
	if (z == 0) z = g_05b6[r][c] - g;
	else z = clamp(z - (10 * r + (c == 0 ? 5 : 0)), 5, 100);
	x = clamp(g_6a1a[t].x[fr - 1][side % 2] + g_6a1a[t].off[c][0], 0, x2 - 1);
	y = g_6a1a[t].y[fr - 1] + g_6a1a[t].off[c][1];
	if (g_8466 == 1 && g_8482[1]->count == 1 && r == 0) sc = 0;
	x += (160 - x) * sc / 100;
	if (side % 2 != 0) x -= (160 - g_6a1a[t].x[fr - 1][side % 2]) * 2 * sc / 100;
	x = clamp(x + dx, 0, x2 - 1);
	y += (61 - y) * sc / 100;
	f_74a2(z, t, x, y, x1, x2, side, sc, buf);
}

f_77f2()
{
	int d, k;
	unsigned char buf[10];
	if (g_8f20 > 0) {
		d = (g_82ee - (g_8f20 - 1) + 6) % 4;
		switch (d) {
		case 0:
		case 2:
			buf[0] = 1;
			buf[1] = 2;
			buf[2] = d == 0 ? 4 : 5;
			buf[3] = 0;
			k = 0;
			break;
		case 1:
		case 3:
			buf[0] = 3;
			buf[1] = 0;
			k = d == 3 ? 1 : 0;
			break;
		}
		f_74a2(27, 3, g_6a1a[3].x[buf[0] - 1][k] + 1, g_6a1a[3].y[buf[0] - 1] + 1, 72, 248, k, 0, buf);
	}
	if (g_8f20 == -1) {
		buf[0] = 1;
		buf[1] = 0;
		f_74a2(28, 12, g_6a1a[12].x[0][0], g_6a1a[12].y[0], 72, 248, 0, 0, buf);
	}
}

f_78e7(i) int i;
{
	if (g_846a[i]->z != 255)
		f_4018(g_846a[i]->gfx, g_846a[i]->x, g_846a[i]->y, g_846a[i]->x1, g_846a[i]->x2, 33, 142,
		       g_846a[i]->flip, g_846a[i]->str, 0, g_846a[i]->scale);
}

f_7943(g, r, c) int g, r, c;
{
	int i;
	if (g > g_8466) return -1;
	for (i = 0; i < g_8482[g]->count; i++) {
		if (g_8482[g]->s[i].pos == -1) {
			g_90be[r][c] = 1;
			g_843a[r][c] = 10 * g + i;
			g_8482[g]->s[i].pos = 10 * r + c;
			f_5fdc(g, r, c, -1);
			return 0;
		}
	}
	return -1;
}

f_79e6(g, r, c) int g, r, c;
{
	for (; g <= 3; g++)
		if (f_7943(g, r, c) == 0) return;
}

f_7a0c()
{
	int r, c, i;
	int used[3];
	for (r = 0; r <= g_8454; r++) {
		for (i = 0; i < 3; i++) {
			g_90be[r][i] = 0;
			used[i] = 0;
		}
		for (i = 0; i < 3; i++) {
			do
				c = random(3);
			while (used[c] == 1);
			if (used[0] == 0 && (g_90ba == 1 || r == 0)) c = 0;
			used[c] = 1;
			if (g_843a[r][c] == 0) {
				switch (r) {
				case 0:
					f_79e6(1, r, c);
					break;
				case 1:
					if (g_8466 == 1) f_79e6(1, r, c);
					else f_79e6(2, r, c);
					break;
				case 2:
					if (g_8466 == 1) f_79e6(1, r, c);
					else if (g_8466 == 2) f_79e6(2, r, c);
					else f_79e6(3, r, c);
					break;
				}
			}
		}
	}
}

f_7b60()
{
	g_908e = *g_0002;
	g_9092 = g_908e - g_908a;
	if (g_90b6 <= g_9092) {
		g_908a = g_908e;
		return 1;
	}
	return 0;
}

f_7bbf()
{
	int i, j, t;
	switch (g_845e) {
	case -3:
		f_3921(72, 32, 247, 143);
		break;
	case -2:
		if (*g_0002 - g_908a >= g_90b6) g_906c = (g_906c + 1) % 2;
		f_3989(g_9060[g_906c], 0, 0);
		for (i = 0; i < 12; i++) g_846a[i]->z = 255;
		g_8468 = 0;
		break;
	case -1:
		t = f_7b60();
		for (i = 0; i < 3; i++)
			for (j = 0; j < 3; j++)
				f_75ac(i, j, 0, 100 - g_0580[i][j], 72, 248, t);
		f_77f2();
		if (t) g_82e8 = (g_82e8 + 1) % 2;
		f_2a69();
		break;
	default:
		f_78e7(g_845e);
		break;
	}
	g_845e++;
	if (g_845e == 12) g_845e = -3;
}

f_7d0e()
{
	g_845e = -2;
	do
		f_7bbf();
	while (g_845e != -2);
}

f_7d25(m) int m;
{
	int n, i, j, d, t;
	char buf[80];
	if (g_90b8) {
		f_0582(0x7e9, buf);
		f_51ab(buf, 0);
	}
	t = 0;
	g_908a = *g_0002;
	for (n = 0; n < 4; n++) {
		if (m == 0 && n == 1 && g_8490[1]->sound > 0) f_0827(16);
		do {
			g_845e = -2;
			f_7bbf();
			for (i = 0; i < 3; i++)
				for (j = 0; j < 3; j++) {
					d = j % 2 == 1 || j == 0 ? 0 - g_05fe[m][n] : g_05fe[m][n];
					if (i == 0 && j == 0 && g_90ba == 1) d = 0;
					f_75ac(i, j, g_90be[i][j] == 1 ? d : 0, 100 - g_0580[i][j], 72, 248, t);
				}
			f_77f2();
			f_2a69();
			g_845e = 0;
			do
				f_7bbf();
			while (g_845e != -2);
			t = f_7b60();
			if (t) {
				g_906c = (g_906c + 1) % 2;
				g_82e8 = (g_82e8 + 1) % 2;
			}
		} while (!t);
	}
	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++)
			g_90be[i][j] = 0;
	g_90ba = 0;
	if (g_90b8) {
		f_3921(55, 146, 265, 198);
		g_90b8 = 0;
	}
}

f_7f0b()
{
	int i, k;
	f_3f5b(1);
	f_3989(g_9064, 1, 0);
	g_9068 = f_12ca(72, 33, 247, 143, "VM1.$$$");
	g_906a = 1;
	f_3989(g_9060[0], 1, 0);
	f_1171(12);
	f_1171(7);
	f_270d(5);
	f_270d(6);
	f_270d(7);
	f_270d(10);
	f_270d(11);
	f_270d(12);
	if (g_598e != -1) {
		f_270d(16);
		g_598e = -1;
	}
	f_528b(0);
	f_1171(1);
	f_1171(2);
	f_3996(g_8d0a, 1);
	f_3996(g_8d0e, 1);
	if (g_905e == 23) f_0b7a(55, 146, 265, 198);
	for (i = 0; i < 7; i++) {
		free(g_8490[i]);
		free(g_8482[i]);
	}
	for (i = 0; i < 12; i++) free(g_846a[i]);
	for (k = 15; k < 18; k++)
		if (g_5b48[k] != 255) f_1171(k);
	f_2663(1, 0);
	f_2663(5, 4);
	f_2663(7, 6);
}

f_80b1()
{
	int g, i, d, x;
	for (g = 0; g < 7; g++) {
		for (i = 0; i < 6; i++) {
			x = g_8482[g]->shield[i];
			if (x > 0) {
				switch (i) {
				case 0: d = x / 10; break;
				case 1: d = x / 10; break;
				case 2: d = x / 12; break;
				case 3: d = x / 12; break;
				case 4: d = x / 20; break;
				case 5: d = 1; break;
				}
				if (d < 1) d = 1;
				x -= d;
				if (x < 0) x = 0;
				g_8482[g]->shield[i] = x;
			}
		}
		for (i = 0; i < 6; i++)
			if (g_8482[g]->f402[i] > 0) g_8482[g]->f402[i]--;
	}
	if (g_82fa > 0) g_82fc = g_8482[0]->shield[4];
	if (g_82fc <= 0) {
		g_82fa = 0;
		g_82fc = 0;
	}
}

f_81e8()
{
	int i, k, len;
	char buf[80];
	f_6f80();
	f_688b();
	f_652d(6);
	f_80b1();
	for (i = 0; i < g_69c8; i++)
		if (g_8482[0]->s[i].f31 < 1 || g_8482[0]->s[i].f31 > g_8466) g_8482[0]->s[i].f31 = 1;
	f_528b(1);
	if (g_845c == 1) {
		for (i = 0; i < g_69c8; i++) {
			if (g_905e == 15 && g_8458 == 1 && g_0e36 == 225) {
				g_8482[0]->s[i].status = 0;
				g_8482[0]->s[i].sta = g_8482[0]->s[i].stamax;
				g_8482[0]->s[i].hp = g_8482[0]->s[i].hpmax;
				for (k = 0; k < 10; k++) g_8482[0]->s[i].cond[k] = 0;
				strcpy(buf, &g_5bf4[i]);
				f_5309(buf);
				len = strlen(buf);
				buf[len] = ' ';
				f_0582(0xdc6, &buf[len + 1]);
				f_6efb(i);
				f_1b81(i, 1);
				f_5351(buf, 10);
				f_5149(g_905a);
			} else {
				f_6efb(i);
				f_1b81(i, 1);
			}
		}
		f_7f0b();
		g_830a = g_905e;
	} else
		g_830a = 11;
}

f_8363()
{
	int i;
	struct group tg;
	setmem(g_843a, 18, 0);
	for (i = 0; i < 7; i++) setmem(g_8482[i], 420, 0);
	for (i = 0; i < 7; i++) g_8482[i]->count = 0;
	g_8466 = 0;
	g_845c = 0;
	g_845e = -2;
}

f_83d7()
{
	int u1, u2;
	g_84a2 = 0;
	if (g_0e36 == 225) g_845a = 1;
	f_8363();
	f_57f4(g_0e36, 1);
	g_84a0 = g_8490[1]->f168[g_8452];
	g_849e = -1;
	f_675a();
	f_5cae();
}

f_8426()
{
	int i, len, u;
	char buf[80];
	struct group tg;
	struct monster tm;
	struct sprite ts;
	g_90bc = 1;
	g_8454 = clamp(g_8456, 0, 2);
	g_8458 = 0;
	if (g_82b6 != -1) {
		while (f_3fca()) ;
		f_294e(0);
	}
	f_118c();
	f_1171(0);
	f_1171(4);
	f_1171(6);
	f_2723(5, 5, 1);
	f_2723(6, 6, 1);
	f_2723(7, 7, 1);
	f_2723(10, 10, 1);
	f_2723(11, 11, 1);
	f_2723(12, 12, 1);
	f_2663(9, 7);
	f_2663(82, 12);
	g_9060[0] = f_397c(72, 33, 247, 143, 2, 0);
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	g_9064 = f_397c(72, 33, 247, 143, 2, 0);
	for (i = 0; i < 7; i++) {
		g_8490[i] = malloc(232);
		g_8482[i] = malloc(420);
		if (g_8490[i] == 0 || g_8482[i] == 0) fatal(29);
	}
	for (i = 0; i < 12; i++) {
		g_846a[i] = malloc(24);
		if (g_846a[i] == 0) fatal(29);
		g_846a[i]->z = 255;
	}
	for (i = 15; i < 18; i++) {
		g_5b48[i] = 255;
		g_5b5a[i] = 0;
	}
	g_8d0e = f_396f(8, 165, 314, 198);
	g_8d0a = f_396f(65, 146, 255, 164);
	f_2663(2, 1);
	f_2663(3, 2);
	f_528b(0);
	f_83d7();
	g_90b8 = g_905e == 18 ? 0 : 1;
	g_90ba = g_905e == 18 ? 1 : 0;
	if (g_905e == 18 && g_8466 > 1) {
		f_528b(1);
		f_07a5(1);
		strcpy(buf, g_8490[1]);
		f_5309(buf);
		len = strlen(buf);
		f_0582(0xdb8, &buf[len]);
		f_5351(buf, 17);
	}
	f_6f80();
	g_908a = *g_0002;
	g_830a = 11;
}

f_86ff()
{
	int i;
	g_90b6 = 5;
	for (i = 0; i < g_69c8; i++) {
		f_6efb(i);
		f_5095(i, 1);
	}
	f_7a0c();
	f_7d25(0);
	f_7d0e();
	if (g_90bc == 0) f_6a5d();
	g_90bc = 0;
	g_830a = 12;
}
