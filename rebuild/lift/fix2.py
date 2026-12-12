import subprocess,re
p='src/VBASE.C'; t=open(p).read()
def raw(a,b,cm):
    o=subprocess.run(['python','rawdis.py','VBASE.OVR',a,b],capture_output=True,text=True).stdout
    r='#asm\n'
    for l in o.splitlines():
        m=re.match(r'\s*([0-9a-f]+): ((?:[0-9a-f]{2} )+)\s*(.*)',l)
        if m: r+='\tdb\t'+','.join('0'+x+'h' for x in m[2].split())+'\t; '+re.sub(r'\s+',' ',m[3])+'\n'
    return r+'#endasm\n'
i=t.index('	switch (n) {\n	case 1: case 4:'); j=t.index('	if (g_8450) {',i); s=t[i:j]
a=s.index('#asm'); b=s.index('#endasm\n')+8
s=s[:a]+raw('e00d','e013','')+s[b:]
s=s.replace('	switch (n) {\n	case 1: case 4:\n','''	;
	/* was: switch (n) with the cases 1 and 4, 2, 3. The patch sends the jump to the case selection past
	   the whole switch, so none of these scenes is ever shown; the code is still there. */
'''+raw('e007','e00d','')+'cl1:	/* case 1: case 4: */\n')
s=s.replace('		/* was: if (n == 4); the patch always plays the second text */\n','	/* was: if (n == 4) */\n')
s=s.replace('	case 2:\n','cl2:\n').replace('	case 3:\n','cl3:\n').replace('		break;\n','		goto done;\n')
assert s.endswith('		goto done;\n	}\n')
s=s[:-len('	}\n')]+'	/* selection of the case, no longer reached */\n'+raw('e2c5','e2e5','')+'done:\n'
s=s.replace('\t\t','\t')
open(p,'w',newline='\n').write(t[:i]+s+t[j:])
