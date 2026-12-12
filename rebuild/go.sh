# go.sh NAME [maxbytes] : build and show only the useful lines
cd "$(dirname "$0")" || exit 1; ./build.sh $1 > b.txt 2>&1; grep -v "internal mism\|references ok\|CONFLICT\|linked into" b.txt | cut -c1-200 | head -c ${2:-12000}; grep -c CONFLICT b.txt
