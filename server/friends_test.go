package main

// Several PCs, each with its own server as -friends starts it, and a game on each. befriend stands in for Steam.

import (
	"encoding/binary"
	"fmt"
	"net"
	"sort"
	"strings"
	"testing"
	"time"
)

type pc struct {
	t         *testing.T
	s         *Server
	name      string
	game, out string // addresses: for its game, for friends
	outPort   uint16
	c         *tc
	id, token uint32
	udp       *net.UDPConn
	lines     []net.Listener
	udps      []net.PacketConn
	steam     net.Conn
}

func newPC(t *testing.T, name string) *pc {
	p := &pc{t: t, name: name, s: NewServer(32, false)}
	p.s.title, p.s.maxPlayers, p.s.private, p.s.relay = "NPWR00134_00", 64, true, true
	p.s.friends = newFriends(p.s)
	open := func(local bool) string {
		ln, err := net.Listen("tcp", "127.0.0.1:0")
		if err != nil {
			t.Fatal(err)
		}
		u, err := net.ListenPacket("udp", ln.Addr().String())
		if err != nil {
			t.Fatal(err)
		}
		p.lines, p.udps = append(p.lines, ln), append(p.udps, u)
		go p.s.serve(ln, local)
		go p.s.ServeUDP(u)
		return ln.Addr().String()
	}
	p.game, p.out = open(true), open(false)
	p.outPort = uint16(p.lines[1].Addr().(*net.TCPAddr).Port)
	t.Cleanup(p.off)
	return p
}

// off: the PC is gone, all at once.
func (p *pc) off() {
	for _, l := range p.lines {
		l.Close()
	}
	for _, u := range p.udps {
		u.Close()
	}
	if p.steam != nil {
		p.steam.Close()
	}
	p.s.mu.Lock()
	for _, c := range p.s.clients {
		c.conn.Close()
	}
	p.s.mu.Unlock()
}

// next is the next news of this kind; others before it are passed over.
func (p *pc) next(want byte) *reader {
	p.t.Helper()
	for {
		var x pkt
		if len(p.c.pushes) > 0 {
			x, p.c.pushes = p.c.pushes[0], p.c.pushes[1:]
		} else {
			x.t, x.p = p.c.read()
		}
		if x.t == want {
			return &reader{b: x.p}
		}
	}
}

func (p *pc) link(t byte, port uint16) {
	if p.steam == nil {
		c, err := net.Dial("tcp", p.game)
		if err != nil {
			p.t.Fatal(err)
		}
		p.steam = c
	}
	writePacket(p.steam, t, binary.BigEndian.AppendUint16(nil, port))
}

func befriend(a, b *pc) { a.link(msgLink, b.outPort); b.link(msgLink, a.outPort) }

// play starts its game.
func (p *pc) play() {
	p.c = dial(p.t, p.game, "NPWR00134_00", p.name, 3658)
	p.s.mu.Lock()
	p.id, p.token = p.s.friends.id, p.s.friends.token
	p.s.mu.Unlock()
	p.udp = udpSock(p.t)
	probeFrom(p.t, p.udp, p.game, player{id: p.id, token: p.token})
}

func create(max uint8) []byte {
	w := &writer{}
	w.u8(max)
	w.u32(7)
	w.blob([]byte("ext"))
	w.blob([]byte("int"))
	w.blob([]byte("mine"))
	return w.b
}

func (p *pc) make(max uint8) uint64 {
	p.t.Helper()
	ty, r := p.c.call(msgCreateRoom, create(max))
	if ty != msgRoomJoined {
		p.t.Fatalf("%s: no room: %x", p.name, ty)
	}
	return r.u64()
}

// rooms: what a search shows, as "owner cur/max", and by owner the room's number.
func (p *pc) rooms() (string, map[string]uint64) {
	p.t.Helper()
	ty, r := p.c.call(msgSearchRooms, []byte{0, 0, 0, 100})
	if ty != msgRoomList {
		p.t.Fatalf("%s: search: %x", p.name, ty)
	}
	total, n := r.u16(), r.u16()
	if total != n {
		p.t.Fatalf("%s: %d of %d", p.name, n, total)
	}
	var out []string
	by := map[string]uint64{}
	for range n {
		id, owner, cur, max := r.u64(), r.str(16), r.u8(), r.u8()
		if r.u32() != 7 || string(r.blob()) != "ext" {
			p.t.Fatal("not the room's data")
		}
		out = append(out, fmt.Sprintf("%s %d/%d", owner, cur, max))
		by[owner] = id
	}
	if r.err != nil || len(r.b) != 0 {
		p.t.Fatal("a broken list")
	}
	sort.Strings(out)
	return strings.Join(out, ", "), by
}

func (p *pc) sees(want string) map[string]uint64 {
	p.t.Helper()
	var got string
	for range 40 {
		var by map[string]uint64
		if got, by = p.rooms(); got == want {
			return by
		}
		time.Sleep(100 * time.Millisecond)
	}
	p.t.Fatalf("%s sees %q, want %q", p.name, got, want)
	return nil
}

func roomBody(room uint64, more ...byte) []byte {
	return append(binary.BigEndian.AppendUint64(nil, room), more...)
}

func (p *pc) join(room uint64) (byte, *reader) {
	return p.c.call(msgJoinRoom, roomBody(room, 0, 1, 'x'))
}

func (p *pc) mustJoin(room uint64, members int) {
	p.t.Helper()
	ty, r := p.join(room)
	if ty != msgRoomJoined || r.u64() != room {
		p.t.Fatalf("%s: join: %x", p.name, ty)
	}
	r.u16()
	r.u16()
	r.u8()
	r.u32()
	r.blob()
	r.blob()
	if n := int(r.u8()); n != members {
		p.t.Fatalf("%s: %d members, want %d", p.name, n, members)
	}
}

// talk: a datagram and a stream from a to b, and an answer on the stream.
func talk(t *testing.T, a, b *pc) {
	t.Helper()
	ok := false
	for range 20 {
		ua, _ := net.ResolveUDPAddr("udp", a.game)
		a.udp.WriteToUDP(relayPkt(player{id: a.id, token: a.token}, a.token, b.id, "hi from "+a.name), ua)
		if got := recvWithin(b.udp, 200*time.Millisecond); got != nil {
			if string(got[9:]) != "hi from "+a.name || binary.BigEndian.Uint32(got[5:]) != a.id {
				t.Fatalf("%s got %q", b.name, got)
			}
			ok = true
			break
		}
	}
	if !ok {
		t.Fatalf("no datagram from %s to %s", a.name, b.name)
	}
	for recvWithin(b.udp, 50*time.Millisecond) != nil {
	}
	leg := func(p *pc, ty byte, more []byte) net.Conn {
		c, err := net.Dial("tcp", p.game)
		if err != nil {
			t.Fatal(err)
		}
		t.Cleanup(func() { c.Close() })
		w := &writer{}
		w.u32(1)
		w.u32(p.id)
		w.u32(p.token)
		w.bytes(more)
		writePacket(c, ty, w.b)
		c.SetDeadline(time.Now().Add(5 * time.Second))
		return c
	}
	w := &writer{}
	w.u32(b.id)
	w.u16(3658)
	ca := leg(a, msgStreamConnect, w.b)
	offer := b.next(msgStreamOffer)
	id, from := offer.u32(), offer.u32()
	if from != a.id {
		t.Fatalf("offered by %d, not %d", from, a.id)
	}
	cb := leg(b, msgStreamAccept, binary.BigEndian.AppendUint32(nil, id))
	for _, c := range []net.Conn{ca, cb} {
		if ty, _, err := readPacket(c); err != nil || ty != msgStreamReady {
			t.Fatalf("stream %s-%s: %x %v", a.name, b.name, ty, err)
		}
	}
	buf := make([]byte, 5)
	ca.Write([]byte("hello"))
	cb.Read(buf)
	cb.Write([]byte("again"))
	b2 := make([]byte, 5)
	ca.Read(b2)
	if string(buf) != "hello" || string(b2) != "again" {
		t.Fatalf("stream carried %q %q", buf, b2)
	}
}

func TestFriendsRooms(t *testing.T) {
	// amuro knows char and sayla, who don't know each other; char also knows lalah.
	amuro, char, sayla, lalah := newPC(t, "amuro"), newPC(t, "char"), newPC(t, "sayla"), newPC(t, "lalah")
	befriend(amuro, char)
	befriend(amuro, sayla)
	amuro.play()
	amuro.sees("")
	char.play()
	sayla.play()
	befriend(char, lalah) // (later than the game)
	lalah.play()

	ra := amuro.make(8)
	char.sees("amuro 1/8")
	sayla.sees("amuro 1/8")
	lalah.sees("")
	rc := char.make(4) // one of his own while a friend has one
	amuro.sees("amuro 1/8, char 1/4")
	sayla.sees("amuro 1/8")
	lalah.sees("char 1/4")
	if ra == rc {
		t.Fatal("two rooms with one number")
	}

	// two who don't know each other meet in a friend's room
	sayla.mustJoin(ra, 2)
	amuro.next(msgMemberJoined)
	if ty, _ := char.c.call(msgLeaveRoom, roomBody(rc)); ty != msgOK {
		t.Fatal("char can't leave his own")
	}
	char.sees("amuro 2/8")
	char.mustJoin(ra, 3)
	amuro.next(msgMemberJoined)
	sayla.next(msgMemberJoined)
	time.Sleep(300 * time.Millisecond)
	for _, p := range [][2]*pc{{amuro, char}, {char, amuro}, {char, sayla}, {sayla, char}, {sayla, amuro}, {amuro, sayla}} {
		talk(t, p[0], p[1])
	}

	// messages, and data, to and from everybody
	if ty, _ := char.c.call(msgRoomMessage, roomBody(ra, 0, 0, 0, 2, 'o', 'k')); ty != msgOK {
		t.Fatal("no message")
	}
	for _, p := range []*pc{amuro, sayla} {
		r := p.next(msgRoomMsg)
		r.u64()
		r.u16()
		r.u16()
		if string(r.blob()) != "ok" {
			t.Fatal("not his message")
		}
	}
	amuro.c.call(msgSetRoomData, roomBody(ra, 1, 0, 1, 'y'))
	char.next(msgRoomData)
	if ty, r := char.c.call(msgSetRoomData, roomBody(ra, 1, 0, 1, 'y')); ty != msgError || r.u32() != errNotOwner {
		t.Fatal("only the owner may")
	}

	// lalah makes one, char goes there: from one friend's room to another's
	rl := lalah.make(8)
	if ty, _ := char.c.call(msgLeaveRoom, roomBody(ra)); ty != msgOK {
		t.Fatal("char can't leave")
	}
	amuro.next(msgMemberLeft)
	sayla.next(msgMemberLeft)
	char.sees("amuro 2/8, lalah 1/8")
	char.mustJoin(rl, 2)
	time.Sleep(200 * time.Millisecond)
	talk(t, char, lalah)
	talk(t, lalah, char)
	talk(t, amuro, sayla)

	// lalah's PC goes: her room ends, amuro's goes on
	lalah.off()
	if r := char.next(msgKicked); r.u64() != rl {
		t.Fatal("not her room")
	}
	char.sees("amuro 2/8")
	talk(t, sayla, amuro)

	// sayla's game is started again
	sayla.c.conn.Close()
	amuro.next(msgMemberLeft)
	sayla.play()
	sayla.sees("amuro 1/8")
	sayla.mustJoin(ra, 2)
	time.Sleep(200 * time.Millisecond)
	talk(t, amuro, sayla)

	// amuro is no longer a friend within reach
	sayla.link(msgUnlink, amuro.outPort)
	sayla.next(msgKicked)
	sayla.sees("")
	rs := sayla.make(8)
	sayla.sees("sayla 1/8")
	_ = rs
}

func TestFriendsFullRoom(t *testing.T) {
	host := newPC(t, "host")
	host.play()
	room := host.make(8)
	var all []*pc
	for i := range 8 {
		p := newPC(t, fmt.Sprintf("p%d", i))
		befriend(p, host)
		p.play()
		p.sees(map[bool]string{true: fmt.Sprintf("host %d/8", i+1), false: ""}[i < 7])
		if i == 7 { // it is full: not listed, as at the other servers
			if ty, _ := p.join(room); ty != msgError {
				t.Fatal("a ninth got in")
			}
			break
		}
		p.mustJoin(room, i+2)
		all = append(all, p)
	}
	time.Sleep(300 * time.Millisecond)
	talk(t, all[0], all[6])
	talk(t, all[6], host)
	twin := newPC(t, "HOST")
	befriend(twin, host)
	twin.play()
	all[6].c.call(msgLeaveRoom, roomBody(room))
	by := twin.sees("host 7/8")
	if ty, r := twin.join(by["host"]); ty != msgError || r.u32() != errNameTaken {
		t.Fatal("two of one name in a room")
	}
}

func TestFriendsStranger(t *testing.T) {
	p := newPC(t, "amuro")
	p.play()
	for _, body := range [][]byte{create(8), nil} { // nobody comes in at the friends' door without saying who they are
		c, _ := net.Dial("tcp", p.out)
		defer c.Close()
		w := &writer{}
		w.u32(1)
		w.bytes(body)
		writePacket(c, msgCreateRoom, w.b)
		c.SetReadDeadline(time.Now().Add(2 * time.Second))
		if ty, _, err := readPacket(c); err != nil || ty != msgError {
			t.Fatalf("%x %v", ty, err)
		}
	}
	// nor as our own player, nor with the port that is only for Steam's helper
	c, _ := net.Dial("tcp", p.out)
	defer c.Close()
	w := &writer{}
	w.u32(1)
	w.str("NPWR00134_00", 12)
	w.str("fake", 16)
	w.u16(1)
	w.u32(p.id)
	w.u32(5)
	writePacket(c, msgHelloFriend, w.b)
	c.SetReadDeadline(time.Now().Add(2 * time.Second))
	if ty, _, err := readPacket(c); err != nil || ty != msgError {
		t.Fatalf("%x %v", ty, err)
	}
	writePacket(c, msgLink, []byte{0, 1})
	time.Sleep(100 * time.Millisecond)
	p.s.friends.mu.Lock()
	n := len(p.s.friends.links)
	p.s.friends.mu.Unlock()
	if n != 0 {
		t.Fatal("a link from outside")
	}
	p.make(8)
	p.sees("amuro 1/8")
}
