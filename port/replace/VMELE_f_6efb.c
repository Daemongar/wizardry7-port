/* party member i back from combat group 0 into the character. The 2017 patch's machine code in C. Unless asleep
   or worse (status 2 and up, or cond[6] while able), race 4 gets a point of stamina, at most its maximum, and race 2
   loses a turn of each condition (not 255, the lasting ones). */
f_6efb(i) int i;
{
	int race, d, c, a;
	race = g_5bf4[i].race;
	g_5bf4[i].hp = g_8482[0]->s[i].hp;
	g_5bf4[i].status = g_8482[0]->s[i].status;
	g_5bf4[i].f574 = g_8482[0]->s[i].f35;
	d = g_8482[0]->s[i].status;
	if ((signed char)d < 2) d = g_8482[0]->s[i].cond[6];
	a = g_8482[0]->s[i].sta;
	if (race == 4 && d == 0) {
		a++;
		if (a > g_5bf4[i].stamax) a = g_5bf4[i].stamax;
	}
	g_8482[0]->s[i].sta = a;
	g_5bf4[i].sta = a;
	for (c = 0; c < 10; c++) {
		a = g_8482[0]->s[i].cond[c];
		if (a != 0 && a != 255 && race == 2 && d == 0) {
			a--;
			g_8482[0]->s[i].cond[c] = a;
		}
		g_5bf4[i].cond[c] = a;
	}
}
