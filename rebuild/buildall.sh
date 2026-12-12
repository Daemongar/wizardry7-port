#!/bin/sh
# buildall.sh [NAME ...] : the whole game from source.  DS.EXE first (it makes DS.RSM, the table every overlay is linked against), then the overlays
R=$(cd "$(dirname "$0")" && pwd); . "$R/paths.sh"; G=$GAME; L='C:\AZTECC86\LIB\'
cd "$R"/work || exit 1
[ $# = 0 ] && set -- DS VINIT VBASE VPCVW VPCLV VPCMK VMAZE VMEXT VMELE VPOPS VMEXE VDOPT VTREA VMNPC
cp "$R"/src/*.H .
for n in "$@"; do
  fs=$(for x in "" 2 3 4; do [ -f "$R"/src/$n$x.C ] && echo $n$x; done); os=$(for f in $fs; do echo $f.O; done)
  for f in $fs; do rm -f $f.O; cp "$R"/src/$f.C .; "$R"/az.sh "cc +c -n $f.C" | grep -i -A2 error; [ -f $f.O ] || { echo "$f: compile failed"; exit 1; }; done
  if [ $n = DS ]; then
    rm -f DSLOW.O DS.EXE DS.RSM ROOT.RSM; cp "$R"/src/DSLOW.ASM .; "$R"/az.sh "as DSLOW.ASM" | grep -i -A2 error
    "$R"/az.sh "ln -r +c af00 +d 2100 -o DS.EXE DS.O DSLOW.O ${L}OVLD.O -lc" | grep -v "^ *$\|Version"; t=DS.EXE
    python "$R"/addsym.py DS.RSM "$R"/src/ALIAS.TXT; cp DS.RSM ROOT.RSM
  else
    t=$n.OVR; rm -f $t; cp ROOT.RSM DS.RSM
    "$R"/az.sh "ln $(echo $os) ${L}OVBGN.O DS.RSM -lc" | grep -i -A3 "error\|undefined"
  fi
  if cmp $t "$G"/$t; then echo "$t IDENTICAL to the game ($(stat -c %s $t) bytes)"; else echo "$t DIFFERS"; fi
done
