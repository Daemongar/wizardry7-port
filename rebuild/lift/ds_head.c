/* DS.EXE - the resident part of Wizardry VII: start, texts, files, buttons, characters' panels, sound; calls the overlays.
 * Reconstructed source (Aztec C86 4.10d, cc +c -n).  Linked with DSLOW.ASM (drivers, keyboard, random numbers, bits).
 * The #asm blocks are third-party binary patches (2017), kept as they are; jumps inside them are raw displacements.
 */

struct dice { int n; unsigned char b2, b3; };
struct points { int cur, max; };

struct att {			/* one attack, 18 bytes */
	struct dice d;
	unsigned char f4[8], f12, range;	/* f4: chance of each extra effect; f12: strength of poison */
	char f14, modes[1];
	unsigned char f16, f17;		/* f17: kind of enemy it hits double */
};

struct inv {			/* carried item, 12 bytes */
	int id, f2;
	unsigned char type, icon, charges, flags;
	char f8[4];
};

struct pc {			/* character, 584 bytes */
	char name[8];
	long age, xp, kills, gold;
	int hp, hpmax, sta, stamax, load, loadmax, level, f38;
	struct points sp[6];
	struct inv inv[2][10];
	struct att att[2];
	unsigned char equip[8];
	unsigned char picks[4], spdie[6], cond[10];
	unsigned char stat[8], skill[34];
	unsigned char resist[2][14];
	char ac[8];
	char f446[96];
	char spells[24];
	unsigned char portrait, race, sex, class, rank, status, f572, f573, poison, f575;
	char f576[3];
	unsigned char f579, f580, f581;
	char tohit;
	unsigned char mark;
};

struct cfg {			/* SCENARIO.HDR and the start of a saved game, 844 bytes */
	char flags[32][16];	/* dungeon flags of each map */
	char f512[204];
	int n6, n8;		/* number of 6-byte records, number of things lying on the floor */
	char path[4][20];	/* 0 = program, 2 = saved game directory, 3 = saved game file */
	unsigned char f800, f801;	/* use expanded memory, use a disk for saved pieces of screen */
	char f802[20];
	unsigned char light[2];		/* brightness, contrast */
	int version;
	unsigned char volume[4];	/* sounds, background, steps, music */
	int f830, f832;		/* sound and music port */
	unsigned char f834, f835, f836, mode, f838, mouse, f840, f841, f842, f843;
};

struct textblock {		/* run of texts that follow each other in MSG.DBS */
	int first, pos;		/* first number, place in the page */
	unsigned char cnt, page;
};
struct { int n; struct textblock b[1962]; };

struct diskhdr {		/* DISK.HDR: what is on this scenario disk, 780 bytes */
	int disk, f2;
	long start[10];		/* place of each table in SCENARIO.DBS */
	unsigned char map[32], t5[96], t7[256], t4[256], t8[96];	/* record of each map, ... */
};
struct master { int len[36]; char packed[10]; };	/* MASTER.HDR: length of the records of each table */
struct sound { int id, f2, f4, keep, rate; unsigned char vol, f11; };
struct guard {			/* list on the screen and the copy protection, 466 bytes */
	int owner;
	char line[20][20];
	char f402[13];
	unsigned char ask;	/* number of the question */
	char sum, f417[25], code[24];	/* the answer, changed */
};
struct anim { char b[350]; };	/* monster animation */
struct sprite { char b[30]; };
struct spell { unsigned char realm, level, cost, flags, target, school; };
struct shot { int x, y; unsigned char pic, kind; };
struct npc { char b[38]; };
struct paper { char b[6]; };
struct place { char b[4]; };

char *lmalloc();
long f_396f(), f_397c(), f_3962();
unsigned char f_3b79();
char *mkname(), *strcpy();
struct textblock *f_045d();

@TABLES

char *g_0e0e, *g_0e10, *g_0e12, *g_0e14;
long g_0e16, g_0e1a, g_0e1e;
int g_0e22, g_0e24;		/* SCENARIO.DBS, MSG.DBS */
long g_0e26, g_0e2a, g_0e2e;
int g_0e32;			/* mouse there */
int *g_0e34;
struct guard g_0e36;
int *g_1008, *g_100a;
struct { int n; struct textblock b[1962]; } g_100c;
int g_3e0a[4];
unsigned char g_3e12[1024], g_4212[4][1024];
int g_5212, g_5214, g_5216;
struct diskhdr g_5218;
struct master g_5524;
struct sound g_5576[17];
struct cfg g_5642;
int g_598e;
unsigned char g_5990[100];
int g_59f4, g_59f6, *g_59f8, g_59fa, g_59fc;
int g_59fe[128];
unsigned char g_5afe[32][2];
int g_5b3e, g_5b40, g_5b42, g_5b44, g_5b46;
unsigned char g_5b48[18], g_5b5a[18];
int g_5b6c, g_5b6e, g_5b70, g_5b72[5];
char g_5b7c[5][20];
long g_5be0[5];
struct pc g_5bf4[6];		/* the party */
long g_69a4[6];
int g_69bc[6], g_69c8;
char g_69ca[80];
struct anim g_6a1a[18];
int g_82b6;
char g_82b8[24];
long g_82d0[6];
int g_82e8, g_82ea, g_82ec, g_82ee, g_82f0, g_82f2[6][2];
int g_830a, g_830c;

/* only for the overlays; the linker lays these out from the last to the first */
int g_9096;
long g_9092, g_908e, g_908a;
int g_9088;
unsigned char g_9076[18];
long g_9072;
int g_9070, g_906e, g_906c, g_906a, g_9068;
long g_9064, g_9060[1];
int g_905e, g_905c, g_905a, g_9058, g_9056, g_9054, g_9052, g_9050, g_904e, g_904c;
int g_8f48[130];
int g_8f46, g_8f44, g_8f42, g_8f40, g_8f3e, g_8f3c, g_8f3a, g_8f38, g_8f36, g_8f34, g_8f32, g_8f30, g_8f2e, g_8f2c, g_8f2a;
int g_8f28, g_8f26, g_8f24, g_8f22, g_8f20;
long g_8f1c, g_8f18, g_8f14;
char g_8d14[32][16];
int g_8d12;
long g_8d0e, g_8d0a, g_8d06;
int g_8cfe[4];
char g_8c7e[128], g_8bfe[128], g_8b7e[128], g_8afe[128];
int g_8af2[6], g_8af0, g_8aee;
char g_8a6e[128];
char g_89de[12][12];
struct place g_8976[26];
char g_882c[22][5][3];
struct npc g_84e8[22];
struct paper g_84a6[11];
long g_84a2;
int g_84a0, g_849e;
char *g_8490[7], *g_8482[7];
struct sprite *g_846a[12];
int g_8468, g_8466, g_8464, g_8462, g_8460, g_845e, g_845c, g_845a, g_8458, g_8456, g_8454, g_8452, g_8450, g_844e, g_844c;
int g_843a[3][3];
unsigned char g_8430[3][3];
unsigned char g_8322[3][3][10][3];
int g_8320, g_831a[3], g_830e[6];
