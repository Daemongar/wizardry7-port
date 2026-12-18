/* snd.c : PLAY.DRV in C, with the entries of VGA.DRV that lead to it (44-54). Notes: port/PLAY.md.
 *
 * Everything is counted in samples of the AdLib chip's own rate, 49716 a second. The driver's timer ran at 16572 a second,
 * a third of that (1193182 / 72 and 14318180 / 288), so a timer tick is 3 samples. The music moves on once every `tempo` ticks.
 *
 * The samples are made by SDL's audio thread. Without a window (WIZ7_KEYS), or when there is no sound device or it has
 * stopped asking for samples, snd_run makes them as the clock goes on, so that the game's waits for a sound or the end
 * of the music still end. WIZ7_WAV=FILE writes them to a file, then always without a device.  WIZ7_TEXT tells what is played. */
#include <stdio.h>
#include <SDL.h>
#include "port.h"		/* after the system's: it gives open, read, strlen ... other meanings */
#include "sys.h"
#include "../nuked-opl3/opl3.h"

#define RATE 49716
#define TICK 3				/* samples in a tick of the driver's timer */

static SDL_AudioDeviceID dev;
static FILE *wav;
static u32 wavlen;
static int text_on, started;
static double made_ms;			/* the clock up to which samples were made */
static volatile Uint32 asked;		/* when the device last asked for samples */

static void lock(void) { if (dev) SDL_LockAudioDevice(dev); }
static void unlock(void) { if (dev) SDL_UnlockAudioDevice(dev); }

static u16 rd16(const unsigned char *p) { return (u16)(p[0] | p[1] << 8); }

/* ---- music: the score player and its AdLib voices ------------------------------------------------------------------ */
#define VOICES 8			/* on the chip's channels 1-8: 0 was kept for sounds */
#define AGES 11				/* the driver's table of voices has room for 11, and ages them all */

static opl3_chip chip;
static const unsigned char *score, *bank;
static u32 scorelen;
static u32 at;				/* BA4h: where the score goes on */
static int playing;			/* B9Ah */
static int loop;			/* B9Dh */
static u16 wait;			/* B7Fh: music ticks to the next events */
static int tempo = 100;			/* BA6h: timer ticks in a music tick */
static int musvol;			/* BA8h, 0-255 */
static int tosample;			/* samples left in this music tick */
static unsigned char prog[16];		/* DDFh: the instrument of each channel, 0FFh none */
static struct { unsigned char on, note, patch; u16 age; } voice[AGES];	/* E03h */
static int cur;				/* E40h: the voice the registers are written for */
static unsigned char breg[9];		/* B0h-B8h as last written, for letting go of a key */

static const unsigned char op[9] = { 0, 1, 2, 8, 9, 10, 16, 17, 18 };	/* 13DFh: first operator of a channel; second: + 3 */
static const u16 fnum[12] = { 690, 731, 774, 820, 869, 921, 975, 517, 547, 580, 615, 651 };	/* 1629h: from G on an octave higher */

static void reg(int r, int v)
{
	if (r >= 0xb0 && r <= 0xb8) breg[r - 0xb0] = (unsigned char)v;
	OPL3_WriteRegBuffered(&chip, (u16)r, (unsigned char)v);
}

static void key_off(int ch) { reg(0xb0 + ch, breg[ch] & 0xdf); }

/* f_1444: the level of an operator, made softer by the volume of the note and of the music */
static void level(int o, unsigned char lev, int vel)
{
	int k = (musvol * (vel * 2 + 1)) >> 8;
	int a = ((~lev & 0x3f) * k) >> 8;
	reg(0x40 + o, (~a & 0x3f) | (lev & 0xc0));
}

static const unsigned char *instrument(int patch) { return bank + 0x40 + bank[(patch >> 2) & 63] * 11; }

/* f_147a: an instrument: 20h 60h 80h E0h for both operators, then C0h; the levels, 40h, come with each note */
static void load_patch(int patch)
{
	static const unsigned char order[8] = { 0x20, 0x60, 0x80, 0xe0, 0x23, 0x63, 0x83, 0xe3 };	/* 1518h */
	static const unsigned char from[8] = { 0, 2, 3, 4, 5, 7, 8, 9 };
	const unsigned char *p = instrument(patch);
	int i;
	key_off(cur + 1);
	for (i = 0; i < 8; i++) reg(order[i] + op[cur + 1], p[from[i]]);
	reg(0xc1 + cur, p[10]);
}

/* f_1875 */
static void key_on(int patch, int note, int vel)
{
	const unsigned char *p = instrument(patch);
	int o = op[cur + 1], oct, s;
	level(o + 3, p[6], vel);
	if (p[10] & 1) level(o, p[1], vel);
	else reg(0x40 + o, p[1]);
	if (note >= 0x80) note = 0;		/* below the lowest note: a negative number in the driver */
	if (note > 95) note = 95;
	oct = note / 12;
	s = fnum[note % 12];
	if (note % 12 < 7) oct--;
	if (oct < 0) { oct = 0; s >>= 1; }
	reg(0xa1 + cur, s & 0xff);
	reg(0xb1 + cur, (s >> 8 & 3) | oct << 2 | 0x20);
}

static void note_on(int ch, int note, int vel)
{
	int i, n = -1;
	u16 age = 0;
	int patch = (prog[ch] << 2) & 0xff;
	if (prog[ch] == 0xff) return;
	note = (note - 12) & 0xff;
	vel = ((vel >> 2) + 0x60) & 0xff;
	for (i = 0; i < AGES; i++) voice[i].age++;
	/* the voice silent the longest */
	for (i = 0; i < VOICES; i++)
		if (!voice[i].on && voice[i].age >= age) { age = voice[i].age; n = i; }
	if (n >= 0) cur = n;
	else {
		/* none: the oldest with this instrument.  The driver does not set `cur` to it: the note sounds in the voice used last */
		for (i = 0; i < VOICES; i++)
			if (voice[i].patch == patch && voice[i].age >= age) { age = voice[i].age; n = i; }
		if (n < 0) {
			for (n = 0, i = 0; i < VOICES; i++)
				if (voice[i].age >= age) { age = voice[i].age; n = i; }
			cur = n;
		}
	}
	if (voice[n].patch != patch) load_patch(patch);
	voice[n].on = (unsigned char)vel;
	voice[n].age = 0;
	voice[n].note = (unsigned char)note;
	voice[n].patch = (unsigned char)patch;
	key_on(patch, note, vel);
}

static void note_off(int ch, int note)
{
	int i;
	if (prog[ch] == 0xff) return;
	note = (note - 12) & 0xff;
	for (i = 0; i < VOICES; i++)
		if (voice[i].on && voice[i].note == note && voice[i].patch == ((prog[ch] << 2) & 0xff)) {
			voice[i].on = 0;
			voice[i].age = 0;
			cur = i;
			key_off(i + 1);
		}
}

static void music_stop(void)
{
	int i;
	if (!playing) return;
	playing = 0;
	for (i = 1; i <= VOICES; i++) key_off(i);
}

/* f_0bf6: a music tick */
static void music_tick(void)
{
	int restarted = 0;
	if (--wait) return;
	for (;;) {
		int e, ch, a, b;
		if (at + 3 > scorelen && (at >= scorelen || score[at] < 0x70)) { playing = 0; return; }	/* cut short */
		e = score[at++];
		ch = e & 15;
		if (e == 0xfe) {
			wait = rd16(score + at);
			at += 2;
			if (wait) return;
		} else if (e < 0x20) {
			a = score[at];
			b = score[at + 1];
			at += 2;
			if (e < 0x10) note_off(ch, a);
			else note_on(ch, a, b);
		} else if (e < 0x30 || (e >= 0x60 && e < 0x70)) at += 2;	/* 60h: pitch bend; the scores have none */
		else if (e < 0x50) prog[ch] = score[at++];
		else if (e < 0x60) at++;
		else {							/* 0FFh: the end */
			if (!loop || restarted++) { playing = 0; return; }	/* restarted: a score with no waits */
			at = 0;
		}
	}
}

/* ---- sounds: 8-bit samples, 128 the middle ------------------------------------------------------------------------- */
static unsigned char *noise;		/* a copy: the game may free the slot while it sounds */
static u32 noiselen;
static int noisevol;
static u32 noisestep;			/* 256ths of a sample each timer tick */
static u32 noisepos;			/* the place, in 1/768 samples */

static int noise_sample(void)
{
	u32 i = noisepos / 768, f = noisepos % 768;
	int a, b, v;
	if (i >= noiselen) { noiselen = 0; return 0; }
	a = noise[i] - 128;
	b = i + 1 < noiselen ? noise[i + 1] - 128 : 0;
	v = (a * (int)(768 - f) + b * (int)f) / 3;		/* the sample * 256, a line from one to the next */
	v = v * noisevol / 128;					/* f_075a: 128 as recorded, louder is cut off */
	noisepos += noisestep;
	return v > 32767 ? 32767 : v < -32768 ? -32768 : v;
}

/* ---- the samples --------------------------------------------------------------------------------------------------- */
/* out 0: nobody hears them: only the time goes by, the chip (most of the work) is left alone */
static void make(int16_t *out, int n)
{
	int v;
	int16_t fm[2];
	while (n--) {
		if (playing && --tosample <= 0) {
			tosample = tempo * TICK;
			music_tick();
		}
		v = noiselen ? noise_sample() * 3 / 8 : 0;
		if (!out) continue;
		OPL3_Generate(&chip, fm);
		v += fm[0] * 2;		/* the two about as loud as each other */
		*out++ = (int16_t)(v > 32767 ? 32767 : v < -32768 ? -32768 : v);
	}
}

static void SDLCALL callback(void *u, Uint8 *buf, int len)
{
	(void)u;
	asked = SDL_GetTicks();
	make((int16_t *)buf, len / 2);
}

static void put32(u32 v) { int i; for (i = 0; i < 4; i++, v >>= 8) fputc((int)(v & 255), wav); }

static void wav_head(void)
{
	rewind(wav);
	fputs("RIFF", wav); put32(36 + wavlen); fputs("WAVEfmt ", wav);
	put32(16); put32(1 | 1 << 16); put32(RATE); put32(RATE * 2); put32(2 | 16 << 16);
	fputs("data", wav); put32(wavlen);
}

static void finish(void)
{
	if (dev) SDL_CloseAudioDevice(dev);
	dev = 0;
	if (wav) { wav_head(); fclose(wav); wav = 0; }
}

void snd_run(void)
{
	int16_t buf[512];
	double now = sys_now_ms();
	i32 n, i;
	if (!started) return;
	if (dev && SDL_GetTicks() - asked < 1000) { made_ms = now; return; }
	lock();
	while ((n = (i32)((now - made_ms) * RATE / 1000)) > 0) {
		if (n > 512) n = 512;
		make(wav ? buf : 0, n);
		made_ms += n * 1000.0 / RATE;
		if (wav)
			for (i = 0; i < n; i++, wavlen += 2) {
				fputc(buf[i] & 255, wav);
				fputc(buf[i] >> 8 & 255, wav);
			}
	}
	unlock();
}

static void start(void)
{
	const char *name = getenv("WIZ7_WAV");
	if (started) return;
	started = 1;
	text_on = getenv("WIZ7_TEXT") != 0;
	made_ms = sys_now_ms();
	OPL3_Reset(&chip, RATE);
	reg(1, 0x20);			/* the operators' waveforms count */
	if (name && (wav = fopen(name, "wb"))) wav_head();
	if (!wav && !getenv("WIZ7_KEYS")) {
		SDL_AudioSpec want;
		memset(&want, 0, sizeof want);
		want.freq = RATE;
		want.format = AUDIO_S16SYS;
		want.channels = 1;
		want.samples = 1024;
		want.callback = callback;
		asked = SDL_GetTicks();
		if (SDL_InitSubSystem(SDL_INIT_AUDIO) == 0) dev = SDL_OpenAudioDevice(0, 0, &want, 0, 0);
		if (dev) SDL_PauseAudioDevice(dev, 0);
		else fprintf(stderr, "no sound: %s\n", SDL_GetError());
	}
	atexit(finish);
}

/* ---- PLAY.DRV as the game calls it --------------------------------------------------------------------------------- */

/* entry 5 with 0FFh: which sound device, and whether it plays on its own. Here there is one, as good as any. */
void f_3f75(i16 e, i16 c) { (void)e; (void)c; start(); }

/* entry 7: waits for the sound, then for the music, to end. With 0 it waits only for the PC speaker, which needed all of
 * the machine; the port plays as a Sound Blaster did. */
void f_3f5b(i16 a)
{
	if (!a) return;
	for (snd_run(); noiselen || playing; snd_run()) sys_wait_ms(2);
}

/* ---- sounds in slots ----------------------------------------------------------------------------------------------- */
static struct { unsigned char *p; u32 len; } sounds[20];	/* 4202h */

/* 45: frees a sound */
void f_3f34(i16 k)
{
	if ((u16)k >= 20) return;
	free(sounds[k].p);
	sounds[k].p = 0;
	sounds[k].len = 0;
}

static unsigned char *whole(i16 fd, u32 *len)
{
	i32 n = lseek(fd, 0L, 2);
	unsigned char *p = calloc(1, (size_t)(n > 0 ? n : 0) + 4);
	if (!p) { fprintf(stderr, "no memory\n"); exit(1); }
	lseek(fd, 0L, 0);
	*len = 0;
	while ((i32)*len < n) {
		int r = read(fd, p + *len, n - (i32)*len > 0x4000 ? 0x4000 : (int)(n - (i32)*len));
		if (r <= 0) break;
		*len += (u32)r;
	}
	return p;
}

/* 44: LOAD_SOUND. A word first: 0, then the samples; or the bytes of a tree (pairs of words: the next pair as a negative
 * number, or a sample), then how many samples and their bits. */
i16 f_3f41(i16 fd, i16 k)
{
	u32 len, tree, size, n = 0, node = 0, i;
	unsigned char *f, *out;
	int bit;
	if ((u16)k >= 20) return 1;
	f_3f34(k);
	f = whole(fd, &len);
	if (len < 2) { free(f); return 1; }
	tree = rd16(f);
	if (!tree) {
		memmove(f, f + 2, len - 2);
		sounds[k].p = f;
		sounds[k].len = len - 2;
		return 0;
	}
	if (tree + 4 > len) { free(f); return 1; }
	size = rd16(f + 2 + tree);
	out = calloc(1, size + 1);
	if (!out) { free(f); return 1; }
	for (i = tree + 4; i < len && n < size; i++)
		for (bit = 7; bit >= 0 && n < size; bit--) {
			i16 v;
			if (node * 4 + 4 > tree) { free(f); free(out); return 1; }
			v = (i16)rd16(f + 2 + node * 4 + (f[i] >> bit & 1) * 2);
			if (v < 0) node = (u32)-v;
			else { out[n++] = (unsigned char)v; node = 0; }
		}
	free(f);
	sounds[k].p = out;
	sounds[k].len = n;
	return 0;
}

/* 46: plays a sound. how: 1 waits until it ends, 2 not while another sounds */
void f_3f4e(i16 k, i16 rate, i16 vol, i16 how)
{
	unsigned char *p;
	if ((u16)k >= 20 || !sounds[k].p || !sounds[k].len) return;
	snd_run();
	if ((how & 2) && noiselen) return;
	if (text_on) { text_flush(); printf("--- sound %d, %u samples, rate %d, volume %d, %d\n", k, (unsigned)sounds[k].len, rate, vol, how); }
	p = malloc(sounds[k].len);
	if (!p) return;
	memcpy(p, sounds[k].p, sounds[k].len);
	lock();
	free(noise);
	noise = p;
	noiselen = sounds[k].len;
	noisepos = 0;
	noisestep = 255 - (rate & 0xff);
	noisevol = vol & 0xff;
	unlock();
	if (!noisestep) noiselen = 0;		/* would never end */
	if (how & 1)
		for (; noiselen; snd_run()) sys_wait_ms(2);
}

/* ---- music in slots ------------------------------------------------------------------------------------------------ */
static struct { unsigned char *score, *bank; u32 len; } scores[5];	/* 46D9h */

/* 51: frees the music in slot k */
void f_3fbd(i16 k)
{
	if ((u16)k >= 5) return;
	lock();
	if (playing && score == scores[k].score) music_stop();
	unlock();
	free(scores[k].score);
	free(scores[k].bank);
	memset(&scores[k], 0, sizeof scores[k]);
}

/* 49: LOAD_SCORE: a score and its instruments into slot k */
i16 f_3fa3(i16 f1, i16 f2, i16 device, i16 k)
{
	u32 len, i;
	unsigned char *b;
	(void)device;
	if ((u16)k >= 5) return 1;
	f_3fbd(k);
	b = whole(f2, &len);
	scores[k].bank = calloc(1, 0x40 + 256 * 11);	/* whatever number the table gives is inside */
	if (!scores[k].bank) { free(b); return 1; }
	for (i = 0; i < len && i < 0x40 + 256 * 11; i++) scores[k].bank[i] = b[i];
	free(b);
	scores[k].score = whole(f1, &scores[k].len);
	return 0;
}

/* 50: starts the music of slot k: timer ticks in a music tick, volume 0-255, again and again or not */
void f_3fb0(i16 k, i16 ticks, i16 vol, i16 again)
{
	int i;
	if ((u16)k >= 5 || !scores[k].score) return;
	snd_run();
	if (text_on) { text_flush(); printf("--- music %d, %u bytes, tempo %d, volume %d, loop %d\n", k, (unsigned)scores[k].len, ticks, vol, again); }
	lock();
	music_stop();
	score = scores[k].score;
	scorelen = scores[k].len;
	bank = scores[k].bank;
	tempo = (ticks & 0xff) ? ticks & 0xff : 0x100;
	musvol = vol & 0xff;
	loop = again != 0;
	at = 0;
	wait = 1;
	tosample = 0;
	for (i = 0; i < AGES; i++) {
		voice[i].on = voice[i].note = 0;
		voice[i].patch = 0xff;
		voice[i].age = 0;
	}
	playing = 1;
	unlock();
}

/* 52: music playing? The game asks in loops of its own, so time goes on here (port_clock rests in between) */
i16 f_3fca(void)
{
	port_clock();
	snd_run();
	return (i16)playing;
}

/* 53: stops the music */
i16 f_3fd7(void)
{
	snd_run();
	lock();
	music_stop();
	unlock();
	return 0;
}

/* 54: tempo and volume; the volume counts from the next note on */
void f_3fe4(i16 ticks, i16 vol)
{
	snd_run();
	lock();
	tempo = (ticks & 0xff) ? ticks & 0xff : 0x100;
	musvol = vol & 0xff;
	unlock();
}

/* 48: stops the music and waits for the sound to end: before the game ends */
void f_3f68(void)
{
	f_3fd7();
	for (; noiselen; snd_run()) sys_wait_ms(2);
}
