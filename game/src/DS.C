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
struct sound { int id, f2; long size; int rate; unsigned char vol, f11; };	/* size 0: the same noise as sound id */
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

long far *g_0002 = (long far *)1132L;	/* the BIOS clock */
int g_0006[6][2] = { 21, 24, 132, 136, 247, 248, 50, 52, 75, 76, 179, 183 };	/* places of the pictures of the characters */
int g_001e[9] = { 53, 53, 171, 94, 94, 94, 94, 94, 9 };
int g_0030[4] = { 95, 53, 28, 171 };
int g_0038[4][2] = { 0, 9, 10, 17, 18, 23, 24, 33 };
int g_0048[31][2] = {
	0, 0, 1, 15, 16, 35, 36, 43, 44, 47, 48, 58, 59, 63, 64, 74,
	75, 79, 80, 93, 94, 95, 96, 119, 120, 127, 128, 143, 144, 147, 148, 150,
	151, 159, 160, 163, 164, 166, 167, 175, 176, 183, 184, 191, 192, 207, 208, 214,
	215, 223, 224, 226, 227, 230, 231, 239, 240, 245, 246, 254, 255, 255
};
unsigned char g_00c4[24][3] = {
	5, 6, 8, 5, 6, 8, 5, 6, 8, 5, 6, 8,
	5, 6, 8, 8, 10, 13, 17, 21, 27, 22, 27, 34,
	22, 27, 34, 25, 30, 38, 25, 30, 38, 26, 32, 40,
	26, 32, 40, 28, 34, 43, 28, 34, 43, 28, 34, 43,
	26, 32, 40, 25, 30, 38, 22, 27, 34, 19, 24, 31,
	17, 21, 27, 10, 13, 16, 8, 10, 13, 5, 6, 8
};
int g_010c = 33;
int g_010e[9] = { 39, 38, 32, 38, 38, 32, 32, 32, 32 };
int g_0120[6][4] = {
	150, 159, 170, 172, 128, 163, 147, 172,
	173, 163, 192, 172, 123, 176, 144, 185,
	176, 176, 197, 185, 149, 177, 171, 191
};
char g_0150[6] = { 9, 8, 10, 44, 46, 11 };
char g_0156[6] = { 33, 64, 35, 36, 37, 94 };
int g_015c[6][2][2] = {
	213, 138, 217, 143, 208, 154, 212, 159, 235, 175, 239, 180,
	238, 138, 242, 143, 272, 154, 276, 159, 270, 175, 274, 180
};
int g_018c[6][2] = { 66, 136, 54, 158, 66, 186, 114, 136, 126, 158, 114, 186 };
int g_01a4[2][6] = {
	201, 184, 215, 256, 296, 291,
	20, 0, 17, 58, 77, 63
};
int g_01bc[2][6] = {
	126, 149, 165, 129, 146, 165,
	1, 29, 50, 4, 30, 51
};
int g_01d4[6][10] = {
	1, 2, 3, 4, 5, 6, -1, -1, -1, -1,
	7, 8, 9, 10, 11, -1, -1, -1, -1, -1,
	12, 13, 14, 15, -1, -1, -1, -1, -1, -1,
	16, 17, 18, 19, 20, 21, 22, -1, -1, -1,
	24, 24, 23, 24, 25, 24, 24, 26, -1, -1,
	27, 28, 29, -1, -1, -1, -1, -1, -1, -1
};
int g_024c[5] = { 51, 42, 33, 60, 69 };
int g_0256[5] = { 64, 42, 27, 0, 0 };
int g_0260[5][5] = {
	0, 0, 0, 0, 0,
	0, -90, 0, 90, 0,
	0, -56, 0, 56, 0,
	0, -36, 0, 36, 0,
	0, 0, 0, 0, 0
};
int g_0292[5] = { 0, 46, 52, 55, 0 };
int g_029c[5] = { 16, 10, 6, 4, 0 };
int g_02a6[5][5][4] = {
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 72, 43, 103, 117, 104, 43, 215, 117, 216, 43, 247, 117, 0, 0, 0, 0,
	0, 0, 0, 0, 72, 50, 123, 97, 124, 50, 195, 97, 196, 50, 247, 97, 0, 0, 0, 0,
	72, 54, 87, 85, 88, 54, 135, 85, 136, 54, 183, 85, 184, 54, 231, 85, 232, 54, 247, 85,
	72, 56, 111, 77, 112, 56, 143, 77, 144, 56, 175, 77, 176, 56, 207, 77, 208, 56, 247, 77
};
int g_036e[6][5] = {
	0, -112, 0, 112, 0,
	0, -72, 0, 72, 0,
	-96, -48, 0, 48, 96,
	-64, -32, 0, 32, 64,
	-48, -24, 0, 24, 48,
	0, -20, -35, -45, -50
};
int g_03aa[5][5] = {
	0, 26, 160, 294, 0,
	0, 74, 160, 246, 0,
	0, 104, 160, 216, 0,
	0, 124, 160, 196, 0,
	0, 132, 160, 188, 0
};
int g_03dc[5] = { 129, 105, 90, 81, 86 };
int g_03e6[5][2][2][2] = {
	67, 51, 197, 51, 67, 57, 197, 57,
	102, 55, 162, 55, 67, 57, 197, 57,
	123, 57, 141, 57, 67, 57, 197, 57,
	135, 59, 129, 59, 94, 59, 170, 59,
	142, 60, 122, 60, 108, 60, 156, 60
};
int g_0436[5][2][2][2] = {
	62, 49, 202, 49, 69, 57, 197, 57,
	100, 54, 164, 54, 69, 57, 197, 57,
	121, 57, 143, 57, 69, 57, 197, 57,
	135, 59, 129, 59, 94, 59, 169, 59,
	143, 60, 121, 60, 107, 60, 156, 60
};
int g_0486[5][2][2][2] = {
	75, 68, 237, 68, 75, 64, 237, 64,
	113, 65, 199, 65, 75, 64, 237, 64,
	130, 64, 182, 64, 75, 64, 237, 64,
	140, 63, 172, 63, 99, 64, 213, 64,
	140, 63, 172, 63, 99, 64, 213, 64
};
int g_04d6[5][2][2][2] = {
	75, 57, 237, 57, 75, 60, 237, 60,
	113, 59, 199, 59, 75, 60, 237, 60,
	130, 60, 182, 60, 75, 60, 237, 60,
	140, 61, 172, 61, 99, 61, 213, 61,
	140, 61, 172, 61, 99, 61, 213, 61
};
int g_0526[5][2][2][2] = {
	76, 59, 228, 59, 74, 61, 230, 61,
	113, 60, 191, 60, 74, 61, 230, 61,
	130, 61, 174, 61, 74, 61, 230, 61,
	140, 61, 164, 61, 99, 61, 205, 61,
	140, 61, 164, 61, 99, 61, 205, 61
};
int g_0576[5] = { 100, 62, 40, 24, 15 };
int g_0580[3][3] = { 81, 100, 100, 51, 61, 61, 36, 41, 41 };
int g_0592[6][3] = {
	1, 0, 2, 2, 0, 1, 0, 2, 1,
	0, 1, 2, 0, 2, 1, 0, 1, 2
};
int g_05b6[3][3] = { 25, 30, 30, 15, 20, 20, 5, 10, 10 };
int g_05c8[3][3] = { 100, 81, 81, 61, 51, 51, 41, 36, 36 };
int g_05da[3][3] = { 30, 25, 25, 15, 20, 20, 5, 10, 10 };
int g_05ec[3][3] = { 0, 1, 2, 0, 1, 2, 10, 11, 12 };
int g_05fe[1][4] = { 88, 44, 22, 11 };
int g_0606[4] = { 11, 22, 44, 88 };
char g_060e[18] = { 0, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0 };	/* type of item -> 1: comes in numbers */
struct spell g_0620[102] = {	/* the spells */
	{0,1,2,3,2,8}, {0,2,3,2,2,1}, {0,2,4,3,2,2}, {0,3,6,3,2,8}, {0,3,8,1,0,8}, {0,3,6,3,2,2},
	{0,4,8,3,2,1}, {0,5,8,3,2,4}, {0,5,9,3,2,8}, {0,6,12,3,2,8}, {0,7,16,1,0,8}, {1,1,2,3,2,8},
	{1,1,2,1,1,7}, {1,1,3,3,2,10}, {1,2,4,3,2,10}, {1,2,4,3,2,6}, {1,3,5,1,0,6}, {1,3,6,1,1,7},
	{1,3,8,1,0,8}, {1,3,8,1,0,4}, {1,4,8,3,2,8}, {1,4,5,3,2,6}, {1,4,7,1,1,4}, {1,5,6,3,2,8},
	{1,5,8,3,2,1}, {1,5,12,1,1,5}, {2,1,2,3,2,1}, {2,2,5,1,0,8}, {2,2,3,3,2,10}, {2,3,4,3,2,9},
	{2,3,8,1,3,9}, {2,3,4,3,2,6}, {2,4,7,3,2,1}, {2,4,8,1,1,5}, {2,4,8,3,2,4}, {2,5,10,1,0,5},
	{2,5,8,3,2,1}, {2,5,12,1,0,8}, {2,6,8,3,2,1}, {2,6,10,3,2,9}, {2,6,12,1,0,9}, {2,7,16,1,0,1},
	{2,7,20,3,2,1}, {3,1,2,2,2,1}, {3,1,2,2,2,1}, {3,1,2,1,1,8}, {3,1,3,1,0,8}, {3,2,6,1,0,10},
	{3,3,6,3,2,6}, {3,3,6,1,0,4}, {3,3,7,3,2,9}, {3,3,6,3,2,9}, {3,4,8,3,2,1}, {3,4,8,3,2,10},
	{3,4,9,3,2,9}, {3,5,10,1,0,1}, {3,6,18,1,1,5}, {4,1,3,1,2,2}, {4,1,3,3,2,11}, {4,1,4,1,0,6},
	{4,1,5,3,2,7}, {4,2,4,1,1,7}, {4,2,4,1,0,6}, {4,2,5,1,0,10}, {4,2,8,1,0,6}, {4,2,6,3,2,3},
	{4,2,5,1,0,10}, {4,3,6,3,2,6}, {4,3,8,1,2,2}, {4,3,10,1,1,6}, {4,4,8,3,2,2}, {4,4,10,1,0,2},
	{4,4,10,1,0,10}, {4,4,7,1,0,10}, {4,5,10,3,2,6}, {4,6,8,1,0,6}, {4,7,18,1,0,2}, {4,7,16,1,0,6},
	{5,1,4,1,1,7}, {5,1,3,3,2,4}, {5,2,4,3,2,8}, {5,2,7,1,2,4}, {5,2,4,1,0,4}, {5,3,7,1,0,10},
	{5,4,8,1,0,8}, {5,4,10,1,0,12}, {5,5,7,1,2,8}, {5,5,10,1,1,4}, {5,5,12,1,0,4}, {5,6,12,1,2,6},
	{5,6,8,1,2,12}, {5,6,15,1,2,8}, {5,6,12,1,0,12}, {5,7,18,1,0,4}, {5,7,20,1,1,14}, {5,7,20,1,0,4},
	{5,0,0,0,2,0}, {5,0,0,0,0,0}, {5,0,0,0,0,0}, {5,0,0,0,0,0}, {5,0,0,0,0,0}, {5,0,0,0,0,0}
};
struct shot g_0884[26] = {	/* pictures that fly: where they start */
	{-16,-5,8,1}, {-16,-5,9,1}, {-15,-5,10,1}, {-15,-5,11,1}, {-15,-3,12,1}, {-15,-3,13,1},
	{-12,-5,14,1}, {-12,-5,15,1}, {-18,-8,37,1}, {-18,-8,38,1}, {-19,-9,39,1}, {-19,-9,40,1},
	{-30,-5,41,1}, {-16,-5,42,1}, {-25,-9,51,0}, {-17,-3,36,0}, {-5,-5,32,2}, {-8,-8,16,2},
	{-7,-9,20,2}, {-7,-9,24,2}, {-15,-15,28,2}, {-20,-20,52,2}, {-18,-15,43,2}, {-17,-13,47,2},
	{-21,-15,56,2}, {0,0,0,0}
};
int g_0920[6] = { -1, 0, 6, 10, 10, -1 };	/* status -> sign */
int g_092c[10] = { 12, 3, -1, -1, 9, 8, 7, 4, 2, 5 };	/* condition -> sign, and which one is shown first */
int g_0940[10] = { 1, 2, -1, -1, 5, 6, 0, 7, 4, 3 };
int g_0954[11] = { 0, 0, 0, 0, 0, 8, 4, 14, 6, 12, 2 };	/* race -> picture of the empty hand */
int g_096a[24] = {
	0, 1, 1, 1, 1, 5, 5, 5, 5, 5, 5, 11,
	11, 11, 11, 11, 11, 11, 0, 0, 0, 0, 0, 0
};
int g_099a[24][8] = {
	255, 255, 255, 255, 255, 255, 255, 255,
	7, 3, 255, 255, 255, 255, 255, 255,
	1, 10, 255, 255, 255, 255, 255, 255,
	6, 8, 255, 255, 255, 255, 255, 255,
	0, 15, 255, 255, 255, 255, 255, 255,
	4, 2, 10, 255, 255, 255, 255, 255,
	12, 2, 7, 255, 255, 255, 255, 255,
	13, 14, 15, 255, 255, 255, 255, 255,
	13, 3, 9, 255, 255, 255, 255, 255,
	1, 11, 15, 255, 255, 255, 255, 255,
	4, 2, 9, 255, 255, 255, 255, 255,
	6, 14, 7, 255, 255, 255, 255, 255,
	12, 0, 15, 255, 255, 255, 255, 255,
	6, 8, 11, 255, 255, 255, 255, 255,
	13, 15, 5, 255, 255, 255, 255, 255,
	3, 15, 9, 255, 255, 255, 255, 255,
	1, 15, 5, 255, 255, 255, 255, 255,
	4, 2, 7, 255, 255, 255, 255, 255,
	255, 255, 255, 255, 255, 255, 255, 255,
	255, 255, 255, 255, 255, 255, 255, 255,
	255, 255, 255, 255, 255, 255, 255, 255,
	255, 255, 255, 255, 255, 255, 255, 255,
	255, 255, 255, 255, 255, 255, 255, 255,
	255, 255, 255, 255, 255, 255, 255, 255
};
int g_0b1a[15][3] = {
	457, 458, 459, 264, 266, 264, 265, 266, 265, 257, 258, 257, 259, 258, 259,
	488, 488, 489, 488, 489, 490, 489, 489, 491, 488, 490, 491, 499, 503, 556,
	502, 500, 557, 556, 557, 558, 332, 501, 559, 558, 559, 560, 0, 0, 0
};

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

f_0000(n) long n;
{
	return lmalloc(n);
}

f_0013(a, b, n) long a, b; int n;
{
	movblock(a, b, n);
}

f_002f(p) long p;
{
	lfree(p);
}

/* give back what the program has taken so far, then leave graphics mode */
f_0042(code) int code;
{
	int on;
	on = 0;
	switch (code) {
	case 0: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23:
	case 24: case 25: case 26: case 27: case 28: case 29: case 30:
		if (g_0e0e) free(g_0e0e);
		if (g_0e10) free(g_0e10);
		if (g_0e12) free(g_0e12);
		if (g_0e14) free(g_0e14);
		if (g_0e16) f_002f(g_0e16);
		if (g_0e1a) f_002f(g_0e1a);
		if (g_0e1e) f_002f(g_0e1e);
	case 11: case 12:
		close(g_0e22);
	case 10:
		close(g_0e24);
	case 7: case 8: case 9:
		if (g_0e26) f_002f(g_0e26);
		if (g_0e2a) f_002f(g_0e2a);
		if (g_0e2e) f_002f(g_0e2e);
	case 4: case 5: case 6:
		on = 1;
		f_3f5b(1);
		f_3f68();
		if (g_0e32) f_4080();
	case 1: case 2: case 3:
		break;
	}
	if (on == 1) f_2ea3();
}

fatal(code) int code;
{
	f_0042(code);
	exit(code);
}

f_01cd()
{
	g_0e34 = &g_0e36.owner;
}

/* turn a string round */
f_01da(s) char *s;
{
	int c, i, j;
	for (i = 0, j = strlen(s) - 1; i < j; i++, j--) {
		c = s[i];
		s[i] = s[j];
		s[j] = c;
	}
}

/* number to text */
f_0222(n, s) long n; char *s;
{
	int i;
	long sign;
	if ((sign = n) < 0) n = -n;
	i = 0;
	do {
		s[i++] = n % 10 + '0';
	} while ((n /= 10) > 0);
	if (sign < 0) s[i++] = '-';
	s[i] = 0;
	f_01da(s);
}

f_02c4(n, s) int n; char *s;
{
	f_0222((long)n, s);
}

/* print a number, filled up with blanks to w characters */
f_02da(n, w, font) long n; int w, font;
{
	char buf[255];
	f_0222(n, buf);
	while (strlen(buf) - w < 0) {
		f_3877(' ', font);
		w--;
	}
	f_3895(buf + (strlen(buf) - w), font);
}

f_032e(n, w, font) int n, w, font;
{
	f_02da((long)n, w, font);
}

/* put sub in s in place of the first mark */
f_0347(s, sub, mark) unsigned char *s; char *sub, mark;
{
	int i, j, k;
	char buf[255];
	i = 0;
	k = 0;
	while (s[i]) {
		if (s[i] == mark) {
			j = 0;
			while (sub[j]) {
				buf[k] = sub[j];
				k++;
				j++;
			}
			mark = 0;
			i++;
		} else {
			buf[k] = s[i];
			k++;
			i++;
		}
	}
	buf[k] = 0;
	strcpy(s, buf);
}

/* find the block of texts with number n */
struct textblock *f_045d(n) int n;
{
	int mid, hi, lo;
	struct textblock *p;
	hi = g_100c.n - 1;
	lo = 0;
	while (lo <= hi) {
		mid = (hi - lo) / 2 + lo;
		p = &g_100c.b[mid];
		if (p->first > n) hi = mid - 1;
		else if (p->cnt + p->first < n) lo = mid + 1;
		else return p;
	}
	return 0;
}

/* get page n of MSG.DBS into g_3e12; the last four pages are kept */
f_04c6(n) int n;
{
	int i;
	for (i = 0; i < 4; i++) {
		if (g_3e0a[i] == n) {
			movmem(g_4212[i], g_3e12, 1024);
			g_5212 = n;
			return;
		}
	}
	f_3f5b(0);
	lseek(g_0e24, (long)n << 10, 0);
	read(g_0e24, g_3e12, 1024);
	g_5212 = n;
	movmem(g_3e12, g_4212[g_5214], 1024);
	g_3e0a[g_5214] = n;
	g_5214 = (g_5214 + 1) % 4;
}

/* fetch text n; g_5216: no such text */
f_0582(n, out) int n; char *out;
{
	int pos, len, all;
	struct textblock *p;
	char *q, buf[255];
	if ((p = f_045d(n)) == 0) {
		g_5216 = 1;
		return;
	}
	if (p->page != g_5212) f_04c6(p->page);
	pos = p->pos;
	len = p->first;
	while (n != len) {
		pos = g_3e12[pos] + pos + 1;
		len++;
	}
	all = g_3e12[pos];
	pos++;
	len = all;
	q = buf;
	if (pos + len > 1024) {			/* goes on in the next page */
		movmem(g_3e12 + pos, q, 1024 - pos);
		len -= 1024 - pos;
		q += 1024 - pos;
		f_04c6(g_5212 + 1);
		pos = 0;
	}
	movmem(g_3e12 + pos, q, len);
	buf[all] = 0;
	f_3e02(buf, out);
	g_5216 = 0;
}

/* read (wr = 0) or write record n of table kind of SCENARIO.DBS */
f_0683(kind, p, n, wr) int kind, n, wr; char *p;
{
	char buf[255];
	switch (kind) {
	case 2: case 3: n = g_5218.map[n]; break;
	case 5: n = g_5218.t5[n]; break;
	case 7: n = g_5218.t7[n]; break;
	case 4: n = g_5218.t4[n]; break;
	case 8: n = g_5218.t8[n]; break;
	}
	f_3f5b(0);
	lseek(g_0e22, (long)n * g_5524.len[kind] + g_5218.start[kind], 0);
	if (g_5524.packed[kind] == 0) {
		if (wr == 0) read(g_0e22, p, g_5524.len[kind]);
		else if (wr == 1) write(g_0e22, p, g_5524.len[kind]);
	} else if (wr == 0) {
		read(g_0e22, buf, g_5524.len[kind]);
		f_3e02(buf, p);
	}
}

/* wait n clock ticks or for a key; a wait long enough to read something ends with any key */
f_07a5(n) int n;
{
	long t;
	t = n + *g_0002;
	while (*g_0002 < t) {
		if (n > 9 && f_3a97(1)) {
			f_3b79(1);
			return;
		}
		if (f_0b36()) return;
		f_34d0(10);
	}
}

random(n) int n;
{
	return n > 0 ? f_39a3() % n : 0;
}

clamp(v, lo, hi) int v, lo, hi;
{
	return lo <= v ? (v > hi ? hi : v) : lo;
}

/* play sound n */
f_0827(n) int n;
{
	int snd, vol, k;
	vol = g_5576[n].vol;
	snd = n;
	if (g_5576[n].size == 0) snd = g_5576[n].id;
	if (g_5642.f834 > 0) {
		vol = vol * 2;
		if (vol > 255) vol = 255;
	}
	k = 0;
	if (n == 16 && g_598e >= 30) k = 1;
	else if (n == 14 || n == 15) k = 2;
	vol = (g_5642.volume[k] * vol) / 10;
	if (vol > 0) f_3f4e(snd, g_5576[n].rate, vol, g_5576[n].f11);
}

/* show a mouse pointer picture, or none */
f_08f6(p) unsigned char far *p;
{
	int w, h;
	if (p) {
		w = p[0];
		h = p[1];
		f_40a7(p + 2, w, h, -1, -1);
	} else f_40a7((char far *)0, 0, 0, -1, -1);
	f_3c5e();
}

static int nextrow;	/* row to choose after scrolling, for f_0954 */

/* put the mouse pointer on field n */
pointat(n) int n;
{
	int *f;
	f = g_59fe + n * 4;
	f_40a7((char far *)0, 0, 0, (f[0] + f[2]) / 2, (f[1] + f[3]) / 2);
}

/* arrow key c in a menu: point at the next field that way, or around to the other end; on: the field pointed at now */
keymove(c, on) int c, on;
{
	int i, x, y, p, q, best, score, *f;
	f_409a(&x, &y);
	best = on;
	score = 9999;
	f = g_59fe;
	for (i = 0; *f != -1; i++) {
		p = (f[0] + f[2]) / 2 - x;
		q = (f[1] + f[3]) / 2 - y;
		f += 4;
		if (c & 1) {			/* 9 up, 11 down; 8 left, 10 right */
			p ^= q;
			q ^= p;
			p ^= q;
		}
		if (c < 10) p = -p;
		if (q < 0) q = -q;
		if (p * 8 <= q) p += 1000;	/* behind, or as good as level */
		p += q * 2;
		if (i != on && p < score) {
			score = p;
			best = i;
		}
	}
	if (best >= 0) pointat(best);
}

/* up or down (c = 9, 11) in a list with a scroll bar, whose arrow is field i: the field to choose, a row or the arrow */
listmove(c, i, on) int c, i, on;
{
	int top, end;
	top = 5;			/* the rows come last and have no keys */
	while (g_59fe[top * 4] != -1 && g_5afe[top][0]) top++;
	end = top;
	while (g_59fe[end * 4] != -1) end++;
	if (top == end) return i;
	if (on < top) on = top;
	else {
		on += c - 10;
		if (on < top || on == end) {
			nextrow = on - c + 11;
			return i;
		}
	}
	pointat(on);
	return on;
}

/* key or mouse click: number of the field; g_5b3e = 1: chosen, otherwise only pointed at */
f_0954(area) int *area;
{
	int i, c, on;
	g_59fa = 0;
	g_59fc = 0;
	if (i = nextrow) {
		nextrow = 0;
		g_5b3e = 1;
		return i;
	}
	if (f_3a97(1)) {
		if ((c = f_3b79(1)) == 27) g_59fa = 1;
		if (c == ' ') g_59fc = 1;
		on = g_0e32 ? f_408d(area) - 1 : -1;
		i = 0;
		while (g_59fe[i * 4] != -1) {
			if (g_5afe[i][0] == c || g_5afe[i][1] == c) {
				if (g_0e32 && (c == 9 || c == 11) && g_5afe[1][0] == 9 && g_5afe[2][0] == 11) i = listmove(c, i, on);
				g_5b3e = 1;
				return i + 1;
			}
			i++;
		}
		if (g_0e32 && c <= 13 && g_5afe[1][0] != 8) {	/* not while exploring, where field 1 has the key 8 */
			if (c != 13) keymove(c, on);
			else if (on >= 0) {
				g_5b3e = 1;
				return on + 1;
			}
		}
	}
	i = 0;
	if (g_0e32) i = f_408d(area);
	g_5b3e = i < 0 ? 1 : 0;
	return i < 0 ? -i : i;
}

/* field n for f_0954: rectangle and two keys */
f_0aed(n, x1, y1, x2, y2, c1, c2) int n, x1, y1, x2, y2; char c1, c2;
{
	g_5afe[n][0] = c1;
	g_5afe[n][1] = c2;
	n = n * 4;
	g_59fe[n] = x1;
	g_59fe[n + 1] = y1;
	g_59fe[n + 2] = x2;
	g_59fe[n + 3] = y2;
}

/* ENTER, ESC or a click anywhere? */
f_0b36()
{
	f_0aed(0, 0, 0, 319, 199, 13, 27);
	f_0aed(1, -1, 0, 0, 0, 0, 0);
	f_0954(g_59fe);
	return g_5b3e;
}

/* bring a piece of the picture to the screen, fading (g_5642.f842 = 0) or at once */
f_0b7a(x1, y1, x2, y2) int x1, y1, x2, y2;
{
	if (g_5642.f842 == 0) {
		if (g_0e32) {
			f_08f6(g_0e2a);
			f_412b(302, 164, 0);
		}
		f_404c(x1, y1, x2, y2, 0);
		if (g_0e32) {
			f_4138(302, 164, 0);
			f_08f6(0L);
		}
	} else f_3921(x1, y1, x2, y2);
	f_3c5e();
}

/* black line around a box */
f_0c03(x1, y1, x2, y2) int x1, y1, x2, y2;
{
	f_3948(x1 - 1, y1 - 1, x2 + 1, y1 - 1, 0);
	f_3948(x2 + 1, y1 - 1, x2 + 1, y2 + 1, 0);
	f_3948(x1 - 1, y2 + 1, x2 + 1, y2 + 1, 0);
	f_3948(x1 - 1, y1 - 1, x1 - 1, y2 + 1, 0);
}

/* edges of a box: c1 left and above, c2 right and below */
f_0c82(x1, y1, x2, y2, c1, c2) int x1, y1, x2, y2, c1, c2;
{
	f_3948(x1, y1, x2, y1, c1);
	f_3948(x2, y1 + 1, x2, y2, c2);
	f_3948(x1 + 1, y2, x2, y2, c2);
	f_3948(x1, y1, x1, y2, c1);
}

f_0ce1(x1, y1, x2, y2) int x1, y1, x2, y2;
{
	f_3948(x1, y1, x2, y2, 194);
	f_0c03(x1, y1, x2, y2);
	f_0c82(x1, y1, x2, y2, 180, 197);
}

f_0d2a(x1, y1, x2, y2, rim) int x1, y1, x2, y2, rim;
{
	f_3948(x1, y1, x2, y2, 192);
	f_0c03(x1, y1, x2, y2);
	f_0c82(x1, y1, x2, y2, 176, 197);
	if (rim) f_0c82(x1 - 2, y1 - 2, x2 + 2, y2 + 2, 197, 180);
	f_393b(x1, y1, 81);
	f_393b(x2, y1, 182);
	f_393b(x1, y2, 182);
	f_393b(x2, y2, 198);
}

f_0ddf(x1, y1, x2, y2) int x1, y1, x2, y2;
{
	f_3948(x1, y1, x2, y2, 195);
	f_0c03(x1, y1, x2, y2);
	f_0c82(x1 - 2, y1 - 2, x2 + 2, y2 + 2, 197, 180);
}

/* button, w and h in characters */
f_0e34(x, y, w, h, s) int x, y, w, h; char *s;
{
	f_0d2a(x, y, w * 6 + x, h * 6 + y + 2, 1);
	f_386a(85, 192);
	f_3850(((w - strlen(s)) * 6) / 2 + x + 1, y + 2);
	f_3895(s, 0);
}

/* turn the colours of a button round, for a moment */
f_0ea6(x, y, w, h, wait) int x, y, w, h, wait;
{
	f_3955(x, y, w * 6 + x, h * 6 + y + 2);
	f_3921(x, y, w * 6 + x, h * 6 + y + 2);
	if (wait) f_34d0(35);
}

f_0eff(x1, y1, x2, y2, wait) int x1, y1, x2, y2, wait;
{
	f_3955(x1, y1, x2, y2);
	f_3921(x1, y1, x2, y2);
	if (wait) f_34d0(35);
}

/* n lines of the list in g_0e36 from line top on; line sel is marked */
f_0f38(x, y, w, n, top, sel) int x, y, w, n, top, sel;
{
	int i;
	for (i = 0; i < n; i++) {
		if (top + i == sel) {
			f_3948(x, i * 6 + y, w * 6 + x + 2, i * 6 + y + 6, 1);
			f_386a(0, 1);
		} else f_386a(180, 195);
		f_3850(x + 2, i * 6 + y + 1);
		f_3895(g_0e36.line[top + i], 0);
	}
}

f_0fde(x, y, w, h, top, sel, n) int x, y, w, h, top, sel, n;
{
	f_0ddf(x, y, w * 6 + x + 2, h * 6 + y);
	f_0f38(x, y, w, n, top, sel);
}

/* scroll bar; at: place of the slider */
f_101f(x, y, w, h, at) int x, y, w, h, at;
{
	f_0ddf(x, y, x + w, h * 6 + y);
	f_0d2a(x, y, x + 8, y + 6, 0);
	f_0d2a(x, h * 6 + y - 6, x + 8, h * 6 + y, 0);
	f_386a(0, 192);
	f_3850(x + 2, y + 1);
	f_3877(1, 0);
	f_3850(x + 2, h * 6 + y - 5);
	f_3877(2, 0);
	f_0d2a(x, y + at + 8, x + 8, y + at + 12, 0);
}

/* button, or only its text when off */
f_1108(x, y, w, h, on, s) int x, y, w, h, on; char *s;
{
	if (on) f_0e34(x, y, w, h, s);
	else {
		f_386a(1, 194);
		f_3850(((w - strlen(s)) * 6) / 2 + x + 1, y + 2);
		f_3895(s, 0);
	}
}

/* forget picture k */
f_1171(k) int k;
{
	f_3ffe(k);
	g_5b48[k] = 255;
	g_5b5a[k] = 0;
}

/* forget the pictures of the terrain */
f_118c()
{
	if (g_5b6c >= 0) {
		f_400b(g_5b6c);
		switch (g_5b6e) {
		case 1:
			f_400b(5);
			f_1171(5);
			f_1171(9);
			f_1171(10);
			f_1171(13);
			break;
		case 2:
			f_400b(4);
			f_400b(6);
			f_1171(13);
			break;
		case 3:
			f_400b(4);
			f_400b(5);
			f_400b(6);
			f_1171(5);
			f_1171(10);
			f_1171(11);
			f_1171(12);
			break;
		case 4:
			f_400b(4);
			f_1171(13);
			break;
		case 5:
			f_400b(4);
			f_400b(5);
			f_1171(10);
			f_1171(11);
			f_1171(12);
			f_1171(9);
			f_1171(13);
			break;
		case 6:
			f_400b(4);
			f_400b(5);
			f_1171(12);
			f_1171(9);
			f_1171(13);
			break;
		}
	}
	g_5b70 = 0;
	g_5b6c = -1;
}

/* save a piece of the screen in expanded memory (1), memory (2) or a file (3); returns its number */
f_12ca(x1, y1, x2, y2, name) int x1, y1, x2, y2; char *name;
{
	int i, k, d;
	long size;
	int fd;
	k = -1;
	for (i = 0; i < 5; i++)
		if (g_5b72[i] == -1) k = i;
	if (k == -1) fatal(22);
	g_5b72[k] = 3;
	g_5b7c[k][0] = 0;
	size = (long)(x2 - x1 + 1) * (y2 - y1 + 1) + 128;
	if (g_5642.f800 == 1 && f_3962(1, 0) > size) g_5b72[k] = 1;
	else if (f_3962(2, 0) > size) g_5b72[k] = 2;
	else if (g_5642.f801 == 1) {
		d = (unsigned char)g_5642.f802[0] - 64;
		if (d >= 1 && d <= 26 && f_3962(3, d) > size) {
			g_5b72[k] = 3;
			g_5b7c[k][0] = d + 64;
			g_5b7c[k][1] = ':';
			g_5b7c[k][2] = '\\';
			g_5b7c[k][3] = 0;
		}
	}
	strcat(g_5b7c[k], name);
	if (g_5b72[k] == 3) {
		if ((fd = open(g_5b7c[k], 0x301)) == -1) fatal(23);
	} else fd = 0;
	g_5be0[k] = f_397c(x1, y1, x2, y2, g_5b72[k], fd);
	if (g_5b72[k] == 3) close(fd);
	return k;
}

/* put saved piece k back; end: and free it */
f_14a0(k, end) int k, end;
{
	int fd;
	if (g_5b72[k] == 3) {
		if ((fd = open(g_5b7c[k], 0)) == -1) fatal(24);
	} else fd = 0;
	f_3989(g_5be0[k], end, fd);
	if (g_5b72[k] == 3) close(fd);
	if (end) {
		if (g_5b72[k] == 3) unlink(g_5b7c[k]);
		g_5b72[k] = -1;
	}
}

/* weight of a carried thing */
f_1541(c, bag, i) int c, bag, i;
{
	int n;
	n = g_060e[g_5bf4[c].inv[bag][i].type] == 1 ? g_5bf4[c].inv[bag][i].charges : 1;
	if (n < 1) n = 1;
	return g_5bf4[c].inv[bag][i].f2 * n;
}

f_15d6(c) int c;
{
	int i, bag;
	g_5bf4[c].load = 0;
	for (bag = 0; bag < 2; bag++)
		for (i = 0; i < 10; i++)
			if (g_5bf4[c].inv[bag][i].id > 0) g_5bf4[c].load += f_1541(c, bag, i);
}

/* attack with the bare hand (0) or the foot (1) */
f_164f(c, k) int c, k;
{
	int hands, kick;
	char unused[18];
	setmem(&g_5bf4[c].att[k], 18, 0);
	g_5bf4[c].att[k].d.b2 = 2;
	g_5bf4[c].att[k].d.b3 = 2;
	g_5bf4[c].att[k].modes[0] = 32;
	hands = g_5bf4[c].skill[9] / 5;
	kick = g_5bf4[c].skill[33] / 5;
	if (g_5bf4[c].class == 13 || g_5bf4[c].class == 12) {
		g_5bf4[c].att[k].d.b3 = hands / 3 + 2;
		g_5bf4[c].att[k].modes[0] |= 64;
		g_5bf4[c].att[k].f4[6] = kick + 5;
	} else {
		if (hands > 0) {
			g_5bf4[c].att[k].d.b3 = hands / 4 + 1;
			g_5bf4[c].att[k].modes[0] |= 64;
		}
		if (kick > 0) g_5bf4[c].att[k].f4[6] = kick;
	}
	switch (k) {
	case 0:
		g_5bf4[c].att[k].d.n += g_5bf4[c].stat[0] > 15 ? 1 : 0;
		g_5bf4[c].att[k].d.n += g_5bf4[c].stat[0] > 17 ? 1 : 0;
		g_5bf4[c].att[k].f14 = g_5bf4[c].att[k].f14 - (g_5bf4[c].stat[4] > 15 ? 5 : 0);
		g_5bf4[c].att[k].f14 = g_5bf4[c].att[k].f14 - (g_5bf4[c].stat[4] > 17 ? 5 : 0);
		break;
	case 1:
		g_5bf4[c].att[1].f14 = g_5bf4[c].att[1].f14 - (g_5bf4[c].stat[4] > 17 ? 5 : 0);
		break;
	}
}

/* take off the thing in slot k of the backpack and work out the resistances and armour classes again */
f_1823(c, k) int c, k;
{
	int i, unused[3];
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	050h	; push ax
	db	0b8h,00ch,000h	; mov ax,0xc
	db	0f7h,06eh,006h	; imul WORD PTR [bp+0x6]
	db	08bh,0c8h	; mov cx,ax
	db	058h	; pop ax
	db	050h	; push ax
	db	003h,0c1h	; add ax,cx
	db	08bh,0d8h	; mov bx,ax
	mov	al,byte ptr g_5bf4_+71[bx]
	db	02ah,0e4h	; sub ah,ah
	db	025h,0feh,0ffh	; and ax,0xfffe
	mov	byte ptr g_5bf4_+71[bx],al
	db	05bh	; pop bx
	db	033h,0c0h	; xor ax,ax
	db	089h,046h,0feh	; mov WORD PTR [bp-0x2],ax
	cmp	byte ptr g_5bf4_+569[bx],10
	db	075h,001h	; jne 0x1859
	db	040h	; inc ax
	db	090h,090h,090h,090h
	mov	word ptr g_5bf4_+572[bx],ax
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	003h,046h,0feh	; add ax,WORD PTR [bp-0x2]
	db	08bh,0d8h	; mov bx,ax
	mov	al,byte ptr g_5bf4_+410[bx]
	mov	byte ptr g_5bf4_+424[bx],al
	db	0ffh,046h,0feh	; inc WORD PTR [bp-0x2]
	db	08bh,046h,0feh	; mov ax,WORD PTR [bp-0x2]
	db	03dh,00eh,000h	; cmp ax,0xe
	db	07ch,0e2h	; jl 0x1861
#endasm
	for (i = 0; i < 8; i++) {
		if (g_5bf4[c].equip[i] == k) {
			g_5bf4[c].equip[i] = 255;
			switch (i) {
			case 0: case 1:
				f_164f(c, i);
				g_5bf4[c].ac[1] += g_5bf4[c].inv[0][k].f8[3];
				break;
			case 2:
				g_5bf4[c].ac[2] = 0;
				break;
			case 3: case 4: case 5: case 6: case 7:
				g_5bf4[c].ac[i] = g_5bf4[c].ac[0];
				break;
			}
		}
		if (g_5bf4[c].equip[i] != 255) {
#asm
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	08bh,076h,0feh	; mov si,WORD PTR [bp-0x2]
	db	00fh,0b6h,080h	; movzx ax,byte ptr g_5bf4_+340[bx+si]
	dw	offset g_5bf4_+340
	db	0b9h,00ch,000h	; mov cx,0xc
	db	0f7h,0e9h	; imul cx
	db	08bh,0f8h	; mov di,ax
	db	033h,0c0h	; xor ax,ax
	db	050h	; push ax
	mov	al,byte ptr g_5bf4_+72[bx+di]
	db	0b9h,010h,000h	; mov cx,0x10
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	08bh,0f0h	; mov si,ax
	db	0b0h,00ah	; mov al,0xa
	db	0f7h,0eah	; imul dx
	cmp	byte ptr g_5bf4_+567[bx],3
	db	075h,008h	; jne 0x196e
	db	083h,07eh,0feh,002h	; cmp WORD PTR [bp-0x2],0x2
	db	075h,002h	; jne 0x196e
	db	0d1h,0e0h	; shl ax,1
	mov	cl,byte ptr g_5bf4_+424[bx+si]
	db	003h,0c1h	; add ax,cx
	db	03dh,07dh,000h	; cmp ax,0x7d
	db	07eh,003h	; jle 0x197c
	db	0b8h,07dh,000h	; mov ax,0x7d
	db	03dh,000h,000h	; cmp ax,0x0
	db	07dh,002h	; jge 0x1983
	db	03ch,000h	; cmp al,0x0
	mov	byte ptr g_5bf4_+424[bx+si],al
	db	058h	; pop ax
	db	040h	; inc ax
	db	047h	; inc di
	db	03ch,002h	; cmp al,0x2
	db	07ch,0c0h	; jl 0x194e
	db	0ebh,023h	; jmp 0x19b3
	db	090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	050h	; push ax
	db	003h,046h,0feh	; add ax,WORD PTR [bp-0x2]
	db	08bh,0d8h	; mov bx,ax
	mov	al,byte ptr g_5bf4_+340[bx]
	db	02ah,0e4h	; sub ah,ah
	db	0b9h,00ch,000h	; mov cx,0xc
	db	0f7h,0e9h	; imul cx
	db	08bh,0c8h	; mov cx,ax
	db	058h	; pop ax
	db	003h,0c1h	; add ax,cx
	db	08bh,0d8h	; mov bx,ax
	mov	al,byte ptr g_5bf4_+74[bx]
	db	02ah,0e4h	; sub ah,ah
	db	0b9h,010h,000h	; mov cx,0x10
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	050h	; push ax
	db	052h	; push dx
	db	0b8h,048h,002h	; mov ax,0x248
	db	0f7h,06eh,004h	; imul WORD PTR [bp+0x4]
	db	08bh,0d8h	; mov bx,ax
	db	05ah	; pop dx
	db	058h	; pop ax
	cmp	byte ptr g_5bf4_+569[bx],10
	db	075h,009h	; jne 0x19f9
	cmp	byte ptr g_5bf4_+572[bx],0
	db	075h,002h	; jne 0x19f9
	db	0feh,0c2h	; inc dl
	add	byte ptr g_5bf4_+572[bx],dl
	add	byte ptr g_5bf4_+573[bx],al
	db	0ebh,01dh	; jmp 0x1a20
	db	090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h,090h
#endasm
		}
	}
}

/* drop a thing: take it off first */
f_1a2f(c, bag, i) int c, bag, i;
{
	if (bag == 0) f_1823(c, i);
	g_5bf4[c].inv[bag][i].id = 0;
}

/* use up one charge; the last one takes the thing with it */
f_1a6e(c, bag, i) int c, bag, i;
{
	if (g_5bf4[c].inv[bag][i].charges > 0) {
		g_5bf4[c].inv[bag][i].charges--;
		if (g_5bf4[c].inv[bag][i].charges == 0) f_1a2f(c, bag, i);
	}
}

/* able to act? */
f_1acc(c) int c;
{
	return g_5bf4[c].status || g_5bf4[c].cond[2] > 0 || g_5bf4[c].cond[3] > 0 ? 0 : 1;
}

/* upright bar, h high when cur = max */
f_1af8(x, y, w, h, cur, max, color) int x, y, w, h, cur, max, color;
{
	int n;
	n = 0;
	if (max > 0) n = (long)cur * 100 / ((long)max * 100 / h) + 1;
	n = cur != max ? (cur > 0 ? n : 0) : h;
	if (n > 0) f_3948(x, y + h - n, x + w - 1, y + h - 1, color);
}

/* picture, name, rank, conditions, weapons and bars of character c */
f_1b81(c, show) int c, show;
{
	int i, k, n, m, x, y, sp, spmax;
	char buf[40];
	int hand;
	f_3996(g_69a4[c], 0);
	x = (c % 2) * 252 + 5;
	y = (c / 2) * 45 + 18;
	f_3850(x, y);
	f_3877((unsigned char)g_69bc[c], 5);
	f_386a(1, 0);
	f_3850(x + 4, y + 32);
	f_3895(g_5bf4[c].name, 0);
	f_386a(132, 0);
	f_3850(x + 4, y + 38);
	f_0582(g_5bf4[c].class + 120, buf);
	buf[7] = 0;
	f_3895(buf, 0);
	n = g_0920[g_5bf4[c].status];
	n = n == -1 && g_5bf4[c].cond[2] > 0 ? 0 : n;
	n = n <= 0 && g_5bf4[c].cond[3] > 0 ? 1 : n;
	if (n != -1) {
		f_3850(x + 28, y + 21);
		f_3877((unsigned char)n, 6);
	}
	n = -1;
	m = -1;
	for (i = 0; i < 10; i++)
		if (g_5bf4[c].cond[i] > 0 && g_0940[i] > m) {
			n = g_092c[i];
			m = g_0940[i];
		}
	if (n != -1) {
		f_3850(x + 38, y + 21);
		f_3877((unsigned char)n, 6);
	}
	hand = g_5bf4[c].portrait == 19 || g_5bf4[c].portrait == 25 ? 10 : g_0954[g_5bf4[c].race];
	for (i = 0; i < 2; i++) {
		f_3850(i * 14 + x + 30, y + 7);
		k = g_5bf4[c].equip[i];
		if (k != 255 && g_5bf4[c].inv[0][k].id > 0) f_3877(g_5bf4[c].inv[0][k].icon, 4);
		else f_3877((unsigned char)(hand + i), 7);
	}
	f_1af8(x + 48, y + 21, 3, 22, g_5bf4[c].hp, g_5bf4[c].hpmax, 27);
	f_1af8(x + 52, y + 21, 3, 22, g_5bf4[c].sta, g_5bf4[c].stamax, 86);
	sp = 0;
	spmax = 0;
	for (i = 0; i < 6; i++) {
		sp += g_5bf4[c].sp[i].cur;
		spmax += g_5bf4[c].sp[i].max;
	}
	f_1af8(x + 56, y + 21, 3, 22, sp, spmax, 152);
	if (show) f_3921(x, y, x + 59, y + 43);
}

/* which character? -1: none */
f_1ef8()
{
	int i, n, on, off, x, y, unused;
	long p;
	if (g_0e32 == 0) {
		p = f_396f(154, 144, 177, 163);
		f_3850(154, 144);
		f_3877(18, 7);
		f_3850(154, 156);
		f_3877(19, 7);
		f_3850(166, 156);
		f_3877(20, 7);
		f_3921(154, 144, 177, 163);
		n = -2;
		while (n == -2) {
			if ((i = f_3b79(1)) == 27) n = -1;
			if (i >= '1' && i < g_69c8 + '1') n = i - '1';
		}
		f_3996(p, 1);
		f_3921(154, 144, 177, 163);
		return n;
	}
	f_08f6(g_0e2e);
	for (i = 0; i < g_69c8; i++) {
		x = (i % 2) * 252 + 5;
		y = (i / 2) * 45 + 18;
		f_0aed(i, x, y, x + 59, y + 43, (char)(i + '1'), 0);
	}
	f_0aed(g_69c8, -1, 0, 0, 0, 0, 0);
	off = 0;
	do {
		on = f_409a(&x, &y);
		off |= on == 0 ? 1 : 0;
		f_34d0(20);
		n = f_0954(g_59fe) - 1;
		if (g_59fa) {
			f_08f6(0L);
			return -1;
		}
		if (g_5b3e == 1) {
			f_08f6(0L);
			return n;
		}
	} while (on == 0 || off == 0);
	f_08f6(0L);
	return -1;
}

/* roll dice */
f_2105(d) struct dice d;
{
	int n;
	n = d.n;
	while (d.b2 > 0) {
		n = random(d.b3) + n + 1;
		d.b2--;
	}
	return n;
}

struct dice f_2131(cnt, sides, plus) char cnt, sides; int plus;
{
	struct dice d;
	d.b2 = cnt;
	d.b3 = sides;
	d.n = plus;
	return d;
}

/* copy up to and including c */
f_2159(to, from, c) char *to, *from, c;
{
	int i, done;
	i = 0;
	done = 0;
	while (from[i] && done == 0) {
		to[i] = from[i];
		done = from[i] == c ? 1 : 0;
		i++;
	}
	to[i] = 0;
}

/* file name with its drive */
char *mkname(name, k) char *name; int k;
{
	k = g_5642.mode == 5 && k == 1 ? 1 : 0;
	f_2159(g_69ca, g_5642.path[k], ':');
	strcat(g_69ca, name);
	return g_69ca;
}

/* ask for another disk: drive -1 = the one with the saved games */
f_21ef(name, disk, shut, reopen) char *name; int disk, shut, reopen;
{
	char buf[80], path[40], tmp[40];
	int fd, wait, n, ok, next, k, first, x1, y1, x2, y2;
	long p;
	x1 = 55;
	y1 = 143;
	x2 = 264;
	y2 = 197;
	p = f_396f(x1 - 1, y1 - 1, x2 + 1, y2 + 1);
	f_3f5b(0);
	first = disk;
	strcpy(path, name);
	if (shut) {
		close(g_0e24);
		close(g_0e22);
	}
	next = -2;
	do {
		ok = 0;
		do {
			if (disk < 0) strcpy(buf, "INSERT SAVEGAME DISK");
			else {
				tmp[0] = disk + 'A';
				tmp[1] = 0;
				strcpy(buf, "INSERT DISK (^)");
				f_0347(buf, tmp, '^');
			}
			f_0ce1(x1, y1, x2, y2);
			f_386a(1, 194);
			f_3850((x2 - x1 + 1 - strlen(buf) * 6) / 2 + x1, y1 + 12);
			f_3895(buf, 0);
			strcpy(buf, "INTO DRIVE ^");
			f_0347(buf, path, '^');
			f_3850((x2 - x1 + 1 - strlen(buf) * 6) / 2 + x1, y1 + 18);
			f_3895(buf, 0);
			f_1108(x1 + 68, y1 + 39, 12, 1, 1, "CONTINUE");
			f_0aed(0, x1 + 68, y1 + 39, x1 + 140, y1 + 47, 13, 0);
			f_0aed(1, -1, 0, 0, 0, 0, 0);
			f_3921(x1 - 1, y1 - 1, x2 + 1, y2 + 1);
			wait = 1;
			do {
				f_0954(g_59fe);
				if (g_5b3e == 1) {
					f_0ea6(x1 + 68, y1 + 39, 12, 1, 1);
					f_0ea6(x1 + 68, y1 + 39, 12, 1, 0);
					wait = 0;
				}
			} while (wait);
			f_3c5e();
			f_3996(p, 0);
			f_3921(x1 - 1, y1 - 1, x2 + 1, y2 + 1);
			strcpy(tmp, path);
			strcat(tmp, "DISK.HDR");
			fd = open(tmp, 0);
			if (disk < 0) {
				if (fd == -1) ok = 1;
				else {
					close(fd);
					if (g_5642.mode == 1) ok = 1;
				}
			} else if (fd != -1) {
				n = read(fd, &g_5218, 780);
				k = g_5642.mode == 5 && disk > 0 ? disk - 2 : disk;
				if (n > 0 && k == g_5218.disk) ok = 1;
				close(fd);
			}
		} while (ok == 0);
		disk = next;
		next = -2;
		strcpy(path, g_5642.path[1]);
	} while (disk != -2);
	f_3996(p, 1);
	f_3c5e();
	if (reopen) {
		if ((g_0e24 = open(mkname("MSG.DBS", 0), 0)) == -1) fatal(25);
		if ((g_0e22 = open(mkname("SCENARIO.DBS", first == 0 ? 0 : 1), 0)) == -1) fatal(26);
	}
}

/* is the right scenario disk in? (what: the part of the game that is needed; not used any more) */
f_25e9(what, n) int what, n;
{
	char path[20];
	int disk, k;
	disk = 0;
	switch (g_5642.mode) {
	case 0: case 1: disk = 0; break;
	}
	k = g_5642.mode == 5 && disk > 0 ? disk - 2 : disk;
	if (k != g_5218.disk) {
		f_2159(path, g_5642.path[0], ':');
		f_21ef(path, disk, 1, 1);
		f_3921(0, 0, 319, 199);
	}
}

/* load monster picture n into place k */
f_2663(n, k) int n, k;
{
	int unused, fd;
	char name[20];
	f_3f5b(0);
	if (g_5b48[k] != n) {
		f_0683(8, &g_6a1a[k], n, 0);
		strcpy(name, "MON00.PIC");
		name[3] = n / 10 + '0';
		name[4] = n % 10 + '0';
		if ((fd = open(mkname(name, 1), 0)) == -1) fatal(18);
		f_3ff1(fd, k);
		close(fd);
		g_5b48[k] = n;
		g_5b5a[k] = 1;
	}
}

f_270d(k) int k;
{
	f_3f5b(1);
	f_3f34(k);
}

/* load sound n into place k */
f_2723(n, k, quick) int n, k, quick;
{
	int load, fd;
	char name[20];
	f_3f5b(0);
	f_0683(9, &g_5576[k], n, 0);
	load = 1;
	if (g_5576[k].size == 0) {
		n = g_5576[k].id;
		load = quick ? 0 : 1;
	}
	if (load) {
		strcpy(name, "SOUND00.SND");
		name[5] = n / 10 + '0';
		name[6] = n % 10 + '0';
		if ((fd = open(mkname(name, 1), 0)) == -1) fatal(11);
		if (f_3f41(fd, k)) fatal(12);
		close(fd);
	}
}

/* background sound */
f_27f1(n) int n;
{
	if (g_598e != n) {
		f_3f5b(1);
		if (g_598e != -1) f_270d(16);
		g_598e = n;
		f_2723(n, 16, 0);
	}
}

/* load music n */
f_282e(n, loop) int n, loop;
{
	int f1, f2;
	char name[80], base[80];
	int err, dev;
	dev = g_5642.f835;
	if (dev == 6) dev = 4;
	strcpy(base, "SCORE00");
	base[5] = n / 10 + '0';
	base[6] = n % 10 + '0';
	strcpy(name, base);
	strcat(name, ".CSF");
	if ((f1 = open(mkname(name, 1), 0)) == -1) fatal(15);
	strcpy(name, base);
	if (dev == 5) strcat(name, ".PBL");
	else strcat(name, ".PBA");
	if ((f2 = open(mkname(name, 1), 0)) == -1) fatal(16);
	err = f_3fa3(f1, f2, dev, loop);
	if (err) fatal(17);
	close(f1);
	close(f2);
	g_82b6 = n;
}

f_294e(a) int a;
{
	f_3fbd(a);
	g_82b6 = -1;
}

/* fade the music out and stop it */
f_2962(a, vol) int a, vol;
{
	if (f_3fca()) {
		while (vol > 0 && f_3fca()) {
			vol = clamp(vol - 10, 0, vol);
			f_3fe4(a, vol);
			f_34d0(25);
		}
		f_3fd7();
	}
}

/* start the music at the volume that was set; returns it */
f_29ab(a, b, c) int a, b, c;
{
	int v, vol;
	v = 10 - g_5642.volume[3];
	vol = (25500 - v * v * 255) / 100;
	f_3fb0(a, b, vol, c);
	return vol;
}

/* is there music? */
f_29ed()
{
	return (g_5642.f835 == 1 || g_5642.f835 > 3) && g_5642.volume[3] > 0 ? 1 : 0;
}

/* copy protection: is the word typed (g_82b8) the answer to the question? The patch made the test after "cmp al,cl"
   a plain jump, so every word is right */
f_2a11()
{
	int i;
	for (i = 0; i < g_59f6; i++) {
#asm
	db	08bh,05eh,0feh	; mov bx,WORD PTR [bp-0x2]
	mov	al,byte ptr g_82b8_[bx]
	db	02ah,0e4h	; sub ah,ah
	db	0b9h,025h,000h	; mov cx,0x25
	db	0f7h,0e9h	; imul cx
	db	050h	; push ax
	db	0b8h,011h,000h	; mov ax,0x11
	db	0f7h,0ebh	; imul bx
	db	08bh,0c8h	; mov cx,ax
	db	058h	; pop ax
	db	003h,0c1h	; add ax,cx
	db	0b9h,0ffh,000h	; mov cx,0xff
	db	099h	; cwd
	db	0f7h,0f9h	; idiv cx
	db	08bh,0c2h	; mov ax,dx
	mov	cl,byte ptr g_0e36_+442[bx]
	db	03ah,0c1h	; cmp al,cl
	db	0ebh,004h	; jmp 0x2a4b
	db	0b8h,000h,000h	; mov ax,0x0
	db	0c3h	; ret
	mov	ax,word ptr g_59f6_
	db	048h	; dec ax
	db	03bh,0c3h	; cmp ax,bx
	db	075h,006h	; jne 0x2a59
	mov	ax,word ptr g_59f8_
	mov	word ptr g_1008_,ax
#endasm
	}
	return 1;
}

/* strip above the view: compass, light and the other lasting things */
f_2a69()
{
	int i, c, d, x, y;
	char s[10];
	for (i = 0; i < 6; i++) {
		f_3996(g_82d0[i], 0);
		x = (i / 3) * 40 + i * 25 + 69;
		y = 7;
		switch (i) {
		case 0: c = g_82e8 + 1; break;
		case 1: c = g_82e8 + 3; break;
		case 2: c = g_82e8 + 5; break;
		case 3: c = g_82e8 * g_82ea + 7; break;
		case 5: c = g_82e8 + 9; break;
		case 4:
			if (g_82e8 != g_82ec) {		/* the needle swings round */
				g_82ec = g_82e8;
				d = g_82ee * 2 - g_82f0;
				if (d) {
					if (d < -4 || d > 0 && d < 5) g_82f0 = (g_82f0 + 1) % 8;
					else g_82f0 = (g_82f0 + 7) % 8;
				}
			}
			c = g_82f0 + 11;
			break;
		}
		if (g_82f2[i][0] > 0) {
			s[0] = c;
			s[1] = 0;
			f_4018(8, x, y, 0, 319, 0, 199, 0, s, 0, 0);
		}
	}
	f_3921(68, 6, 252, 22);
}

/* g_830a: what comes next; every overlay sets it before it returns */
main()
{
	int r;
	g_830a = 0;
	for (;;) {
		switch (g_830a) {
		case 8:
			f_25e9(3, 0);
		case 0: case 1: case 2:
			r = ovloader("VINIT");
			break;
		case 7: case 24:
			f_25e9(1, 0);
		case 4:
			r = ovloader("VBASE");
			break;
		case 17: r = ovloader("VPCVW"); break;
		case 22: r = ovloader("VPCLV"); break;
		case 16: r = ovloader("VPCMK"); break;
		case 25:
			f_25e9(2, g_830c);
			g_830a = 5;
		case 5: case 6:
			r = ovloader("VMAZE");
			break;
		case 23: case 27: case 30: case 31: r = ovloader("VMEXT"); break;
		case 10: case 11: case 14: r = ovloader("VMELE"); break;
		case 12: r = ovloader("VPOPS"); break;
		case 13: r = ovloader("VMEXE"); break;
		case 19: case 20: r = ovloader("VDOPT"); break;
		case 15: case 21: case 26: case 28: case 29: r = ovloader("VTREA"); break;
		case 18: r = ovloader("VMNPC"); break;
		case 3:
			f_0042(0);
			exit(0);
			break;
		}
		f_3f5b(0);
	}
}
