/* low.c : DSLOW.ASM in C, the routines that do their own work (the others passed the call to VGA.DRV: screen.c).
 * Each follows the assembler, quirks included, so the game behaves the same: comments name what is kept on purpose. */
#include <time.h>
#include "port.h"
#include "sys.h"
#include <stdio.h>

/* ---- start and end ---------------------------------------------------------------------------------------------- */
static u16 seed1 = 0x0bb8, seed2 = 1, seed3 = 0x752f;	/* random numbers: three generators */

i16 f_2e67(i16 flags)
{
	i16 r;
	sys_start();
	seed2 = (u16)(port_ticks + 2);		/* seedclk: from the BIOS clock */
	if (!getenv("WIZ7_KEYS") && !getenv("WIZ7_SCRIPT"))	/* DOS's counts from midnight, the port's from the start of the game */
		seed2 = (u16)(time(0) % 30000 + 2);
	r = 1;					/* VGA (the game asks for EGA without flag 1: VGA all the same) */
	if (flags != 4 && sys_has_mouse()) r |= 0x1000;	/* a mouse */
	f_392e(0);
	return r;
}

i16 f_2ea3(void)
{
	sys_end();
	return 0;
}

/* ---- waiting: a unit was a thousandth of a second, near enough (the loop was timed against the BIOS clock) --- */
void f_34d0(i16 n) { sys_wait_ms((u16)n); }
void f_34bc(i16 n) { f_34d0(n); }
i16 f_363e(void) { return 400; }	/* speed: what the timing gave on a fast computer; the game does not use it */

/* ---- fonts: header of 16 bytes, then 256 pairs (picture number, width), then the pictures from 110h ---------- */
static unsigned char *fonts[10];

static u16 w16(const unsigned char *p) { return (u16)(p[0] | p[1] << 8); }

static void fatal_io(const char *what)
{
	fprintf(stderr, "%s\n", what);
	exit(1);
}

void f_3660(i16 fd, i16 k)
{
	unsigned char h[16];
	u16 pics, readn, alloc, extra;
	if (read(fd, h, 16) != 16) fatal_io("I/O error loading font");
	pics = (u16)(w16(h + 10) * h[5]);
	readn = alloc = (u16)(pics + 0x110);
	if (h[2] == 0 && (h[6] & 2)) {
		extra = (u16)(w16(h + 14) * h[5]);
		alloc += extra;
		if (h[6] & 4) readn += extra;
	}
	if ((u16)k >= 10) fatal_io("Memory error loading font");
	free(fonts[k]);
	if (!(fonts[k] = calloc(1, (size_t)alloc + 16))) fatal_io("Memory error loading font");
	memcpy(fonts[k], h, 16);
	if (read(fd, fonts[k] + 16, readn - 16) < 0) fatal_io("I/O error loading font");
	if ((h[6] & 6) == 2 && h[2] == 0) memmove(fonts[k] + w16(h + 12), fonts[k] + 0x110, pics);
}

unsigned char *port_font(i16 k) { return (u16)k < 10 ? fonts[k] : 0; }

/* the place of character c is found from (c * 2) in a byte: characters from 128 on wrap round, as in DOS */
static unsigned char *glyph(unsigned char *f, i16 c)
{
	return f + 0x110 + f[0x10 + (unsigned char)(c << 1)] * w16(f + 10);
}

void f_378a(i16 fd, i16 k, i16 rec, i16 c)
{
	unsigned char *f = fonts[k];
	lseek(fd, (i32)(unsigned char)rec * w16(f + 10), 0);
	read(fd, glyph(f, c), w16(f + 10));
}

unsigned char *f_37f6(i16 k, i16 c, i16 *w, i16 *h)
{
	unsigned char *f = fonts[k];
	*w = f[0];
	*h = f[1];
	return glyph(f, c);
}

void f_3877(i16 c, i16 k)
{
	if ((u16)k < 10 && fonts[k]) scr_char(c, k);
}

void f_3895(char *s, i16 k)
{
	while (*s) f_3877((unsigned char)*s++, k);
}

i16 f_38ca(char *s, i16 k)
{
	unsigned char *f;
	u16 w = 0;
	if ((u16)k >= 10 || !(f = fonts[k])) return -1;
	for (; *s; s++) w += f[0x10 + (unsigned char)*s * 2 + 1] + (signed char)f[7];
	return (i16)w;
}

/* ---- random numbers: Wichmann and Hill, the three parts added ---------------------------------------------------- */
static void nextrnd(void)
{
	i16 s;
	s = (i16)seed1; s = (i16)(171 * (s % 177) - 2 * (s / 177)); if (s < 0) s += 0x763d; seed1 = (u16)s;
	s = (i16)seed2; s = (i16)(172 * (s % 176) - 35 * (s / 176)); if (s < 0) s += 0x7663; seed2 = (u16)s;
	s = (i16)seed3; s = (i16)(170 * (s % 178) - 63 * (s / 178)); if (s < 0) s += 0x7673; seed3 = (u16)s;
}

static u16 part(u16 seed, u16 m) { return (u16)((u32)(seed % m) * 10000 / m) & 0x7fff; }

i16 f_39a3(void)
{
	if (sys_luck_left > 0) { sys_luck_left--; return (i16)sys_luck; }	/* WIZ7_SCRIPT */
	nextrnd();
	return (i16)((part(seed1, 0x763d) + part(seed2, 0x7663) + part(seed3, 0x7673)) & 0x7fff);
}

/* ---- keyboard: up to 22 keys typed ahead --------------------------------------------------------------------------- */
static struct { u16 n; unsigned char k[22]; } keybuf;

static int wanted(i16 what, unsigned char c)	/* what = 1: keys the game knows; 2: digits */
{
	if (what == 0) return 1;
	if (what == 2) return c == 8 || c == 27 || c == 13 || (c >= '0' && c <= '9');
	return (c >= 8 && c <= 11) || c == 27 || c == 13 || (c >= 0x20 && c < 0x60);
}

static void drop_first(void)
{
	keybuf.n--;
	memmove(keybuf.k, keybuf.k + 1, 20);
}

/* a key from the computer into keybuf: letters as capitals, arrows 8 left, 9 up, 10 right, 11 down, others lost */
static void take(int c)
{
	if (c >= 0x100) {
		switch (c & 0xff) {
		case 0x4b: c = 8; break;
		case 0x48: c = 9; break;
		case 0x4d: c = 10; break;
		case 0x50: c = 11; break;
		default: return;
		}
	} else if (c >= 'a' && c <= 'z') c &= 0xdf;
	if (keybuf.n < sizeof keybuf.k) keybuf.k[keybuf.n++] = (unsigned char)c;
}

i16 f_3a97(i16 what)
{
	nextrnd();				/* each look at the keyboard moves the random numbers on */
	for (;;) {
		while (keybuf.n) {
			if (wanted(what, keybuf.k[0])) return 1;
			drop_first();
		}
		if (!sys_key_waiting()) return 0;
		if (what == 0) return 1;
		take(sys_key_get());
	}
}

unsigned char f_3b79(i16 what)
{
	int c;
	for (;;) {
		while (keybuf.n) {
			/* as in DOS the key is counted off but stays first: two keys typed ahead give the first twice */
			if (wanted(what, keybuf.k[0])) { keybuf.n--; return keybuf.k[0]; }
			drop_first();
		}
		c = sys_key_get();
		if (what == 0) return c >= 0x100 ? 0 : (unsigned char)c;
		take(c);
	}
}

void f_3c5e(void)
{
	keybuf.n = 0;
	while (sys_key_waiting()) sys_key_get();
	scr_flush_keys();
}

/* ---- bit fields ------------------------------------------------------------------------------------------------------ */
void f_3c88(void *p, i16 n, i16 on)
{
	unsigned char *b = (unsigned char *)p + ((u16)n >> 3);
	unsigned char m = (unsigned char)(1 << (n & 7));
	*b &= (unsigned char)~m;
	if (on) *b |= m;
}

i16 f_3cbb(void *p, i16 n)
{
	return (((unsigned char *)p)[(u16)n >> 3] >> (n & 7)) & 1;
}

/* the numbers are read and written as words, at the byte where they start */
void f_3ceb(void *p, i16 i, i16 w, i16 v)
{
	u16 mask = (u16)(0xffff >> (16 - w)), at = (u16)(i * w), x;
	unsigned char *b = (unsigned char *)p + (at >> 3);
	int sh = at & 7;
	x = w16(b);
	x = (u16)((x & ~(u16)(mask << sh)) | (u16)(((u16)v & mask) << sh));
	b[0] = (unsigned char)x;
	b[1] = (unsigned char)(x >> 8);
}

i16 f_3d3d(void *p, i16 i, i16 w)
{
	u16 mask = (u16)(0xffff >> (16 - w)), at = (u16)(i * w);
	return (i16)((w16((unsigned char *)p + (at >> 3)) >> (at & 7)) & mask);
}

i16 f_3d81(u16 a, i16 n, i16 w)
{
	return (i16)((u16)(a >> (n & 31)) & (u16)(0xffff >> (16 - w)));
}

/* ---- texts: Huffman, a tree of 256 pairs of words (left, right): -n goes on to pair n, else it is the character */
static unsigned char tree[0x400];

void f_3da9(i16 fd)
{
	if (read(fd, tree, 0x400) < 0) fatal_io("I/O error loading Misc. table.");
}

void f_3e02(unsigned char *src, char *dst)
{
	int len = *src++, bits = 8;
	unsigned char byte = *src++;
	u16 node, w;
	while (len--) {
		node = 0;
		for (;;) {
			w = w16(tree + node + ((byte & 0x80) ? 2 : 0));
			byte <<= 1;
			if (--bits == 0) { bits = 8; byte = *src++; }
			if (!(w & 0x8000)) break;
			node = (u16)((u16)-w << 2);
		}
		*dst++ = (char)w;
	}
	dst[0] = dst[1] = 0;
}

i16 f_3e91(char *s, i16 c)
{
	size_t i, n = strlen(s);
	for (i = 0; i < n; i++) if (s[i] == (char)c) return (i16)i;
	return -1;
}

i16 f_3eca(char *s, char *t)
{
	char *p;
	if (!*t || !(p = strstr(s, t))) return -1;
	return (i16)(p - s);
}

/* ---- the mouse ---------------------------------------------------------------------------------------------------- */
void f_40b4(i16 x, i16 y) { sys_mouse_move(x, y); }
