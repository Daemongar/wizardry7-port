/* sys.c : time and keys. For now without a window: the keys come from WIZ7_KEYS, for trying the game out from a
 * script, e.g. WIZ7_KEYS='{ENTER}N{ESC}'; {LEFT} {UP} {RIGHT} {DOWN} {ESC} {ENTER} {BS} name keys. When the keys run out
 * and the game waits for one, the program ends. WIZ7_FAST=1 skips the game's waits.
 * Each key waits until the game has settled (it has looked for a key many times since the last one). */
#define _POSIX_C_SOURCE 200809L
#include "port.h"
#include "sys.h"
#include <stdio.h>
#include <time.h>

static struct timespec t0;
static const char *keys;
static int fast;

static double now_ms(void)
{
	struct timespec t;
	clock_gettime(CLOCK_MONOTONIC, &t);
	return (t.tv_sec - t0.tv_sec) * 1000.0 + (t.tv_nsec - t0.tv_nsec) / 1e6;
}

static double skipped;	/* time the fast mode left out, still counted on the clock */

static void tick(void) { port_ticks = (i32)((now_ms() + skipped) * 18.2065 / 1000.0); }

void sys_start(void)
{
	clock_gettime(CLOCK_MONOTONIC, &t0);
	keys = getenv("WIZ7_KEYS");
	if (!keys) keys = "";
	fast = getenv("WIZ7_FAST") != 0;
	tick();
}

void sys_end(void) {}

void sys_wait_ms(unsigned ms)
{
	struct timespec d;
	if (fast) skipped += ms;
	else {
		d.tv_sec = ms / 1000;
		d.tv_nsec = (long)(ms % 1000) * 1000000L;
		nanosleep(&d, 0);
	}
	tick();
}

static int next_key(int take)
{
	static const struct { const char *name; int code; } names[] = {
		{"{LEFT}", 0x14b}, {"{UP}", 0x148}, {"{RIGHT}", 0x14d}, {"{DOWN}", 0x150},
		{"{ESC}", 27}, {"{ENTER}", 13}, {"{BS}", 8},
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

static void out_of_keys(void)
{
	fflush(stdout);
	fprintf(stderr, "out of keys: the game waits for one\n");
	exit(0);
}

/* a key of the script is given only once the game has settled: it has looked for keys many times since the last */
static long idle;

int sys_key_waiting(void)
{
	if (fast) skipped += 1;		/* fast: each look takes a thousandth of a second, so loops on the clock end */
	tick();
	if (++idle < 3000) return 0;
	if (next_key(0) >= 0) return 1;
	if (idle > 200000) out_of_keys();	/* the game only looks, again and again: it waits all the same */
	return 0;
}

int sys_key_get(void)
{
	int c = next_key(1);
	tick();
	idle = 0;
	if (c < 0) out_of_keys();
	if (getenv("WIZ7_TEXT")) { text_flush(); printf("--- key %d\n", c); }
	return c;
}

void sys_mouse_move(int x, int y) { (void)x; (void)y; }
