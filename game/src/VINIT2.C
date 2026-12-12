/* VINIT.OVR, second file: the copy protection questions.  In the original these stand in DS.EXE, where room is short; only the
 * start-up uses them.
 */

struct guard {			/* list on the screen and the copy protection, 466 bytes */
	int owner;
	char line[20][20];
	char f402[13];
	unsigned char ask;	/* number of the question */
	char sum, f417[25], code[24];	/* the answer, changed */
};

extern struct guard g_0e36;
extern unsigned char g_5990[];
extern int *g_0e34, *g_59f8, g_59f4, g_59f6, g_5b40, g_5b42, g_5b44, g_5b46;

f_08d7()
{
	if (g_5990[0] == g_59f4 && g_59f6 > 0) g_59f8 = g_0e34;
}

/* copy protection: hide the answer to question g_5990[0] in the table of random numbers and in g_0e36 */
f_0a0b()
{
	int sum, i;
	unsigned char buf[80];
	g_5b40 = random(24) + 1;
	g_5b42 = random(25) + 25;
	g_5b44 = random(25) + 50;
	g_5b46 = random(25) + 75;
	f_0582(g_5990[0] + 2500, buf);
	g_5990[g_5b40] = buf[0];
	g_5990[g_5b42] = buf[1];
	g_5990[g_5b44] = buf[2];
	g_5990[g_5b46] = buf[3];
	sum = 0;
	i = strlen(buf) - 4;
	g_59f6 = i;
	while (i > 0) {
		i--;
		g_0e36.code[i] = (buf[i + 4] * 37 + 17 * i) % 255;
		sum = (buf[i + 4] * i + sum) % 255;
	}
	g_0e36.sum = sum;
}

/* copy protection: choose a question */
f_1ab1()
{
	g_59f4 = random(75);
	g_5990[0] = g_59f4;
	g_0e36.ask = g_5990[0];
}
