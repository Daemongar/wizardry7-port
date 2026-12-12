# check.py : warns when a function that holds a block of raw machine code (#asm, the 2017 patches) differs from the original source.
# Jumps in such a block count bytes, also across the C code between blocks, so a change there can make them land in the wrong place.
import re,glob,os
H=os.path.dirname(os.path.abspath(__file__)); DONE={'f_9187','f_a5c7'}	# changed and looked through: no jump leaves the block
def funcs(p):
    if not os.path.exists(p): return {}
    s=open(p).read().replace('\r',''); d={}
    for m in re.finditer(r'^(?:[a-z][\w *]*?[ *])?(\w+)\([^;\n]*\)[^\n]*\n\{\n.*?^\}',s,re.S|re.M): d[m[1]]=m[0]
    return d
n=0
for p in sorted(glob.glob(H+'/src/*.C')):
    new,old=funcs(p),funcs(H+'/../rebuild/src/'+os.path.basename(p))
    for f,t in new.items():
        if '#asm' in t:
            n+=1
            if f not in DONE and old.get(f)!=t: print(f'WARNING {os.path.basename(p)} {f}: changed, but it holds raw machine code whose jumps count bytes; see README.md')
if __name__=='__main__' and os.environ.get('VERBOSE'): print(n,'functions with raw machine code')
