package main

import (
	"crypto/sha256"
	"encoding/binary"
	"net"
	"testing"
	"time"
)

func publicServer(t *testing.T) (*Server, string) {
	s := NewServer(8, false)
	s.relay, s.key, s.title, s.perIP, s.maxPlayers, s.private = true, passwordKey("zeon"), "NPWR00134_00", 3, 2, true
	ln, err := net.Listen("tcp", "127.0.0.1:0")
	if err != nil {
		t.Fatal(err)
	}
	t.Cleanup(func() { ln.Close() })
	go s.Serve(ln)
	return s, ln.Addr().String()
}

// sayHello says HELLO and returns the connection with the reply's type and what follows its request id.
func sayHello(t *testing.T, addr, title, name, password string) (net.Conn, byte, []byte) {
	c, err := net.Dial("tcp", addr)
	if err != nil {
		t.Fatal(err)
	}
	t.Cleanup(func() { c.Close() })
	w := &writer{}
	w.u32(1)
	w.str(title, 12)
	w.str(name, 16)
	w.u16(3658)
	if password != "" {
		k := sha256.Sum256([]byte(password))
		w.bytes(k[:])
	}
	writePacket(c, msgHello, w.b)
	c.SetReadDeadline(time.Now().Add(3 * time.Second))
	ty, p, err := readPacket(c)
	if err != nil {
		return c, 0, nil
	}
	return c, ty, p[4:]
}

func TestPublic(t *testing.T) {
	_, addr := publicServer(t)
	refused := func(title, name, password string, code uint32) {
		t.Helper()
		c, ty, p := sayHello(t, addr, title, name, password)
		if ty != msgError || binary.BigEndian.Uint32(p) != code {
			t.Fatalf("%s/%s: got %x %v, want error %d", title, password, ty, p, code)
		}
		c.Close()
		time.Sleep(50 * time.Millisecond)
	}
	refused("NPWR00134_00", "amuro", "", errBadPassword)
	time.Sleep(1200 * time.Millisecond) // (a refused connection is held a second)
	refused("NPWR00134_00", "amuro", "gundam", errBadPassword)
	refused("NPWR00001_00", "amuro", "zeon", errBadRequest)
	time.Sleep(1200 * time.Millisecond)
	_, ty, p := sayHello(t, addr, "NPWR00134_00", "amuro", "zeon")
	if ty != msgHelloAck || p[4] != 100 || p[5]&0xC0 != 64 {
		t.Fatalf("let in: %x %v", ty, p)
	}
	sayHello(t, addr, "NPWR00134_00", "char", "zeon")
	refused("NPWR00134_00", "sayla", "zeon", errLimitReached)
	a, _ := net.Dial("tcp", addr)
	defer a.Close()
	b, _ := net.Dial("tcp", addr) // the fourth from this address
	defer b.Close()
	b.SetReadDeadline(time.Now().Add(2 * time.Second))
	if _, err := b.Read(make([]byte, 1)); err == nil || isTimeout(err) {
		t.Fatalf("too many from one address were let in: %v", err)
	}
}

func isTimeout(err error) bool { ne, ok := err.(net.Error); return ok && ne.Timeout() }

func TestAllowance(t *testing.T) {
	var a allowance
	n := 0
	for range 1000 {
		if a.take(1, 100) {
			n++
		}
	}
	if n < 100 || n > 105 {
		t.Fatalf("%d of 1000 at 100 a second", n)
	}
}

func TestAliasIsUnroutable(t *testing.T) {
	_, block, _ := net.ParseCIDR("100.64.0.0/10")
	for _, id := range []uint32{1, 255, 65536, 1 << 21} {
		a := alias(id)
		if !block.Contains(net.IP(a[:])) {
			t.Fatal(a)
		}
	}
}
