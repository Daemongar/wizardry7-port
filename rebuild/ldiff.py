# ldiff.py NAME : list the differing words between work/NAME.OVR (just linked) and the game's file
import sys
from fcmp_names import GAME
n=sys.argv[1]; a=open(f'work/{n}.OVR','rb').read(); b=open(GAME+n+'.OVR','rb').read()
d=[i for i in range(min(len(a),len(b))) if a[i]!=b[i]]; print(len(a),len(b),len(d),'bytes differ')
for i in d[:40]: print(f'{0x5055+i-14:04x}  ours {a[i-2:i+3].hex(" ")} | game {b[i-2:i+3].hex(" ")}')
