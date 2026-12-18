f_aad1(c) int c;
{
	int hp, sta, load, str, vit;
	/* the 2017 patch's machine code in C. It writes the age as two words: random(1000) + 18 * 365, and over the
	   high word 584 * c (the register bx, left there); kept as in DOS. */
	g_5bf4[c].age = (long)(unsigned)(random(1000) + 0x19aa) | (long)(584 * c) << 16;
	g_5bf4[c].f576[0] = g_5bf4[c].race == 9 ? 2 : 1;
	g_5bf4[c].f576[1] = 10;
	str = g_5bf4[c].stat[0];
	vit = g_5bf4[c].stat[3];
	hp = 0;	/* class 14 and up: none of the cases (DOS: whatever was on the stack) */
	switch (g_5bf4[c].class) {
	case 0: hp = random(5) + 6; f_a74d(c); g_5bf4[c].tohit -= 3; break;
	case 1: hp = random(3) + 2; f_a74d(c); break;
	case 2: hp = random(4) + 4; f_a74d(c); break;
	case 3: hp = random(4) + 3; f_a74d(c); g_5bf4[c].tohit--; break;
	case 4: hp = random(4) + random(4) + 6; f_a74d(c); g_5bf4[c].tohit -= 2; break;
	case 5: hp = random(4) + 3; f_a74d(c); break;
	case 6: hp = random(4) + 2; f_a74d(c); break;
	case 7: hp = random(3) + 3; f_a74d(c); break;
	case 8: hp = random(5) + 5; f_a74d(c); g_5bf4[c].tohit -= 4; break;
	case 9: hp = random(4) + 3; f_a74d(c); break;
	case 10: hp = random(7) + 8; f_a74d(c); g_5bf4[c].tohit -= 4; break;
	case 11: hp = random(4) + random(4) + 6; f_a74d(c); g_5bf4[c].tohit -= 5; break;
	case 12: hp = random(4) + 4; f_a74d(c); g_5bf4[c].tohit -= 2; break;
	case 13: hp = random(5) + 4; f_a74d(c); g_5bf4[c].tohit -= 2; break;
	}
	sta = (vit * 2 + str) * 3;
	load = (str * 2 + vit) * 3;
	hp += 4;
	if (vit < 8) hp--;
	if (vit > 15) {
		hp++;
		sta += vit;
	}
	if (vit > 17) {
		hp++;
		sta += vit;
	}
	if (str > 15) load += str;
	if (str > 17) load += str;
	g_5bf4[c].hpmax = g_5bf4[c].hp = hp;
	g_5bf4[c].stamax = g_5bf4[c].sta = sta;
	g_5bf4[c].load = 0;
	g_5bf4[c].loadmax = 15 * load;
	if (g_5bf4[c].race == 5) g_5bf4[c].loadmax = g_5bf4[c].loadmax * 2 / 3;
}
