/* VMNPC.H - declarations for VMNPC.C and VMNPC2.C */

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

struct wall {			/* 240 dungeon features of the current map */
	int item[240], key[240], flag[240];
	unsigned char type[240], x[240], y[240], block[240], bit[240], arg[240], first[16];
};

struct anim {			/* monster animation, 350 bytes */
	unsigned char first[4], cnt[4], lo[10], rnd[10], f28[10], seq[10], len[10];
	unsigned char x[36][2], y[36], frame[40][4];
	char off[3][2];
	unsigned char f332[15], mode, f348, f349;
};

struct sprite { int x, y, x1, x2; unsigned char str[12]; unsigned char z, gfx, flip, scale; };
struct spell { unsigned char realm, level, cost, b3, target, b5; };

struct item {			/* item record, 72 bytes */
	char name[22];
	long price;
	struct dice count;
	int map;
	unsigned char clear, set;
	int use;		/* spell and, in the high byte, its power */
	int f36;
	char f38[2], f40, f41;
	char f42[8];
	char cls[2], races[2], sexes;	/* who can use it, one bit each */
	unsigned char flags, type, icon;
	char f58[2], f60;
	char f61[3], f64;
	char f65[7];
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

struct chest {			/* treasure record, 54 bytes */
	struct { int a, b; unsigned char type, pct; } e[8];	/* type 1 = gold, 2 = item, 4 = experience */
	char traps[4];		/* possible traps, one bit each */
	unsigned char pow, kind;
};

struct person {			/* person to meet, 148 bytes */
	char name[16];
	struct { int w; unsigned char b, c, op, n; } on[8];	/* on op with w, b, c: script n */
	int ev[20];		/* the scripts */
	int names, hello, hi, bye, rumor;	/* texts: subjects of talk, greeting, answers to hello and bye, hints */
	int asks, pays, wants, f120[3];	/* prices in percent; wants: an item he takes though it is not for sale */
	long gold;
	unsigned char run[8];	/* scripts run before every choice */
	unsigned char fight, pic, f140, level;
	char who;		/* which of the people of the world, or -1 */
	unsigned char race, f144, stock;	/* stock: treasure record with his goods */
	char music;
	unsigned char flags;	/* 2: nothing for sale, 4: cannot be charmed, 8: thoughts cannot be read */
};
struct topic {			/* what the party said */
	int who, many, verb, word;
	int last, lastmany, lastverb, lastask;
	int ask[7];		/* who, what, when, where ... */
	int f60, isq, f64, f66;
	int say[8];
	int from, to, pron, who2, many2, verb2;
};
struct name { int ref; unsigned char text[18]; };

extern struct wall *g_0e12;
extern struct pc g_5bf4[];
extern struct anim g_6a1a[];
extern struct sprite *g_846a[];
extern struct spell g_0620[];
extern struct npc g_84e8[];
extern struct paper g_84a6[];
extern struct place g_8976[];
extern char g_882c[][5][3], g_89de[][12];
extern char g_8d14[][16], g_5642[][16], g_584e[][2], g_5842[], g_86c8, g_598a;
extern char g_0e38[][20], g_060e[];
extern unsigned char g_8322[3][3][10][3], g_8430[3][3], g_5990[], g_5b48[], g_5b5a[];
extern int g_843a[3][3], g_05c8[3][3], g_05da[3][3], g_05fe[][4];
extern int g_0006[][2], g_018c[][2], g_01a4[2][6], g_01bc[2][6], g_01d4[6][10], g_830e[];
extern long far *g_0002;
extern long g_8d0a, g_8d0e, g_9060[], g_9064, g_908a, g_908e, g_9092, g_8f1c, g_0e2a;
extern int g_8f20, g_8f30, g_8f32, g_8f34, g_8f36, g_8f38, g_8f3a, g_8f3c, g_8f3e, g_8f40, g_8f42, g_8f44, g_8f46;
extern int g_830a, g_830c, g_69c8, g_8452, g_845a, g_845e, g_8460, g_8468, g_82b6, g_82ee, g_82e8, g_8d12, g_906a, g_9068, g_906c;
extern int g_905a, g_905e, g_0e32, g_0e36, g_904e, g_9050, g_9052, g_59fc, g_5b3e, g_59fe, g_598e, g_5216;
struct dice f_2131();
long f_396f(), f_397c();
unsigned char f_3b79();
char *strcpy(), *strcat();

GLOBAL int g_b054, g_b052, g_b050, g_b04e, g_b04c, g_b04a, g_b048, g_b046;
GLOBAL char g_b03c[10], g_b032[10];
GLOBAL int g_b030;
GLOBAL char g_a8c4[38][50];		/* groups of words with the same meaning */
GLOBAL char g_a856[11][10], g_a810[7][10], g_a7ac[5][2][10], g_a766[7][10], g_a702[10][10], g_a6bc[7][10], g_a658[10][10];
GLOBAL int g_a656;
GLOBAL struct name g_9e86[100];		/* what can be talked about; text: the capitals with marks, see f_d7da */
GLOBAL int g_9e84;
GLOBAL struct topic g_9e42;
GLOBAL int g_9df2[40];
GLOBAL int g_9d6c[67], g_9d6a, g_9d68, g_9d66, g_9d64, g_9d62, g_9d60;
GLOBAL char g_9d10[80];
GLOBAL int g_9cd4[30], g_9cd2;		/* the goods: item, number of them */
GLOBAL int g_9caa[20], g_9ca8, g_9ca6;	/* 9caa: place of each thing of the one who trades */
GLOBAL int g_9c6a[30];			/* the goods: number, name, picture, price, type, who can use them */
GLOBAL char g_99d6[30][22];
GLOBAL unsigned char g_99b8[30];
GLOBAL char g_99ae[10];
GLOBAL long g_9936[30];
GLOBAL unsigned char g_9918[30];
GLOBAL char g_98fa[30], g_98be[30][2], g_9882[30][2];
GLOBAL int g_985a[20];
GLOBAL char g_96a2[20][22];
GLOBAL int g_967a[20], g_9652[20], g_9650, g_964e;
GLOBAL long g_964a;
GLOBAL unsigned char g_95fa[80];
GLOBAL char g_95f8[2];
GLOBAL unsigned char g_95a8[80];
GLOBAL int g_95a6;
GLOBAL char g_958e[24], g_9576[24], g_955e[24];
GLOBAL char g_94f0[22][5];		/* rumours told already */
GLOBAL char g_93f0[256];
GLOBAL int g_93ee, g_93dc[3][3], g_93da, g_93d8, g_93d6, g_93d4, g_93cc[4];
GLOBAL char g_91cc[4][128];		/* lines of speech on the screen */
GLOBAL struct person g_9138;
GLOBAL int g_9136, g_9134;
