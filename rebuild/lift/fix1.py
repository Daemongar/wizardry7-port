p='src/VBASE.C'; t=open(p).read()
for a,b in [('		p->stamax = p->sta = sta;\n','		p->sta = sta;\n		p->stamax = sta;\n'),
 ('p->skill[a] = random(3) + p->skill[a] + 1;','p->skill[a] = p->skill[a] + random(3) + 1;'),
 ('		g_a494 = f_2a11();\n		if (g_a494 == 0) r = -1;','		if ((g_a494 = f_2a11()) == 0) r = -1;'),
 ('	g_830a = 4;\n	f_3921(0, 0, 319, 199);\n}','	g_830a = 4;\n}'),
 ('random(7) == 0 ? 1 : 0 :','random(7) ? 0 : 1 :'),
 ('			g_a5d0[i]--;\n','			g_a5d0[i] -= 1;\n'),
 ('/* one word of caption text with','static char g_9113 = 0;\n\n/* one word of caption text with')]:
    assert t.count(a)==1,(a,t.count(a)); t=t.replace(a,b)
open(p,'w',newline='\n').write(t)
