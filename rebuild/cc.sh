# cc.sh NAME : show compiler messages
cd "$(dirname "$0")/work" || exit 1; cp ../src/$1.C .; ../az.sh "cc +c -n $1.C" | grep -v "^ *$" | head -${2:-40}
