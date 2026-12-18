/* sys.c : the window, time, keys and mouse, through SDL2.
 *
 * Without a window, for trying the game out from a script: WIZ7_KEYS gives the keys, e.g. WIZ7_KEYS='{ENTER}N{ESC}';
 * {LEFT} {UP} {RIGHT} {DOWN} {ESC} {ENTER} {BS} {TAB} name keys. Each key waits until the game has settled (it has looked
 * for a key many times since the last one); when they run out and the game waits for one, the program ends.
 * WIZ7_FAST=1 skips the game's waits. WIZ7_TEXT=1 writes what the game prints, the keys and the overlays.
 * WIZ7_PATIENCE=n: with no keys left, looks for a key before it counts as waiting for one (200000).
 * WIZ7_SETTLE=n: looks for a key before the next one is given (3000).
 * WIZ7_NOMOUSE=1: no mouse, as in DOS without one.
 * WIZ7_SCREEN=n: the window opens on screen n, counted from 1 (1, usually the main one).
 * WIZ7_SCRIPT=FILE: keys and mouse from a file while the game runs as for a player (SDL_VIDEODRIVER=dummy: unseen). Its lines:
 *   wait MS / key CODE / arrow CODE / text ABC / move X Y / click X Y / shot FILE.ppm / quit
 *   skip VBASE: ESC again and again until that overlay runs
 *   luck V N: the next N random numbers are V (999 60 and a turn meets monsters) */
#include <stdio.h>
#include <unistd.h>
#define SDL_MAIN_HANDLED		/* main is in main.c, as everywhere */
#include <SDL.h>
#include "port.h"		/* after the system's: it gives open, read, strlen ... other meanings */
#include "sys.h"

static int script;			/* keys from WIZ7_KEYS, no window */
static const char *keys;
static int fast, text_on;
static double skipped;			/* time the fast mode left out, still counted on the clock */
static Uint64 t0;
static long idle, settle = 3000, patience = 200000;	/* looks for a key since the last one */

static SDL_Window *win;
static SDL_Renderer *ren;
static SDL_Texture *tex;
static Uint32 last_draw;

static double now_ms(void) { return (double)(SDL_GetPerformanceCounter() - t0) * 1000.0 / SDL_GetPerformanceFrequency(); }
double sys_now_ms(void) { return now_ms() + skipped; }
static void tick(void) { port_ticks = (i32)((now_ms() + skipped) * 18.2065 / 1000.0); }

/* ---- keys typed in the window: DOS codes, as int 21h function 7 gave them --------------------------------------- */
static int kq[64], kn;

static void push_key(int c) { if (kn < 64) kq[kn++] = c; }

static void key_down(const SDL_KeyboardEvent *e)
{
	switch (e->keysym.sym) {
	case SDLK_RETURN: case SDLK_KP_ENTER: push_key(13); break;
	case SDLK_ESCAPE: push_key(27); break;
	case SDLK_BACKSPACE: push_key(8); break;
	case SDLK_TAB: push_key(9); break;
	case SDLK_UP: case SDLK_KP_8: if (e->keysym.sym == SDLK_UP || !(SDL_GetModState() & KMOD_NUM)) push_key(0x148); break;
	case SDLK_DOWN: case SDLK_KP_2: if (e->keysym.sym == SDLK_DOWN || !(SDL_GetModState() & KMOD_NUM)) push_key(0x150); break;
	case SDLK_LEFT: case SDLK_KP_4: if (e->keysym.sym == SDLK_LEFT || !(SDL_GetModState() & KMOD_NUM)) push_key(0x14b); break;
	case SDLK_RIGHT: case SDLK_KP_6: if (e->keysym.sym == SDLK_RIGHT || !(SDL_GetModState() & KMOD_NUM)) push_key(0x14d); break;
	default:
		if (e->keysym.sym >= SDLK_F1 && e->keysym.sym <= SDLK_F10) push_key(0x100 + 0x3b + (e->keysym.sym - SDLK_F1));
		else if ((e->keysym.mod & KMOD_CTRL) && e->keysym.sym >= 'a' && e->keysym.sym <= 'z') push_key(e->keysym.sym - 'a' + 1);
		break;
	}
}

/* the colour at a place of the screen, the pointer on it included (0FFh clear) */
static int shown(int x, int y)
{
	const unsigned char *p = vga_mouse.shown ? vga_pointer() : 0;
	int px = x - vga_mouse.x, py = y - vga_mouse.y;
	if (p && px >= 0 && py >= 0 && px < vga_mouse.pw && py < vga_mouse.ph && p[py * vga_mouse.pw + px] != 0xff) return p[py * vga_mouse.pw + px];
	return vga_screen[y * 320 + x];
}

/* ---- the window ---------------------------------------------------------------------------------------------------- */
static void draw(void)
{
	static Uint32 px[320 * 200];
	Uint32 rgb[256];
	int i, x, y;
	const unsigned char *p;
	for (i = 0; i < 256; i++) {
		unsigned r = vga_dac[i * 3] & 63, g = vga_dac[i * 3 + 1] & 63, b = vga_dac[i * 3 + 2] & 63;
		rgb[i] = 0xff000000u | (r << 2 | r >> 4) << 16 | (g << 2 | g >> 4) << 8 | (b << 2 | b >> 4);
	}
	for (i = 0; i < 64000; i++) px[i] = rgb[vga_screen[i]];
	if (vga_mouse.shown && (p = vga_pointer()) != 0)	/* the pointer, 0FFh clear */
		for (y = 0; y < vga_mouse.ph && vga_mouse.y + y < 200; y++)
			for (x = 0; x < vga_mouse.pw && vga_mouse.x + x < 320; x++)
				if (p[y * vga_mouse.pw + x] != 0xff) px[(vga_mouse.y + y) * 320 + vga_mouse.x + x] = rgb[p[y * vga_mouse.pw + x]];
	SDL_UpdateTexture(tex, 0, px, 320 * 4);
	SDL_RenderClear(ren);
	SDL_RenderCopy(ren, tex, 0, 0);
	SDL_RenderPresent(ren);
	vga_dirty = 0;
	last_draw = SDL_GetTicks();
}

static void mouse_at(int wx, int wy)
{
	/* logical size 320x240: the 200 lines of the screen fill the 4:3 window */
	vga_mouse.x = wx < 0 ? 0 : wx > 319 ? 319 : wx;
	vga_mouse.y = wy * 200 / 240;
	if (vga_mouse.y < 0) vga_mouse.y = 0;
	if (vga_mouse.y > 199) vga_mouse.y = 199;
}

static void press(int bit, int down)
{
	if (down) {
		vga_mouse.buttons |= bit;
		vga_mouse.click = vga_mouse.buttons;	/* the driver's handler: buttons and place of the press */
		vga_mouse.cx = vga_mouse.x;
		vga_mouse.cy = vga_mouse.y;
	} else vga_mouse.buttons &= ~bit;
}

static void write_shot(const char *name);
int sys_luck, sys_luck_left;
const char *sys_overlay = "";

static void script_mouse(int x, int y) { if (!vga_mouse.held) { vga_mouse.x = x; vga_mouse.y = y; vga_dirty = 1; } }

static void run_script(void)
{
	static FILE *f;
	static int opened, up;
	static Uint32 next;
	static char skip[20];
	char l[200];
	int x, y;
	if (!opened) {
		opened = 1;
		if (getenv("WIZ7_SCRIPT") && !(f = fopen(getenv("WIZ7_SCRIPT"), "r"))) { fprintf(stderr, "no script\n"); exit(1); }
	}
	if (!f || (Sint32)(next - SDL_GetTicks()) > 0) return;
	if (up) { press(1, 0); up = 0; }
	if (skip[0]) {
		if (strcmp(skip, sys_overlay) != 0) { push_key(27); next = SDL_GetTicks() + 300; return; }
		skip[0] = 0;
	}
	while (fgets(l, sizeof l, f)) {
		l[strcspn(l, "\r\n")] = 0;
		if (sscanf(l, "wait %d", &x) == 1) { next = SDL_GetTicks() + x; return; }
		if (sscanf(l, "skip %19s", skip) == 1) return;
		if (sscanf(l, "key %d", &x) == 1) push_key(x);
		else if (sscanf(l, "arrow %d", &x) == 1) push_key(0x100 + x);
		else if (strncmp(l, "text ", 5) == 0) for (x = 5; l[x]; x++) push_key(l[x]);
		else if (sscanf(l, "move %d %d", &x, &y) == 2) script_mouse(x, y);
		else if (sscanf(l, "click %d %d", &x, &y) == 2) {
			script_mouse(x, y);
			press(1, 1);
			up = 1;
			next = SDL_GetTicks() + 60;
			return;
		} else if (strncmp(l, "shot ", 5) == 0) write_shot(l + 5);
		else if (sscanf(l, "luck %d %d", &x, &y) == 2) { sys_luck = x; sys_luck_left = y; }
		else if (strcmp(l, "quit") == 0) exit(0);
		else if (l[0]) fprintf(stderr, "script: %s?\n", l);
	}
}

void sys_poll(void)
{
	SDL_Event e;
	if (script) return;
	run_script();
	while (SDL_PollEvent(&e)) {
		switch (e.type) {
		case SDL_QUIT: exit(0);
		case SDL_KEYDOWN: key_down(&e.key); break;
		case SDL_TEXTINPUT:
			if ((unsigned char)e.text.text[0] >= 32 && (unsigned char)e.text.text[0] < 127 && !e.text.text[1]) push_key(e.text.text[0]);
			break;
		case SDL_MOUSEMOTION:
			if (!vga_mouse.held) { mouse_at(e.motion.x, e.motion.y); vga_dirty = 1; }
			break;
		case SDL_MOUSEBUTTONDOWN: case SDL_MOUSEBUTTONUP: {
			int bit = e.button.button == SDL_BUTTON_LEFT ? 1 : e.button.button == SDL_BUTTON_RIGHT ? 2 : 0;
			if (!bit) break;
			if (!vga_mouse.held) mouse_at(e.button.x, e.button.y);
			press(bit, e.type == SDL_MOUSEBUTTONDOWN);
			break;
		}
		case SDL_WINDOWEVENT: vga_dirty = 1; break;
		}
	}
	if (vga_dirty && SDL_GetTicks() - last_draw >= 15) draw();
}

int sys_has_mouse(void) { return !script && !getenv("WIZ7_NOMOUSE"); }

void sys_mouse_move(int x, int y)
{
	vga_mouse.x = x;
	vga_mouse.y = y;
	if (win && SDL_GetMouseFocus() == win) {
		int ww, wh;
		SDL_GetWindowSize(win, &ww, &wh);
		/* from 320x240 to the window, the picture kept 4:3 in the middle */
		{
			float s = (float)ww / 320 < (float)wh / 240 ? (float)ww / 320 : (float)wh / 240;
			int ox = (int)((ww - 320 * s) / 2), oy = (int)((wh - 240 * s) / 2);
			SDL_WarpMouseInWindow(win, ox + (int)(x * s), oy + (int)(y * 240 / 200 * s));
		}
	}
}

/* ---- start and end ------------------------------------------------------------------------------------------------- */
static void fail(const char *what)
{
	fprintf(stderr, "%s\n", what);
	if (!getenv("WIZ7_KEYS")) SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Wizardry VII", what, win);
	exit(1);
}

/* a file the game cannot do without and that is not here, or 0 */
static const char *lacking(void)
{
	static const char *const need[] = {"VGA.DRV", "MSG.DBS", "SCENARIO.DBS"};
	size_t i;
	for (i = 0; i < sizeof need / sizeof need[0]; i++) if (!az_exists(need[i])) return need[i];
	return 0;
}

/* the game's files are in the folder given (wiz7 FOLDER), or in the one it is started in, or else beside the program */
void sys_folder(const char *dir)
{
	const char *f;
	char *base, text[300];
	SDL_SetMainReady();
	if (dir && chdir(dir) != 0) {
		snprintf(text, sizeof text, "There is no folder %s", dir);
		fail(text);
	}
	if (!lacking()) return;
	if (!dir && (base = SDL_GetBasePath()) != 0) {
		if (chdir(base) != 0) fprintf(stderr, "cannot go to %s\n", base);
		SDL_free(base);
	}
	if (!(f = lacking())) return;
	snprintf(text, sizeof text, "%s was not found.\n\nPut this program in the folder of your own copy of Wizardry VII: "
		 "Crusaders of the Dark Savant, the one with VGA.DRV, MSG.DBS and SCENARIO.DBS in it, and start it there.", f);
	fail(text);
}

void sys_start(void)
{
	keys = getenv("WIZ7_KEYS");
	script = keys != 0;
	if (getenv("WIZ7_SETTLE")) settle = atol(getenv("WIZ7_SETTLE"));
	if (getenv("WIZ7_PATIENCE")) patience = atol(getenv("WIZ7_PATIENCE"));
	if (!keys) keys = "";
	fast = getenv("WIZ7_FAST") != 0;
	text_on = getenv("WIZ7_TEXT") != 0;
	if (SDL_Init(script ? SDL_INIT_TIMER : SDL_INIT_VIDEO | SDL_INIT_TIMER) != 0) fail(SDL_GetError());
	t0 = SDL_GetPerformanceCounter();
	vga_start();
	if (!script) {
		int screen = getenv("WIZ7_SCREEN") ? atoi(getenv("WIZ7_SCREEN")) - 1 : 0, at;
		if (screen < 0 || screen >= SDL_GetNumVideoDisplays()) screen = 0;
		at = SDL_WINDOWPOS_CENTERED_DISPLAY(screen);
		win = SDL_CreateWindow("Wizardry VII: Crusaders of the Dark Savant", at, at,
				       960, 720, SDL_WINDOW_RESIZABLE);
		if (!win) fail(SDL_GetError());
		ren = SDL_CreateRenderer(win, -1, SDL_RENDERER_ACCELERATED);
		if (!ren) ren = SDL_CreateRenderer(win, -1, 0);
		SDL_RenderSetLogicalSize(ren, 320, 240);
		SDL_SetHint(SDL_HINT_RENDER_SCALE_QUALITY, "0");
		tex = SDL_CreateTexture(ren, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, 320, 200);
		SDL_ShowCursor(SDL_DISABLE);
		SDL_StartTextInput();
		draw();
	}
	tick();
}

void sys_end(void)
{
	if (win) SDL_DestroyWindow(win);
	SDL_Quit();
}

/* ---- time ---------------------------------------------------------------------------------------------------------- */
void sys_wait_ms(unsigned ms)
{
	if (fast) skipped += ms;
	else {
		Uint32 end = SDL_GetTicks() + ms;
		for (;;) {
			Sint32 left;
			sys_poll();
			left = (Sint32)(end - SDL_GetTicks());
			if (left <= 0) break;
			SDL_Delay(left > 5 ? 5 : (Uint32)left);
		}
	}
	tick();
}

/* The game reads the BIOS clock (*g_0002) in its own waiting loops, which DOS's timer moved on; gen.py makes each
 * read a call here. Asked again within the same millisecond, it rests one, as a DOS loop on the clock took no more of
 * the machine than that; fast: each read moves the clock on a thousandth of a second, as a look for a key does. */
i32 port_clock(void)
{
	static Uint32 last;
	if (fast) skipped += 1;
	else {
		if (SDL_GetTicks() == last) SDL_Delay(1);
		last = SDL_GetTicks();
		sys_poll();
	}
	tick();
	return port_ticks;
}

/* ---- keys: from the script, or typed in the window ----------------------------------------------------------------- */
static int next_key(int take)
{
	static const struct { const char *name; int code; } names[] = {
		{"{LEFT}", 0x14b}, {"{UP}", 0x148}, {"{RIGHT}", 0x14d}, {"{DOWN}", 0x150},
		{"{ESC}", 27}, {"{ENTER}", 13}, {"{BS}", 8}, {"{TAB}", 9},
	};
	size_t i;
	int c;
	if (!*keys) return -1;
	for (i = 0; i < sizeof names / sizeof names[0]; i++)
		if (strncmp(keys, names[i].name, strlen(names[i].name)) == 0) {
			if (take) keys += strlen(names[i].name);
			return names[i].code;
		}
	c = (unsigned char)*keys;
	if (take) keys++;
	return c;
}

/* WIZ7_SHOT=FILE: the screen as it is shown, as a PPM picture, when the keys run out */
static void write_shot(const char *name)
{
	FILE *f;
	int i;
	if (!name || !(f = fopen(name, "wb"))) return;
	fprintf(f, "P6\n320 200\n255\n");
	for (i = 0; i < 64000; i++) {
		const unsigned char *c = vga_dac + shown(i % 320, i / 320) * 3;
		fputc((c[0] & 63) << 2 | (c[0] & 63) >> 4, f);
		fputc((c[1] & 63) << 2 | (c[1] & 63) >> 4, f);
		fputc((c[2] & 63) << 2 | (c[2] & 63) >> 4, f);
	}
	fclose(f);
}

static void out_of_keys(void)
{
	write_shot(getenv("WIZ7_SHOT"));
	fflush(stdout);
	fprintf(stderr, "out of keys: the game waits for one\n");
	exit(0);
}

int sys_key_waiting(void)
{
	if (!script) {
		static Uint32 last;
		/* a game loop that only looks for keys would take all the processor: a little rest each millisecond */
		if (SDL_GetTicks() == last) SDL_Delay(1);
		last = SDL_GetTicks();
		sys_poll();
		tick();
		return kn > 0;
	}
	if (fast) skipped += 1;		/* fast: each look takes a thousandth of a second, so loops on the clock end */
	tick();
	if (++idle < settle) return 0;
	if (next_key(0) >= 0) return 1;
	if (idle > patience) out_of_keys();	/* the game only looks, again and again: it waits all the same */
	return 0;
}

int sys_key_get(void)
{
	int c;
	if (!script) {
		while (!kn) { sys_poll(); if (!kn) SDL_Delay(5); }
		c = kq[0];
		memmove(kq, kq + 1, --kn * sizeof kq[0]);
		tick();
		return c;
	}
	c = next_key(1);
	tick();
	idle = 0;
	if (c < 0) out_of_keys();
	if (text_on) { text_flush(); printf("--- key %d\n", c); }
	return c;
}

/* ---- WIZ7_TEXT: lines of what the game prints, with their places ---------------------------------------------------- */
static char line[256];
static int linelen, linex, liney, lastx = -1000, lasty;

void text_flush(void)
{
	if (linelen && text_on) printf("[%3d,%3d] %s\n", linex, liney, line);
	linelen = 0;
}

void sys_text_char(int c, int x, int y)
{
	if (!text_on) return;
	if (!linelen || y != lasty || x < lastx) { text_flush(); linex = x; liney = y; }
	if (linelen < (int)sizeof line - 1) {
		line[linelen++] = (c >= 32 && c < 127) ? (char)c : '.';
		line[linelen] = 0;
	}
	lastx = x;
	lasty = y;
}
