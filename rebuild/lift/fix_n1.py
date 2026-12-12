def ed(f,*p):
    t=open('src/'+f).read()
    for a,b in p: assert t.count(a)==1,(t.count(a),a); t=t.replace(a,b)
    open('src/'+f,'w',newline='\n').write(t)
ed('VMNPC.C',('(col == 0 ? 0 : 5)','(col ? 5 : 0)'),
('''			if (drop && !(g_5bf4[who].inv[i][j].flags & 1) && !(g_5bf4[who].inv[i][j].flags & 64)
			    && f_a4de(g_5bf4[who].inv[i][j].id) == 0) return (i << 8) + j;
''','''			if (drop) {
				if (g_5bf4[who].inv[i][j].flags & 1 || g_5bf4[who].inv[i][j].flags & 64
				    || f_a4de(g_5bf4[who].inv[i][j].id)) ;
				else return (i << 8) + j;
			}
'''),('	for (i = 0; i < 8; i++) {\n		come = 0;','	i = 0;\n	while (i < 8) {\n		come = 0;'),
('''			if (a == 12 && g_86c8 == 0) return 0;
			break;
		}
''','''			if (a == 12 && g_86c8 == 0) return 0;
			break;
		}
		i++;
'''))
ed('VMNPC2.C',('pct = g_8f1c / 1440 -','pct = (int)(g_8f1c / 1440) -'),('''		pos = end;
	} while (pos != -1);''','''	} while ((pos = end) != -1);'''),('''			i = f_ddcd(a, i);
		} while (i != -1);''','''		} while ((i = f_ddcd(a, i)) != -1);'''),('	int key, x0, len, on, wait, u1;','	int key, x0, len, on, wait, u1, u2;'))
