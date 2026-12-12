#!/bin/sh
# az.sh "dos cmd1" "dos cmd2" ...  -> runs in DOSBox-X with Aztec 4.2b on C:\AZTECC86, work dir D:\ ; output in work/OUT.TXT
R=$(cd "$(dirname "$0")" && pwd); . "$R/paths.sh"
WORK=${WORK:-$R/work}	# another build folder can be given in WORK
W=$(cygpath -w "$WORK")
A=$(cygpath -w "$(dirname "$AZTEC")")
rm -f "$WORK/OUT.TXT"
[ "$(uname)" = Linux ] && export SDL_VIDEODRIVER=dummy SDL_AUDIODRIVER=dummy	# no window for every compiler run
args=""
cmds="SET CLIB=C:\\AZTECC86\\LIB\;"
set -- "SET INCLUDE=C:\\AZTECC86\\INCLUDE\\" "SET PATH=C:\\AZTECC86\\BIN;Z:\\" "D:" "$@"
B="$WORK/RUN.BAT"
{ echo "@echo off"; echo "SET CLIB=C:\\AZTECC86\\LIB\\"; for c in "$@"; do case "$c" in SET*|D:) echo "$c";; *) echo "$c >> D:\\OUT.TXT";; esac; done; } | sed 's/$/\r/' > "$B"
timeout ${AZT:-90} "$DOSBOX" -nopromptfolder -silent -exit -set "dosbox quit warning=false" -set "cpu cycles=max" -set "cpu core=dynamic" \
  -c "mount c \"$A\"" -c "mount d \"$W\"" -c "D:\\RUN.BAT" -c "exit" > /dev/null 2>&1
cat "$WORK/OUT.TXT" 2>/dev/null | tr -d '\r'
