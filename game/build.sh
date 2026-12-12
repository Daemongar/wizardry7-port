#!/bin/sh
# build.sh        : builds the game from game/src into game/build; compiles only what changed
# build.sh clean  : the same from the start
CODE=af00; DATA=2100	# room (hexadecimal) kept for the code and the data of one overlay
H=$(cd "$(dirname "$0")" && pwd); R=$H/../rebuild; . "$R/paths.sh"; S=$H/src; WORK=$H/build; export WORK; L='C:\AZTECC86\LIB\'
OVL="VINIT VBASE VPCVW VPCLV VPCMK VMAZE VMEXT VMELE VPOPS VMEXE VDOPT VTREA VMNPC"
[ "$1" = clean ] && rm -rf "$WORK"
mkdir -p "$WORK"; cd "$WORK" || exit 1; rm -f READY
stop() { echo; echo "BUILD STOPPED: $*"; exit 1; }
for h in "$S"/*.H; do cmp -s "$h" "$(basename "$h")" || { cp "$h" .; rm -f ./*.O; }; done	# a changed .H: compile everything
# Compiler and assembler run as two steps: started by cc itself, as sometimes reports names as undefined that are not.
# -ZAP is the option cc uses; it decides how jumps are coded and must stay, as jumps in the #asm blocks count bytes.
compile() { # NAME.C or NAME.ASM
  o=${1%.*}.O; [ -f $o ] && cmp -s "$S/$1" $1 && return
  rm -f $o; cp "$S/$1" .; echo "compiling $1"
  if [ "${1#*.}" = C ]; then rm -f TMP.ASM; "$R/az.sh" "cc +c -n -a -o TMP.ASM $1" "as -o $o TMP.ASM -ZAP" > LOG.TXT; else "$R/az.sh" "as $1" > LOG.TXT; fi
  grep -i -B2 -A2 "error" LOG.TXT && { rm -f $o; stop "error in $1"; }
  [ -f $o ] || { cat LOG.TXT; stop "$1 gave no result (the compiler hangs on some mistakes, such as an unknown member name)"; }
}
compile DS.C; compile DSLOW.ASM; rm -f DS.EXE DS.RSM
"$R/az.sh" "ln -r +c $CODE +d $DATA -o DS.EXE DS.O DSLOW.O ${L}OVLD.O -lc" > LOG.TXT
[ -f DS.EXE ] && [ -f DS.RSM ] && ! grep -i "error\|undefined" LOG.TXT || { cat LOG.TXT; stop "DS.EXE did not link"; }
ds=$(sed -n 's/^Code: *\([0-9a-f]*\).*/\1/p' LOG.TXT | tail -1)
[ $((0x$ds + 0x$CODE)) -le 65535 ] || stop "DS.EXE has $((0x$ds)) bytes of code; with the room for overlays (CODE=$CODE) that is $((0x$ds + 0x$CODE - 65535)) bytes over 64 KB"
python "$R/addsym.py" DS.RSM "$S/ALIAS.TXT" > /dev/null || stop "addsym.py"
cp DS.RSM ROOT.RSM; printf '%-10s code %5d, room for overlays %5d\n' DS.EXE $((0x$ds)) $((0x$CODE))
for n in $OVL; do
  os=""; for x in "" 2 3 4; do [ -f "$S/$n$x.C" ] && { compile $n$x.C; os="$os $n$x.O"; }; done
  rm -f $n.OVR; cp ROOT.RSM DS.RSM; "$R/az.sh" "ln$os ${L}OVBGN.O DS.RSM -lc" > LOG.TXT
  [ -f $n.OVR ] && ! grep -i "error\|undefined" LOG.TXT || { cat LOG.TXT; stop "$n.OVR did not link"; }
  set -- $(sed -n 's/^Code: *\([0-9a-f]*\) *Data: *\([0-9a-f]*\) *Udata: *\([0-9a-f]*\).*/\1 \2 \3/p' LOG.TXT | tail -1)
  [ -n "$3" ] || { cat LOG.TXT; stop "no sizes for $n.OVR"; }
  c=$((0x$CODE - 0x$1)); d=$((0x$DATA - 0x$2 - 0x$3)); printf '%-10s code left %5d, data left %5d\n' $n.OVR $c $d
  [ $c -ge 0 ] && [ $d -ge 0 ] || stop "$n.OVR is too large"
done
python "$H/check.py"
touch READY; echo "BUILD READY: game/build"
