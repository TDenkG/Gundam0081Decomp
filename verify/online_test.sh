#!/bin/bash
# The online server with four players in three homes, each behind a router (NAT with random ports, nothing let in); two share
# one. Needs root, ip, iptables, Go.   online_test.sh TOOLKIT DIR_WITH_THE_PATCHED_COPIES
set -u; T=$1; NEW=$2; W=$(mktemp -d); HERE=$(cd "$(dirname "$0")" && pwd)
(cd "$HERE/../server" && go build -o "$W/psnr" .) || exit 1
cc -std=gnu17 -O1 -w -DNP_FILE="\"$NEW/np_psnr.c\"" -DPSNR_FILE="\"$NEW/psnr.c\"" -I"$HERE/../include" -I"$T/libs/network/psnr" -I"$T/libs/network" -I"$T/include" -o "$W/player" "$HERE/lan_player.c" -lpthread || exit 1
clean() { for n in srv r1 r2 r3 p1 p2 p3 p4; do ip netns del $n 2>/dev/null; done; ip link del inet 2>/dev/null; }; trap clean EXIT; clean
ip link add inet type bridge; ip link set inet up
out() { ip link add o$1 type veth peer name wan netns $1; ip link set o$1 master inet up; ip -n $1 addr add $2/24 dev wan; ip -n $1 link set wan up; ip -n $1 link set lo up; }
for n in srv r1 r2 r3 p1 p2 p3 p4; do ip netns add $n; done
out srv 203.0.113.1; for i in 1 2 3; do out r$i 203.0.113.1$i; ip -n r$i link add lan type bridge; ip -n r$i addr add 192.168.0.1/24 dev lan; ip -n r$i link set lan up
  ip netns exec r$i sh -c 'echo 1 > /proc/sys/net/ipv4/ip_forward'; ip netns exec r$i iptables -t nat -A POSTROUTING -o wan -j MASQUERADE --random || exit 1
  ip netns exec r$i iptables -P FORWARD DROP; ip netns exec r$i iptables -A FORWARD -i lan -j ACCEPT; ip netns exec r$i iptables -A FORWARD -m state --state ESTABLISHED,RELATED -j ACCEPT; done
home() { ip -n $2 link add h$1 type veth peer name eth0 netns $1; ip -n $2 link set h$1 master lan up; ip -n $1 addr add 192.168.0.$3/24 dev eth0; ip -n $1 link set eth0 up; ip -n $1 link set lo up; ip -n $1 route add default via 192.168.0.1; }
home p1 r1 5; home p2 r2 5; home p3 r2 6; home p4 r3 5
ip netns exec srv iptables -P INPUT DROP; ip netns exec srv iptables -A INPUT -p tcp --dport 36100 -j ACCEPT; ip netns exec srv iptables -A INPUT -p udp --dport 36100 -j ACCEPT; ip netns exec srv iptables -A INPUT -m state --state ESTABLISHED -j ACCEPT
ip netns exec srv "$W/psnr" -public -password "sieg zeon" -http= > "$W/server.txt" 2>&1 & S=$!; sleep 0.5
go() { ip netns exec $1 env PS3_NET_ONLINE=1 PS3_NET_RELAY=1 PS3_NET_P2P_PORT=3658 PSNR_SERVER=203.0.113.1 PSNR_PASSWORD="$5" PS3_NP_ONLINE_ID=$3 "$W/player" $2 $3 $4; }
echo "wrong password: $(go p1 host Kycilia 2 'gihren' 2>&1 | grep -E 'FAIL|problem' | tr '\n' ' ')"
go p1 host Amuro 9 "sieg zeon" > "$W/1.txt" 2>&1 & a=$!; sleep 1
go p2 join Char 7 "sieg zeon" > "$W/2.txt" 2>&1 & b=$!; sleep 0.6; go p3 join Lalah 6 "sieg zeon" > "$W/3.txt" 2>&1 & c=$!; sleep 0.6; go p4 join Sayla 5 "sieg zeon" > "$W/4.txt" 2>&1 & d=$!
wait $a $b $c $d; kill $S; grep -hE "^(Amuro|Char|Lalah|Sayla):|problem" "$W"/[1-4].txt; echo "-- the server:"; cat "$W/server.txt"
rm -r "$W"
