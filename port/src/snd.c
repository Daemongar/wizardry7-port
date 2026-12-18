/* snd.c : sound effects and music: what PLAY.DRV did, and the screen driver's entries 44-54 that kept the sounds.
 *
 * Effects (SOUNDnn.SND) are 8-bit samples; one plays at a time. Music (SCOREnn.CSF) is a list of notes and waits played
 * on the AdLib chip (opl.c) with the instruments of SCOREnn.PBA. Both are mixed here and handed to SDL, which asks for
 * more from a thread of its own: what that thread reads is changed only between lock() and unlock(). */
#include <SDL.h>	/* before port.h, as in sys.c */
#include <stdio.h>
#include "port.h"
#include "sys.h"
#include "opl.h"

#define TIMER (1193182.0 / 72)		/* PLAY.DRV's timer, per second: every sample and music tick is counted in it */

static SDL_AudioDeviceID dev;
static FILE *wav;
static int running;
static double began;			/* without a device: the clock when it started, */
static double made;			/* and the samples made since */

static void lock(void) { if (dev) SDL_LockAudioDevice(dev); }
static void unlock(void) { if (dev) SDL_UnlockAudioDevice(dev); }

/* ---- effects ------------------------------------------------------------------------------------------------------- */
static struct { unsigned char *data; int len; } sound[20];

static unsigned char *fx;		/* the one playing, a copy: the game may free its place meanwhile */
static int fx_len, fx_vol;
static double fx_at, fx_step;

static int fx_sample(void)
{
	int i, a, b;
	double v;
	if (!fx) return 0;
	i = (int)fx_at;
	if (i >= fx_len) { free(fx); fx = 0; return 0; }
	a = fx[i] - 128;
	b = i + 1 < fx_len ? fx[i + 1] - 128 : 0;
	v = a + (b - a) * (fx_at - i);
	fx_at += fx_step;
	return (int)(v * fx_vol);	/* 8 bits by 8 bits: the volume 255 is the loudest the card could do */
}

/* ---- music: PLAY.DRV's f_0bf6 and what it calls --------------------------------------------------------------------- */
static struct { unsigned char *song, *bank; int len, banklen; } score[5];
static const unsigned char *song, *bank;
static int songlen, banklen, at, loop, playing;
static int tempo, volume;		/* timer ticks to one of the song's; 0-255 */
static int wait;			/* song ticks to the next note */
static double tick_at, tick_len;	/* samples to the next song tick, and from one to the next */
static unsigned char shadow[256];	/* the chip's registers as written */

static unsigned char inst[16];		/* each channel's instrument */
static struct { int on, note, inst; u16 age; } voice[8];	/* they play on the chip's channels 1-8 */
static int last;			/* the voice used last */

static void reg(int r, int v)
{
	shadow[r] = (unsigned char)v;
	opl_write(r, v);
#ifdef SND_LOG
	SND_LOG(r, v);
#endif
}
static void key_off(int v) { reg(0xb1 + v, shadow[0xb1 + v] & 0xdf); }

static const unsigned char *patch(int n)
{
	int i = n < 64 && n < banklen ? 64 + bank[n] * 11 : banklen;
	static const unsigned char none[11];
	return i + 11 <= banklen ? bank + i : none;
}

static const unsigned char slots[9] = {0, 1, 2, 8, 9, 10, 16, 17, 18};	/* each chip channel's first operator */

static void load_patch(int v, int n)
{
	static const unsigned char to[9][2] = {	/* byte of the instrument, register; its volumes come with each note */
		{0, 0x20}, {2, 0x60}, {3, 0x80}, {4, 0xe0}, {5, 0x23}, {7, 0x63}, {8, 0x83}, {9, 0xe3}
	};
	const unsigned char *p = patch(n);
	int i;
	key_off(v);
	for (i = 0; i < 8; i++) reg(to[i][1] + slots[v + 1], p[to[i][0]]);
	reg(0xc1 + v, p[10]);
}

static void operator_volume(int r, int b, int loud)
{
	int k = volume * ((loud * 2 + 1) & 0xff) >> 8;
	k = (~b & 0x3f) * k >> 8;
	reg(r, (~k & 0x3f) | (b & 0xc0));
}

static void note_on(int v, int n, int note, int loud)
{
	/* the chip's number for each twelfth of an octave; from the eighth on halved, and an octave up */
	static const unsigned short fnum[12] = {690, 731, 774, 820, 869, 921, 975, 517, 547, 580, 615, 651};
	const unsigned char *p = patch(n);
	int f, block;
	operator_volume(0x43 + slots[v + 1], p[6], loud);
	if (p[10] & 1) operator_volume(0x40 + slots[v + 1], p[1], loud);
	else reg(0x40 + slots[v + 1], p[1]);
	if (note < 0) note = 0;
	if (note > 95) note = 95;
	f = fnum[note % 12];
	block = note / 12 - (note % 12 < 7);
	if (block < 0) { block = 0; f >>= 1; }
	reg(0xa1 + v, f & 0xff);
	reg(0xb1 + v, f >> 8 | block << 2 | 0x20);
}

/* the voice for a new note: the idle one longest unused, else the oldest with this instrument, else the oldest.
 * As in the driver, of equal ones the last. */
static int oldest(int idle, int n)
{
	int i, best = -1;
	unsigned age = 0;
	for (i = 0; i < 8; i++) {
		if (idle && voice[i].on) continue;
		if (n >= 0 && voice[i].inst != n) continue;
		if (voice[i].age >= age) { age = voice[i].age; best = i; }
	}
	return best;
}

static void start_note(int n, int note, int loud)
{
	int i, v;
	for (i = 0; i < 8; i++) voice[i].age++;
	v = oldest(1, -1);
	if (v >= 0 || (v = oldest(0, n)) < 0) {
		if (v < 0) v = oldest(0, -1);
		last = v;
		if (voice[v].inst != n) load_patch(v, n);
	}	/* else the driver forgets to move to the voice found: the note sounds in the one used last */
	voice[v].on = 1;
	voice[v].age = 0;
	voice[v].note = note;
	voice[v].inst = n;
	note_on(last, n, note, loud);
}

static void end_note(int n, int note)
{
	int i;
	for (i = 0; i < 8; i++)
		if (voice[i].on && voice[i].note == note && voice[i].inst == n) {
			voice[i].on = 0;
			voice[i].age = 0;
			last = i;
			key_off(i);
		}
}

static int next(void) { return at < songlen ? song[at++] : 0xff; }

static void song_tick(void)
{
	int e, a, b, looped = 0;
	if (--wait > 0) return;
	for (;;) {
		e = next();
		if (e == 0xfe) {
			wait = next();
			wait |= next() << 8;
			if (wait) return;
		} else if (e < 0x20) {
			a = next();
			b = next();
			if (inst[e & 15] == 0xff) continue;
			if (e < 0x10) end_note(inst[e & 15], a - 12);
			else start_note(inst[e & 15], a - 12, (b >> 2) + 0x60);
		} else if (e < 0x30) { next(); next(); }
		else if (e < 0x50) inst[e & 15] = (unsigned char)next();
		else if (e < 0x60) next();
		else if (e < 0x70) { next(); next(); }	/* bends: none of the songs has one */
		else {					/* the end */
			if (!loop || looped++) { playing = 0; return; }	/* twice without a wait between: an empty song */
			at = 0;
		}
	}
}

static void set_tempo(int t) { tempo = t > 0 ? t : 1; tick_len = OPL_RATE * tempo / TIMER; }

static void all_off(void) { int i; for (i = 0; i < 8; i++) key_off(i); }

/* ---- the next n samples, or with out 0 only the time they take ------------------------------------------------------ */
static void make(short *out, int n)
{
	while (n > 0) {
		int k = n, i;
		if (playing) {
			while (playing && tick_at <= 0) { song_tick(); tick_at += tick_len; }
			if (playing && tick_at < k) k = (int)tick_at + 1;
			tick_at -= k;
		}
		if (out)
			for (i = 0; i < k; i++) {
				int v = opl_sample() * 3 / 2 + fx_sample();
				*out++ = (short)(v > 32767 ? 32767 : v < -32768 ? -32768 : v);
			}
		else if (fx && (fx_at += fx_step * k) >= fx_len) { free(fx); fx = 0; }
		n -= k;
	}
}

static void SDLCALL fill(void *u, Uint8 *buf, int len) { (void)u; make((short *)buf, len / 2); }

void snd_run(void)
{
	double n;
	if (!running || dev) return;
	n = (sys_ms() - began) * OPL_RATE / 1000 - made;
	while (n >= 1) {
		short buf[2048];
		int k = !wav && n < 1e9 ? (int)n : n < 2048 ? (int)n : 2048;
		make(wav ? buf : 0, k);
		if (wav) fwrite(buf, 2, k, wav);
		made += k;
		n -= k;
	}
}

static void wav_head(unsigned bytes)
{
	unsigned h[11] = {0x46464952, 36 + bytes, 0x45564157, 0x20746d66, 16, 0x00010001, OPL_RATE, OPL_RATE * 2, 0x00100002, 0x61746164, bytes};
	fseek(wav, 0, SEEK_SET);
	fwrite(h, 4, 11, wav);
}

void snd_start(int player)
{
	const char *w = getenv("WIZ7_WAV");
	opl_reset();
	set_tempo(33);
	memset(inst, 0xff, sizeof inst);
	if (w && (wav = fopen(w, "wb"))) wav_head(0);
	else if (player) {
		SDL_AudioSpec want;
		SDL_zero(want);
		want.freq = OPL_RATE;		/* SDL changes it to what the device takes */
		want.format = AUDIO_S16SYS;
		want.channels = 1;
		want.samples = 1024;
		want.callback = fill;
		if (SDL_InitSubSystem(SDL_INIT_AUDIO) == 0) dev = SDL_OpenAudioDevice(0, 0, &want, 0, 0);
		if (!dev) fprintf(stderr, "no sound: %s\n", SDL_GetError());
	}
	began = sys_ms();
	running = 1;
	if (dev) SDL_PauseAudioDevice(dev, 0);
	atexit(snd_end);
}

void snd_end(void)
{
	if (!running) return;
	snd_run();
	running = 0;
	if (dev) SDL_CloseAudioDevice(dev);
	dev = 0;
	if (wav) { wav_head((unsigned)made * 2); fclose(wav); wav = 0; }
}

static int fx_playing(void) { int p; lock(); p = fx != 0; unlock(); return p; }
static int song_playing(void) { int p; lock(); p = playing; unlock(); return p; }

static void song_stop(void)
{
	if (song_playing()) sys_note("song stopped at", at);
	lock();
	if (playing) all_off();
	playing = 0;
	unlock();
}

/* ---- what the game calls --------------------------------------------------------------------------------------------- */
static unsigned char *whole_file(int fd, int *len)
{
	i32 n = az_lseek(fd, 0, 2);
	unsigned char *p;
	az_lseek(fd, 0, 0);
	if (n < 0) n = 0;
	if (n > 65535) n = 65535;
	if (!(p = calloc(1, (size_t)n + 1))) { fprintf(stderr, "no memory\n"); exit(1); }
	*len = az_read(fd, p, n);
	if (*len < 0) *len = 0;
	return p;
}

static int word(const unsigned char *p) { return p[0] | p[1] << 8; }

/* A sound file: 0 and then the samples; or the size of a tree, the tree, the number of samples, and their bits. Each
 * place in the tree has a word for 0 and one for 1: a sample, or less than 0 the place to go on at. */
static unsigned char *unpack(const unsigned char *f, int len, int *n)
{
	int tree, i, node = 0, bit;
	unsigned char *d;
	*n = 0;
	if (len < 2) return 0;
	tree = word(f);
	if (!tree) {
		if (!(d = malloc((size_t)len))) return 0;
		memcpy(d, f + 2, (size_t)len - 2);
		*n = len - 2;
		return d;
	}
	if (tree + 4 > len) return 0;
	if (!(d = calloc(1, (size_t)word(f + 2 + tree) + 1))) return 0;
	for (i = (tree + 4) * 8; i < len * 8 && *n < word(f + 2 + tree); i++) {
		bit = f[i >> 3] >> (7 - (i & 7)) & 1;
		if (node + 4 > tree) break;
		node = (i16)word(f + 2 + node + bit * 2);
		if (node >= 0) { d[(*n)++] = (unsigned char)node; node = 0; }
		else node = -node * 4;
	}
	return d;
}

/* frees the place of sound k */
void f_3f34(i16 k)
{
	if (k < 0 || k >= 20) return;
	free(sound[k].data);
	sound[k].data = 0;
}

/* loads a sound into place k; 0 if it went well */
i16 f_3f41(i16 fd, i16 k)
{
	int len;
	unsigned char *f;
	if (k < 0 || k >= 20) return 1;
	f = whole_file(fd, &len);
	f_3f34(k);
	sound[k].data = unpack(f, len, &sound[k].len);
	free(f);
	return sound[k].data == 0;
}

/* plays sound k; f11: 1 the game waits till it ends, 2 not while another plays (else that one stops) */
void f_3f4e(i16 k, i16 rate, i16 vol, i16 f11)
{
	unsigned char *p;
	if (k < 0 || k >= 20 || !sound[k].data || !sound[k].len) return;
	if (!(vol & 0xff)) { song_stop(); return; }
	if ((f11 & 2) && fx_playing()) return;
	if (!(p = malloc((size_t)sound[k].len))) return;
	memcpy(p, sound[k].data, (size_t)sound[k].len);
	lock();
	free(fx);
	fx = p;
	fx_len = sound[k].len;
	fx_vol = vol & 0xff;
	fx_at = 0;
	fx_step = (255 - (rate & 0xff)) / 256.0 * TIMER / OPL_RATE;
	if (fx_step <= 0) fx_step = 1 / 256.0 * TIMER / OPL_RATE;
	unlock();
	if (f11 & 1) while (fx_playing()) sys_wait_ms(1);
}

/* waits till all is quiet; with 0 the driver waited only for the PC speaker, which kept the machine busy */
void f_3f5b(i16 a)
{
	if (a) while (fx_playing() || song_playing()) sys_wait_ms(1);
}

/* the end of the game: no more sound */
void f_3f68(void)
{
	song_stop();
	while (fx_playing()) sys_wait_ms(1);
}

/* which sound card, and where: here there is one */
void f_3f75(i16 e, i16 c) { (void)e; (void)c; }

/* loads a song and its instruments into place k */
i16 f_3fa3(i16 f1, i16 f2, i16 device, i16 k)
{
	(void)device;
	if (k < 0 || k >= 5) return 1;
	f_3fbd(k);
	score[k].song = whole_file(f1, &score[k].len);
	score[k].bank = whole_file(f2, &score[k].banklen);
	return 0;
}

/* starts song k; t: its tempo, less is faster */
void f_3fb0(i16 k, i16 t, i16 vol, i16 again)
{
	int i;
	if (k < 0 || k >= 5 || !score[k].song) return;
	sys_note("song of size", score[k].len);
	sys_note(again & 0xff ? "  again and again, tempo" : "  once, tempo", t);
	lock();
	set_tempo(t);
	volume = vol & 0xff;
	song = score[k].song;
	songlen = score[k].len;
	bank = score[k].bank;
	banklen = score[k].banklen;
	at = 0;
	loop = again & 0xff;
	for (i = 0; i < 8; i++) { voice[i].on = voice[i].note = voice[i].age = 0; voice[i].inst = 0xff; }
	all_off();
	reg(1, 0x20);
	reg(0xbd, 0);
	wait = 1;
	tick_at = tick_len;
	playing = 1;
	unlock();
}

/* frees the place of song k */
void f_3fbd(i16 k)
{
	if (k < 0 || k >= 5 || !score[k].song) return;
	if (song == score[k].song) song_stop();
	free(score[k].song);
	free(score[k].bank);
	score[k].song = score[k].bank = 0;
}

/* does the music play? The game asks again and again until it ends: each time takes a thousandth of a second */
i16 f_3fca(void)
{
	sys_wait_ms(1);
	return song_playing();
}

i16 f_3fd7(void) { song_stop(); return 0; }

void f_3fe4(i16 t, i16 vol)
{
	lock();
	set_tempo(t);
	volume = vol & 0xff;
	unlock();
}
