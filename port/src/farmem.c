/* farmem.c : the game's far memory. DOS gave far addresses as 32-bit numbers and the game keeps them in longs and adds
 * to them; here such a number is a handle: the block in the top bits, the place in the block in the low 20 bits. */
#include "port.h"
#include <stdio.h>

#define BLOCKS 2048
static unsigned char *block[BLOCKS];	/* block 0 is never used: handle 0 means none */
i32 port_ticks;

i32 lmalloc(i32 n)
{
	int i;
	if (n <= 0 || n > 0x100000) return 0;
	for (i = 1; i < BLOCKS; i++)
		if (!block[i]) {
			if (!(block[i] = calloc(1, (size_t)n))) return 0;
			return (i32)i << 20;
		}
	return 0;
}

void lfree(i32 h)
{
	int i = (u32)h >> 20;
	if (h & 0xfffff || i <= 0 || i >= BLOCKS || !block[i]) { fprintf(stderr, "lfree: bad handle %08x\n", (unsigned)h); return; }
	free(block[i]);
	block[i] = 0;
}

unsigned char *far_ptr(i32 h)
{
	int i = (u32)h >> 20;
	if (i <= 0 || i >= BLOCKS || !block[i]) { fprintf(stderr, "far_ptr: bad handle %08x\n", (unsigned)h); abort(); }
	return block[i] + (h & 0xfffff);
}

void movblock(i32 src, i32 dst, int n) { memmove(far_ptr(dst), far_ptr(src), (u16)n); }
void far_put(const void *src, i32 dst, int n) { memmove(far_ptr(dst), src, (u16)n); }
void far_get(i32 src, void *dst, int n) { memmove(dst, far_ptr(src), (u16)n); }
