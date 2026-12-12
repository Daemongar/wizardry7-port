# paths.sh : read by the other scripts, which set R (this folder) first; checks the folders of ../paths.cfg
[ -f "$R/../paths.cfg" ] || { echo "paths.cfg is missing: copy paths.example.cfg to paths.cfg and set the folders" >&2; exit 1; }
. "$R/../paths.cfg"
for p in "$GAME/DS.EXE" "$AZTEC/BIN" "$DOSBOX"; do [ -e "$p" ] || { echo "not found: $p  (set in paths.cfg)" >&2; exit 1; }; done
# Linux: stand-ins for what Git Bash for Windows has
command -v cygpath > /dev/null || cygpath() { printf '%s\n' "$2"; }	# only used as: cygpath -w PATH
command -v python > /dev/null || python() { python3 "$@"; }
mkdir -p "$R/work"
