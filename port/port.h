/* port.h : what every generated game file needs: the DOS game's own sizes, and the C library it was written for */
#pragma once
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdlib.h>

typedef int16_t i16;		/* the game's int */
typedef uint16_t u16;		/* its unsigned */
typedef int32_t i32;		/* its long */
typedef uint32_t u32;

void port_missing(const char *what);	/* a part not written yet: reports once, the game goes on */

/* Aztec C library, with its own argument orders */
/* its strlen gave an int: the game counts on lengths going below 0 in sums (strlen(buf) - w < 0) */
#define strlen(s) ((i16)strlen(s))
#define setmem(p, n, v) memset((p), (v), (u16)(n))
#define movmem(s, d, n) memmove((d), (s), (u16)(n))
void swapmem(void *a, void *b, int n);

/* far memory (port/src/farmem.c): 32-bit handles, kept in the game's longs */
i32 lmalloc(i32 n);
void lfree(i32 h);
unsigned char *far_ptr(i32 h);
void movblock(i32 src, i32 dst, int n);			/* far to far */
void far_put(const void *src, i32 dst, int n);		/* near to far */
void far_get(i32 src, void *dst, int n);		/* far to near */
extern i32 port_ticks;					/* the BIOS clock, 18.2 a second */
i32 port_clock(void);					/* the BIOS clock as the game reads it: up to date */

#define open az_open
#define read az_read
#define write az_write
#define lseek az_lseek
#define close az_close
#define unlink az_unlink
int az_open(const char *name, int mode);	/* finds the file whatever the case of its name */
int az_read(int fd, void *buf, int n);
int az_write(int fd, const void *buf, int n);
i32 az_lseek(int fd, i32 pos, int how);
int az_close(int fd);
int az_unlink(const char *name);
int az_exists(const char *name);
i16 ovloader(const char *name);		/* runs the ovmain of that overlay */

#include "low.h"			/* DSLOW.ASM, rewritten in C */
