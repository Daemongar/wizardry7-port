import re
def ed(p,rs):
    t=open(p).read()
    for a,b,*n in rs:
        c=t.count(a); assert c==(n[0] if n else 1),(a,c); t=t.replace(a,b)
    open(p,'w',newline='\n').write(t)
ed('lift/vmexe_b1.c',[
 ("\tlong t, save;\n\tif (g == 0 && g_8482","\tlong t, save;\n\tint u3;\n\tif (g == 0 && g_8482"),
 ("cond[cond] += d;","cond[cond] += (unsigned char)d;"),
 ("""	for (j = mult; j > 0; j--)
		for (k = n; k > 0; k--) d = d + random(sides) + 1;
""","""	j = mult;
	while (j > 0) {
		k = n;
		while (k > 0) {
			d = d + random(sides) + 1;
			k--;
		}
		j--;
	}
"""),
 ("""	if (random(d) < s)
		for (n = (long)s * v / 100; n > 0; n--) v -= random(2);
""","""	if (random(d) < s) {
		n = (long)s * v / 100;
		while (n > 0) {
			v -= random(2);
			n--;
		}
	}
"""),
 ("""			for (j = mult; j > 0; j--)
				for (k = a; k > 0; k--) d = d + random(b) + 1;
""","""			j = mult;
			while (j > 0) {
				k = a;
				while (k > 0) {
					d = d + random(b) + 1;
					k--;
				}
				j--;
			}
"""),
])
ed('lift/vmexe_b2.c',[
 ("			p->f33 = 0;\n			f_6aa6(g_9058);\n			return;","			p->f33 = 0;\n			return;"),
 ("p->sta = p->sta + random(msg) + 1;","p->sta = random(msg) + p->sta + 1;"),
 ("hidden == 255","hidden == -1",2),("hidden = 255;","hidden = -1;"),
 ("n = (long)n * p->sta / p->stamax + 1;","n = (int)((long)n * p->sta / p->stamax) + 1;"),
 ("&g_5bf4[a], 584)","&g_5bf4[a], sizeof(struct pc))"),("->s[a], 44)","->s[a], sizeof(struct slot))"),
 ("	if (mad != 0 || g_8464 != 0 || p->group != 0)\n		if (","	if (mad == 0 && g_8464 == 0 && p->group == 0) ;\n	else if ("),
 ("""			if (p->group == 0) p->target = f_b3bb(p->target);
			else p->target = f_b414(p->group, p->target);
		}""","""		if (p->group == 0) p->target = f_b3bb(p->target);
		else p->target = f_b414(p->group, p->target);
	}"""),
])
ed('lift/gen_vmexe.py',[("	char cmd;\n	unsigned char group,","	unsigned char cmd, group,"),("f41, pos;\n	unsigned char hidden;","f41, pos, hidden;")])
