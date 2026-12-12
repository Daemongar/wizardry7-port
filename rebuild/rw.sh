for r in "$@"; do a=${r%:*}; b=${r#*:}; echo "--- $r"; python rawdis.py ${O:-VBASE.OVR} $a $b | sed -E 's/^ +//;s/  +/ /g;s/WORD PTR/W/;s/BYTE PTR/B/;s/0x//g'; done
