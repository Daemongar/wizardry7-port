f_95ba(c, it) int c; struct item *it;
{
	int v;
	v = -1;
	switch (it->type) {
	case 0: case 1: case 2: case 3: case 12: case 16:
		v = 0;
		if (it->flags & 8) v = -2;
		break;
	case 4: v = 1; break;
	case 5: v = 2; break;
	case 6: v = 3; break;
	case 7: v = 4; break;
	case 8: v = 5; break;
	case 9: v = 6; break;
	case 10: v = 7; break;
	case 11: v = 1; break;
	case 13: case 14: case 15:
		if (it->flags & 8) v = 1;
		break;
	}
	/* the 2017 patch's machine code in C: race 0 may use types 0-4 and race 3 type 5 whatever the bits say; else
	   the bits of sex (the word from sexes), race and class; who may not use it gets -1 */
	if (g_5bf4[c].race == 0 && (signed char)it->type <= 4) return v;
	if (g_5bf4[c].race == 3 && it->type == 5) return v;
	if (((unsigned long)(it->sexes | it->flags << 8) >> (g_5bf4[c].sex & 31) & 1)
	    && ((unsigned long)(unsigned)it->races >> (g_5bf4[c].race & 31) & 1)
	    && ((unsigned long)(unsigned)it->classes >> (g_5bf4[c].class & 31) & 1)) return v;
	v = -1;
	return v;
}
