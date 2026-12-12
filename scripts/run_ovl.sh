# usage: run_ovl.sh NAME codeStart codeEnd entry
S=$(cd "$(dirname "$0")/.." && pwd -W); . "$S/paths.cfg"
W=$(cygpath -w "$S")
"$GHIDRA/support/analyzeHeadless.bat" "$W\\ghidra_proj" DSAVANT -import "$W\\images\\$1.bin" -overwrite -loader BinaryLoader -loader-baseAddr 0000:0000 -processor "x86:LE:16:Real Mode" -scriptPath "$W\\scripts" -preScript OvlSetup.java $2 $3 $4 -postScript OvlCleanup.java $2 $3 -postScript OvlExport.java $2 $3 "$W\\out\\$1.c" 2>&1 | grep -E "ERROR|Exception|Seeded|Exported|Removed|OvlCleanup" 
python -I "$S/scripts/dsnames.py" "$S/out/$1.c"
