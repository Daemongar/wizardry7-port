import json,glob,os
best=None
for p in glob.glob(os.path.expanduser('~/.claude/projects/*DSAVANT/*.jsonl')):
    for l in open(p,encoding='utf8'):
        if 'cat > lift/vbase_b2.c' not in l: continue
        d=json.loads(l)
        c=d.get('message',{}).get('content')
        if not isinstance(c,list): continue
        for b in c:
            if b.get('type')=='tool_use' and b['input'].get('command','').count("cat > lift/vbase_b2.c <<'EOF'\n")==1:
                best=b['input']['command']
t=best.split("cat > lift/vbase_b2.c <<'EOF'\n")[1].split('\nEOF\n')[0]+'\n'
open('lift/vbase_b2.c','w',newline='\n').write(t); print(len(t),t.count('\n'))
