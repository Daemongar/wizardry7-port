/* vga.c : VGA.DRV in C (port/VGA.md says what each entry does and where it is in the driver). The driver drew into a
 * back buffer of 64 KB and copied pieces of it to the screen (A000h); both are here, with the palette and the mouse.
 * The window (sys.c) shows `screen` through `dac`, with the mouse pointer over it. Data of the driver itself (the
 * default mouse pointer, the colour table for fading) is read from the player's VGA.DRV when the game starts. */
#include "port.h"
#include "sys.h"
#include "vgapal.h"
#include <stdio.h>

unsigned char vga_back[0x10000 + 320];	/* the back buffer: offsets wrap at 64 KB as in its segment */
unsigned char vga_screen[0x10000];	/* A000h: what is shown */
unsigned char vga_dac[768];		/* the colours shown, 6 bits each */
static unsigned char pal[768];		/* the game's palette (DSLOW's vgapal): fades go towards it */
static unsigned char cube[512];		/* 2427h: colour for each 8x8x8 point of the colour cube, 0FFh none */
int vga_dirty;				/* the window should be drawn again */

static i16 fgc, bgc, curx, cury;	/* 293h, 291h, 295h, 297h */
static i16 nomask;			/* 299h */

#define BACK(o) vga_back[(u16)(o)]

/* ---- the driver's own data, from VGA.DRV ----------------------------------------------------------------------- */
static unsigned char drv[0x4900];	/* the driver as loaded: drv[x] is the byte at offset x of its segment */
static int drv_ok;

static void load_driver(void)
{
	int fd = open("VGA.DRV", 0);
	if (fd < 0) { fprintf(stderr, "VGA.DRV not found: it is needed for the mouse pointer and fades\n"); return; }
	drv_ok = read(fd, drv + 0x100, sizeof drv - 0x100) > 0x2700;
	close(fd);
}

/* ---- start ------------------------------------------------------------------------------------------------------ */
struct mouse vga_mouse;

void vga_start(void)
{
	load_driver();
	memcpy(pal, vgapal, 768);
	memcpy(vga_dac, vgapal, 768);
	if (drv_ok) memcpy(cube, drv + 0x2427, 512);
	vga_mouse.pw = vga_mouse.ph = 10;
	vga_dirty = 1;
}

/* ---- text (11-14, 25) --------------------------------------------------------------------------------------------- */
static u16 fw(const unsigned char *p) { return (u16)(p[0] | p[1] << 8); }

void vga_char(unsigned char *f, i16 c)
{
	u16 di = (u16)(cury * 320 + curx), row = di;
	int w = f[0], h = f[1], cw, idx, n, bits, left;
	u16 si;
	const unsigned char *e = f + 0x10 + (u16)(c * 2);
	unsigned char fg = (unsigned char)fgc, bg = (unsigned char)bgc, b, m;
	idx = e[0];
	si = (u16)(idx * fw(f + 10) + 0x110);
	cw = e[1];
	curx += cw;
	curx += (signed char)f[7];
	if (f[2] & 1) {				/* a byte a point; with font[6] & 2, 0FFh is clear */
		for (; h; h--, row += 320) {
			di = row;
			for (n = 0; n < cw; n++, di++) {
				b = f[(u16)(si + n)];
				if (!(f[6] & 2) || b != 0xff) BACK(di) = b;
			}
			si += w;
		}
	} else if (nomask == 0 && (f[6] & 2)) {	/* 1 bit a point, a mask beside: points outside it are left */
		u16 mk = (u16)(idx * fw(f + 14) + fw(f + 12));
		for (; h; h--, row += 320) {
			di = row;
			for (left = w; left; ) {
				b = f[si++];
				m = f[mk++];
				bits = left > 8 ? 8 : left;
				left -= bits;
				for (; bits; bits--, b <<= 1, m <<= 1, di++)
					if (m & 0x80) BACK(di) = (b & 0x80) ? fg : bg;
			}
		}
	} else {					/* 1 bit a point, font[3] bytes a row */
		int skip = f[3] - ((cw + 7) >> 3);
		for (; h; h--, row += 320) {
			di = row;
			for (left = cw; left; ) {
				b = f[si++];
				bits = left > 8 ? 8 : left;
				left -= bits;
				for (; bits; bits--, b <<= 1, di++) BACK(di) = (b & 0x80) ? fg : bg;
			}
			si += skip;
		}
	}
}

void f_386a(i16 f, i16 b) { fgc = f; bgc = b; }
void f_3850(i16 x, i16 y) { curx = x; cury = y; }
void f_385d(void) { port_missing("screen 14 f_385d"); }		/* the game never calls it */
void f_40dd(i16 a) { nomask = a; }

/* ---- the back buffer (15, 17-19) and the screen (16) --------------------------------------------------------------- */
void f_392e(i16 c) { memset(vga_back, (unsigned char)c, 0xfa00); }

void f_3921(i16 x1, i16 y1, i16 x2, i16 y2)
{
	u16 o = (u16)(y1 * 320 + x1), w = (u16)(x2 - x1 + 1), h = (u16)(y2 - y1 + 1), i;
	for (; h; h--, o += 320)
		for (i = 0; i < w; i++) vga_screen[(u16)(o + i)] = BACK(o + i);
	vga_dirty = 1;
}

void f_393b(i16 x, i16 y, i16 c) { BACK(y * 320 + x) = (unsigned char)c; }

void f_3948(i16 x1, i16 y1, i16 x2, i16 y2, i16 c)
{
	u16 o = (u16)(y1 * 320 + x1), w = (u16)(x2 - x1 + 1), h = (u16)(y2 - y1 + 1), i;
	for (; h; h--, o += 320)
		for (i = 0; i < w; i++) BACK(o + i) = (unsigned char)c;
}

void f_3955(i16 x1, i16 y1, i16 x2, i16 y2)
{
	u16 o = (u16)(y1 * 320 + x1), w = (u16)(x2 - x1 + 1), h = (u16)(y2 - y1 + 1), i;
	for (; h; h--, o += 320)
		for (i = 0; i < w; i++) BACK(o + i) = (unsigned char)~BACK(o + i);
}

/* ---- pieces of the back buffer (20, 21): far memory, 6 words of header (offset, 0, height, width, size), the rows -- */
i32 f_396f(i16 x1, i16 y1, i16 x2, i16 y2)
{
	u16 w = (u16)(x2 - x1 + 1), h = (u16)(y2 - y1 + 1), o = (u16)(y1 * 320 + x1), i;
	u32 size = (u32)w * h;
	i32 hd = lmalloc((i32)size + 12);
	unsigned char *p;
	if (!hd) { fprintf(stderr, "SAVEAREA out of memory.\n"); exit(1); }
	p = far_ptr(hd);
	{
		u16 hdr[6] = { o, 0, h, w, (u16)size, (u16)(size >> 16) };
		for (i = 0; i < 6; i++) { p[2 * i] = (unsigned char)hdr[i]; p[2 * i + 1] = (unsigned char)(hdr[i] >> 8); }
	}
	p += 12;
	for (; h; h--, o += 320)
		for (i = 0; i < w; i++) *p++ = BACK(o + i);
	return hd;
}

void f_3996(i32 hd, i16 end)
{
	unsigned char *p;
	u16 o, h, w, i;
	if (!hd) return;
	p = far_ptr(hd);
	o = fw(p); h = fw(p + 4); w = fw(p + 6);
	p += 12;
	for (; h; h--, o += 320)
		for (i = 0; i < w; i++) BACK(o + i) = *p++;
	if (end) lfree(hd);
}

/* ---- memory of the driver: slots ------------------------------------------------------------------------------------ */
static unsigned char *pics[20];		/* 229h: picture files (5, 6, 22) */
static unsigned char *mazes[10];	/* BC6h: maze picture files (8, 9, 35) */
static u16 mazeplace[10];		/* 27Dh: where the placements begin */
static unsigned char *screens[5];	/* 251h: whole back buffers (7, 26, 36) */

static void die(const char *msg) { fprintf(stderr, "%s\n", msg); exit(1); }

/* 40: free memory of a kind: 0 DOS, 1 EMS, 2 the driver's block, 3 disk. Here there is always enough but EMS */
i32 f_3962(i16 kind, i16 page)
{
	(void)page;
	return kind == 1 ? 0 : 0x40000L;
}

/* 7: the back buffer from a saved screen (arg 2 = 1), EMS (2), or 64000 bytes of a file */
void f_4025(i16 a, i16 how)
{
	if (how == 1) {
		if ((u16)a >= 5 || !screens[a]) die("screen slot empty");
		memcpy(vga_back, screens[a], 0xfa00);
	} else if (how == 2) die("screen from EMS: no EMS here");
	else read(a, vga_back, 0xfa00);
}

/* 26: the back buffer into screen slot -a, or into file a */
void f_403f(void) { port_missing("screen 26 f_403f"); }		/* the game never calls it */

/* 36: frees screen slot -a */
void f_4032(void) { port_missing("screen 36 f_4032"); }		/* the game never calls it */

/* 8: LOAD_MAZE: a maze picture file into slot k */
void f_4059(i16 fd, i16 k, i16 ems)
{
	i32 size, at;
	if ((u16)k >= 10) die("LOAD_MAZE called with bad slot number.");
	if (mazes[k]) die("LOAD_MAZE called with filled slot number.");
	if (ems) die("LOAD_MAZE from EMS: no EMS here");
	at = lseek(fd, 0, 1);
	size = lseek(fd, 0, 2) - at;
	lseek(fd, at, 0);
	mazes[k] = calloc(1, (size_t)size + 0x10000);	/* room: the driver's reads ran on past the end */
	read(fd, mazes[k], (int)(size > 0x7fff ? 0x7fff : size));
	if (size > 0x7fff) {
		i32 got = 0x7fff;
		while (got < size) {
			int n = read(fd, mazes[k] + got, (int)(size - got > 0x7fff ? 0x7fff : size - got));
			if (n <= 0) break;
			got += n;
		}
	}
	mazeplace[k] = (u16)(fw(mazes[k]) * 6 + 4);
}

/* 35: frees maze slot k */
void f_400b(i16 k)
{
	if ((u16)k >= 10 || !mazes[k]) return;
	free(mazes[k]);
	mazes[k] = 0;
}

/* 9: placement a of maze slot k, in mode: 0 copy, 2 0FFh clear, 3 black where not clear, else or. b >= 0: the
 * picture of placement a, mirrored, at the place of placement b */
void f_4066(i16 k, i16 a, i16 mode, i16 b)
{
	unsigned char *m = mazes[k], *pc, *pl;
	u16 di, rowlen, src, width;
	int rows, n;
	if ((u16)k >= 10 || !m) die("Draw_Maze called with empty slot");
	pl = m + mazeplace[k] + a * 5;
	pc = m + 4 + pl[0] * 6;			/* the picture: paragraph, offset, width / 8, height */
	if (b != -1) pl = m + mazeplace[k] + b * 5;
	if (pl[4] == 0) return;
	width = (u16)(pl[4] << 3);
	di = (u16)((((signed char)pl[1]) + pl[3]) << 3);
	di = (u16)(di + pl[2] * 320);
	rowlen = (u16)(pc[4] << 3);
	if (b == -1) src = (u16)(fw(pc + 2) + (pl[3] << 3));
	else src = (u16)(fw(pc + 2) + (pc[4] << 3) - 1 - (pl[3] << 3));
	m += (u32)fw(pc) * 16;
	for (rows = pc[5]; rows; rows--, di += 320, src += rowlen) {
		u16 s = src, d = di;
		for (n = width; n; n--, d++) {
			unsigned char v = m[s];
			s = b == -1 ? (u16)(s + 1) : (u16)(s - 1);
			switch (mode) {
			case 0: BACK(d) = v; break;
			case 2: if (v != 0xff) BACK(d) = v; break;
			case 3: if (v != 0xff) BACK(d) = 0; break;
			default: BACK(d) |= v; break;
			}
		}
	}
}

/* 5: picture file into slot k: a size of 4 bytes, then the pictures */
void f_3ff1(i16 fd, i16 k)
{
	unsigned char n[4];
	u32 size;
	if ((u16)k >= 20) die("Picture slot out of range");
	if (pics[k]) { fprintf(stderr, "Picture slot %02d not free.\n", k); exit(1); }
	read(fd, n, 4);
	size = n[0] | n[1] << 8 | (u32)n[2] << 16 | (u32)n[3] << 24;
	pics[k] = calloc(1, size + 0x10000);
	{
		u32 got = 0;
		while (got < size) {
			int r = read(fd, pics[k] + got, (int)(size - got > 0x1000 ? 0x1000 : size - got));
			if (r <= 0) break;
			got += r;
		}
	}
}

/* 22: frees picture slot k */
void f_3ffe(i16 k)
{
	if ((u16)k >= 20 || !pics[k]) return;
	free(pics[k]);
	pics[k] = 0;
}

unsigned char *vga_pics(i16 k) { return (u16)k < 20 ? pics[k] : 0; }

/* 6: draws the pictures numbered in the string p (all the size of the first) from picture slot k at x, y, inside
 * x1..x2, y1..y2. flags: 1 mirrored left-right, 2 upside down. mode 2: added to what is there (light). pct 1-99: that
 * share of the columns and rows left out, and the colours darker by pct / 12 (far away). Clipping too is done by
 * leaving out columns and rows: the driver marks them in two bitmaps (2E2Bh columns, 2E53h rows). */
static unsigned char colmap[256], rowmap[256];

static void mark_every(unsigned char *bm, u16 total, u16 n)	/* f_329f: n of total left out, spread evenly */
{
	u16 step = total / n, rem = total % n, acc = n >> 1, si = (u16)(step - 1);
	for (;;) {
		acc += rem;
		if (acc >= n) { acc -= n; si++; }
		if (si >= total || (si & 0x8000)) return;
		bm[si >> 3] |= (unsigned char)(0x80 >> (si & 7));
		si += step;
	}
}

/* the first `first` columns not yet left out are left out; returns how many were left out already among them, and
 * where it got to, as the driver's walk does */
static u16 mark_first(unsigned char *bm, u16 first, u16 *pos)
{
	u16 cnt = 0, cx = first, at = 0;
	for (; cx; cx--, at++) {
		unsigned char bit = (unsigned char)(0x80 >> (at & 7));
		if (!(bm[at >> 3] & bit)) bm[at >> 3] |= bit;
		else { cnt++; cx++; }
	}
	*pos = at;
	return cnt;
}

static int bits8(unsigned char b) { int n = 0; for (; b; b &= (unsigned char)(b - 1)) n++; return n; }

static const unsigned char *ramp_end(void) { return drv + 0x381b; }	/* last colour of each colour's ramp */

static unsigned char shade(unsigned char v, unsigned char under, int mode, u16 dim)
{
	const unsigned char *t = ramp_end();
	unsigned s;
	if (mode == 2) {
		s = (unsigned)under + v;
		return s > 0xff || s >= t[under] ? t[under] : (unsigned char)s;
	}
	if (!dim) return v;
	s = (unsigned)v + (dim & 0xff);
	return s > 0xff || s >= t[v] ? t[v] : (unsigned char)s;
}

static void draw_one(const unsigned char *rec, int tw, int th, u16 base, int flags, int mode, u16 dim,
		     u16 lclip, u16 rclip, u16 tclip, u16 bclip, u16 bottom, u16 top)
{
	const unsigned char *px = rec + fw(rec), *present = rec + 4;
	unsigned char pbit = 1;
	int xm = flags & 1, ym = (flags & 2) != 0, dx = xm ? -1 : 1, dyrow = ym ? -320 : 320;
	u16 last = (u16)(tw * 8 - 1), row0;
	int trow, tcol, r, c;
	const unsigned char *rbm = rowmap;
	row0 = ym ? (u16)(th * 0xa00 - 320 + base - bclip * 320) : (u16)(base + tclip * 320);
	row0 = xm ? (u16)(row0 - rclip) : (u16)(row0 + lclip);
	for (trow = 0; trow < th; trow++, rbm++) {
		u16 di = (u16)(row0 + (xm ? last : 0)), droprows = (u16)(bits8(*rbm) * 320);
		const unsigned char *cbm = colmap;
		if (!ym ? di >= bottom : (xm ? !(top < di) : !(di >= top))) return;
		for (tcol = 0; tcol < tw; tcol++, cbm++) {
			int dropcols = bits8(*cbm);
			if (*present & pbit) {
				if (*cbm == 0xff) px += 64;
				else {
					u16 d = di;
					const unsigned char *s = px;
					for (r = 0; r < 8; r++) {
						if (!ym ? d >= bottom : !(d >= top)) break;
						if (*rbm & (0x80 >> r)) { s += 8; continue; }
						{
							u16 e = d;
							for (c = 0; c < 8; c++, s++) {
								if (*cbm & (0x80 >> c)) continue;
								if (*s != 0xff) BACK(e) = shade(*s, BACK(e), mode, dim);
								e = (u16)(e + dx);
							}
						}
						d = (u16)(d + dyrow);
					}
					px += 64;
				}
			}
			di = (u16)(xm ? di - 8 + dropcols : di + 8 - dropcols);
			pbit = (unsigned char)(pbit << 1 | pbit >> 7);
			if (pbit == 1) present++;
		}
		row0 = (u16)(ym ? row0 - 0xa00 + droprows : row0 + 0xa00 - droprows);
	}
}

void f_4018(i16 k, i16 x, i16 y, i16 x1, i16 x2, i16 y1, i16 y2, i16 flags, void *p, i16 mode, i16 pct)
{
	unsigned char *slot = vga_pics(k), *str = p;
	const unsigned char *rec;
	u16 base, count, w, h, W, H, lclip, rclip, tclip, bclip, vis, pos, cnt, pre, dim;
	i16 t;
	if ((u16)x2 < (u16)x1 || (u16)y2 < (u16)y1) return;	/* as the driver: an edge below 0 counts as a large number */
	if (!slot || !str[0]) return;
	base = (u16)(y * 320 + x);
	count = fw(slot);
	{
		u16 n = (u16)(str[0] - 1);
		if (n >= count) { fprintf(stderr, "\nFrame %02d too big in slot %02d.\n", n, k); exit(1); }
		rec = slot + fw(slot + 2 + ((n << 2) & 0xff) + 2) * 16 + fw(slot + 2 + ((n << 2) & 0xff));
	}
	w = rec[2];
	h = rec[3];
	if (!w && !h) return;
	memset(colmap, 0, sizeof colmap);
	memset(rowmap, 0, sizeof rowmap);
	if (pct) {
		u16 n;
		if ((u16)pct >= 100) return;
		W = (u16)(w * 8);
		n = (u16)((u32)W * (u16)pct / 100 + ((u32)W * (u16)pct % 100 >= 50));
		if (n) mark_every(colmap, W, n);
		H = (u16)(h * 8);
		n = (u16)((u32)H * (u16)pct / 100 + ((u32)H * (u16)pct % 100 >= 50));
		if (n) mark_every(rowmap, H, n);
	}
	W = (u16)(w * 8);
	H = (u16)(h * 8);
	t = (i16)(x1 - x); lclip = (u16)(t < 0 ? 0 : t);
	t = (i16)(x + W - x2); rclip = (u16)(t < 0 ? 0 : t);
	if (!(W > (u16)(lclip + rclip))) return;
	vis = (u16)(W - lclip - rclip);
	t = (i16)(y1 - y); tclip = (u16)(t < 0 ? 0 : t);
	t = (i16)(y + H - 1 - y2); bclip = (u16)(t < 0 ? 0 : t);
	if (!(H > (u16)(tclip + bclip))) return;
	/* columns: those clipped on the side the picture starts, then the visible ones, then the rest */
	{
		u16 first = (flags & 1) ? rclip : lclip, rest, at;
		pre = mark_first(colmap, first, &pos);
		if (W <= (u16)(pre + first)) return;
		rest = (u16)(W - pre - first);
		if (rest > vis) {
			u16 want = (u16)(rest - vis), cx = vis;
			cnt = 0;
			at = pos;
			for (; cx; cx--, at++) {
				unsigned char bit = (unsigned char)(0x80 >> (at & 7));
				if (colmap[at >> 3] & bit) {
					if (++cnt == want) break;
					cx++;
				}
			}
			{
				i16 more = (i16)(W - (cnt + pre + first + vis));
				for (; more > 0; more--, at++) colmap[at >> 3] |= (unsigned char)(0x80 >> (at & 7));
			}
		}
	}
	/* rows: those clipped on the side the picture starts; the others end at the edge while drawing */
	{
		u16 first = (flags & 2) ? bclip : tclip;
		pre = mark_first(rowmap, first, &pos);
		if (!(H > (u16)(pre + first))) return;
	}
	dim = (u16)((u16)pct / 12);
	for (; *str; str++) {
		u16 n = (u16)(*str - 1);
		if (n >= count) { fprintf(stderr, "\nFrame %02d too big in slot %02d.\n", n, k); exit(1); }
		rec = slot + fw(slot + 2 + ((n << 2) & 0xff) + 2) * 16 + fw(slot + 2 + ((n << 2) & 0xff));
		draw_one(rec, w, h, base, flags & 3, mode, dim, lclip, rclip, tclip, bclip, (u16)((y2 + 1) * 320), (u16)(y1 * 320));
	}
}

/* ---- palette (27-32, 37, 38) ---------------------------------------------------------------------------------------- */
static void dac_step_wait(i16 wait)
{
	vga_dirty = 1;
	sys_wait_ms(24);			/* 768 bytes, each after a retrace */
	if (wait) f_34d0(wait);
}

/* 27: points of the screen step through the colour cube towards those of the back buffer, until all are there */
void f_404c(i16 x1, i16 y1, i16 x2, i16 y2, i16 wait)
{
	int changed;
	do {
		u16 row = (u16)(y1 * 320 + x1), o;
		int w, h;
		changed = 0;
		for (h = y2 - y1 + 1; h > 0; h--, row += 320)
			for (o = row, w = x2 - x1 + 1; w > 0; w--, o++) {
				int t = BACK(o), s = vga_screen[o];
				int tr = pal[t * 3] >> 3, tg = pal[t * 3 + 1] >> 3, tb = pal[t * 3 + 2] >> 3;
				int r, g, b, dr, dg, db, ar, ag, ab;
				if (s == t) continue;
				r = pal[s * 3] >> 3; g = pal[s * 3 + 1] >> 3; b = pal[s * 3 + 2] >> 3;
				for (;;) {
					dr = r - tr; dg = g - tg; db = b - tb;
					if (!dr && !dg && !db) { vga_screen[o] = (unsigned char)t; changed++; break; }
					ar = dr < 0 ? -dr : dr; ag = dg < 0 ? -dg : dg; ab = db < 0 ? -db : db;
					/* the largest difference moves; the others too when at least half of it */
					if (ab >= ag && ab >= ar) {
						b += db > 0 ? -1 : 1;
						if (ar * 2 >= ab) r += dr > 0 ? -1 : 1;
						if (ag * 2 >= ab) g += dg > 0 ? -1 : 1;
					} else if (ar >= ag) {
						r += dr > 0 ? -1 : 1;
						if (ab * 2 >= ar) b += db > 0 ? -1 : 1;
						if (ag * 2 >= ar) g += dg > 0 ? -1 : 1;
					} else {
						g += dg > 0 ? -1 : 1;
						if (ab * 2 >= ag) b += db > 0 ? -1 : 1;
						if (ar * 2 >= ag) r += dr > 0 ? -1 : 1;
					}
					if (cube[(r << 6) + (g << 3) + b] != 0xff) {
						vga_screen[o] = cube[(r << 6) + (g << 3) + b];
						changed++;
						break;
					}
				}
			}
		vga_dirty = 1;
		if (changed) { sys_wait_ms(16); if (wait) f_34d0(wait); }
	} while (changed);
}

/* 28: colour c, as given or (r = -1) as in the palette */
void f_40ea(i16 c, i16 r, i16 g, i16 b)
{
	c &= 0xff;
	if (r == -1) memcpy(vga_dac + c * 3, pal + c * 3, 3);
	else { vga_dac[c * 3] = (unsigned char)r; vga_dac[c * 3 + 1] = (unsigned char)g; vga_dac[c * 3 + 2] = (unsigned char)b; }
	vga_dirty = 1;
}

/* 29: colour c into *r, *g, *b */
void f_40f7(void) { port_missing("screen 29 f_40f7"); }		/* the game never calls it */

static int fade_to(const unsigned char *to, int stride)
{
	int i, changed = 0;
	for (i = 0; i < 768; i++) {
		unsigned char t = to[stride ? i : i % 3];
		if (vga_dac[i] != t) { changed = 1; vga_dac[i] += vga_dac[i] < t ? 1 : -1; }
	}
	return changed;
}

/* 30: all colours a step at a time towards the palette */
void f_4104(i16 wait) { while (fade_to(pal, 1)) dac_step_wait(wait); }

/* 31: all colours a step at a time towards r, g, b */
void f_4111(i16 r, i16 g, i16 b, i16 wait)
{
	unsigned char t[3] = { (unsigned char)r, (unsigned char)g, (unsigned char)b };
	while (fade_to(t, 0)) dac_step_wait(wait);
}

/* 32: all colours at once: the palette (r = -1), or r, g, b */
void f_411e(i16 r, i16 g, i16 b)
{
	int i;
	if (r == -1) memcpy(vga_dac, pal, 768);
	else for (i = 0; i < 256; i++) { vga_dac[i * 3] = (unsigned char)r; vga_dac[i * 3 + 1] = (unsigned char)g; vga_dac[i * 3 + 2] = (unsigned char)b; }
	vga_dirty = 1;
}

/* 37: the palette into p */
void f_4145(void) { port_missing("screen 37 f_4145"); }		/* the game never calls it */

/* 38: a new palette and colour cube */
void f_4152(void *p, void *map)
{
	memcpy(pal, p, 768);
	memcpy(cube, map, 512);
}

/* ---- the mouse (0-4, 10, 23, 24, 33, 34) --------------------------------------------------------------------------- */
/* 0: on, at 0,0 */
void f_4073(void)
{
	if (!sys_has_mouse()) return;
	vga_mouse.x = vga_mouse.y = 0;
	sys_mouse_move(0, 0);
	vga_mouse.shown = 1;
	vga_dirty = 1;
}

/* 1: off */
void f_4080(void)
{
	if (!vga_mouse.shown) return;
	vga_mouse.shown = 0;
	vga_dirty = 1;
}

/* 2: which field of the list (x1 y1 x2 y2 ..., -1 at the end) the mouse is on, 1 on; negative when it was a click */
i16 f_408d(i16 *area)
{
	u16 x, y;
	i16 n = 1, click = 0;
	if (!vga_mouse.shown) return 0;
	sys_poll();
	if (vga_mouse.click) {
		click = vga_mouse.click;
		vga_mouse.click = 0;
		x = (u16)vga_mouse.cx;
		y = (u16)vga_mouse.cy;
	} else { x = (u16)vga_mouse.x; y = (u16)vga_mouse.y; }
	for (; area[0] != -1; area += 4, n++)
		if (x >= (u16)area[0] && y >= (u16)area[1] && (u16)area[2] >= x && (u16)area[3] >= y)
			return click ? -n : n;
	return 0;
}

/* 10: forget a click */
void scr_flush_keys(void) { vga_mouse.click = 0; }

/* 23: the mouse's place and buttons */
i16 f_409a(i16 *x, i16 *y)
{
	if (!vga_mouse.shown) return 0;
	sys_poll();
	*x = (i16)vga_mouse.x;
	*y = (i16)vga_mouse.y;
	return (i16)vga_mouse.buttons;
}

/* 24: the pointer's picture (far memory; 0: the driver's arrow), size, and (unless -1) place */
void f_40a7(i32 p, i16 w, i16 h, i16 x, i16 y)
{
	if ((u16)w >= 0x51 || (u32)(u16)w * (u16)h >= 0x401) die("Bad mouse pointer size.");
	vga_mouse.pic = p;
	vga_mouse.pw = w;
	vga_mouse.ph = h;
	if (!p) { vga_mouse.pw = drv_ok ? fw(drv + 0x1e60) : 10; vga_mouse.ph = drv_ok ? fw(drv + 0x1e62) : 10; }
	if (vga_mouse.shown && x != -1 && y != -1) {
		vga_mouse.x = x;
		vga_mouse.y = y;
		sys_mouse_move(x, y);
	}
	vga_dirty = 1;
}

/* the pointer's picture, for drawing it */
const unsigned char *vga_pointer(void)
{
	if (vga_mouse.pic) return far_ptr(vga_mouse.pic);
	return drv_ok ? drv + 0x1e69 : 0;
}

/* 33, 34: the pointer goes step by step to x, y (33 leaves it held there, 34 lets it go) */
static void glide(i16 x, i16 y, i16 wait)
{
	int cx = vga_mouse.x * 2, cy = vga_mouse.y, tx = x * 2;
	while (cx != tx || cy != y) {
		if (cx != tx) cx += cx < tx ? 2 : -2;
		if (cy != y) cy += cy < y ? 1 : -1;
		vga_mouse.x = cx / 2;
		vga_mouse.y = cy;
		sys_mouse_move(vga_mouse.x, vga_mouse.y);
		vga_dirty = 1;
		if (wait) f_34d0(wait);
		else sys_wait_ms(1);
	}
}

void f_412b(i16 x, i16 y, i16 wait)
{
	if (!vga_mouse.shown) return;
	vga_mouse.held = 1;
	glide(x, y, wait);
}

void f_4138(i16 x, i16 y, i16 wait)
{
	if (!vga_mouse.shown) return;
	glide(x, y, wait);
	vga_mouse.held = 0;
}

/* ---- screens saved in memory of a kind (39, 41): kept here in far memory as with 20, 21 ---------------------------- */
i32 f_397c(i16 x1, i16 y1, i16 x2, i16 y2, i16 kind, i16 fd)
{
	(void)kind; (void)fd;
	return f_396f(x1, y1, x2, y2);
}

void f_3989(i32 hd, i16 end, i16 fd)
{
	(void)fd;
	f_3996(hd, end);
}

/* ---- the game's own text printing goes through here ----------------------------------------------------------------- */
void scr_char(i16 c, i16 k)
{
	unsigned char *f = port_font(k);
	int x = curx, y = cury;
	vga_char(f, c);
	sys_text_char(c, x, y);
}
