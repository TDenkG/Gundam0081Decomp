// psnr: a stand-in for PSN's matchmaking and leaderboard services, for
// statically recompiled PS3 titles. The runtime's sceNp modules talk to it
// over the protocol in docs/api.md; peers then talk to each other directly.
// See docs/architecture.md.
package main

import (
	"flag"
	"log"
	"net"
	"net/http"
	"os"
)

var version = "0.1.0"

func main() {
	addr := flag.String("addr", ":36100", "TCP and UDP address for game clients")
	httpAddr := flag.String("http", "127.0.0.1:36101", "HTTP status page and /api/stats (empty to disable)")
	maxRooms := flag.Int("max-rooms", 1000, "room limit across all titles")
	verbose := flag.Bool("v", false, "log every room event")
	relay := flag.Bool("relay", false, "carry traffic between players who can't reach each other directly (uses this server's bandwidth)")
	password := flag.String("password", os.Getenv("PSNR_PASSWORD"), "players need this password (or set PSNR_PASSWORD)")
	public := flag.Bool("public", false, "for a server on the internet: -relay, Gundam 0081 only, limits, and players' addresses kept from each other")
	among := flag.Bool("friends", false, "one on every player's PC, with everybody's rooms in one list (friends.go): -addr for friends' servers, -local for this PC's game")
	local := flag.String("local", "127.0.0.1:36121", "with -friends: TCP and UDP address for the game on this PC")
	flag.Parse()
	if *public && *password == "" {
		log.Fatal("-public needs a password")
	}

	s := NewServer(*maxRooms, *verbose)
	s.relay = *relay || *public
	s.key = passwordKey(*password)
	if *public {
		s.title, s.perIP, s.maxPlayers, s.private = "NPWR00134_00", 24, 64, true
		s.maxRooms = min(s.maxRooms, 32)
	}
	if *among {
		s.title, s.maxPlayers, s.private, s.relay, s.key = "NPWR00134_00", 64, true, true, nil
		s.friends = newFriends(s)
		own, err := net.Listen("tcp", *local)
		if err != nil {
			log.Fatal(err)
		}
		pc, err := net.ListenPacket("udp", *local)
		if err != nil {
			log.Fatal(err)
		}
		log.Printf("this PC's game on %s", own.Addr())
		go func() { log.Fatal(s.ServeUDP(pc)) }()
		go func() { log.Fatal(s.serve(own, true)) }()
	}
	ln, err := net.Listen("tcp", *addr)
	if err != nil {
		log.Fatal(err)
	}
	pc, err := net.ListenPacket("udp", *addr)
	if err != nil {
		log.Fatal(err)
	}
	go func() { log.Fatal(s.ServeUDP(pc)) }()
	log.Printf("psnr %s: clients on %s (TCP and UDP)", version, ln.Addr())
	if *httpAddr != "" {
		log.Printf("status page on http://%s/", *httpAddr)
		go func() { log.Fatal(http.ListenAndServe(*httpAddr, s.HTTP())) }()
	}
	log.Fatal(s.Serve(ln))
}
