import re
p='src/VPCVW.C'; s=open(p).read()
def r(a,b,n=1):
    global s
    assert s.count(a)==n,(a,s.count(a)); s=s.replace(a,b)
r('unsigned char f_3b79();\n','unsigned char f_3b79();\nunsigned char far *f_37f6();\n')
r('static unsigned char g_942a;\n',''); r('g_942e, g_942c;','g_942e, g_942c, g_942a;'); r('static int g_9412;\nstatic unsigned char g_9410;\nstatic int g_940e;','static int g_9412, g_9410, g_940e;')
r('f_3877(g_9410, 4)','f_3877((unsigned char)g_9410, 4)')
r('b->charges = b->charges - d;','b->charges -= d;'); r('p->charges = p->charges + n;','p->charges += n;'); r('age -= 365','age -= 366')
r(', 0, 0, 0, 36, 6)',', NULL, NULL, 0, 36, 6)',4); r('#define ABS(x)','#define NULL (char *)0\n#define ABS(x)')
r('	g_8450 = f_29ed();\n	if (g_8450) {','	if (g_8450 = f_29ed()) {')
r('''		f_0582(465, buf);
		f_530e(buf, 1);
	}
}''','''		f_0582(465, buf);
		f_530e(buf, 1);
		return;
	}
}''')
r('	if (strlen(buf) == 0) return;\n	strcpy(g_5bf4[c].name, buf);','	if (strlen(buf)) strcpy(g_5bf4[c].name, buf);')
s=re.sub(r'\tcall\tf_a2c3_','\tdb\t0e8h,001h,000h',s)
open(p,'w',newline='\n').write(s)
