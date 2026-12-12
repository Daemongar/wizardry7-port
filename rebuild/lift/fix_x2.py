for p,a,b in [('lift/vmexe_b2.c',"p->sta = random(msg) + p->sta + 1;","p->sta += random(msg) + 1;"),('lift/vmexe_b1.c',"g_8490[g]->number.b3 = g_8490[g]->number.b3 + n - 1;","g_8490[g]->number.b3 += n - 1;")]:
    t=open(p).read(); assert t.count(a)==1; open(p,'w',newline='\n').write(t.replace(a,b))
