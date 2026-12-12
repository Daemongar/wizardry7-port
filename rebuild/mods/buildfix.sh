#!/bin/sh
# buildfix.sh : builds the overlays of mods/fix against the DS.RSM of the unmodified game (run ../buildall.sh DS first); result in mods/fix/*.OVR
R=$(cd "$(dirname "$0")/.." && pwd); . "$R/paths.sh"; L='C:\AZTECC86\LIB\'; W="$R"/work; F="$R"/mods/fix
python "$R"/mods/fixes.py || exit 1
mkdir -p "$W"/../keep; cd "$W" || exit 1
for n in VDOPT VTREA VPCVW VMNPC; do
  fs=$(for x in "" 2 3 4; do [ -f "$F"/$n$x.C ] && echo $n$x; done)
  for f in $fs; do mv $f.O $f.OVR ../keep/ 2>/dev/null; cp "$F"/$f.C .; "$R"/az.sh "cc +c -n $f.C" | grep -i -A2 error; [ -f $f.O ] || { echo "$f: compile failed"; exit 1; }; done
  mv $n.OVR ../keep/ 2>/dev/null; cp ROOT.RSM DS.RSM; "$R"/az.sh "ln $(for f in $fs; do echo $f.O; done | paste -sd' ') ${L}OVBGN.O DS.RSM -lc" | grep -v "^ *$\|Version"
  mv $n.OVR "$F"/ || exit 1; for f in $fs; do cp $f.O "$F"/; done
  for f in $fs; do rm -f $f.O; cp "$R"/src/$f.C .; done; mv ../keep/* .		# the exact build back in place
done
rmdir ../keep; ls -l "$F"/*.OVR
