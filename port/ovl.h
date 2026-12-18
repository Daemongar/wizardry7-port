/* ovl.h : the overlays of the DOS game, all in this one program (table written by gen.py in ovl.c) */
#pragma once
struct port_ovl {
	const char *name;
	i16 (*run)(void);		/* its ovmain */
	void (*vars)(int save);	/* 1: keep its variables as they are now; 0: put them back */
};
extern const struct port_ovl port_ovls[];
