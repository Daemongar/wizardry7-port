#!/bin/sh
# load_save.sh : the port starts, loads the saved game, saves it again at once (Q, quick save: QUICKSAV.DBS), and the new
# file must be the same as the old, byte for byte, but for the game's clock, which may have moved on a minute
# or two, and the folders and settings, where the game keeps the present ones.
# Works on a copy of the game folder named by GAME in paths.cfg.
#   port/tests/load_save.sh [build/wiz7 [saved game]]
set -e
cd "$(dirname "$0")/../.."
. ./paths.cfg
BIN=$(realpath "${1:-build/wiz7}")
SAVE=${2:+$(realpath "$2")}
T=$(mktemp -d)
trap 'rm -rf "$T"' EXIT
cp -r "$GAME"/. "$T"/
cd "$T"
[ -z "$SAVE" ] || cp "$SAVE" SAVEGAME.DBS
cp SAVEGAME.DBS before
# run NAME DEVICE FOLDER KEYS: DEVICE is the music device, byte 835 of SCENARIO.HDR (octal: 0 none, 4 Sound Blaster); FOLDER is
# where the saved games are; KEYS lead to
# the menu: without music the credits wait for a key each, with it they do not
run() {
	printf "\\$2" | dd of=SCENARIO.HDR bs=1 seek=835 conv=notrunc 2> /dev/null
	rm -f QUICKSAV.DBS "$3/QUICKSAV.DBS"
	# past the title and the credits, to the menu ($4); down twice, enter: LOAD SAVEGAME; X, enter: the copy protection;
	# enter: LOAD; Q: quick save
	WIZ7_NOMOUSE=1 WIZ7_FAST=1 WIZ7_TEXT=1 WIZ7_KEYS="$4"'{DOWN}{DOWN}{ENTER}X{ENTER}{ENTER}Q' "$BIN" > out.txt 2> err.txt || true
	grep -q -- "--- overlay VMAZE" out.txt || { echo "FAIL, $1: the maze was not reached"; tail -n 5 out.txt err.txt; exit 1; }
	cmp -s before "$3/SAVEGAME.DBS" || { echo "FAIL, $1: SAVEGAME.DBS itself was changed"; exit 1; }
	[ -f "$3/QUICKSAV.DBS" ] || { echo "FAIL, $1: no $3/QUICKSAV.DBS"; exit 1; }
	python3 - "$1" "$3/QUICKSAV.DBS" <<'END'
import struct, sys
def fail(s): sys.exit('FAIL, %s: %s' % (sys.argv[1], s))
a, b = open('before', 'rb').read(), open(sys.argv[2], 'rb').read()
n6, n8 = struct.unpack_from('<hh', a, 716)		# two lists of changing length come before the clock
clock = 844 + n6 * 6 + n8 * 8 + 32 * 256 + 38		# struct cfg, the lists, the maps; f38 of g_9a00
if len(a) != len(b): fail('%d bytes loaded, %d saved' % (len(a), len(b)))
# 720 to 843: folders and settings, always the player's present ones
diff = [i for i in range(len(a)) if a[i] != b[i] and not clock <= i < clock + 4 and not 720 <= i < 844]
if diff: fail('%d bytes differ, the first at %d' % (len(diff), diff[0]))
t = struct.unpack_from('<i', b, clock)[0] - struct.unpack_from('<i', a, clock)[0]
if not 0 <= t <= 5: fail('the clock moved by %d minutes' % t)
END
}
run "no music" 000 . '  {DOWN}{ENTER}'
run "music" 004 . '{ESC}'
# the saved games in a folder of their own, as game/install.sh makes it: path[2] of the settings
mkdir -p DSAVANT
mv SAVEGAME.DBS DSAVANT/
printf 'C:\\DSAVANT\\\000' | dd of=SCENARIO.HDR bs=1 seek=760 conv=notrunc 2> /dev/null
run "DSAVANT folder" 004 DSAVANT '{ESC}'
echo "OK: loaded, saved, the same: no music, music, DSAVANT folder"
