/* VMAZE.H - declarations for VMAZE.C, VMAZE2.C and VMAZE3.C */

struct dice { int n; unsigned char b2, b3; };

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
	int sp[6][2];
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

struct map {			/* walls and floor of the current map */
	unsigned char mon[12][4][3];	/* monsters of chance fights */
	char north[512], east[512];
	unsigned char bx[16], by[16];
	char feat[768], dir[256];
	char f8b0[128], f930[128], f9b0[128], fa30[128];
	char enc[16];			/* for each block two kinds of fight */
	unsigned char pct[16];
};

struct wall {			/* 240 dungeon features of the current map */
	int item[240], key[240], flag[240];
	unsigned char type[240], x[240], y[240], block[240], bit[240], arg[240], first[16];
};

struct lock { unsigned char map, type; int pos, val; };	/* change made to a map */
struct drop { unsigned char map, flags; int pos, id; unsigned char b6, b7; };

struct item {			/* item record, 72 bytes */
	char name[26];
	struct dice count;
	char f30[6];
	int f36;
	char f38[2], f40, f41;
	char f42[13];
	unsigned char flags;
	char type, icon;
	char f58[2], f60;
	char f61[3], f64;
	char f65[7];
};

struct gfx {			/* picture set, 350 bytes */
	char f0[56];
	unsigned char x[36][2], f128, y[36];
	char f165[183];
	unsigned char count, f349;
};

struct quad {			/* queued piece of the view, 17 bytes */
	int x, y, x1, x2;
	unsigned char str[4], gfx, row, z, side, pass;
};

struct npc {			/* people of the world, 38 bytes; 21 = the party */
	unsigned char kind, home, state, goal, loc, block, who;	/* block: also time spent; state: see f_fb1a */
	char step;
	unsigned char path[14], next, f23;
	char hp, hpmax;
	char holds[2], knows[2];	/* maps, one bit each */
	char seen[4], done[4];		/* places; maps had, and from bit 12 maps used */
};
struct paper {			/* the eleven maps people are after */
	unsigned char owner, kind, use;		/* kind 0: person owner has it, 1: it lies at place owner; use: where it leads */
	char road, then;
	unsigned char f5;
};
struct place { unsigned char kind; char rumor; unsigned char next; char map; };
struct road { unsigned char a, b; char need; unsigned char time; };

extern struct map *g_0e14;
extern struct wall *g_0e12;
extern struct lock *g_0e10;
extern struct drop *g_0e0e;
extern struct pc g_5bf4[];
extern struct gfx g_6a1a[];
extern struct npc g_84e8[];
extern struct paper g_84a6[];
extern struct place g_8976[];
extern struct road g_8a6e[];
extern char g_882c[][5][3], g_89de[][12];
extern char g_8d14[][16], g_5642[][16], g_8b7e[], g_8afe[], g_8bfe[], g_8c7e[], g_5842[];
extern char g_0150[], g_0156[], g_598c;
extern unsigned char g_00c4[][3], g_5990[], g_5988, g_5b55;
extern char far *g_0e1a;
extern char far *g_0e16;
extern int g_0120[][4], g_010c[], g_024c[], g_0256[], g_82f2[][2], g_8cfe[], *g_100a;
extern int g_0260[][5], g_0292[], g_029c[], g_02a6[5][5][4], g_036e[][5], g_03aa[][5], g_03dc[];
extern int g_03e6[5][2][2][2], g_0436[5][2][2][2], g_0486[5][2][2][2], g_04d6[5][2][2][2], g_0526[5][2][2][2], g_0576[];
extern long far *g_0002;
extern long g_908a, g_8f1c, g_8f18, g_8f14, g_69a4[], g_8d06, g_8d0e;
extern int g_8af2[], g_69bc[], g_69c8;
extern int g_906a, g_9068, g_906c, g_830a, g_8af0, g_8f48, g_830c, g_590e, g_5910, g_82ee, g_82ec, g_82e8, g_8d12, g_905a, g_905e;
extern int g_82ea, g_5b6c, g_5b6e, g_5b70, g_831a, g_8450, g_844e, g_844c, g_8452, g_8456, g_845a, g_8460, g_84a0;
extern int g_5216, g_598e, g_59fa, g_59fe, g_5b3e;
extern int g_8f20, g_8f22, g_8f24, g_8f28, g_8f2a, g_8f2c, g_8f2e, g_8f30, g_8f32, g_8f34, g_8f36, g_8f38, g_8f3a, g_8f3c;
extern int g_8f3e, g_8f40, g_8f42, g_8f44, g_8f46;
struct dice f_2131();
long f_396f();
unsigned char f_3b79();
char *strcpy(), *mkname();

GLOBAL char g_9c42[22][22];
GLOBAL int g_9c02[32], g_9c00, g_9be8[12], g_9be6, g_9bd2[10], g_9bd0;
GLOBAL unsigned char g_9b50[128];
GLOBAL int g_9b4e, g_9b4c, g_9b4a, g_9b48;
GLOBAL int g_9b46, g_9b44, g_9b42, g_9b40, g_9b3e, g_9b3c, g_9b3a, g_9b38, g_9b36, g_9b34;
GLOBAL char g_9b33;
GLOBAL unsigned char g_9b1a[5][5];
GLOBAL int g_9b18;
GLOBAL struct quad g_9320[120];
GLOBAL int g_931e, g_92ec[5][5], g_92ba[5][5];
GLOBAL char g_92b9;
GLOBAL unsigned char g_92a0[5][5];
GLOBAL int g_926e[5][5], g_923c[5][5];
GLOBAL unsigned char g_9223[5][5], g_920a[5][5], g_91f1[5][5], g_91d8[5][5];
GLOBAL int g_91d6, g_91d4, g_91d2, g_91d0, g_91ce, g_91c8[3], g_91c2[3], g_91bc[3], g_91b6[3];
GLOBAL int g_91b4, g_91b2, g_91b0, g_91ae, g_91ac, g_91aa, g_91a8, g_91a6, g_91a0[3], g_919e;
GLOBAL long g_919a;
GLOBAL int g_9198, g_9196, g_9194, g_9192;

