/* screen.c : what VGA.DRV did. Started: the screen in memory, saving and putting back pieces of it, the cursor and
 * colours of text. The drawing itself comes with step 4; until then WIZ7_TEXT=1 writes what the game prints. */
#include "port.h"
#include "sys.h"
#include <stdio.h>

static unsigned char fb[200][320];	/* the screen: mode 13h, a byte a point */
static i16 cx, cy, fg, bg;		/* cursor, colours of text */
static char line[256];
static int linelen, linex, liney;

void text_flush(void)
{
	static int on = -1;
	if (on < 0) on = getenv("WIZ7_TEXT") != 0;
	if (linelen && on) printf("[%3d,%3d] %s\n", linex, liney, line);
	linelen = 0;
}

void f_3850(i16 x, i16 y)
{
	text_flush();
	cx = x;
	cy = y;
}

void f_386a(i16 f, i16 b) { fg = f; bg = b; }

void scr_char(i16 c, i16 k)
{
	unsigned char *f = port_font(k);
	if (!linelen) { linex = cx; liney = cy; }
	if (linelen < (int)sizeof line - 1) {
		line[linelen++] = (c >= 32 && c < 127) ? (char)c : '.';
		line[linelen] = 0;
	}
	cx += f[0x10 + (unsigned char)(c << 1) + 1] + (signed char)f[7];
}

void scr_flush_keys(void) { text_flush(); }

/* ---- pieces of the screen: a handle of far memory, 12 bytes of header (x1 y1 x2 y2 w h), then the points ------ */
static int clampi(int v, int lo, int hi) { return v < lo ? lo : v > hi ? hi : v; }

i32 f_396f(i16 x1, i16 y1, i16 x2, i16 y2)
{
	int w, h, y;
	i32 hd;
	unsigned char *p;
	x1 = (i16)clampi(x1, 0, 319); x2 = (i16)clampi(x2, 0, 319);
	y1 = (i16)clampi(y1, 0, 199); y2 = (i16)clampi(y2, 0, 199);
	w = x2 - x1 + 1;
	h = y2 - y1 + 1;
	if (w <= 0 || h <= 0) return 0;
	if (!(hd = lmalloc(12 + w * h))) return 0;
	p = far_ptr(hd);
	{
		i16 hdr[6] = { x1, y1, x2, y2, (i16)w, (i16)h };
		memcpy(p, hdr, 12);
	}
	for (y = 0; y < h; y++) memcpy(p + 12 + y * w, &fb[y1 + y][x1], w);
	return hd;
}

void f_3996(i32 hd, i16 end)
{
	unsigned char *p;
	i16 hdr[6];
	int y;
	if (!hd) return;
	p = far_ptr(hd);
	memcpy(hdr, p, 12);
	for (y = 0; y < hdr[5]; y++) memcpy(&fb[hdr[1] + y][hdr[0]], p + 12 + y * hdr[4], hdr[4]);
	if (end) lfree(hd);
}

/* memory of each kind: 0 all, 1 expanded (none), 2 ordinary, 3 disk (not needed) */
i32 f_3962(i16 kind, i16 page)
{
	(void)page;
	return kind == 0 || kind == 2 ? 0x100000L : 0;
}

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

/* ---- mouse: none yet ------------------------------------------------------------------------------------------------ */
i16 f_409a(i16 *x, i16 *y) { *x = 160; *y = 100; return 0; }
i16 f_408d(i16 *area) { (void)area; return 0; }

/* ---- music: none yet ------------------------------------------------------------------------------------------------ */
i16 f_3fa3(i16 f1, i16 f2, i16 dev, i16 loop) { (void)f1; (void)f2; (void)dev; (void)loop; return 0; }
i16 f_3fca(void) { return 0; }
i16 f_3fd7(void) { return 0; }
i16 f_3f41(i16 fd, i16 k) { (void)fd; (void)k; port_missing("screen 44 f_3f41"); return 0; }
