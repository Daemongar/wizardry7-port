# variants.py SRC OBJNAME OVR FUNC  <<< python list of (label, old, new) : try each replacement alone, report FUNC's diff size
import sys, subprocess, io, contextlib
sys.argv_backup = sys.argv; src, ovr, func = sys.argv[1:4]; V = eval(sys.stdin.read()); s = open(src).read(); cmds = []
import re
# keep declarations plus only the tested function
s = s.replace("static int g_90be[3][3], g_90bc, g_90ba, g_90b8, g_90b6;", "extern int g_90b6, g_90b8, g_90ba, g_90bc, g_90be[3][3];"); h = (re.search(r'\n(?:ovmain|f_\w{4})\(', s[:s.index('\n{')+1]) or re.search(r'\novmain\(', s)).start(); d = s.index('\n' + func.rstrip('_') + '(', h); e = s.index('\n}\n', d) + 3; s = s[:h] + s[d:e]
for i, (l, a, b) in enumerate(V):
    assert s.count(a) == 1, (l, s.count(a)); open(f'ZV{i}.C', 'w', newline='\r\n').write(s.replace(a, b)); cmds.append(f'cc +c -n ZV{i}.C')
subprocess.run(['sh', '../az.sh'] + cmds, capture_output=True)
import glob, os
for i, (l, a, b) in enumerate(V):
    if not os.path.exists(f'ZV{i}.O'): print(l, ': no object'); continue
    r = subprocess.run([sys.executable, '../fcmp.py', f'ZV{i}.O', ovr, func.rstrip('_')], capture_output=True, text=True).stdout
    bad = [x for x in r.splitlines() if x.startswith('== ' + func)]; ok = not bad and '1/1 functions' in r; print(f'{l:22}', bad[0] if bad else 'MATCH' if ok else 'ERROR ' + r[-200:])
if len(sys.argv) < 5:
    for f in glob.glob("ZV*"): os.remove(f)
