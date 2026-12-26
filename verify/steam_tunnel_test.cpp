// steam_tunnel_test.cpp -- include/u0081/port/steam_tunnel.h between the real servers (server/friends.go) of several PCs, with a stand-in
// for Steam that is late, loses packets and at times takes nothing (steam_tunnel_test.sh):
//   steam_tunnel_test LATE_MS JITTER_MS LOST_PERCENT SECONDS PAIR...      a PAIR such as 02: PC 0 and PC 2 are friends
// PC n's server has port 37100 + 2n for friends and the next one for its game.
#include "u0081/port/steam_tunnel.h"
#include <cstdio>
#include <cstdlib>
#include <memory>
#include <random>
using namespace u0081::port;
static double now() { return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
struct Late { double at; uint32_t to; std::string d; };
struct Side : Tunnel::Wire { std::deque<Late> sure, loose; double late = 0, jitter = 0, lost = 0; std::mt19937 r{ 7 }; double last = 0; long busy = 0, sent = 0;
    int send(uint32_t peer, const void* d, size_t n, bool reliable) override {
        std::uniform_real_distribution<double> u(0, 1); if (reliable && u(r) < 0.05) { ++busy; return 0; } ++sent;
        if (!reliable && u(r) * 100 < lost) return 1;
        const double at = now() + late + jitter * u(r); if (reliable) last = std::max(last, at); (reliable ? sure : loose).push_back({ reliable ? last : at, peer, std::string(static_cast<const char*>(d), n) }); return 1; }
    template<class F> void deliver(F f) { const double t = now(); while (!sure.empty() && sure.front().at <= t) { const Late x = std::move(sure.front()); sure.pop_front(); f(x); } for (size_t i = 0; i < loose.size();) if (loose[i].at <= t) { const Late x = std::move(loose[i]); loose.erase(loose.begin() + long(i)); f(x); } else ++i; }
};
struct Pc { Side wire; Tunnel t{ wire }; Sock server = kNoSock; };
static void link(Sock s, uint8_t what, int door) { const uint8_t b[5] = { what, 0, 2, uint8_t(door >> 8), uint8_t(door) }; if (::send(s, reinterpret_cast<const char*>(b), 5, kSendFlags) != 5) std::fprintf(stderr, "ERROR: a server doesn't listen\n"); }
int main(int c, char** v) {
    if (c < 6) return 2;
    std::vector<std::unique_ptr<Pc>> pcs; std::vector<std::pair<uint32_t, uint32_t>> pairs; std::map<std::pair<uint32_t, uint32_t>, int> doors;
    for (int i = 5; i < c; ++i) pairs.push_back({ uint32_t(v[i][0] - '0'), uint32_t(v[i][1] - '0') });
    for (auto [a, b] : pairs) while (pcs.size() <= std::max(a, b)) {
        auto p = std::make_unique<Pc>(); p->wire.late = std::atof(v[1]); p->wire.jitter = std::atof(v[2]); p->wire.lost = std::atof(v[3]); const int out = 37100 + 2 * int(pcs.size()); p->t.serve(out);
        const sockaddr_in to = here(out + 1); p->server = ::socket(AF_INET, SOCK_STREAM, 0); if (::connect(p->server, reinterpret_cast<const sockaddr*>(&to), sizeof to) != 0) { std::fprintf(stderr, "ERROR: no server %d\n", out + 1); return 1; }
        pcs.push_back(std::move(p)); }
    // (who is told first differs, as with Steam)
    for (auto [a, b] : pairs) for (auto [x, y] : { std::pair(a, b), std::pair(b, a) }) { const int d = doors[{ x, y }] = pcs[x]->t.came(y); if (!d) { std::fprintf(stderr, "ERROR: no door\n"); return 1; } link(pcs[x]->server, 0x7E, d); }
    const double end = now() + 1000 * std::atof(v[4]); bool cut = false;
    while (now() < end) {
        std::this_thread::sleep_for(std::chrono::microseconds(500));
        for (uint32_t i = 0; i < pcs.size(); ++i) { pcs[i]->t.turn(0); pcs[i]->wire.deliver([&](const Late& x) { pcs[x.to]->t.got(i, reinterpret_cast<const uint8_t*>(x.d.data()), x.d.size()); }); }
        if (!cut && now() > end - 1500) { cut = true; for (auto [a, b] : pairs) for (auto [x, y] : { std::pair(a, b), std::pair(b, a) }) { link(pcs[x]->server, 0x7F, doors[{ x, y }]); pcs[x]->t.gone(y); } }
    }
    size_t left = 0; long sent = 0, busy = 0; for (auto& p : pcs) left += p->t.connections(), sent += p->wire.sent, busy += p->wire.busy, sock_close(p->server);
    std::fprintf(stderr, "tunnel: %ld sent (%ld times told to wait), %zu connections left\n", sent, busy, left); return left != 0;
}
