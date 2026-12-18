/* main.c : starts the game.  The overlays of the DOS game are all in this one program; ovloader runs one of them. */
#include <stdio.h>
#include <string.h>
#include "port.h"
#include "proto.h"

i16 game_main(void);
i16 VINIT_ovmain(void), VBASE_ovmain(void), VPCVW_ovmain(void), VPCLV_ovmain(void), VPCMK_ovmain(void),
	VMAZE_ovmain(void), VMEXT_ovmain(void), VMELE_ovmain(void), VPOPS_ovmain(void), VMEXE_ovmain(void),
	VDOPT_ovmain(void), VTREA_ovmain(void), VMNPC_ovmain(void);

static const struct { const char *name; i16 (*run)(void); } overlays[] = {
	{"VINIT", VINIT_ovmain}, {"VBASE", VBASE_ovmain}, {"VPCVW", VPCVW_ovmain}, {"VPCLV", VPCLV_ovmain},
	{"VPCMK", VPCMK_ovmain}, {"VMAZE", VMAZE_ovmain}, {"VMEXT", VMEXT_ovmain}, {"VMELE", VMELE_ovmain},
	{"VPOPS", VPOPS_ovmain}, {"VMEXE", VMEXE_ovmain}, {"VDOPT", VDOPT_ovmain}, {"VTREA", VTREA_ovmain},
	{"VMNPC", VMNPC_ovmain},
};

i16 ovloader(const char *name)
{
	size_t i;
	for (i = 0; i < sizeof overlays / sizeof overlays[0]; i++)
		if (strcmp(overlays[i].name, name) == 0) return overlays[i].run();
	fprintf(stderr, "no overlay %s\n", name);
	exit(1);
}

/* a part not written yet: each is reported once */
void port_missing(const char *what)
{
	static char seen[64][40];
	static int n;
	int i;
	for (i = 0; i < n; i++) if (strcmp(seen[i], what) == 0) return;
	if (n < 64) snprintf(seen[n++], sizeof seen[0], "%s", what);
	fprintf(stderr, "not written yet: %s\n", what);
}

int main(int argc, char **argv)
{
	(void)argc; (void)argv;
	game_main();
	return 0;
}
