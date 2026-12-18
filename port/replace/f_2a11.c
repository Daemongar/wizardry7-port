/* copy protection: is the word typed (g_82b8) the answer to the question? The 2017 patch made the test a plain jump,
   so every word is right. The machine code in C: the sum on each letter is left out, as it decides nothing now */
f_2a11()
{
	int i;
	for (i = 0; i < g_59f6; i++)
		if (g_59f6 - 1 == i) g_1008 = g_59f8;
	return 1;
}
