#!/bin/sh
# install.sh FOLDER : puts the built game in FOLDER.  A new folder gets a full copy of the original game first; in a folder made
# by this script only the program files are replaced, so its saved games stay.
H=$(cd "$(dirname "$0")" && pwd); R=$H/../rebuild; . "$R/paths.sh"; T=$1
[ "$(uname)" = Linux ] && PLAY=PLAY.sh || PLAY=PLAY.CMD
[ -n "$T" ] || { echo "usage: install.sh FOLDER"; exit 1; }
[ -f "$H/build/READY" ] || { echo "run game/build.sh first"; exit 1; }
if [ ! -e "$T" ]; then
  mkdir -p "$T/DSAVANT" && cp "$GAME"/*.* "$T"/ || exit 1
  # the game's settings look for saved games in C:\DSAVANT, here the subfolder DSAVANT
  cp "$GAME"/SAVEGAM*.DBS "$T/DSAVANT"/ 2>/dev/null
  if [ $PLAY = PLAY.sh ]; then sed "s|@DOSBOX@|$DOSBOX|" "$H/PLAY.sh.in" > "$T/PLAY.sh"; chmod +x "$T/PLAY.sh"
  else sed "s|@DOSBOX@|$(cygpath -w "$DOSBOX" | sed 's/\\/\\\\/g')|;s/\$/\r/" "$H/PLAY.CMD.in" > "$T/PLAY.CMD"; fi
  echo "made by game/install.sh" > "$T/REBUILT.TXT"
elif [ ! -f "$T/REBUILT.TXT" ]; then echo "$T was not made by this script: nothing changed.  Give a new folder."; exit 1
fi
cp "$H"/build/DS.EXE "$H"/build/*.OVR "$T"/ && echo "ready: start $T/$PLAY"
