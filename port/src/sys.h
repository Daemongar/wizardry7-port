/* sys.h : what the port's DSLOW.ASM and VGA.DRV code needs from the computer it runs on (sys.c) */
#pragma once
void sys_start(void);
void sys_end(void);
void sys_wait_ms(unsigned ms);		/* also keeps port_ticks, the BIOS clock, going */
int sys_key_waiting(void);
int sys_key_get(void);			/* waits: a character, or 0x100 + scan code for keys without one */
void sys_mouse_move(int x, int y);

/* screen.c */
void scr_char(i16 c, i16 k);		/* print character c of font k at the cursor */
void scr_flush_keys(void);
void text_flush(void);			/* WIZ7_TEXT: write out the line printed so far */
unsigned char *port_font(i16 k);

/* sound: nothing yet */
#define snd_idle() ((void)0)
