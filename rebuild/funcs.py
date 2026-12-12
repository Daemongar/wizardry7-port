# funcs.py OVR : list function starts (Aztec $csav prologue: mov ax,frame / call $csav)
import sys
from lift import load
img,ld,dat,dl=load(sys.argv[1]); cs=(ld+6+int.from_bytes(img[4:6],'little'))&0xffff
F=[(ld+i,int.from_bytes(img[i+1:i+3],'little')) for i in range(len(img)-6) if img[i]==0xb8 and img[i+3]==0xe8 and (ld+i+6+int.from_bytes(img[i+4:i+6],'little'))&0xffff==cs]
for i,(a,f) in enumerate(F): print(f'{a:04x} frame {-f&0xffff if f else 0:4} size {(F[i+1][0] if i+1<len(F) else ld+len(img))-a}')
print('csav',hex(cs),'data',dat)
