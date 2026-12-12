# bisn.py NAME : (run from work/) find the first function at which compiling NAME stops working
import sys,re,subprocess,os,time
t=open(f'../src/{sys.argv[1]}.C').read(); f=t.index('\novmain()')
P=[m.end() for m in re.finditer(r'\n}\n',t) if m.end()>f]
def ok(n):
    open('TT.C','w',newline='\n').write(t[:P[n-1]] if n else t[:f+1])
    if os.path.exists('TT.O'): os.remove('TT.O')
    s=time.time(); o=subprocess.run(['sh','../az.sh','cc +c -n TT.C'],capture_output=True,text=True).stdout
    r=os.path.exists('TT.O') and os.path.getsize('TT.O')>0; print(n,r,round(time.time()-s),o[:300].strip(),flush=True); return r
lo,hi=-1,len(P)
while hi-lo>1:
    m=(lo+hi)//2
    if ok(m): lo=m
    else: hi=m
    if hi==0: break
print('first bad',hi); print(t[P[hi-2] if hi>1 else f:P[hi-1]][:400])
