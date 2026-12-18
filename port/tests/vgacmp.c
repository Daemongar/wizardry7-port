/* vgacmp.c : is port/src/vga.c the same as VGA.DRV?  The whole port is built once more as wiz7-vgacmp, with every drawing
 * call of the game (the linker's --wrap) going to the port and then to the player's own VGA.DRV, run in i8086.h. After
 * each call the back buffer, the screen and the colours of the two are compared, point by point; fades also at each step.
 * The first difference of each routine is told, with both pictures; then the driver gets the port's, and it goes on.
 *
 *   wiz7-vgacmp                with WIZ7_KEYS ...: the game, as the script plays it
 *   VGACMP_RANDOM=seed[,n]     instead of the game: n rounds of random calls over the game's fonts, pictures and walls
 *   VGACMP_ALL=1              tells every difference, not only the first three of each routine
 *   VGACMP_SECONDS=n          ends after so long, with the report
 *   VGACMP_OUT=name            where the pictures go: name-ROUTINE-port.ppm, name-ROUTINE-dos.ppm
 * The mouse pointer is not compared: the driver draws it into the screen, the port over the window. */
#include "port.h"
#include "../src/sys.h"
#include "vgapal.h"
#include <stdio.h>
#include <stdarg.h>
#include <time.h>
#include "i8086.h"

extern unsigned char vga_back[];
unsigned char *vga_pics(i16 k);

/* ---- the driver's world ---------------------------------------------------------------------------------------------- */
#define DRV 0x0800			/* segments */
#define STUB 0x0060
#define BIG 0x1000			/* 4180h paragraphs */
#define BACKSEG 0x5200
#define HDR 0x6200
#define TXT 0x6300
#define DATA 0x6400			/* the game's data segment, and its stack: the driver reads one through the other */
#define STACK DATA
#define PAL 0x7400
#define FONT 0x8400
#define VID 0xa000
#define HEAP 0xb000			/* to FFFFh: DOS memory for SAVEAREA */

static unsigned char dac[768];
static int dacw, dacr, retrace, busy;
static struct { int seg, len; } heap[64];

/* what the picture was at each wait inside a fade */
static u32 steps[2][4096];
static int nsteps[2];

static u32 hash(const unsigned char *p, int n, u32 h) { for (; n; n--) h = (h ^ *p++) * 16777619u; return h; }
static void mark(int who)
{
	if (nsteps[who] < 4096)
		steps[who][nsteps[who]] = who ? hash(dac, 768, hash(mem + VID * 16, 64000, 1)) : hash(vga_dac, 768, hash(vga_screen, 64000, 1));
	nsteps[who]++;
}

static int cpu_in(int port)
{
	if (port == 0x3da) return (retrace ^= 9);
	if (port == 0x3c9) return dac[dacr++ % 768];
	fprintf(stderr, "VGA.DRV reads port %x\n", port);
	exit(3);
}

static void cpu_out(int port, int v)
{
	if (port == 0x3c8) dacw = v * 3;
	else if (port == 0x3c7) dacr = v * 3;
	else if (port == 0x3c9) dac[dacw++ % 768] = v & 63;
	else { fprintf(stderr, "VGA.DRV writes port %x\n", port); exit(3); }
}

static void cpu_int(int n)
{
	int i, j, at;
	unsigned char *p = mem + LIN(sg[DS], r[DX]);
	if (n == 0x10 && r[AX] == 0x1010) {
		at = (r[BX] & 255) * 3;
		dac[at] = r[DX] >> 8 & 63; dac[at + 1] = r[CX] >> 8 & 63; dac[at + 2] = r[CX] & 63;
		return;
	}
	if (n == 0x10 && r[AX] == 0x1015) {
		at = (r[BX] & 255) * 3;
		r[DX] = (u16)(dac[at] << 8 | (r[DX] & 255)); r[CX] = (u16)(dac[at + 1] << 8 | dac[at + 2]);
		return;
	}
	if (n == 0x10 && r[AX] == 0x1017) { memcpy(mem + LIN(sg[ES], r[DX]), dac + r[BX] * 3, r[CX] * 3u); return; }
	if (n == 0x21) switch (r[AX] >> 8) {
	case 0x3f: i = read(r[BX], p, r[CX]); cf = i < 0; r[AX] = (u16)i; return;
	case 0x42: { i32 v = lseek(r[BX], (i32)((u32)r[CX] << 16 | r[DX]), r[AX] & 255); cf = v < 0; r[AX] = (u16)v; r[DX] = (u16)((u32)v >> 16); return; }
	case 0x48:
		for (at = HEAP, i = 0; i < 64; ) {	/* the first place that is free */
			for (j = 0; j < 64; j++)
				if (heap[j].len && at < heap[j].seg + heap[j].len && heap[j].seg < at + r[BX]) break;
			if (j == 64) break;
			at = heap[j].seg + heap[j].len;
			i++;
		}
		for (j = 0; j < 64 && heap[j].len; j++) ;
		if (j == 64 || at + r[BX] > 0xffff) { fprintf(stderr, "no DOS memory left for VGA.DRV\n"); exit(3); }
		heap[j].seg = at; heap[j].len = r[BX]; r[AX] = (u16)at; cf = 0;
		return;
	case 0x49: for (j = 0; j < 64; j++) if (heap[j].len && heap[j].seg == sg[ES]) heap[j].len = 0; cf = 0; return;
	case 0x09: fputs("VGA.DRV says: ", stderr); for (; *p != '$'; p++) fputc(*p, stderr); fputc('\n', stderr); return;
	case 0x4c: fprintf(stderr, "VGA.DRV ended the program\n"); exit(3);
	}
	fprintf(stderr, "VGA.DRV: interrupt %x, ax %04x\n", n, r[AX]);
	exit(3);
}

/* entry n, with words as the game pushed them; ax before the call */
static u32 driver(int n, int ax, int words, ...)
{
	va_list a;
	int i, sp = 0xf000;
	va_start(a, words);
	/* far return, DSLOW's bp, its return into the game, the arguments */
	wrw(LIN(STACK, sp), 0, 1); wrw(LIN(STACK, sp + 2), STUB, 1);
	for (i = 0; i < words; i++) wrw(LIN(STACK, sp + 8 + 2 * i), (unsigned)va_arg(a, int), 1);
	va_end(a);
	sg[DS] = sg[ES] = DATA; sg[SS] = STACK; sg[CS] = DRV;
	r[SP] = (u16)sp; r[AX] = (u16)ax; r[BP] = 0xf100; df = 0;
	ip = (u16)(0x103 + 4 * n);
	while (!(sg[CS] == STUB && ip == 0)) {
		if (sg[CS] == STUB && ip == 0x10) mark(1);	/* the wait routine: a far return */
		step();
	}
	return (u32)r[DX] << 16 | r[AX];
}

static void put16(int off, int v) { wrw(LIN(DRV, off), (unsigned)v, 1); }

static void begin(void)
{
	int fd = open("VGA.DRV", 0);
	if (fd < 0 || read(fd, mem + LIN(DRV, 0x100), 0x5300) < 18000) { fprintf(stderr, "no VGA.DRV\n"); exit(3); }
	close(fd);
	put16(0x1df, 0x4180); put16(0x1e1, BIG); put16(0x1e3, 0x1000); put16(0x1e5, BACKSEG);
	put16(0x1e9, HDR); put16(0x1ed, TXT); put16(0x1f1, DRV);
	put16(0x1f7, 0); put16(0x1f9, PAL);		/* DSLOW's palette */
	memcpy(mem + LIN(PAL, 0), vgapal, 768);
	put16(0x1fb, 0x10); put16(0x1fd, STUB);
	mem[LIN(STUB, 0x10)] = 0xcb;
	memcpy(dac, vga_dac, 768);
}

/* ---- comparing --------------------------------------------------------------------------------------------------------- */
static unsigned char code[16];		/* the start of entry 6, see f_4018 */
static long broke;
static time_t until;

static struct tally { const char *name; long calls, wrong; } tally[40];

static void ppm(const char *routine, const char *who, const unsigned char *scr, const unsigned char *colours)
{
	char name[300];
	FILE *f;
	int i, j;
	if (!getenv("VGACMP_OUT")) return;
	snprintf(name, sizeof name, "%s-%s-%s.ppm", getenv("VGACMP_OUT"), routine, who);
	if (!(f = fopen(name, "wb"))) return;
	fprintf(f, "P6\n320 200\n255\n");
	for (i = 0; i < 64000; i++) for (j = 0; j < 3; j++) fputc((colours[scr[i] * 3 + j] & 63) << 2, f);
	fclose(f);
}

static int differ(const char *what, const unsigned char *a, const unsigned char *b, int n, int wide, char *msg)
{
	int i, c = 0, first = -1;
	if (!memcmp(a, b, (size_t)n)) return 0;
	for (i = 0; i < n; i++) if (a[i] != b[i]) { if (!c++) first = i; }
	sprintf(msg + strlen(msg), " %s: %d differ, first at %d,%d (port %d, dos %d);", what, c, first % wide, first / wide, a[first], b[first]);
	return 1;
}

static void compare(const char *name, const char *fmt, ...)
{
	struct tally *t = tally;
	char msg[600] = "";
	int bad = 0, i;
	va_list a;
	for (; t->name && strcmp(t->name, name); t++) ;
	t->name = name;
	t->calls++;
	if (until && time(0) >= until) exit(0);
	bad |= differ("back buffer", vga_back, mem + BACKSEG * 16, 0x10000, 320, msg);
	bad |= differ("screen", vga_screen, mem + VID * 16, 64000, 320, msg);
	bad |= differ("colours", vga_dac, dac, 768, 3, msg);
	if (nsteps[0] != nsteps[1]) { bad = 1; sprintf(msg + strlen(msg), " steps: port %d, dos %d;", nsteps[0], nsteps[1]); }
	else for (i = 0; i < nsteps[0] && i < 4096; i++)
		if (steps[0][i] != steps[1][i]) { bad = 1; sprintf(msg + strlen(msg), " step %d of %d differs;", i + 1, nsteps[0]); break; }
	nsteps[0] = nsteps[1] = 0;
	if (!bad) return;
	if (t->wrong++ < (getenv("VGACMP_ALL") ? 100000 : 3)) {
		printf("DIFFERENT %s(", name);
		va_start(a, fmt);
		vprintf(fmt, a);
		va_end(a);
		printf("):%s\n", msg);
		if (t->wrong == 1) {
			int scr = memcmp(vga_screen, mem + VID * 16, 64000) != 0;
			ppm(name, "port", scr ? vga_screen : vga_back, vga_dac);
			ppm(name, "dos", mem + (scr ? VID : BACKSEG) * 16, dac);
		}
	}
	memcpy(mem + BACKSEG * 16, vga_back, 0x10000);
	memcpy(mem + VID * 16, vga_screen, 64000);
	memcpy(dac, vga_dac, 768);
}

static void report(void)
{
	struct tally *t;
	long calls = 0, wrong = 0;
	for (t = tally; t->name; t++) { printf("%-8s %8ld calls, %ld different\n", t->name, t->calls, t->wrong); calls += t->calls; wrong += t->wrong; }
	if (broke) printf("VGA.DRV wrote over its own code %ld times (put right again)\n", broke);
	printf("%s: %ld drawing calls, %ld different\n", wrong || !calls ? "FAIL" : "OK", calls, wrong);
}

/* ---- every drawing call, to both --------------------------------------------------------------------------------------- */
#define W(x) __wrap_##x
#define P(x) __real_##x
#define SHADOW(name, params, args, entry, n, ...) \
	void P(name) params; \
	void W(name) params { P(name) args; driver(entry, 0, n, __VA_ARGS__); compare(#name, FMT##n, __VA_ARGS__); }
#define FMT1 "%d"
#define FMT2 "%d, %d"
#define FMT3 "%d, %d, %d"
#define FMT4 "%d, %d, %d, %d"
#define FMT5 "%d, %d, %d, %d, %d"

void P(vga_start)(void);
void W(vga_start)(void) 
{
	P(vga_start)();
	begin();
	memcpy(code, mem + LIN(DRV, 0x2e6c), 16);
	if (getenv("VGACMP_SECONDS")) until = time(0) + atoi(getenv("VGACMP_SECONDS"));
	atexit(report);
}

void P(f_34d0)(i16 n);
void W(f_34d0)(i16 n) { if (busy) mark(0); P(f_34d0)(n); }

SHADOW(f_386a, (i16 f, i16 b), (f, b), 12, 2, f, b)
SHADOW(f_3850, (i16 x, i16 y), (x, y), 13, 2, x, y)
SHADOW(f_40dd, (i16 a), (a), 25, 1, a)
SHADOW(f_392e, (i16 c), (c), 15, 1, c)
SHADOW(f_3921, (i16 x1, i16 y1, i16 x2, i16 y2), (x1, y1, x2, y2), 16, 4, x1, y1, x2, y2)
SHADOW(f_393b, (i16 x, i16 y, i16 c), (x, y, c), 17, 3, x, y, c)
SHADOW(f_3948, (i16 x1, i16 y1, i16 x2, i16 y2, i16 c), (x1, y1, x2, y2, c), 18, 5, x1, y1, x2, y2, c)
SHADOW(f_3955, (i16 x1, i16 y1, i16 x2, i16 y2), (x1, y1, x2, y2), 19, 4, x1, y1, x2, y2)
SHADOW(f_4066, (i16 k, i16 a, i16 mode, i16 b), (k, a, mode, b), 9, 4, k, a, mode, b)
SHADOW(f_400b, (i16 k), (k), 35, 1, k)
SHADOW(f_3ffe, (i16 k), (k), 22, 1, k)
SHADOW(f_40ea, (i16 c, i16 cr, i16 g, i16 b), (c, cr, g, b), 28, 4, c, cr, g, b)
SHADOW(f_411e, (i16 cr, i16 g, i16 b), (cr, g, b), 32, 3, cr, g, b)

/* fades: both wait 1 at each step, so that the steps can be compared */
#define FADE(name, params, args, entry, n, ...) \
	void P(name) params; \
	void W(name) params { wait = 1; busy = 1; P(name) args; busy = 0; driver(entry, 0, n, __VA_ARGS__); compare(#name, FMT##n, __VA_ARGS__); }
FADE(f_404c, (i16 x1, i16 y1, i16 x2, i16 y2, i16 wait), (x1, y1, x2, y2, wait), 27, 5, x1, y1, x2, y2, wait)
FADE(f_4104, (i16 wait), (wait), 30, 1, wait)
FADE(f_4111, (i16 cr, i16 g, i16 b, i16 wait), (cr, g, b, wait), 31, 4, cr, g, b, wait)

/* files: both read from the same place */
#define FROMFILE(name, params, args, entry, n, ...) \
	void P(name) params; \
	void W(name) params { i32 at = lseek(fd, 0, 1); driver(entry, 0, n, __VA_ARGS__); lseek(fd, at, 0); P(name) args; compare(#name, FMT##n, __VA_ARGS__); }
FROMFILE(f_4059, (i16 fd, i16 k, i16 ems), (fd, k, ems), 8, 3, fd, k, ems)
FROMFILE(f_3ff1, (i16 fd, i16 k), (fd, k), 5, 2, fd, k)
FROMFILE(f_4025, (i16 fd, i16 how), (fd, how), 7, 2, fd, how)

void P(f_4018)(i16 k, i16 x, i16 y, i16 x1, i16 x2, i16 y1, i16 y2, i16 flags, void *p, i16 mode, i16 pct);
void W(f_4018)(i16 k, i16 x, i16 y, i16 x1, i16 x2, i16 y1, i16 y2, i16 flags, void *p, i16 mode, i16 pct)
{
	strncpy((char *)mem + LIN(DATA, 0x100), p, 255);
	P(f_4018)(k, x, y, x1, x2, y1, y2, flags, p, mode, pct);
	/* with many rows cut off and left out, the driver marks past its table, over its own code just after it */
	if (memcmp(code, mem + LIN(DRV, 0x2e6c), 16)) { broke++; memcpy(mem + LIN(DRV, 0x2e6c), code, 16); }
	driver(6, 0, 11, k, x, y, x1, x2, y1, y2, flags, 0x100, mode, pct);
	compare("f_4018", "slot %d, at %d, %d, x %d-%d, y %d-%d, flags %d, pictures %d.., mode %d, pct %d",
		k, x, y, x1, x2, y1, y2, flags, *(unsigned char *)p, mode, pct);
}

void P(scr_char)(i16 c, i16 k);
void W(scr_char)(i16 c, i16 k)
{
	unsigned char *f = port_font(k);
	u32 n = (u32)((f[10] | f[11] << 8) * f[5]) + 0x110;
	if (f[2] == 0 && (f[6] & 2)) n += (u32)((f[14] | f[15] << 8) * f[5]);
	memcpy(mem + LIN(FONT, 0), f, n);
	P(scr_char)(c, k);
	driver(11, FONT, 2, c, k);
	compare("text", "character %d, font %d", c, k);
}

void P(f_4152)(void *p, void *map);
void W(f_4152)(void *p, void *map)
{
	memcpy(mem + LIN(DATA, 0x1000), p, 768);
	memcpy(mem + LIN(DATA, 0x2000), map, 512);
	P(f_4152)(p, map);
	driver(38, 0, 2, 0x1000, 0x2000);
	compare("f_4152", "");
}

/* saved pieces of the screen: the port's number for one, and the driver's */
static struct { i32 port; u32 dos; } saved[64];

static void remember(i32 h, u32 d)
{
	int i;
	for (i = 0; i < 64 && saved[i].port; i++) ;
	if (i == 64) { fprintf(stderr, "vgacmp: too many saved pieces\n"); exit(3); }
	saved[i].port = h;
	saved[i].dos = d;
}

static int known(i32 h) { int i; for (i = 0; i < 64; i++) if (h && saved[i].port == h) return i; return -1; }

i32 P(f_396f)(i16 x1, i16 y1, i16 x2, i16 y2);
i32 W(f_396f)(i16 x1, i16 y1, i16 x2, i16 y2)
{
	i32 h = P(f_396f)(x1, y1, x2, y2);
	remember(h, driver(20, 0, 4, x1, y1, x2, y2));
	compare("f_396f", FMT4, x1, y1, x2, y2);
	return h;
}

void P(f_3996)(i32 h, i16 end);
void W(f_3996)(i32 h, i16 end)
{
	int i = known(h);
	P(f_3996)(h, end);
	if (i < 0) { if (h) printf("f_3996: a piece never saved\n"); return; }
	driver(21, 0, 3, (int)(saved[i].dos & 0xffff), (int)(saved[i].dos >> 16), end);
	if (end) saved[i].port = 0;
	compare("f_3996", "%d", end);
}

i32 P(f_397c)(i16 x1, i16 y1, i16 x2, i16 y2, i16 kind, i16 fd);
i32 W(f_397c)(i16 x1, i16 y1, i16 x2, i16 y2, i16 kind, i16 fd)
{
	i32 h = P(f_397c)(x1, y1, x2, y2, kind, fd);
	remember(h, driver(39, 0, 6, x1, y1, x2, y2, 2, 0));	/* always in the driver's own memory: no EMS, no disk */
	compare("f_397c", FMT4, x1, y1, x2, y2);
	return h;
}

void P(f_3989)(i32 h, i16 end, i16 fd);
void W(f_3989)(i32 h, i16 end, i16 fd)
{
	int i = known(h);
	P(f_3989)(h, end, fd);
	if (i < 0) { if (h) printf("f_3989: a piece never saved\n"); return; }
	driver(41, 0, 4, (int)(saved[i].dos & 0xffff), (int)(saved[i].dos >> 16), end, 0);
	if (end) saved[i].port = 0;
	compare("f_3989", "%d", end);
}

/* ---- random calls ------------------------------------------------------------------------------------------------------ */
static u32 seed;
static int rnd(int lo, int hi) { seed = seed * 1103515245u + 12345; return lo + (int)((seed >> 12) % (u32)(hi - lo + 1)); }
static int openf(const char *fmt, int n) { char name[40]; snprintf(name, sizeof name, fmt, n); return open(name, 0); }

static void background(void)
{
	static const char *const pic[] = { "MAINSCRN.VGA", "PCVWSCRN.VGA", "STARSCRN.VGA", "TIT1SCRN.VGA", "TIT2SCRN.VGA", "VIDSCN01.VGA" };
	int fd = open(pic[rnd(0, 5)], 0);
	if (fd >= 0) { W(f_4025)((i16)fd, 0); close(fd); }
}

/* width and height in tiles of picture n (from 1) of a slot */
static int tiles(const unsigned char *s, int n)
{
	const unsigned char *e = s + 2 + (n - 1) * 4, *p = s + (e[0] | e[1] << 8) + (e[2] | e[3] << 8) * 16;
	return p[2] << 8 | p[3];
}

static void random_calls(int rounds)
{
	static const char *const font[8] = { "VBFONT0.VGA", "VBFONT1.VGA", "VBFONT2.VGA", "VBFONT3.VGA", "VCFONT1.VGA", "VCPORT0.VGA", "VCFONT2.VGA", "VCFONT3.VGA" };
	static const char *const walls[] = { "MAZEDATA.VGA", "TREEDATA.VGA", "TOWNDATA.VGA", "OCAVDATA.VGA", "OTWNDATA.VGA", "CAVEDATA.VGA", "WATRDATA.VGA", "TILEDATA.VGA", "BASEDATA.VGA" };
	int i, n, fd, round;
	for (i = 0; i < 8; i++) if ((fd = open(font[i], 0)) >= 0) { f_3660((i16)fd, (i16)i); close(fd); }
	for (round = 0; round < rounds; round++) {
		unsigned char *s, *m;
		int x1 = rnd(0, 319), x2 = rnd(x1, 319), y1 = rnd(0, 199), y2 = rnd(y1, 199);
		i32 h;
		background();
		W(f_3921)(0, 0, 319, 199);
		/* text: each character of a font */
		i = rnd(0, 7);
		W(f_40dd)((i16)rnd(0, 1));
		if (port_font((i16)i))
			for (n = 0; n < 128; n++) {
				if (port_font((i16)i)[0x10 + n * 2] >= port_font((i16)i)[5]) continue;	/* the font has no such picture */
				W(f_386a)((i16)rnd(0, 255), (i16)rnd(0, 255));
				W(f_3850)((i16)rnd(0, 300), (i16)rnd(0, 180));
				W(scr_char)((i16)n, (i16)i);
			}
		W(f_40dd)(0);
		/* pieces */
		h = W(f_396f)((i16)x1, (i16)y1, (i16)x2, (i16)y2);
		W(f_3955)((i16)x1, (i16)y1, (i16)x2, (i16)y2);
		W(f_3948)((i16)rnd(0, x1), (i16)rnd(0, y1), (i16)x2, (i16)y2, (i16)rnd(0, 255));
		W(f_393b)((i16)x1, (i16)y2, (i16)rnd(0, 255));
		W(f_3996)(h, 0);
		W(f_3996)(h, 1);
		h = W(f_397c)((i16)x1, (i16)y1, (i16)x2, (i16)y2, 2, 0);
		W(f_392e)((i16)rnd(0, 255));
		W(f_3989)(h, 1, 0);
		/* pictures: every one of a file, anywhere, cut anywhere, all flags and sizes */
		n = rnd(0, 84 + 15);
		fd = n < 85 ? openf("MON%02d.PIC", n) : openf("VIDEO%02d.PIC", n - 84);
		if (fd >= 0) {
			background();
			W(f_3ff1)((i16)fd, 3);
			close(fd);
			s = vga_pics(3);
			for (n = 0; n < 60; n++) {
				int count = s[0] | s[1] << 8, all = rnd(0, 2) == 0, cx1 = all ? 0 : rnd(-10, 250), cy1 = all ? 0 : rnd(-5, 150);
				unsigned char str[4] = { 0 };
				if (count > 63) count = 63;	/* the driver finds its place in a byte */
				if (!count) break;
				str[0] = (unsigned char)rnd(1, count);
				/* the driver marks what is left out in 320 bits across, 200 down; more runs over its own code */
				if ((tiles(s, str[0]) & 255) > 25 || tiles(s, str[0]) >> 8 > 40) continue;
				/* more pictures over it, as the game does: all are drawn as large as the first, so they must be */
				for (i = 1; i < 3; i++) {
					int f = rnd(1, count);
					if (tiles(s, f) != tiles(s, str[0])) break;
					str[i] = (unsigned char)f;
				}
				W(f_4018)(3, (i16)rnd(-60, 300), (i16)rnd(-60, 180), (i16)cx1, (i16)(all ? 319 : rnd(cx1 < 0 ? 0 : cx1, 319)), (i16)cy1, (i16)(all ? 199 : rnd(cy1 < 0 ? 0 : cy1, 199)),
					  (i16)rnd(0, 3), str, (i16)(rnd(0, 3) ? 0 : 2), (i16)(rnd(0, 1) ? 0 : rnd(0, 100)));
			}
			W(f_3ffe)(3);
		}
		/* walls: every placement of a file */
		if ((fd = open(walls[rnd(0, 8)], 0)) >= 0) {
			int places, at;
			i32 len = lseek(fd, 0, 2);
			unsigned char head[4];
			lseek(fd, 0, 0);
			read(fd, head, 4);
			at = (head[0] | head[1] << 8) * 6 + 4;
			m = malloc(0x10000);
			lseek(fd, 4, 0);
			read(fd, m, 2);
			places = ((m[0] | m[1] << 8) * 16 - at) / 5;	/* they end where the first picture begins */
			if (places > len / 5) places = 0;
			lseek(fd, at, 0);
			if (places > 0) places = read(fd, m, places * 5) / 5;
			lseek(fd, 0, 0);
			W(f_4059)((i16)fd, 2, 0);
			close(fd);
			for (n = 0; n < places; n++) {
				if (m[n * 5] >= (head[0] | head[1] << 8)) continue;	/* not a placement: what fills the paragraph */
				W(f_4066)(2, (i16)n, (i16)rnd(0, 3), (i16)(rnd(0, 1) ? -1 : n));
			}
			W(f_400b)(2);
			free(m);
		}
		/* colours */
		if (round % 4 == 0) W(f_4111)((i16)rnd(0, 63), (i16)rnd(0, 63), (i16)rnd(0, 63), 0);
		if (round % 4 == 1) W(f_411e)((i16)rnd(0, 63), (i16)rnd(0, 63), (i16)rnd(0, 63));
		W(f_40ea)((i16)rnd(0, 255), (i16)rnd(0, 63), (i16)rnd(0, 63), (i16)rnd(0, 63));
		W(f_40ea)((i16)rnd(0, 255), -1, 0, 0);
		W(f_4104)(0);
		background();
		W(f_404c)((i16)x1, (i16)y1, (i16)x2, (i16)y2, 0);
		W(f_404c)(0, 0, 319, 199, 0);
	}
}

i16 P(game_main)(void);
i16 W(game_main)(void)
{
	const char *s = getenv("VGACMP_RANDOM"), *n;
	if (!s) return P(game_main)();
	seed = (u32)atoi(s) * 7919u + 1;
	n = strchr(s, ',');
	sys_start();
	random_calls(n ? atoi(n + 1) : 20);
	return 0;
}
