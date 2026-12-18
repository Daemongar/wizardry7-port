/* sys.h : what the port's DSLOW.ASM and VGA.DRV code needs from the computer it runs on (sys.c), and what vga.c keeps */
#pragma once

/* sys.c */
void sys_start(void);			/* a window, unless WIZ7_KEYS gives the keys (then none: for trying things out) */
void sys_end(void);
void sys_wait_ms(unsigned ms);		/* also keeps port_ticks, the BIOS clock, going, and the window up to date */
int sys_key_waiting(void);
int sys_key_get(void);			/* waits: a character, or 0x100 + scan code for keys without one */
double sys_ms(void);			/* the game's clock in ms, the time WIZ7_FAST left out included */
void sys_poll(void);			/* takes in what happened in the window: keys, mouse */
int sys_has_mouse(void);
void sys_mouse_move(int x, int y);	/* puts the mouse there (0-319, 0-199) */
void sys_text_char(int c, int x, int y);	/* WIZ7_TEXT: the game printed c at x, y */
void text_flush(void);
void sys_note(const char *what, int n);	/* WIZ7_TEXT: --- what n */
extern const char *sys_overlay;			/* the overlay started last */
extern int sys_luck, sys_luck_left;	/* a script set the next random numbers */

/* vga.c */
struct mouse {
	int x, y, buttons;		/* place, buttons held (1 left, 2 right) */
	int click, cx, cy;		/* a click not yet asked for: its buttons and place (the driver's event handler) */
	int shown, held;		/* on; held by f_412b until f_4138 */
	i32 pic;			/* its picture in far memory, 0: the driver's arrow */
	int pw, ph;
};
extern struct mouse vga_mouse;
extern unsigned char vga_screen[], vga_dac[];
extern int vga_dirty;
void vga_start(void);
const unsigned char *vga_pointer(void);
void scr_char(i16 c, i16 k);		/* print character c of font k at the cursor */
void scr_flush_keys(void);
unsigned char *port_font(i16 k);

/* snd.c */
void snd_start(int player);		/* player: someone is listening (else the sound only takes its time) */
void snd_end(void);
void snd_run(void);			/* without a sound device: brings the sound up to the game's clock */
