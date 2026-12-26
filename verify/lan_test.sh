#!/bin/bash
# LAN play with three players on three "PCs" (network namespaces), each behind a firewall. Needs root, ip, iptables, Go.
#   lan_test.sh TOOLKIT DIR_WITH_THE_PATCHED_COPIES (tools/patch_port.py makes them)
# "before": how the first LAN version worked. "now": everything through the host's server.
set -u; T=$1; NEW=$2; W=$(mktemp -d); HERE=$(cd "$(dirname "$0")" && pwd)
(cd "$HERE/../server" && go build -o "$W/psnr" .) || exit 1
for k in old new; do f=$T/libs/network/np_psnr.c; g=$T/libs/network/psnr/psnr.c; [ $k = new ] && f=$NEW/np_psnr.c && g=$NEW/psnr.c
  cc -std=gnu17 -O1 -w -DNP_FILE="\"$f\"" -DPSNR_FILE="\"$g\"" -I"$HERE/../include" -I"$T/libs/network/psnr" -I"$T/libs/network" -I"$T/include" -o "$W/$k" "$HERE/lan_player.c" -lpthread || exit 1; done
ip link add lanbr type bridge; ip link set lanbr up
for i in 1 2 3; do ip netns add pc$i; ip link add v$i type veth peer name eth0 netns pc$i; ip link set v$i master lanbr up
  ip -n pc$i addr add 26.0.0.$i/8 dev eth0; ip -n pc$i link set eth0 up; ip -n pc$i link set lo up; done
clean() { for i in 1 2 3; do ip netns del pc$i 2>/dev/null; done; ip link del lanbr 2>/dev/null; }; trap clean EXIT
wall() { # pc, then the ports let in from outside
  local n="ip netns exec $1"; shift; $n iptables -F INPUT; $n iptables -P INPUT DROP; $n iptables -A INPUT -i lo -j ACCEPT; $n iptables -A INPUT -m state --state ESTABLISHED,RELATED -j ACCEPT
  for p in "$@"; do $n iptables -A INPUT -p ${p%:*} --dport ${p#*:} -j ACCEPT; done; }
run() { # title, build, server options, env
  echo "== $1"; ip netns exec pc1 "$W/psnr" $3 -http= > "$W/server.txt" 2>&1 & local s=$!; sleep 0.5
  local e="PS3_NET_ONLINE=1 PS3_NET_P2P_PORT=3658 $4"
  ip netns exec pc1 env $e PSNR_SERVER=127.0.0.1 PS3_NP_ONLINE_ID=Host "$W/$2" host Host 9 > "$W/1.txt" 2>&1 & local a=$!; sleep 1
  ip netns exec pc2 env $e PSNR_SERVER=26.0.0.1 PS3_NP_ONLINE_ID=Anna "$W/$2" join Anna 7 > "$W/2.txt" 2>&1 & local b=$!; sleep 0.7
  ip netns exec pc3 env $e PSNR_SERVER=26.0.0.1 PS3_NP_ONLINE_ID=Ben "$W/$2" join Ben 6 > "$W/3.txt" 2>&1 & local c=$!
  wait $a $b $c; kill $s; wait $s 2>/dev/null; grep -hE "^(Host|Anna|Ben):" "$W/1.txt" "$W/2.txt" "$W/3.txt" | sed 's/^/   /'; }
for i in 1 2 3; do wall pc$i tcp:36100 udp:36100; done
run "before, the friends' firewalls let only the server in" old "" ""
run "now, the same firewalls" new "-relay" "PS3_NET_RELAY=1"
wall pc2; wall pc3
run "now, and the joiners' firewalls let nothing in at all" new "-relay" "PS3_NET_RELAY=1"
if ( for i in 1 2 3; do ip netns exec pc$i tc qdisc add dev eth0 root netem delay 45ms || exit 1; done ) 2>/dev/null; then
  run "the same, 90 ms away from each other" new "-relay" "PS3_NET_RELAY=1"; else echo "(no netem here: not tried with lag)"; fi
rm -r "$W"
