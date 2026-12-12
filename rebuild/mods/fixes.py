# fixes.py : copies the sources of the changed overlays from src/ to mods/fix/ and corrects original bugs in them (see FIXES.txt)
import os,shutil
R=os.path.dirname(os.path.abspath(__file__)); S=R+'/../src/'; D=R+'/fix/'; os.makedirs(D,exist_ok=True)
F={
'VDOPT.C':[ # Watchbells wakes everybody; cancelled target = no spell, no cost
 ("g_5bf4[to].cond[2] - (pow * pow + 4);\n			if (n < 0) n = 0;\n			g_5bf4[to].cond[2] = n;","g_5bf4[i].cond[2] - (pow * pow + 4);\n			if (n < 0) n = 0;\n			g_5bf4[i].cond[2] = n;"),
 ("if (g_9d90 == -1) ;","if (g_9d90 == -1) sp = -1;")],
'VTREA.C':[
 ("g_5bf4[to].cond[2] - (pow * pow + 4);\n			if (n < 0) n = 0;\n			g_5bf4[to].cond[2] = n;","g_5bf4[i].cond[2] - (pow * pow + 4);\n			if (n < 0) n = 0;\n			g_5bf4[i].cond[2] = n;"),
 ("if (g_95e2 == -1) ;","if (g_95e2 == -1) sp = -1;")],
'VPCVW.C':[
 ("g_5bf4[to].cond[2] - (pow * pow + 4);\n			if (n < 0) n = 0;\n			g_5bf4[to].cond[2] = n;","g_5bf4[i].cond[2] - (pow * pow + 4);\n			if (n < 0) n = 0;\n			g_5bf4[i].cond[2] = n;")],
'VMNPC2.C':[ # gifts improve the standing with the NPC's people; 200 covers the whole scale of -100..100 and keeps the sum in 16 bits
 ("	/* original bug: the second argument is a long, so f_d640 takes its high word as the third */\n",""),
 ("	f_d640(who, it.price / 10 / (g_9138.level + 1), random(5) + 5);",
  "	it.price = it.price / 10 / (g_9138.level + 1);\n	if (it.price > 200) it.price = 200;\n	f_d640(who, (int)it.price, random(5) + 5);")],
'VMNPC.C':[]}
for f,L in F.items():
    s=open(S+f).read()
    for a,b in L: assert s.count(a)==1,(f,a,s.count(a)); s=s.replace(a,b)
    open(D+f,'w',newline='\n').write(s); print(f,len(L),'changes')
