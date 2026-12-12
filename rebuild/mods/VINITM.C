/* VINIT.OVR - reconstructed source (Aztec C86 4.10d, cc +c -n) */

extern int g_830a;
char *mkname();
long lseek(), f_0000();
char *malloc();
extern int g_905c, g_9088, g_905a, g_9058, g_9056, g_0e32, g_5b3e, g_0e24, g_0e22;
extern int g_5212, g_5214, g_3e0a[], g_5b72[], g_598e, g_82b6, g_904c, g_830a;
extern int g_5528, g_552a;
extern int *g_0e34, *g_59f8, *g_1008, *g_100a;
extern long g_0e2e, g_0e2a, g_0e26, g_0e1e, g_0e1a, g_0e16, g_5be0[];
extern char *g_0e14, *g_0e12, *g_0e10, *g_0e0e;
extern unsigned char g_5986, g_598a, g_5984, g_5990[];
extern char g_5978, g_5979;
extern int g_5980;
extern char g_5642[], g_5524[], g_5218[], g_100c[], g_906e[];
extern struct { char c[20]; } g_5b7c[];
char *mkname(), *malloc();
long f_3962(), f_518d(), f_0000();
extern long far *g_0002;
extern unsigned char g_7ed4[][2], g_7f1d[];
unsigned char f_3b79();
static int g_91b8;
extern int g_8450, g_844e, g_844c, g_010c, g_5216, g_9056, g_0e32, g_5b3e, g_830a;
extern unsigned char g_5b48[], g_5b5a[], g_5989;
long f_397c();
extern int g_906a, g_9068, g_69c8, g_830a, g_5b70, g_5b6e, g_5b6c, g_904c, g_5212, g_0e36;
extern int g_8af2[];
extern long g_8d06, g_69a4[], g_82d0[];
extern unsigned char g_5b48[], g_5b5a[];
long f_396f();

ovmain()
{
	switch (g_830a) {
	case 0: f_53ef(); break;
	case 1: f_5b0e(); break;
	case 8: f_6384(); break;
	case 2: f_6450(); break;
	}
	return 0;
}

f_508c(name, p) char *name; int p;
{
	int fd;
	if ((fd = open(mkname(name, 0), 0)) == -1) fatal(5);
	f_3660(fd, p);
	close(fd);
}

f_50cb(name, p) char *name; int p;
{
	int fd;
	if ((fd = open(mkname(name, 1), 0)) == -1) fatal(7);
	f_4059(fd, p, 0);
	close(fd);
}

f_5111(name, buf, n) char *name; char *buf; int n;
{
	int fd;
	if ((fd = open(mkname(name, 0), 0)) == -1) fatal(8);
	read(fd, buf, n);
	close(fd);
}

f_5153(name) char *name;
{
	int fd;
	if ((fd = open(mkname(name, 0), 0)) == -1) fatal(8);
	f_3da9(fd);
	close(fd);
}

long f_518d(name) char *name;
{
	int fd;
	long size;
	long x;
	char *buf;
	if ((fd = open(mkname(name, 0), 0)) == -1) fatal(6);
	size = lseek(fd, 0L, 2);
	x = f_0000(size);
	buf = malloc((int)size);
	if (x == 0 || buf == 0) fatal(6);
	lseek(fd, 0L, 0);
	read(fd, buf, (int)size);
	close(fd);
	f_0013((char far *)buf, x, (int)size);
	free(buf);
	return x;
}

f_5258(bright, contrast, src) int bright, contrast; unsigned char src[][3];
{
	int i, j, t, r, g, b;
	unsigned char pal[256][3];
	unsigned char map[512];

	for (i = 0; i < 256; i++) {
		for (j = 0; j < 3; j++) {
			if ((pal[i][j] = clamp(src[i][j] + bright, 0, 63)) > 32) {
				t = ((pal[i][j] - 32) * contrast) / 32;
				pal[i][j] = clamp(pal[i][j] + t, 0, 63);
			} else if (pal[i][j] < 32) {
				t = ((32 - pal[i][j]) * contrast) / 32;
				pal[i][j] = clamp(pal[i][j] - t, 0, 63);
			}
		}
	}
	setmem(map, 512, 255);
	for (i = 0; i < 256; i++) {
		r = pal[i][0] / 8;
		g = pal[i][1] / 8;
		b = pal[i][2] / 8;
		map[r*64 + g*8 + b] = i;
	}
	f_4152(pal, map);
	f_411e(-1, -1, -1);
}

f_53ef()
{
	int dsk, fd, i, j, c, e;
	char pal[782];

	g_905c = 0;
	g_0e2e = 0;
	g_0e2a = 0;
	g_0e26 = 0;
	if ((g_9088 = open("SCENARIO.HDR", 0)) == -1) fatal(1);
	read(g_9088, g_5642, 0x34c);
	close(g_9088);
	g_905a = 0x36;
	g_9058 = g_5986;
	switch (g_598a) {
	case 0xff: fatal(2); break;
	case 1: dsk = 1; break;
	case 2: dsk = 2; break;
	default: fatal(2); break;
	}
	g_9056 = f_2e67(dsk);
	if ((g_9056 & 1) || (g_9056 & 2)) ;
	else fatal(3);
	g_0e34 = &g_905c;
	c = g_5984;
	if (c == 6) c = 4;
	e = c == 0 ? 0 : g_5980;
	f_3f75(e, c);
	g_59f8 = &g_905c;
	g_0e32 = 0;
	g_5b3e = 0;
	for (i = 0; i < 100; i++)
		g_5990[i] = random(100);
	f_01cd();
	if (f_3962(0, 0) < 0x16200L) fatal(4);
	f_508c("VBFONT0.VGA", 0);
	f_508c("VBFONT1.VGA", 1);
	f_508c("VBFONT2.VGA", 2);
	f_508c("VBFONT3.VGA", 3);
	f_508c("VCFONT1.VGA", 4);
	f_508c("VCPORT0.VGA", 5);
	f_508c("VCFONT2.VGA", 6);
	f_508c("VCFONT3.VGA", 7);
	f_1ab1();
	g_0e2e = f_518d("VMPNTR0.VGA");
	g_0e2a = f_518d("VMPNTR1.VGA");
	g_0e26 = f_518d("VMPNTR2.VGA");
	f_50cb("BASEDATA.VGA", 3);
	g_1008 = &g_905c;
	f_5111("MASTER.HDR", g_5524, 0x52);
	f_5111("DISK.HDR", g_5218, 0x30c);
	f_5111("MSG.HDR", g_100c, 0x2dfe);
	f_5111("PCFILE.DBS", g_906e, 0x18);
	f_5153("MISC.HDR");
	if ((g_0e24 = open(mkname("MSG.DBS", 0), 0)) == -1) fatal(9);
	g_5212 = -1;
	for (g_5214 = 0; g_5214 < 4; g_5214++)
		g_3e0a[g_5214] = -1;
	g_5214 = 0;
	for (i = 0; i < 5; i++) {
		g_5b72[i] = -1;
		g_5b7c[i].c[0] = 0;
		g_5be0[i] = 0;
	}
	if ((g_0e22 = open(mkname("SCENARIO.DBS", 0), 0)) == -1) fatal(10);
	f_0a0b();
	f_2723(0, 0, 1);
	f_2723(1, 1, 1);
	f_2723(2, 2, 1);
	f_2723(3, 3, 1);
	f_2723(4, 4, 1);
	f_2723(8, 8, 1);
	f_2723(9, 9, 1);
	g_598e = -1;
	g_82b6 = -1;
	g_100a = &g_905c;
	g_0e1e = 0;
	g_0e1a = 0;
	g_0e16 = 0;
	g_0e14 = 0;
	g_0e12 = 0;
	g_0e10 = 0;
	g_0e0e = 0;
	g_0e1e = f_0000(0x400L);
	if (g_0e1e == 0) fatal(13);
	g_0e1a = f_0000(0x1000L);
	if (g_0e1a == 0) fatal(13);
	g_0e16 = f_0000(0x1000L);
	if (g_0e16 == 0) fatal(13);
	g_0e14 = malloc(g_5528);
	if (g_0e14 == 0) fatal(13);
	g_0e12 = malloc(g_552a);
	if (g_0e12 == 0) fatal(13);
	g_0e10 = malloc(0xc00);
	if (g_0e10 == 0) fatal(13);
	g_0e0e = malloc(0x400);
	if (g_0e0e == 0) fatal(13);
	g_904c = 0;
	if ((fd = open(mkname("PALETTE.DEF", 0), 0)) == -1) fatal(14);
	read(fd, pal, 0x300);
	close(fd);
	f_5258(g_5978, g_5979, pal);
	g_830a = 1;
}

f_58fe(name, mode) char *name; int mode;
{
	int fd;
	f_3f5b(0);
	if ((fd = open(mkname(name, 1), 0)) == -1) fatal(14);
	f_4025(fd, 0);
	close(fd);
	if (mode == 1)
		f_3921(0, 0, 319, 199);
	else if (mode == 2) {
		f_411e(0, 0, 0);
		f_3921(0, 0, 319, 199);
		f_4104(0);
	}
}

f_5991()
{
	int k;
	if (g_91b8 == -1) return 0;
	if (f_3a97(1)) {
		k = f_3b79(1);
		g_91b8 |= (k == 27);
	}
	return g_91b8;
}

f_59cf(n) int n;
{
	long end;
	end = n + *g_0002;
	while (*g_0002 < end) {
		if (f_5991()) return;
		f_34d0(10);
	}
}

f_5a1a(n, pct) int n, pct;
{
	int x, y;
	char buf[10];
	buf[0] = n;
	buf[1] = 0;
	x = g_7ed4[n][0];
	y = g_7f1d[n];
	if (pct) {
		x += ((160 - x) * pct) / 100;
		y += ((49 - y) * pct) / 100;
	}
	f_4018(15, x, y, 0, 319, 0, 199, 0, buf, 0, pct);
}

f_5a9d(a, b, c, d) int a, b, c, d;
{
	f_3948(0, 0, 319, 199, 0);
	f_5a1a(a, 0);
	if (b) f_5a1a(b, 0);
	if (c) f_5a1a(c, 0);
	f_3921(0, 0, 319, 199);
	if (d) f_59cf(d);
}

f_5b0e()
{
	int n, j, unused, i;
	long h;
	unsigned char buf[80];
	unsigned char *p;
	int msg, type, x, prev, mode;

	if (g_8450 = f_29ed()) {
		f_282e(0, 0);
		g_844e = g_010c;
	}
	for (i = 0; i < 18; i++) {
		g_5b48[i] = 0xff;
		g_5b5a[i] = 0;
	}
	f_2663(60, 15);
	f_3948(0, 0, 319, 199, 0);
	f_5a1a(1, 0);
	f_411e(0, 0, 0);
	f_3921(0, 0, 319, 199);
	f_4104(0);
	g_91b8 = 1;	/* MOD: skip the book animation */
	if (!f_5991()) {
		if (g_8450) g_844c = f_29ab(0, g_844e, 0);
		f_59cf(180);
	}
	if (!f_5991()) f_5a9d(2, 3, 0, 10);
	if (!f_5991()) f_5a9d(4, 5, 0, 10);
	if (!f_5991()) f_5a9d(6, 7, 0, 10);
	if (!f_5991()) f_5a9d(8, 9, 10, 10);
	if (!f_5991()) f_5a9d(11, 12, 13, 10);
	if (!f_5991()) f_5a9d(14, 15, 0, 10);
	if (!f_5991()) f_5a9d(16, 17, 0, 0);
	f_1171(15);
	if (!f_5991()) {
		f_2663(61, 15);
		f_59cf(152);
		if (!f_5991()) f_5a9d(1, 2, 3, 10);
		if (!f_5991()) f_5a9d(4, 5, 6, 10);
		if (!f_5991()) f_5a9d(7, 8, 0, 0);
		f_59cf(144);
		if (!f_5991()) f_5a9d(9, 10, 11, 10);
		if (!f_5991()) f_5a9d(12, 13, 14, 10);
		if (!f_5991()) f_5a9d(15, 16, 17, 0);
		f_59cf(5);
		f_1171(15);
	}
	if (!f_5991()) {
		f_2663(62, 15);
		if (!f_5991()) f_3948(0, 0, 319, 199, 0);
		if (!f_5991()) f_5a1a(1, 0);
		if (!f_5991()) f_5a1a(2, 0);
		if (!f_5991()) f_5a1a(3, 0);
		if (!f_5991()) f_5a1a(4, 0);
		if (!f_5991()) f_3921(0, 0, 319, 199);
		f_59cf(5);
		f_1171(15);
	}
	if (!f_5991()) {
		f_58fe("TIT1SCRN.VGA", 1);
		f_59cf(5);
	}
	f_58fe("TIT2SCRN.VGA", 0);
	f_2663(63, 15);
	if (!f_5991()) {
		f_3921(0, 0, 319, 199);
		f_59cf(12);
		h = f_397c(55, 0, 272, 98, 2, 0);
		for (n = 95; n >= 0; n -= 5) {
			f_3989(h, 0, 0);
			f_5a1a(1, n);
			f_3921(55, 9, 272, 98);
		}
		f_3989(h, 1, 0);
	} else {
		f_5a1a(1, 0);
		x = 160 - (f_38ca("REBUILT FROM SOURCE", 2) + 1) / 2;	/* MOD */
		f_3850(x, 184);
		f_386a(1, 0);
		f_3895("REBUILT FROM SOURCE", 2);
		f_3921(0, 0, 319, 199);
	}
	f_1171(15);
	h = f_397c(0, 102, 319, 162, 2, 0);
	f_5991();
	msg = g_91b8 ? 0xb69 : 0xb54;
	f_0582(msg, buf);
	p = buf;
	n = 0;
	do {
		prev = n;
		n = *p;
		p++;
		for (j = 0; j < n; j++) {
			type = *p;
			p++;
			if (type == 2) {
				x = 160 - (f_38ca(p, 2) + 1) / 2;
				f_3850(x - 1, 12 * j + 102);
				f_386a(12, 0);
				f_3895(p, 2);
				f_3850(x + 1, 12 * j + 102);
				f_386a(12, 0);
				f_3895(p, 2);
				f_3850(x, 12 * j + 103);
				f_386a(12, 0);
				f_3895(p, 2);
				f_3850(x, 12 * j + 101);
				f_386a(12, 0);
				f_3895(p, 2);
				f_3850(x, 12 * j + 102);
				f_386a(1, 0);
				f_3895(p, 2);
			} else {
				if (type == 3) {
					x = 160 - strlen(p) * 6 / 2;
					mode = 0;
				} else {
					x = 160 - (f_38ca(p, 2) + 1) / 2;
					mode = 2;
				}
				f_3850(x - 1, 12 * j + 102);
				f_386a(type == 1 ? 0x22 : 0, 0);
				f_3895(p, mode);
				f_3850(x + 1, 12 * j + 102);
				f_386a(type == 1 ? 0x22 : 0, 0);
				f_3895(p, mode);
				f_3850(x, 12 * j + 103);
				f_386a(type == 1 ? 0x22 : 0, 0);
				f_3895(p, mode);
				f_3850(x, 12 * j + 101);
				f_386a(type == 1 ? 0x22 : 0, 0);
				f_3895(p, mode);
				f_3850(x, 12 * j + 102);
				f_386a(type == 1 ? 0x16 : 0x55, 0);
				f_3895(p, mode);
			}
			msg++;
			f_0582(msg, buf);
			p = buf;
		}
		f_404c(50, 102, 269, (n > prev ? 12 * n : 12 * prev) + 102, 0);
		f_59cf(16);
		f_3989(h, 0, 0);
		if (f_5991() && msg < 0xb69) {
			msg = 0xb69;
			f_0582(msg, buf);
			p = buf;
		}
	} while (g_5216 == 0);
	if (f_5991()) g_91b8 = -1;
	f_59cf(50);
	f_3989(h, 1, 0);
	if (g_8450) {
		if (g_91b8 == 0)
			while (f_3fca()) ;
		f_2962(g_844e, g_844c);
		f_294e(0);
	} else
		while (!f_0b36()) ;
	f_3c5e();
	f_4111(0, 0, 0, 0);
	f_3948(0, 0, 319, 199, 0);
	f_3921(0, 0, 319, 199);
	f_3f5b(1);
	if ((g_9056 & 0x1000) && g_5989 == 1) {
		f_4073();
		g_0e32 = 1;
	} else
		g_0e32 = 0;
	g_5b3e = 0;
	g_830a = 2;
}

f_6384()
{
	int i;
	if (g_906a) {
		f_14a0(g_9068, 1);
		g_906a = 0;
	}
	f_3996(g_8d06, 1);
	g_69c8 = 0;
	for (i = 0; i < 6; i++)
		f_3996(g_69a4[i], 1);
	for (i = 0; i < 6; i++)
		f_3996(g_82d0[i], 1);
	f_118c();
	f_1171(0);
	f_1171(3);
	f_1171(4);
	f_1171(6);
	f_1171(8);
	f_1171(14);
	g_830a = 2;
	f_3c5e();
}

f_6450()
{
	int i, j, x, y;
	f_40dd(0);
	f_386a(1, 0);
	f_3850(0, 0);
	for (j = 0; j < 18; j++) {
		g_5b48[j] = 0xff;
		g_5b5a[j] = 0;
	}
	g_906a = 0;
	g_5b70 = 0;
	g_5b6e = 0;
	g_5b6c = -1;
	f_2663(1, 0);
	f_2663(4, 3);
	f_2663(5, 4);
	f_2663(7, 6);
	f_2663(12, 8);
	f_2663(0, 14);
	if (g_904c == 0) f_08d7();
	f_58fe("MAINSCRN.VGA", 2);
	for (i = 0; i < 6; i++) {
		x = i / 3 * 40 + 25 * i + 68;
		y = 6;
		g_82d0[i] = f_396f(x, y, x + 17, y + 14);
	}
	g_5212 = -1;
	g_69c8 = 0;
	for (i = 0; i < 6; i++) {
		g_8af2[i] = -1;
		x = i % 2 * 252 + 5;
		y = i / 2 * 45 + 18;
		g_69a4[i] = f_396f(x, y, x + 59, y + 43);
	}
	g_8d06 = f_396f(305, 185, 316, 196);
	g_0e36 = 0;
	g_830a = 4;
}
