#!/bin/sh
# load_save.sh : the port starts, loads the saved game, saves it again at once (Q, quick save), and the file must come
# out the same, byte for byte. Works on a copy of the game folder named by GAME in paths.cfg.
#   port/tests/load_save.sh [build/wiz7]
set -e
cd "$(dirname "$0")/../.."
. ./paths.cfg
BIN=$(realpath "${1:-build/wiz7}")
T=$(mktemp -d)
trap 'rm -rf "$T"' EXIT
cp -r "$GAME"/. "$T"/
cd "$T"
before=$(md5sum < SAVEGAME.DBS)
# spaces: past the title and the credits; down, enter: on to the menu; down twice, enter: LOAD SAVEGAME; X, enter: the copy
# protection; enter: LOAD; Q: quick save
WIZ7_NOMOUSE=1 WIZ7_FAST=1 WIZ7_TEXT=1 WIZ7_KEYS='  {DOWN}{ENTER}{DOWN}{DOWN}{ENTER}X{ENTER}{ENTER}Q' "$BIN" > out.txt 2> err.txt || true
grep -q -- "--- overlay VMAZE" out.txt || { echo "FAIL: the maze was not reached"; tail -5 out.txt err.txt; exit 1; }
grep -q "SAVING" out.txt || { echo "FAIL: no save"; exit 1; }
after=$(md5sum < SAVEGAME.DBS)
[ "$before" = "$after" ] || { echo "FAIL: SAVEGAME.DBS changed"; exit 1; }
echo "OK: loaded, saved, the same"
