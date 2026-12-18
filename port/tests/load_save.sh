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
rm -f QUICKSAV.DBS
cp SAVEGAME.DBS before
# esc: past the title and the credits, to the menu; down twice, enter: LOAD SAVEGAME; X, enter: the copy
# protection; enter: LOAD; Q: quick save
WIZ7_NOMOUSE=1 WIZ7_FAST=1 WIZ7_TEXT=1 WIZ7_KEYS='{ESC}{DOWN}{DOWN}{ENTER}X{ENTER}{ENTER}Q' "$BIN" > out.txt 2> err.txt || true
grep -q -- "--- overlay VMAZE" out.txt || { echo "FAIL: the maze was not reached"; tail -n 5 out.txt err.txt; exit 1; }
grep -q "SAVING" out.txt || { echo "FAIL: no save"; exit 1; }
cmp -s before SAVEGAME.DBS || { echo "FAIL: SAVEGAME.DBS itself was changed"; exit 1; }
[ -f QUICKSAV.DBS ] || { echo "FAIL: no QUICKSAV.DBS"; exit 1; }
python3 - <<'END'
import struct, sys
a, b = open('before', 'rb').read(), open('QUICKSAV.DBS', 'rb').read()
n6, n8 = struct.unpack_from('<hh', a, 716)		# two lists of changing length come before the clock
clock = 844 + n6 * 6 + n8 * 8 + 32 * 256 + 38		# struct cfg, the lists, the maps; f38 of g_9a00
if len(a) != len(b): sys.exit('FAIL: %d bytes loaded, %d saved' % (len(a), len(b)))
diff = [i for i in range(len(a)) if a[i] != b[i] and not clock <= i < clock + 4 and not 720 <= i < 844]	# 720: folders and settings, always the player's present ones
if diff: sys.exit('FAIL: %d bytes differ, the first at %d' % (len(diff), diff[0]))
t = struct.unpack_from('<i', b, clock)[0] - struct.unpack_from('<i', a, clock)[0]
if not 0 <= t <= 5: sys.exit('FAIL: the clock moved by %d minutes' % t)
print('OK: loaded, saved, the same (%d bytes; the clock %d minutes on)' % (len(a), t))
END
