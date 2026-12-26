package main

// For a server on the internet, open to anyone who finds it (not in the original psnr; all of it off unless asked for):
// a password, one title only, limits on what one address and one player can use, and players who never see each
// other's real addresses.

import (
	"crypto/sha256"
	"crypto/subtle"
	"net"
	"time"
)

const (
	errBadPassword = 10 // HELLO: wrong or no password
	helloTimeout   = 10 * time.Second
	writeTimeout   = 10 * time.Second

	relayPackets = 3000            // a second, one player: seven others, 60 a second, several each time, and as much again to spare
	relayBytes   = 3 * 1024 * 1024 // a second
	requestsRate = 100             // a second, one player
)

type limits struct {
	key        []byte // SHA-256 of the password; nil: none asked for
	title      string // the only communication ID let in; "": any
	perIP      int    // connections from one address; 0: any number
	maxPlayers int    // 0: any number
	private    bool   // members are given made-up addresses; needs -relay
	byIP       map[[4]byte]int
}

func passwordKey(p string) []byte {
	if p == "" {
		return nil
	}
	k := sha256.Sum256([]byte(p))
	return k[:]
}

func (l *limits) keyOK(k []byte) bool {
	return l.key == nil || subtle.ConstantTimeCompare(l.key, k) == 1
}

// alias is the address the others are given for a player: 100.64.0.0/10, which belongs to nobody on the internet. All
// traffic to it goes through the relay, which goes by the player's id.
func alias(id uint32) [4]byte {
	return [4]byte{100, 64 | byte(id>>16)&63, byte(id >> 8), byte(id)}
}

func addrOf(conn net.Conn) (ip [4]byte) {
	if a, ok := conn.RemoteAddr().(*net.TCPAddr); ok {
		copy(ip[:], a.IP.To4())
	}
	return
}

// admit counts a connection of an address; false: it has too many.
func (s *Server) admit(ip [4]byte) bool {
	if s.perIP > 0 && s.byIP[ip] >= s.perIP {
		return false
	}
	s.byIP[ip]++
	return true
}

func (s *Server) release(ip [4]byte) {
	s.mu.Lock()
	if s.byIP[ip]--; s.byIP[ip] <= 0 {
		delete(s.byIP, ip)
	}
	s.mu.Unlock()
}

// allowance is so much a second, and no more than a second's worth saved up.
type allowance struct {
	left float64
	at   time.Time
}

func (a *allowance) take(n, perSecond float64) bool {
	now := time.Now()
	if a.at.IsZero() {
		a.left = perSecond
	} else {
		a.left = min(perSecond, a.left+now.Sub(a.at).Seconds()*perSecond)
	}
	a.at = now
	if a.left < n {
		return false
	}
	a.left -= n
	return true
}
