/* opl.c : the YM3812 (OPL2), written from what is known of how the chip works. Nine channels of two operators; each
 * operator is a sine (or a part of one) read from a table of logarithms, so that its volume is only added to it.
 * Left out, as the game's music has no use for them: the drum mode, the timers and the composite sine mode. */
#include <math.h>
#include <string.h>
#include "opl.h"

enum { ATTACK, DECAY, SUSTAIN, RELEASE };

struct op {
	int am, vib, hold, ksr, mult;	/* 20h */
	int ksl, tl;			/* 40h */
	int ar, dr, sl, rr;		/* 60h, 80h */
	int wave;			/* E0h */
	int state, env;			/* env: 0 loudest, 511 silent, each step 0.1875 dB */
	unsigned phase;			/* 10 bits of the wave, 9 below */
	int out, last;
};
static struct chan { struct op op[2]; int fnum, block, key, fb, add; } chan[9];
static unsigned short logsin[256], expo[256];
static int waves, trem_deep, vib_deep, split;
static unsigned count;			/* samples made */

void opl_reset(void)
{
	int i;
	const double pi = 3.14159265358979323846;
	for (i = 0; i < 256; i++) {
		logsin[i] = (unsigned short)floor(-log2(sin((i + 0.5) * pi / 512)) * 256 + 0.5);
		expo[i] = (unsigned short)((floor((exp2((255 - i) / 256.0) - 1) * 1024 + 0.5) + 1024) * 2);
	}
	memset(chan, 0, sizeof chan);
	for (i = 0; i < 18; i++) {
		chan[i / 2].op[i % 2].state = RELEASE;
		chan[i / 2].op[i % 2].env = 511;
	}
	waves = trem_deep = vib_deep = split = 0;
	count = 0;
}

static void key(struct chan *c, int on)
{
	int i;
	if (on == c->key) return;
	c->key = on;
	for (i = 0; i < 2; i++) {
		if (on) { c->op[i].state = ATTACK; c->op[i].phase = 0; }
		else c->op[i].state = RELEASE;
	}
}

void opl_write(int reg, int v)
{
	struct op *o;
	reg &= 0xff;
	v &= 0xff;
	if (reg == 1) waves = v >> 5 & 1;
	else if (reg == 8) split = v >> 6 & 1;
	else if (reg == 0xbd) { trem_deep = v >> 7; vib_deep = v >> 6 & 1; }
	else if (reg >= 0xa0 && reg <= 0xa8) chan[reg - 0xa0].fnum = (chan[reg - 0xa0].fnum & 0x300) | v;
	else if (reg >= 0xb0 && reg <= 0xb8) {
		struct chan *c = &chan[reg - 0xb0];
		c->fnum = (c->fnum & 0xff) | (v & 3) << 8;
		c->block = v >> 2 & 7;
		key(c, v >> 5 & 1);
	} else if (reg >= 0xc0 && reg <= 0xc8) { chan[reg - 0xc0].fb = v >> 1 & 7; chan[reg - 0xc0].add = v & 1; }
	else if ((reg >= 0x20 && reg < 0xa0) || reg >= 0xe0) {	/* operators: 0-5, 8-13, 16-21 for channels 0-2, 3-5, 6-8 */
		int n = reg & 0x1f;
		if (n > 21 || n % 8 > 5) return;
		o = &chan[n / 8 * 3 + n % 8 % 3].op[n % 8 / 3];
		switch (reg & 0xe0) {
		case 0x20: o->am = v >> 7; o->vib = v >> 6 & 1; o->hold = v >> 5 & 1; o->ksr = v >> 4 & 1; o->mult = v & 15; break;
		case 0x40: o->ksl = v >> 6; o->tl = v & 63; break;
		case 0x60: o->ar = v >> 4; o->dr = v & 15; break;
		case 0x80: o->sl = v >> 4 == 15 ? 31 : v >> 4; o->rr = v & 15; break;
		case 0xe0: o->wave = v & 3; break;
		}
	}
}

/* how far the volume moves now, at a rate of 0-63: every 4 more of the rate are twice as fast */
static int step(int rate)
{
	static const unsigned char some[4][8] = {	/* 4, 5, 6 and 7 steps in 8 */
		{0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}
	};
	static const unsigned char more[4][8] = {	/* 8, 10, 12 and 14 */
		{1,1,1,1,1,1,1,1}, {1,1,1,2,1,1,1,2}, {1,2,1,2,1,2,1,2}, {1,2,2,2,1,2,2,2}
	};
	int hi = rate >> 2, lo = rate & 3, sh = 12 - hi;
	if (hi <= 12) return count & ((1u << sh) - 1) ? 0 : some[lo][count >> sh & 7];
	if (hi == 15) return 4;
	return more[lo][count & 7] << (hi - 13);
}

static void envelope(const struct chan *c, struct op *o)
{
	int r, rate, n;
	if (o->state == DECAY && o->env >> 4 >= o->sl) o->state = SUSTAIN;
	r = o->state == ATTACK ? o->ar : o->state == DECAY ? o->dr : o->state == SUSTAIN && o->hold ? 0 : o->rr;
	if (!r) return;
	n = c->block << 1 | (c->fnum >> (split ? 8 : 9) & 1);
	rate = r * 4 + (o->ksr ? n : n >> 2);
	if (rate > 63) rate = 63;
	if (o->state == ATTACK) {
		if (rate >= 60) o->env = 0;
		else if ((n = step(rate)) != 0) o->env += (~o->env * n) >> 3;
		if (o->env <= 0) { o->env = 0; o->state = DECAY; }
	} else if (o->env < 511) {
		o->env += step(rate);
		if (o->env > 511) o->env = 511;
	}
}

static int operator(const struct chan *c, struct op *o, int mod)
{
	static const unsigned char mults[16] = {1, 2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 20, 24, 24, 30, 30};
	static const unsigned char ksls[16] = {0, 32, 40, 45, 48, 51, 53, 55, 56, 58, 59, 60, 61, 62, 63, 64};
	static const unsigned char kslshift[4] = {8, 1, 2, 0};
	int p = ((int)(o->phase >> 9) + mod) & 1023, f = c->fnum, level, v, neg = 0, quarter;

	envelope(c, o);
	level = (ksls[f >> 6] << 2) - ((8 - c->block) << 5);
	level = o->env + (o->tl << 2) + (level > 0 ? level >> kslshift[o->ksl] : 0);
	if (o->am) { int t = count / 64 % 210; level += (t < 105 ? t : 210 - t) >> (trem_deep ? 2 : 4); }
	if (level > 511) level = 511;

	if (o->vib) {
		int at = count / 1024 & 7, d = f >> 7 & 7;
		if (!(at & 3)) d = 0;
		else if (at & 1) d >>= 1;
		d >>= !vib_deep;
		f += at & 4 ? -d : d;
	}
	o->phase += (unsigned)((f << c->block >> 1) * mults[o->mult]) >> 1;

	quarter = p >> 8;
	v = logsin[quarter & 1 ? 255 - (p & 255) : p & 255];
	switch (waves ? o->wave : 0) {
	case 0: neg = quarter >> 1; break;		/* a sine */
	case 1: if (quarter >> 1) v = 0x1000; break;	/* its upper half */
	case 2: break;					/* both halves up */
	case 3: if (quarter & 1) v = 0x1000; break;	/* their rising quarters */
	}
	v += level << 3;
	if (v > 0x1fff) v = 0x1fff;
	v = expo[v & 255] >> (v >> 8);
	o->last = o->out;
	return o->out = neg ? ~v : v;
}

int opl_sample(void)
{
	int i, sum = 0;
	for (i = 0; i < 9; i++) {
		struct chan *c = &chan[i];
		struct op *o = c->op;
		int m;
		if (o[0].env == 511 && o[1].env == 511 && !c->key) { o[0].out = o[0].last = 0; continue; }
		m = operator(c, &o[0], c->fb ? (o[0].out + o[0].last) >> (9 - c->fb) : 0);
		sum += operator(c, &o[1], c->add ? 0 : m) + (c->add ? m : 0);
	}
	count++;
	return sum;
}
