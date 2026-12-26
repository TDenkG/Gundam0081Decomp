// steam_tunnel.h -- carries what two friends' servers (lan\psnr.exe -friends) say to each other over a connection that is not the
// internet's own: Steam's (steam/steam_link.cpp). It knows nothing of Steam; verify/steam_tunnel_test.cpp runs it without.
//
//   my game <-> my psnr.exe <-- 127.0.0.1 --> Tunnel <== Steam ==> Tunnel <-- 127.0.0.1 --> a friend's psnr.exe <-> his game
//
// For each friend there is a port on this PC (a "door") that answers as his server would, and what comes from him goes to the
// server here. TCP connections are numbered by the side that opened them and sent reliably, UDP packets as they are. What is
// sent begins with a letter: O number (a connection opened), D number bytes, C number (closed), U number bytes (a packet; the
// number is the port it came from). In small letters, d c u: the same, from the side that was called.
#pragma once
#include <algorithm>
#include <chrono>
#include <cstdint>
#include <cstring>
#include <deque>
#include <map>
#include <string>
#include <thread>
#include <vector>
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <cerrno>
#include <fcntl.h>
#include <netinet/in.h>
#include <netinet/tcp.h>
#include <poll.h>
#include <sys/socket.h>
#include <unistd.h>
#endif

namespace u0081::port {
#ifdef _WIN32
using Sock = SOCKET; constexpr Sock kNoSock = INVALID_SOCKET; using PollFd = WSAPOLLFD; constexpr int kSendFlags = 0;
inline void sock_close(Sock s) { closesocket(s); }
inline bool sock_wait() { return WSAGetLastError() == WSAEWOULDBLOCK; }
inline void sock_loose(Sock s) { u_long on = 1; ioctlsocket(s, FIONBIO, &on); }
inline int sock_poll(PollFd* p, size_t n, int ms) { return WSAPoll(p, ULONG(n), ms); }
#else
using Sock = int; constexpr Sock kNoSock = -1; using PollFd = pollfd; constexpr int kSendFlags = MSG_NOSIGNAL;
inline void sock_close(Sock s) { ::close(s); }
inline bool sock_wait() { return errno == EAGAIN || errno == EWOULDBLOCK || errno == EINPROGRESS; }
inline void sock_loose(Sock s) { fcntl(s, F_SETFL, fcntl(s, F_GETFL, 0) | O_NONBLOCK); }
inline int sock_poll(PollFd* p, size_t n, int ms) { return ::poll(p, nfds_t(n), ms); }
#endif
inline sockaddr_in here(int port) { sockaddr_in a{}; a.sin_family = AF_INET; a.sin_port = htons(uint16_t(port)); a.sin_addr.s_addr = htonl(INADDR_LOOPBACK); return a; }

class Tunnel {
public:
    // Sends to the other side: 1 sent, 0 not now (try again), -1 no longer there. `peer` is the caller's number for them.
    struct Wire { virtual int send(uint32_t peer, const void* data, size_t size, bool reliable) = 0; protected: ~Wire() = default; };
    static constexpr size_t kMostRead = 16384, kMostPacket = 65000, kMostWaiting = 4u << 20;
    static constexpr int kFirstDoor = 36130, kDoors = 60;

    explicit Tunnel(Wire& w) : wire(w) {}
    ~Tunnel() { stop(); }
    Tunnel(const Tunnel&) = delete; Tunnel& operator=(const Tunnel&) = delete;

    void serve(int port) { server = port; }                        // the server here
    // A friend is there: his door, or 0 if there is no port to be had.
    int came(uint32_t peer) {
        gone(peer); Peer& n = peers[peer];
        for (int p = kFirstDoor; p < kFirstDoor + kDoors; ++p) {
            const sockaddr_in a = here(p); Sock t = ::socket(AF_INET, SOCK_STREAM, 0), u = ::socket(AF_INET, SOCK_DGRAM, 0);
            if (t != kNoSock && u != kNoSock && ::bind(t, reinterpret_cast<const sockaddr*>(&a), sizeof a) == 0 && ::bind(u, reinterpret_cast<const sockaddr*>(&a), sizeof a) == 0 && ::listen(t, 16) == 0) {
                sock_loose(t); sock_loose(u); n.door = t; n.packets = u; return p;
            }
            if (t != kNoSock) sock_close(t);
            if (u != kNoSock) sock_close(u);
        }
        peers.erase(peer); return 0;
    }
    void gone(uint32_t peer) {                                     // the servers see their connections close
        const auto p = peers.find(peer); if (p == peers.end()) return;
        for (auto* m : { &p->second.mine, &p->second.his }) for (auto& [id, c] : *m) sock_close(c.s);
        for (auto& [id, s] : p->second.udp) sock_close(s);
        for (Sock s : { p->second.door, p->second.packets }) if (s != kNoSock) sock_close(s);
        peers.erase(p);
    }
    void stop() { while (!peers.empty()) gone(peers.begin()->first); }
    size_t connections() const { size_t n = 0; for (auto& [id, p] : peers) n += p.mine.size() + p.his.size(); return n; }

    // something the other side sent
    void got(uint32_t peer, const uint8_t* d, size_t size) {
        const auto it = peers.find(peer); if (it == peers.end() || size < 5) return;
        Peer& p = it->second; const char what = char(d[0]); const uint32_t id = uint32_t(d[1]) << 24 | uint32_t(d[2]) << 16 | uint32_t(d[3]) << 8 | d[4]; d += 5; size -= 5;
        if (what == 'U') { to_server(p, id, d, size); return; }
        if (what == 'u') { if (id && id < 65536) { const sockaddr_in a = here(int(id)); ::sendto(p.packets, reinterpret_cast<const char*>(d), int(size), 0, reinterpret_cast<const sockaddr*>(&a), sizeof a); } return; }
        if (what == 'O') {
            if (p.his.count(id) || p.his.size() >= 32) return;
            const sockaddr_in a = here(server); Sock s = ::socket(AF_INET, SOCK_STREAM, 0); if (s == kNoSock) { say(p, 'c', id); return; }
            sock_loose(s); quick(s);
            if (::connect(s, reinterpret_cast<const sockaddr*>(&a), sizeof a) != 0 && !sock_wait()) { sock_close(s); say(p, 'c', id); return; }
            p.his[id].s = s; return;
        }
        const bool mine = what == 'd' || what == 'c'; if (!mine && what != 'D' && what != 'C') return;
        Tcps& m = mine ? p.mine : p.his; const auto c = m.find(id); if (c == m.end()) return;
        if (what == 'D' || what == 'd') { c->second.out.append(reinterpret_cast<const char*>(d), size); if (c->second.out.size() > kMostWaiting) { say(p, mine ? 'C' : 'c', id); shut(m, c); } }
        else { c->second.ending = true; if (c->second.out.empty()) shut(m, c); }
    }

    // One turn: waits up to `ms` for something on this PC's side, and passes it on.
    void turn(int ms) {
        std::vector<PollFd> f; std::vector<Who> who;
        const auto add = [&](Sock s, short events, Who w) { PollFd x{}; x.fd = s; x.events = events; f.push_back(x); who.push_back(w); };
        for (auto& [peer, p] : peers) {
            flush(peer, p); add(p.door, POLLIN, { peer, 0, kDoor }); add(p.packets, POLLIN, { peer, 0, kPackets });
            for (int k : { kMine, kHis }) for (auto& [id, c] : k == kMine ? p.mine : p.his) add(c.s, short((p.waiting.empty() && !c.ending ? POLLIN : 0) | (c.out.empty() ? 0 : POLLOUT)), { peer, id, k });
            for (auto& [id, s] : p.udp) add(s, POLLIN, { peer, id, kServer });
        }
        if (f.empty()) { std::this_thread::sleep_for(std::chrono::milliseconds(ms)); return; }
        if (sock_poll(f.data(), f.size(), ms) <= 0) return;
        for (size_t i = 0; i < f.size(); ++i) {
            const auto p = peers.find(who[i].peer); if (!f[i].revents || p == peers.end()) continue;
            if (who[i].kind == kDoor) open(p->first, p->second);
            else if (who[i].kind == kPackets) from_door(p->first, p->second);
            else if (who[i].kind == kServer) from_server(p->first, p->second, who[i].id);
            else { Tcps& m = who[i].kind == kMine ? p->second.mine : p->second.his; const auto c = m.find(who[i].id); if (c != m.end() && c->second.s == f[i].fd) connection(p->first, p->second, m, c, who[i].kind == kMine, f[i].revents); }
        }
    }

private:
    struct Tcp { Sock s = kNoSock; std::string out; bool ending = false; };
    using Tcps = std::map<uint32_t, Tcp>;
    enum { kDoor, kPackets, kMine, kHis, kServer }; struct Who { uint32_t peer, id; int kind; };      // his door; packets to it; connections opened here, and there; the server's packets
    struct Peer { Sock door = kNoSock, packets = kNoSock; Tcps mine, his; std::map<uint32_t, Sock> udp; std::deque<std::string> waiting; uint32_t next = 1; };
    Wire& wire; int server = 0; std::map<uint32_t, Peer> peers;

    static void quick(Sock s) { int on = 1; ::setsockopt(s, IPPROTO_TCP, TCP_NODELAY, reinterpret_cast<const char*>(&on), sizeof on); }
    static std::string frame(char what, uint32_t id, const void* d = nullptr, size_t size = 0) {
        std::string t; t.reserve(size + 5); t += what; for (int k = 24; k >= 0; k -= 8) t += char(id >> k); if (size) t.append(static_cast<const char*>(d), size); return t; }
    static void say(Peer& p, char what, uint32_t id, const void* d = nullptr, size_t size = 0) { p.waiting.push_back(frame(what, id, d, size)); }
    void flush(uint32_t peer, Peer& p) { while (!p.waiting.empty()) { const int r = wire.send(peer, p.waiting.front().data(), p.waiting.front().size(), true); if (r == 0) return; p.waiting.pop_front(); } }
    static void shut(Tcps& m, Tcps::iterator c) { sock_close(c->second.s); m.erase(c); }

    void open(uint32_t peer, Peer& p) {                            // the server here connects to his
        for (;;) { const Sock s = ::accept(p.door, nullptr, nullptr); if (s == kNoSock) return; sock_loose(s); quick(s); const uint32_t id = p.next++; p.mine[id].s = s; say(p, 'O', id); flush(peer, p); }
    }
    void connection(uint32_t peer, Peer& p, Tcps& m, Tcps::iterator c, bool mine, short events) {
        Tcp& t = c->second; const char closed = mine ? 'C' : 'c';
        if (!t.out.empty() && (events & (POLLOUT | POLLERR | POLLHUP))) {
            const auto n = ::send(t.s, t.out.data(), int(std::min<size_t>(t.out.size(), 1u << 20)), kSendFlags);
            if (n > 0) t.out.erase(0, size_t(n)); else if (!sock_wait()) { say(p, closed, c->first); flush(peer, p); shut(m, c); return; }
            if (t.out.empty() && t.ending) { shut(m, c); return; }
        }
        if (t.ending || !p.waiting.empty() || !(events & (POLLIN | POLLERR | POLLHUP))) return;
        char b[kMostRead]; const auto n = ::recv(t.s, b, sizeof b, 0);
        if (n > 0) { say(p, mine ? 'D' : 'd', c->first, b, size_t(n)); flush(peer, p); }
        else if (n == 0 || !sock_wait()) { say(p, closed, c->first); flush(peer, p); shut(m, c); }
    }
    void from_door(uint32_t peer, Peer& p) {
        static char b[65536];
        for (int k = 0; k < 256; ++k) {
            sockaddr_in a{}; socklen_t size = sizeof a; const auto n = ::recvfrom(p.packets, b, sizeof b, 0, reinterpret_cast<sockaddr*>(&a), &size);
            if (n < 0) { if (sock_wait()) return; continue; }                                        // (Windows tells of packets that found nobody)
            if (size_t(n) > kMostPacket) continue;
            const std::string t = frame('U', ntohs(a.sin_port), b, size_t(n)); wire.send(peer, t.data(), t.size(), false);
        }
    }
    void to_server(Peer& p, uint32_t id, const uint8_t* d, size_t size) {
        auto s = p.udp.find(id);
        if (s == p.udp.end()) {
            if (p.udp.size() >= 8) { sock_close(p.udp.begin()->second); p.udp.erase(p.udp.begin()); }      // (his game was started again now and then: a new port each time)
            const Sock u = ::socket(AF_INET, SOCK_DGRAM, 0); const sockaddr_in a = here(server); if (u == kNoSock) return;
            if (::connect(u, reinterpret_cast<const sockaddr*>(&a), sizeof a) != 0) { sock_close(u); return; }
            sock_loose(u); s = p.udp.emplace(id, u).first;
        }
        ::send(s->second, reinterpret_cast<const char*>(d), int(size), 0);
    }
    void from_server(uint32_t peer, Peer& p, uint32_t id) {
        static char b[65536]; const auto s = p.udp.find(id); if (s == p.udp.end()) return;
        for (int k = 0; k < 256; ++k) { const auto n = ::recv(s->second, b, sizeof b, 0); if (n < 0) { if (sock_wait() || k > 16) return; continue; } if (size_t(n) > kMostPacket) continue; const std::string t = frame('u', id, b, size_t(n)); wire.send(peer, t.data(), t.size(), false); }
    }
};
} // namespace u0081::port
