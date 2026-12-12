#!/bin/sh
# build.sh NAME  -> compile src/NAME.C (and NAME2.C ... if there are any), solve symbols, link NAME.OVR with Aztec tools, compare with the game's file
R=$(cd "$(dirname "$0")" && pwd); . "$R/paths.sh"; G=$GAME
cd "$R"/work || exit 1
files() { for x in "" 2 3 4; do [ -f "$R"/src/$1$x.C ] && echo $1$x; done; }	# the source files of an overlay
objs() { files $1 | sed 's/$/.O/' | paste -sd+; }
rm -f $1.OVR DS.RSM; cp "$R"/src/*.H . 2>/dev/null; set -- $1 $(files $1)
N=$1; shift
for f in "$@"; do
  rm -f $f.O; cp "$R"/src/$f.C .
  "$R"/az.sh "cc +c -n $f.C" | grep -i "error"
  [ -f $f.O ] || { echo "compile failed"; exit 1; }
done
# solve symbols from every reconstructed overlay so they cross-check each other
P="$(objs $N) $N.OVR"
for s in "$R"/src/*.C; do n=$(basename $s .C); case $n in *[2-4]|DS) continue;; esac; [ $n != $N ] && [ -f $n.O ] && P="$P $(objs $n) $n.OVR"; done
python "$R"/fcmp.py $(objs $N) $N.OVR
python "$R"/mkrsm.py DS.RSM $P | grep -v " ok$"
"$R"/az.sh "ln $(objs $N | tr + ' ') C:\\AZTECC86\\LIB\\OVBGN.O DS.RSM -lc"
[ -f $N.OVR ] || { echo "link failed"; exit 1; }
cmp $N.OVR "$G"/$N.OVR && echo "$N.OVR IDENTICAL to the game"
