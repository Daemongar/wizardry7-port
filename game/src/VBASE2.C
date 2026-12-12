/* VBASE.OVR, second file: the copy protection test.  In the original it stands in DS.EXE, where room is short; only VBASE uses it. */

struct guard {			/* list on the screen and the copy protection, 466 bytes */
	int owner;
	char line[20][20];
	char f402[13];
	unsigned char ask;	/* number of the question */
	char sum, f417[25], code[24];	/* the answer, changed */
};

extern struct guard g_0e36;
extern int *g_1008, *g_100a;

/* copy protection: is the answer in g_0e36 still the one for its question? */
f_03d0()
{
	int sum, i;
	unsigned char buf[80];
	f_0582(g_0e36.ask + 2500, buf);
	sum = 0;
	i = strlen(buf) - 4;
	while (i > 0) {
		i--;
		if ((char)((buf[i + 4] * 37 + 17 * i) % 255) != g_0e36.code[i]) return;
		sum = (buf[i + 4] * i + sum) % 255;
	}
	if (g_0e36.sum == (char)sum) g_100a = g_1008;
}
