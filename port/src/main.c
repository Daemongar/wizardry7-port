/* main.c : starts the game.  The overlays of the DOS game are all in this one program; ovloader runs one of them. */
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include "port.h"
#include "proto.h"
#include "sys.h"

#include "ovl.h"

i16 game_main(void);

/* run an overlay; as in DOS, its variables start as they were in its file each time */
i16 ovloader(const char *name)
{
	const struct port_ovl *o;
	for (o = port_ovls; o->name; o++)
		if (strcmp(o->name, name) == 0) {
			if (getenv("WIZ7_TEXT")) printf("--- overlay %s\n", name);
			sys_overlay = o->name;
			o->vars(0);
			return o->run();
		}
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
	const struct port_ovl *o;
	if (argc > 1 && chdir(argv[1])) { fprintf(stderr, "There is no folder %s\n", argv[1]); return 1; }
	if (!az_exists("SCENARIO.DBS")) {
		fprintf(stderr, "The game's files (SCENARIO.DBS and the others) are not here.\n"
			"Start this program in the game folder, or give the folder: wiz7 FOLDER\n");
		return 1;
	}
	for (o = port_ovls; o->name; o++) o->vars(1);
	game_main();
	return 0;
}
