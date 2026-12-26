#!/bin/bash
# Players among Steam friends, each with the real server and the game's real network code, through the Steam tunnel:
#   steam_tunnel_test.sh TOOLKIT DIR_WITH_THE_PATCHED_COPIES (tools/patch_port.py makes them)
# Two rooms at once, whose makers don't know each other: Amuro's, with Char and Sayla, who are only friends of Amuro; and Lalah's,
# with Kai. Lalah is a friend of Char, so Char sees both rooms. Then one room of eight, all of them only friends of its maker.
set -u; T=$1; NEW=$2; W=$(mktemp -d); HERE=$(cd "$(dirname "$0")" && pwd); bad=0
(cd "$HERE/../server" && go build -race -o "$W/psnr" .) || exit 1
cc -std=gnu17 -O1 -w -DNP_FILE="\"$NEW/np_psnr.c\"" -DPSNR_FILE="\"$NEW/psnr.c\"" -I"$HERE/../include" -I"$T/libs/network/psnr" -I"$T/libs/network" -I"$T/include" -o "$W/player" "$HERE/lan_player.c" -lpthread || exit 1
c++ -std=c++20 -O1 -g -fsanitize=address,undefined -Wall -Wextra -I"$HERE/../include" -o "$W/tunnel" "$HERE/steam_tunnel_test.cpp" -lpthread || exit 1
names=(Amuro Char Sayla Lalah Kai Bright Mirai Hayato)
servers() { S=(); for ((i = 0; i < $1; i++)); do "$W/psnr" -v -friends -http= -addr 127.0.0.1:$((37100 + 2*i)) -local 127.0.0.1:$((37101 + 2*i)) > "$W/server$i.txt" 2>&1 & S+=($!); done; sleep 1; }
# go PC SECONDS OWNER: PC's own room if OWNER is its own name
go() { local n=${names[$1]} how=join; [ $3 = $n ] && how=host; env LAN_OWNER=$3 PS3_NET_ONLINE=1 PS3_NET_RELAY=1 PS3_NET_P2P_PORT=$((3658 + $1)) PSNR_SERVER=127.0.0.1:$((37101 + 2*$1)) PS3_NP_ONLINE_ID=$n "$W/player" $how $n $2 > "$W/$n.txt" 2>&1; }
check() { grep -hE ": streams|FAIL|problem" "${@/%/.txt}"; cat "$W/t.txt" | head -5; ! grep -q "ERROR\|runtime error" "$W/t.txt" && ! grep -q "DATA RACE\|panic" "$W"/server*.txt || { bad=1; echo "FAIL: errors"; }; }
for way in "0 0 0" "25 5 0" "60 20 2"; do
  servers 5; "$W/tunnel" $way 17 01 02 13 34 2> "$W/t.txt" & U=$!; sleep 1
  P=(); go 0 10 Amuro & P+=($!); go 3 10 Lalah & P+=($!); sleep 1; go 1 7 Amuro & P+=($!); sleep 0.5; go 2 6 Amuro & P+=($!); go 4 6 Lalah & P+=($!); wait ${P[@]}; wait $U || bad=1; kill ${S[@]}; wait ${S[@]} 2>/dev/null
  echo "== on the way, ms / uneven by / lost %: $way"; check "$W"/{Amuro,Char,Sayla,Lalah,Kai}
  # every line of the streams, always; every datagram too where none are lost on purpose (then lan_player says FAIL for the ones missing)
  # (one more or less: what is sent just as somebody begins or ends)
  grep -hoE "^[A-Z][a-z]+: streams [0-9], [0-9]+ lines" "$W"/{Amuro,Char,Sayla,Lalah,Kai}.txt | awk 'BEGIN { split("Amuro:2:390 Char:1:210 Sayla:1:180 Lalah:1:180 Kai:1:180", a, " "); for (i in a) { split(a[i], b, ":"); s[b[1]] = b[2]; l[b[1]] = b[3] } } { n = $1; sub(":", "", n); d = $4 - l[n]; if ($3 + 0 == s[n] && d * d < 5) ok++ } END { exit ok != 5 }' || { bad=1; echo "FAIL: streams"; }
  [ "${way##* }" != 0 ] || [ "$(grep -hE "streams .*: ok" "$W"/{Amuro,Char,Sayla,Lalah,Kai}.txt | wc -l)" = 5 ] || { bad=1; echo "FAIL: datagrams"; }
done
servers 8; "$W/tunnel" 20 5 0 17 01 02 03 04 05 06 07 2> "$W/t.txt" & U=$!; sleep 1
P=(); go 0 11 Amuro & P+=($!); sleep 1; for i in 1 2 3 4 5 6 7; do go $i 7 Amuro & P+=($!); sleep 0.2; done; wait ${P[@]}; wait $U || bad=1; kill ${S[@]}; wait ${S[@]} 2>/dev/null
echo "== a room of eight"; check "$W"/{Amuro,Char,Sayla,Lalah,Kai,Bright,Mirai,Hayato}
[ "$(cat "$W"/{Amuro,Char,Sayla,Lalah,Kai,Bright,Mirai,Hayato}.txt | grep -c "streams .*: ok")" = 8 ] || { bad=1; echo "FAIL: eight"; }
rm -r "$W"; [ $bad = 0 ] && echo "steam_tunnel_test: ok"; exit $bad
