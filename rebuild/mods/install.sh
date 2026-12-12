#!/bin/sh
# install.sh FOLDER : makes a playable copy of the game with the corrected overlays in a new FOLDER (run buildall.sh and buildfix.sh first)
R=$(cd "$(dirname "$0")/.." && pwd); . "$R/paths.sh"; T=$1
[ -n "$T" ] || { echo "usage: install.sh FOLDER"; exit 1; }
[ -e "$T" ] && { echo "$T exists already; choose a new folder"; exit 1; }
for n in VDOPT VTREA VPCVW VMNPC; do [ -f "$R/mods/fix/$n.OVR" ] || { echo "$n.OVR is missing: run mods/buildfix.sh"; exit 1; }; done
mkdir -p "$T/DSAVANT" && cp "$GAME"/* "$T"/ 2>/dev/null
# the game's settings look for saved games in C:\DSAVANT, which is the subfolder DSAVANT here
cp "$GAME"/SAVEGAM*.DBS "$T/DSAVANT"/ 2>/dev/null
cp "$R"/mods/fix/*.OVR "$T"/
sed "s|@DOSBOX@|$(cygpath -w "$DOSBOX" | sed 's/\\/\\\\/g')|;s/\$/\r/" "$R/mods/PLAY.CMD.in" > "$T/PLAY.CMD"
cmp "$GAME/DS.EXE" "$T/DS.EXE" && echo "ready: start $T/PLAY.CMD"
