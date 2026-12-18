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
# the music device is byte 835 of SCENARIO.HDR: 0 none, 4 Sound Blaster
run() {
	printf "\\$2" | dd of=SCENARIO.HDR bs=1 seek=835 conv=notrunc 2> /dev/null
	WIZ7_NOMOUSE=1 WIZ7_FAST=1 WIZ7_TEXT=1 WIZ7_KEYS="$3"'{DOWN}{DOWN}{ENTER}X{ENTER}{ENTER}Q' "$BIN" > out.txt 2> err.txt || true
	grep -q -- "--- overlay VMAZE" out.txt || { echo "FAIL, $1: the maze was not reached"; tail -n 5 out.txt err.txt; exit 1; }
	grep -q "SAVING" out.txt || { echo "FAIL, $1: no save"; exit 1; }
	after=$(md5sum < SAVEGAME.DBS)
	[ "$before" = "$after" ] || { echo "FAIL, $1: SAVEGAME.DBS changed"; exit 1; }
}
# a space: past the title; without music the credits then wait for a key each, with it they do not; down twice, enter:
# LOAD SAVEGAME; X, enter: the copy protection; enter: LOAD; Q: quick save
run "no music" 000 '  {DOWN}{ENTER}'
run "music" 004 ' '
echo "OK: loaded, saved, the same, with music and without"
