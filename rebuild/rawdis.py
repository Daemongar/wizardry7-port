# dis.py OVR START END : raw disassembly
import sys,subprocess,tempfile,os
from lift import load
def dis(ovr,a,b):
    img,ld,_,_=load(ovr); p=os.path.join(tempfile.gettempdir(),'dis.bin'); open(p,'wb').write(img[a-ld:b-ld])
    return [l.replace('\t',' ') for l in subprocess.run(['objdump','-D','-b','binary','-m','i8086','-M','intel',f'--adjust-vma={a:#x}',p],capture_output=True,text=True).stdout.splitlines()[7:]]
if __name__=='__main__': print('\n'.join(dis(sys.argv[1],int(sys.argv[2],16),int(sys.argv[3],16))))
