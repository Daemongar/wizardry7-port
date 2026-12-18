f_9187(c, p0, p1, p3) int c, p0, p1, p3;
{
	int i, lo, max[4], st[4][2];
	max[0] = p0;
	max[1] = p1;
	max[2] = 5;
	max[3] = p3;
	st[0][0] = 0;
	st[0][1] = 5;
	st[1][0] = 3;
	st[1][1] = 4;
	st[2][0] = 6;
	st[2][1] = 7;
	st[3][0] = 1;
	st[3][1] = 2;
	for (i = 0; i < 4; i++) {
		/* the 2017 patch's machine code did away with 'if (i == 2) continue;': personal skills get points too */
		max[i] += (g_5bf4[c].stat[st[i][0]] + g_5bf4[c].stat[st[i][1]]) / 6 - 3;
		if (max[i] < 1) max[i] = 1;
		lo = max[i] / 2;
		g_95f0[i] = random(max[i] - lo + 1) + lo;
	}
	/* (2017 patch, written in C here) no personal skill points unless one of the skills 18-23 is above 0.
	   The patch also looked for a '1' in the class's personal skills, "000000" for every class in f_8514. */
	for (i = 18; i < 24 && g_5bf4[c].skill[i] == 0; i++) ;
	if (i == 24) g_95f0[2] = 0;
}
