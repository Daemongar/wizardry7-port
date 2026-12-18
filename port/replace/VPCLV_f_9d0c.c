f_9d0c(c) int c;
{
	int i, tries, done[8];
	char buf[80], buf2[80];
	for (i = 0; i < 8; i++) done[i] = 0;
	do {
		tries = 0;
		/* the 2017 patch's machine code in C: up to 3 tries for a stat not yet raised and below 18 (20 for race 0) */
		for (;;) {
			i = random(7);
			tries++;
			if (g_5bf4[c].stat[i] < (g_5bf4[c].race == 0 ? 20 : 18) && done[i] == 0) break;
			if (tries >= 3) goto next;
		}
		done[i] = 1;
		g_5bf4[c].stat[i]++;
		f_8383(1, 115, 6 * i + 35, g_5bf4[c].stat[i], 0, i + 204, "", "", 24, 1);
		f_0582(5014, buf);
		f_0582(i + 5050, buf2);
		f_0347(buf, buf2, '$');
		f_82cf(buf, 1);
		f_55b9(c);
		f_3921(6, 6, 162, 103);
	next:
		;
	} while (random(2));
}
