package main

// Play among friends without anybody being "the server" (not in the original psnr; -friends).
//
// Every player's PC runs one of these. It answers its own game on one port (-local), and friends' ones on another (-addr); how
// they reach it is not its business (Steam does that: steam/steam_link.cpp, which tells it of each friend's as a port on this PC).
// A room lives where its maker is. The game sees one server with everybody's rooms:
//
//   - a search asks the friends' servers too, and gives one list;
//   - what is about a friend's room goes to that friend's server as it is, and its answers and news come back as they are;
//   - streams and datagrams to a player go to the server whose room we share with them (it says who that is: ROUTE).
//
// To the game nothing is ever renumbered. For that a player has the same number and token on every server (chosen here at random
// and told to the others: HELLO_FRIEND), rooms carry their server's number in the upper half, and streams start at a random one.

import (
	crand "crypto/rand"
	"encoding/binary"
	"io"
	"log"
	"net"
	"strconv"
	"sync"
	"time"
)

const (
	msgHelloFriend = 0x03 // a friend's server, for its player: comm_id [12] | online_id [16] | p2p_port u16 | user u32 | token u32
	msgLink        = 0x7E // first message of a connection from the program that reaches friends: port u16; more may follow
	msgUnlink      = 0x7F // port u16

	searchWait = 1200 * time.Millisecond
)

func random(bits uint) uint32 {
	var b [4]byte
	crand.Read(b[:])
	return binary.BigEndian.Uint32(b[:])>>(32-bits) | 1
}

// friends is what the server knows of the others. mu is never held together with Server.mu, nor while waiting for anyone.
type friends struct {
	s     *Server
	id    uint32 // our player's number everywhere; the rooms made here have it in their upper half
	token uint32

	mu      sync.Mutex
	me      *client // our game, once it has said hello
	links   map[uint16]*link
	users   map[uint32]*link // who is reached through a friend's server
	streams map[uint32]*link // offered by a friend's server, not taken yet
	rooms   map[uint64]*link // seen in a search, or joined
}

type link struct {
	f    *friends
	port uint16
	stop chan struct{}

	mu      sync.Mutex
	conn    net.Conn
	udp     *net.UDPConn
	next    uint32
	waiting map[uint32]func(t byte, p []byte)
	in      map[uint64]bool // rooms there that we are in
}

func newFriends(s *Server) *friends {
	f := &friends{s: s, id: random(22), token: random(32), links: map[uint16]*link{}, users: map[uint32]*link{}, streams: map[uint32]*link{}, rooms: map[uint64]*link{}}
	s.nextRoom, s.nextStream = uint64(f.id)<<32, random(31)
	s.nextID = 1 << 24 // connections that haven't said who they are: no player's number
	return f
}

// ---- friends' servers, as they come and go ------------------------------------------------------------------------------

func (f *friends) add(port uint16) {
	f.mu.Lock()
	defer f.mu.Unlock()
	if port == 0 || f.links[port] != nil {
		return
	}
	l := &link{f: f, port: port, stop: make(chan struct{}), waiting: map[uint32]func(byte, []byte){}, in: map[uint64]bool{}}
	f.links[port] = l
	f.s.logf("a friend's server at port %d", port)
	go l.run()
}

func (f *friends) remove(port uint16) {
	f.mu.Lock()
	l := f.links[port]
	delete(f.links, port)
	f.mu.Unlock()
	if l != nil {
		close(l.stop)
		l.hangUp()
		f.s.logf("a friend's server at port %d is gone", port)
	}
}

// links from the program that reaches friends, for as long as its connection lasts.
func (f *friends) listen(conn net.Conn, t byte, p []byte) {
	mine := map[uint16]bool{}
	for {
		if len(p) >= 2 {
			port := binary.BigEndian.Uint16(p)
			if t == msgLink {
				mine[port] = true
				f.add(port)
			} else if t == msgUnlink && mine[port] {
				delete(mine, port)
				f.remove(port)
			}
		}
		conn.SetReadDeadline(time.Time{})
		var err error
		if t, p, err = readPacket(conn); err != nil {
			break
		}
	}
	for port := range mine {
		f.remove(port)
	}
	conn.Close()
}

// game is called when our game has said hello: the friends' servers are told of it (again).
func (f *friends) game(c *client) {
	f.mu.Lock()
	f.me = c
	f.users, f.streams, f.rooms = map[uint32]*link{}, map[uint32]*link{}, map[uint64]*link{}
	links := f.all()
	f.mu.Unlock()
	for _, l := range links {
		l.hangUp() // its loop comes back with the new game
	}
}

func (f *friends) gameGone(c *client) {
	f.mu.Lock()
	was := f.me == c
	if was {
		f.me = nil
	}
	links := f.all()
	f.mu.Unlock()
	if was {
		for _, l := range links {
			l.hangUp()
		}
	}
}

func (f *friends) all() []*link { // under f.mu
	var out []*link
	for _, l := range f.links {
		out = append(out, l)
	}
	return out
}

func (f *friends) player() *client { f.mu.Lock(); defer f.mu.Unlock(); return f.me }

func (l *link) addr() string { return net.JoinHostPort("127.0.0.1", strconv.Itoa(int(l.port))) }

func (l *link) hangUp() {
	l.mu.Lock()
	if l.conn != nil {
		l.conn.Close()
	}
	l.mu.Unlock()
}

func (l *link) run() {
	for {
		if me := l.f.player(); me != nil {
			l.session(me)
		}
		select {
		case <-l.stop:
			return
		case <-time.After(500 * time.Millisecond):
		}
	}
}

// session is one stay of our game at a friend's server.
func (l *link) session(me *client) {
	conn, err := net.DialTimeout("tcp", l.addr(), 3*time.Second)
	if err != nil {
		return
	}
	defer conn.Close()
	l.f.s.mu.Lock()
	w := &writer{}
	w.u32(1)
	w.str(me.commID, 12)
	w.str(me.onlineID, 16)
	w.u16(me.p2pPort)
	w.u32(l.f.id)
	w.u32(l.f.token)
	l.f.s.mu.Unlock()
	conn.SetDeadline(time.Now().Add(8 * time.Second))
	if writePacket(conn, msgHelloFriend, w.b) != nil {
		return
	}
	t, _, err := readPacket(conn)
	if err != nil || t != msgHelloAck {
		l.f.s.logf("the friend's server at port %d said no", l.port)
		time.Sleep(2 * time.Second)
		return
	}
	conn.SetDeadline(time.Time{})
	udp, err := net.Dial("udp", l.addr())
	if err != nil {
		return
	}
	defer udp.Close()

	l.mu.Lock()
	l.conn, l.udp, l.next = conn, udp.(*net.UDPConn), 1
	l.mu.Unlock()
	select {
	case <-l.stop:
		conn.Close()
	default:
		if l.f.player() != me { // it changed while we were getting here
			conn.Close()
		}
	}
	l.f.s.logf("at the friend's server at port %d", l.port)
	done := make(chan struct{})
	go func() { // stay known there: heartbeats, and where our datagrams come from
		probe := append([]byte(udpMagic), udpProbe)
		probe = binary.BigEndian.AppendUint32(probe, l.f.id)
		probe = binary.BigEndian.AppendUint32(probe, l.f.token)
		probe = append(probe, 127, 0, 0, 1)
		for n := 0; ; n++ {
			udp.Write(probe)
			if n%20 == 19 {
				l.ask(msgHeartbeat, nil, nil)
			}
			wait := time.Second
			if n < 10 {
				wait = 200 * time.Millisecond // (a datagram may be lost, and nothing reaches us until one isn't)
			}
			select {
			case <-done:
				return
			case <-time.After(wait):
			}
		}
	}()
	go func() { // datagrams from there: to the game, from the port it knows
		buf := make([]byte, 65536)
		for {
			n, err := udp.Read(buf)
			if err != nil {
				select {
				case <-done:
					return
				case <-time.After(20 * time.Millisecond): // (Windows: nobody was there a moment ago)
					continue
				}
			}
			if n >= 9 && string(buf[:4]) == udpMagic && buf[4] == udpRelay {
				l.f.s.toGame(me, buf[:n])
			}
		}
	}()

	for {
		t, p, err := readPacket(conn)
		if err != nil || l.f.player() != me {
			break
		}
		l.heard(me, t, p)
	}
	close(done)

	l.mu.Lock()
	l.conn, l.udp = nil, nil
	waiting, in := l.waiting, l.in
	l.waiting, l.in = map[uint32]func(byte, []byte){}, map[uint64]bool{}
	l.mu.Unlock()
	l.f.mu.Lock()
	still := l.f.me == me
	for u, x := range l.f.users {
		if x == l {
			delete(l.f.users, u)
		}
	}
	for r, x := range l.f.rooms {
		if x == l {
			delete(l.f.rooms, r)
		}
	}
	for i, x := range l.f.streams {
		if x == l {
			delete(l.f.streams, i)
		}
	}
	l.f.mu.Unlock()
	for _, answer := range waiting {
		answer(msgError, binary.BigEndian.AppendUint32(nil, errNotFound))
	}
	if still {
		for room := range in { // the room went with its maker
			me.send(msgKicked, binary.BigEndian.AppendUint64(nil, room))
		}
	}
	l.f.s.logf("no longer at the friend's server at port %d", l.port)
}

// ask sends a request there; answer gets the reply without its request number, or an error if there is none to come. False: not there now.
func (l *link) ask(t byte, body []byte, answer func(t byte, p []byte)) bool {
	l.mu.Lock()
	conn := l.conn
	if conn == nil {
		l.mu.Unlock()
		return false
	}
	l.next++
	req := l.next
	if answer != nil {
		l.waiting[req] = answer
	}
	conn.SetWriteDeadline(time.Now().Add(writeTimeout))
	err := writePacket(conn, t, append(binary.BigEndian.AppendUint32(nil, req), body...))
	l.mu.Unlock()
	if err != nil {
		conn.Close() // the session ends, and with it what waits
	}
	return true
}

func (l *link) heard(me *client, t byte, p []byte) {
	if t >= msgMemberJoined && t <= msgRoute { // news
		l.f.mu.Lock()
		switch {
		case t == msgRoute && len(p) >= 12:
			l.f.users[binary.BigEndian.Uint32(p[8:])] = l
		case t == msgStreamOffer && len(p) >= 4:
			l.f.streams[binary.BigEndian.Uint32(p)] = l
		}
		l.f.mu.Unlock()
		if t == msgKicked && len(p) >= 8 {
			l.mu.Lock()
			delete(l.in, binary.BigEndian.Uint64(p))
			l.mu.Unlock()
		}
		me.send(t, p)
		return
	}
	if len(p) < 4 {
		return
	}
	req := binary.BigEndian.Uint32(p)
	l.mu.Lock()
	answer := l.waiting[req]
	delete(l.waiting, req)
	if t == msgRoomJoined && len(p) >= 12 {
		l.in[binary.BigEndian.Uint64(p[4:])] = true
	}
	l.mu.Unlock()
	if answer != nil {
		answer(t, p[4:])
	}
}

// ---- what our game asks ---------------------------------------------------------------------------------------------------

// take handles a request of our game that friends' servers have a part in. False: it is this server's own business.
func (f *friends) take(c *client, t byte, p []byte) bool {
	if len(p) < 4 || f.player() != c {
		return false
	}
	req, body := binary.BigEndian.Uint32(p), p[4:]
	switch t {
	case msgSearchRooms:
		if len(body) < 4 {
			return false
		}
		go f.search(c, req, binary.BigEndian.Uint16(body), binary.BigEndian.Uint16(body[2:]))
		return true
	case msgJoinRoom, msgLeaveRoom, msgSetRoomData, msgRoomMessage, msgKickMember:
		if len(body) < 8 {
			return false
		}
		room := binary.BigEndian.Uint64(body)
		if uint32(room>>32) == f.id {
			return false
		}
		f.mu.Lock()
		l := f.rooms[room]
		f.mu.Unlock()
		back := func(rt byte, rp []byte) {
			if t == msgLeaveRoom && rt == msgOK {
				l.mu.Lock()
				delete(l.in, room)
				l.mu.Unlock()
			}
			c.send(rt, append(binary.BigEndian.AppendUint32(nil, req), rp...))
		}
		if l == nil || !l.ask(t, body, back) {
			c.send(msgError, errReply(req, errNotFound))
		}
		return true
	}
	return false
}

// search: our own rooms, then the friends', as one list. A friend's server that doesn't answer in time is left out.
func (f *friends) search(c *client, req uint32, start, max uint16) {
	var total uint16
	var entries [][]byte
	add := func(l *link, p []byte) { // ROOM_LIST without its request number
		r := &reader{b: p}
		r.u16()
		for n := r.u16(); n > 0 && r.err == nil; n-- {
			whole := r.b
			room := r.u64()
			r.take(16 + 1 + 1 + 4)
			r.blob()
			if r.err != nil {
				return
			}
			if l != nil {
				f.mu.Lock()
				f.rooms[room] = l
				f.mu.Unlock()
			}
			entries = append(entries, whole[:len(whole)-len(r.b)])
			total++
		}
	}
	everything := &reader{b: []byte{0, 0, 0, 200}}
	f.s.mu.Lock()
	_, own := f.s.searchRooms(c, req, everything)
	f.s.mu.Unlock()
	add(nil, own[4:])

	type part struct {
		l *link
		t byte
		p []byte
	}
	f.mu.Lock()
	links := f.all()
	f.mu.Unlock()
	parts, asked := make(chan part, len(links)), 0
	for _, l := range links {
		l := l
		if l.ask(msgSearchRooms, []byte{0, 0, 0, 200}, func(t byte, p []byte) { parts <- part{l, t, p} }) {
			asked++
		}
	}
	for late := time.After(searchWait); asked > 0; asked-- {
		select {
		case x := <-parts:
			if x.t == msgRoomList {
				add(x.l, x.p)
			}
			continue
		case <-late:
		}
		break
	}
	w := &writer{}
	w.u32(req)
	w.u16(total)
	page := entries[min(int(start), len(entries)):]
	size, n := 0, 0
	for n < len(page) && n < int(max) && size+len(page[n]) < 60000 {
		size += len(page[n])
		n++
	}
	w.u16(uint16(n))
	for _, e := range page[:n] {
		w.bytes(e)
	}
	c.send(msgRoomList, w.b)
}

// leg passes on a stream connection of our game that belongs at a friend's server. False: it is for here.
func (f *friends) leg(conn net.Conn, t byte, p []byte) bool {
	if len(p) < 16 {
		return false
	}
	key := binary.BigEndian.Uint32(p[12:]) // CONNECT: the player to reach; ACCEPT: the stream offered
	f.mu.Lock()
	l := f.users[key]
	if t == msgStreamAccept {
		l = f.streams[key]
		delete(f.streams, key)
	}
	f.mu.Unlock()
	if l == nil {
		return false
	}
	there, err := net.DialTimeout("tcp", l.addr(), 3*time.Second)
	if err != nil {
		return false
	}
	conn.SetDeadline(time.Time{})
	if writePacket(there, t, p) != nil {
		there.Close()
		return false
	}
	pass := func(dst, src net.Conn) { io.Copy(dst, src); dst.Close(); src.Close() }
	go pass(conn, there)
	go pass(there, conn)
	return true
}

// datagram passes on one of our game's that is for a player at a friend's server.
func (f *friends) datagram(to uint32, pkt []byte) bool {
	f.mu.Lock()
	l := f.users[to]
	f.mu.Unlock()
	if l == nil {
		return false
	}
	l.mu.Lock()
	udp := l.udp
	l.mu.Unlock()
	if udp != nil {
		udp.Write(pkt)
	}
	return true
}

// here notes that a player is in a room of ours: reached through this server again.
func (f *friends) here(user uint32) { f.mu.Lock(); delete(f.users, user); f.mu.Unlock() }

// toGame sends our game a datagram from the port it knows this server by.
func (s *Server) toGame(c *client, pkt []byte) {
	s.mu.Lock()
	pc, to := c.via, &net.UDPAddr{IP: net.IP(append([]byte(nil), c.udpIP[:]...)), Port: int(c.udpPort)}
	s.mu.Unlock()
	if pc != nil && to.Port != 0 {
		pc.WriteTo(pkt, to)
	}
}

// helloFriend: a friend's server says who its player is. Two of the same name may both be here; not in one room.
func (s *Server) helloFriend(c *client, req uint32, r *reader) (byte, []byte) {
	commID, onlineID, port, user, token := r.str(12), r.str(16), r.u16(), r.u32(), r.u32()
	if r.err != nil || commID == "" || user == 0 || user >= 1<<22 || user == s.friends.id || s.title != "" && commID != s.title {
		return msgError, errReply(req, errBadRequest)
	}
	if o := s.clients[user]; o != nil && o.token != token { // somebody else has that number
		return msgError, errReply(req, errNameTaken)
	}
	s.become(c, user)
	c.commID, c.onlineID, c.p2pPort, c.token = commID, onlineID, port, token
	log.Printf("friend %d: %s as %q", user, commID, onlineID)
	w := &writer{}
	w.u32(req)
	w.u32(s.friends.id)
	return msgHelloAck, w.b
}

// become gives a connection its player's number; an older connection of the same player gives way. Under s.mu.
func (s *Server) become(c *client, user uint32) {
	if o := s.clients[user]; o != nil && o != c {
		o.commID = ""
		o.conn.Close()
	}
	if s.clients[c.id] == c {
		delete(s.clients, c.id)
	}
	c.id = user
	s.clients[user] = c
}
