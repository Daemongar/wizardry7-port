/* opl.h : the AdLib card's sound chip, a Yamaha YM3812 (OPL2), as far as the game's music uses it */
#pragma once
#define OPL_RATE 49716			/* samples a second: the chip's 3.58 MHz / 72 */

void opl_reset(void);
void opl_write(int reg, int v);
int opl_sample(void);			/* the next sample, all nine channels added up: each up to +-4084 */
