// steam_link.cpp -- build\game\steam_link.exe: play over Steam. A program of its own, started and ended by the game (src/port/steam_side.cpp),
// so that Steam's overlay and whatever Steam does stay out of the game itself.
//
// Steam lets friends reach each other whatever their routers and firewalls do, through Valve's own network where it has to.
// Nobody hosts and nobody joins: every player's PC runs a server for the rooms made on it (lan\\psnr.exe -friends, server/friends.go).
// This connects to every Steam friend who has the game open, and tells the server here on which port of this PC it finds theirs
// (steam_tunnel.h). A friend who comes, goes, or comes back later is noticed by itself.
//
// Steam only talks to programs that have a number with it. This uses 480, "Spacewar", which Valve gives everybody to try things
// with; friends see that name while the game is on. Only people on one's friends list are let in.
//
// It is told what to do on its standard input, a line at a time, and answers on its standard output:
//   play OUT LOCAL        the server here is up: OUT is its port for friends, LOCAL the one for the game  ->  playing  or  failed WHY
//   (the input closes)    the end
//   by itself:  state off|signing|ready|error TEXT   me NAME   friends N, then N lines: friend ID ready|starting NAME
//               came NAME   left NAME
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include "u0081/port/steam_tunnel.h"
#include "u0081/port/steam_api.h"
#include <windows.h>
#include <timeapi.h>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <mutex>
#include <thread>
#ifdef _MSC_VER
#pragma comment(lib, "ws2_32.lib")
#pragma comment(lib, "winmm.lib")
#endif

using namespace u0081::port;
using namespace u0081::steam;
namespace {
constexpr int kVirtualPort = 82;                                   // (another number when what the games send each other changes: then old and new don't meet)
constexpr uint64_t kSpacewar = 480; constexpr char kKey[] = "u0081";
struct Api {
#define X(NAME, FUNCTION, TYPE) using NAME##_type = TYPE; NAME##_type NAME = nullptr;
    U0081_STEAM_FUNCTIONS(X)
#undef X
} S;
Self user, friends, sockets, utils; int32_t pipe_no; bool up = false;
uint32_t group = 0, listening = 0;

void tell(const std::string& t) { std::fputs((t + "\n").c_str(), stdout); std::fflush(stdout); }
void note(const char* f, ...) { va_list a; va_start(a, f); std::fprintf(stderr, "[%6.1f] ", double(GetTickCount64() % 100000000) / 1000); std::vfprintf(stderr, f, a); std::fputc('\n', stderr); std::fflush(stderr); va_end(a); }
std::string line_of(const char* t) { std::string s = t ? t : ""; for (char& c : s) if ((unsigned char)c < 32) c = ' '; return s; }

std::string beside(const char* name) { wchar_t p[MAX_PATH]; GetModuleFileNameW(nullptr, p, MAX_PATH); char u[MAX_PATH * 3]; WideCharToMultiByte(CP_UTF8, 0, p, -1, u, sizeof u, nullptr, nullptr); std::string s = u; return s.substr(0, s.find_last_of('\\') + 1) + name; }
bool load(std::string& why) {
    static HMODULE m = nullptr;
    for (const char* n : { "steam_api64.dll", "..\\lan\\steam_api64.dll", "..\\..\\lan\\steam_api64.dll" }) if (!m) { wchar_t w[MAX_PATH]; MultiByteToWideChar(CP_UTF8, 0, beside(n).c_str(), -1, w, MAX_PATH); m = LoadLibraryW(w); }
    if (!m) { why = "lan\\steam_api64.dll is missing."; return false; }
#define X(NAME, FUNCTION, TYPE) S.NAME = reinterpret_cast<Api::NAME##_type>(reinterpret_cast<void*>(GetProcAddress(m, #FUNCTION))); if (!S.NAME) { why = "lan\\steam_api64.dll is not the right version (" #FUNCTION ")."; return false; }
    U0081_STEAM_FUNCTIONS(X)
#undef X
    return true;
}

// ---- who is connected ----------------------------------------------------------------------------------------------------
struct Steam : Tunnel::Wire {
    int send(uint32_t peer, const void* d, size_t n, bool reliable) override {
        const int32_t r = S.Send(sockets, peer, d, uint32_t(n), reliable ? kReliable : kUnreliable, nullptr);
        return r == kOkay ? 1 : r == kLimit && reliable ? 0 : r == kLimit ? 1 : -1;
    }
} wire;
Tunnel tunnel(wire);
struct Friend { uint64_t id; bool ready; std::string name; bool operator==(const Friend&) const = default; };
std::vector<Friend> shown; bool showing = false;
constexpr size_t kMostFriends = 48;                                // connected at once (steam_tunnel.h has 60 doors)
int local = 0; SOCKET server = INVALID_SOCKET;                     // told to play: the server here, and the connection that tells it of friends
uint64_t my_id = 0;
struct Link { uint32_t h = 0; bool on = false, theirs = false; int door = 0; uint64_t seen = 0, next = 0; };      // theirs: they called
std::map<uint64_t, Link> links;                                    // by who

std::string name_of(uint64_t id) { return line_of(S.FriendName(friends, id)); }
void tell_server(uint8_t what, int door) { const uint8_t b[5] = { what, 0, 2, uint8_t(door >> 8), uint8_t(door) }; if (server != INVALID_SOCKET && send(server, reinterpret_cast<const char*>(b), 5, 0) != 5) note("the server here doesn't listen: %d", WSAGetLastError()); }      // server/friends.go
// The connection to a friend is over. `why`: also to be closed on this side, with this number.
void drop(uint64_t who, int why, uint64_t again) {
    Link& l = links[who]; if (!l.h) return;
    if (l.door) { tell_server(0x7F, l.door); tunnel.gone(l.h); }
    S.Close(sockets, l.h, why, nullptr, false); if (l.on) tell("left " + name_of(who));
    l.h = 0; l.on = l.theirs = false; l.door = 0; l.next = GetTickCount64() + again;
}
void changed(const ConnectionChanged& c) {
    const uint32_t h = c.connection; const int s = c.info.state; const uint64_t who = c.info.who.type == kSteamAccount ? c.info.who.id : 0;
    note("connection %u (%s): %d -> %d, reason %d %s", h, name_of(who).c_str(), c.before, s, c.info.reason, line_of(c.info.why).c_str());
    const bool over = s == kClosedByOther || s == kProblem;
    if (c.info.listening && s == kConnecting && !(links.count(who) && links[who].h == h)) {                      // somebody calls
        size_t n = 0; for (auto& [id, l] : links) n += l.h != 0;
        if (!who || S.Relationship(friends, who) != kFriend || n >= kMostFriends) { S.Close(sockets, h, 1001, "not a friend, or full", false); return; }
        Link& l = links[who];
        if (l.h && !l.on && !l.theirs && my_id < who) { S.Close(sockets, h, 1002, "on the way to you", false); return; }      // both called at once: the lower number's call counts
        drop(who, 1002, 0);                                        // (an older one: their game was started again)
        if (S.Accept(sockets, h) != kOkay) { S.Close(sockets, h, 1003, "not accepted", false); return; }
        S.Group(sockets, h, group); l.h = h; l.theirs = true; l.door = tunnel.came(h);                            // (now: what comes first may be here before "connected" is)
        if (!l.door) { note("no free port on this PC"); drop(who, 1003, 10000); }
        return;
    }
    const auto it = links.find(who); if (it == links.end() || it->second.h != h) { if (over) S.Close(sockets, h, 0, nullptr, false); return; }
    Link& l = it->second;
    if (s == kConnected && !l.on) {
        if (!l.door) l.door = tunnel.came(h);
        if (!l.door) { note("no free port on this PC"); drop(who, 1003, 10000); return; }
        l.on = true; tell_server(0x7E, l.door); tell("came " + name_of(who));
    } else if (over) drop(who, 0, c.info.reason == 1001 ? 60000 : 3000);
}
// Friends who have the game ready: the one with the lower number calls, and the other too if nothing comes for a while.
void call_friends() {
    if (!local) return;
    const uint64_t now = GetTickCount64(); size_t n = 0; for (auto& [id, l] : links) n += l.h != 0;
    for (auto& f : shown) {
        if (!f.ready) { links[f.id].seen = 0; continue; }
        Link& l = links[f.id]; if (!l.seen) l.seen = now;
        if (l.h || n >= kMostFriends || now < l.next || (my_id > f.id && now - l.seen < 12000)) continue;
        Identity who{}; who.type = kSteamAccount; who.size = 8; who.id = f.id; l.next = now + 5000;
        l.h = S.Connect(sockets, who, kVirtualPort, 0, nullptr); l.on = l.theirs = false; l.door = 0; ++n; note("calling %s: %u", f.name.c_str(), l.h); if (l.h) S.Group(sockets, l.h, group);
    }
}
void receive() {
    Message* m[64]; int n;
    while ((n = S.Receive(sockets, group, m, 64)) > 0) for (int i = 0; i < n; ++i) { tunnel.got(m[i]->connection, static_cast<const uint8_t*>(m[i]->data), size_t(std::max(m[i]->size, 0))); S.Release(m[i]); }
}

// ---- friends ----------------------------------------------------------------------------------------------------------------
void list() {
    static std::map<uint64_t, uint64_t> asked; std::vector<Friend> now;
    const int n = S.FriendCount(friends, kFriendsAll);
    for (int i = 0; i < n && i < 2000; ++i) {
        const uint64_t id = S.FriendAt(friends, i, kFriendsAll); Playing p{};
        if (!S.FriendPlaying(friends, id, &p)) continue;           // (any game: started from a Steam library, this one may go by another name than Spacewar)
        if (uint64_t& at = asked[id]; !at || GetTickCount64() - at > 10000) { at = GetTickCount64(); S.AskFriend(friends, id); }
        const char* says = S.FriendSays(friends, id, kKey); if (!says || !*says) continue;      // not this game
        now.push_back({ id, !std::strcmp(says, "ready"), name_of(id) });
    }
    std::stable_sort(now.begin(), now.end(), [](const Friend& a, const Friend& b) { return a.ready > b.ready; });
    if (showing && now == shown) return;
    shown = now; showing = true; tell("friends " + std::to_string(now.size())); for (auto& f : now) tell("friend " + std::to_string(f.id) + (f.ready ? " ready " : " starting ") + f.name);
}

// ---- being told ---------------------------------------------------------------------------------------------------------------
std::mutex g_lock; std::vector<std::string> g_lines; bool g_end = false;
void listen_to_game() { char b[512]; while (std::fgets(b, sizeof b, stdin)) { std::string t = b; while (!t.empty() && (t.back() == '\n' || t.back() == '\r')) t.pop_back(); const std::lock_guard<std::mutex> l(g_lock); g_lines.push_back(t); } { const std::lock_guard<std::mutex> l(g_lock); g_end = true; } Sleep(4000); ExitProcess(0); }      // (should Steam hold it up: it never stays behind)
void told_to(const std::string& t) {
    note("told: %s", t.c_str());
    int out = 0, in = 0; if (std::sscanf(t.c_str(), "play %d %d", &out, &in) != 2) return;
    if (!up) { tell("failed Steam isn't ready."); return; }
    if (local) { tell("playing"); return; }
    sockaddr_in a = here(in); server = socket(AF_INET, SOCK_STREAM, 0);
    if (server == INVALID_SOCKET || connect(server, reinterpret_cast<sockaddr*>(&a), sizeof a) != 0) { if (server != INVALID_SOCKET) closesocket(server); server = INVALID_SOCKET; tell("failed The server on this PC (lan\\psnr.exe) doesn't answer."); return; }
    int one = 1; setsockopt(server, IPPROTO_TCP, TCP_NODELAY, reinterpret_cast<const char*>(&one), sizeof one); tell_server(0x7E, 0);      // (0: nobody yet, but says who this is)
    tunnel.serve(out); listening = S.Listen(sockets, kVirtualPort, 0, nullptr);
    if (!listening) { closesocket(server); server = INVALID_SOCKET; tell("failed Steam didn't open a way in for friends."); return; }
    local = in; S.Say(friends, kKey, "ready"); S.Say(friends, "status", "Gundam Senki 0081"); tell("playing");
}
} // namespace

int main() {
    timeBeginPeriod(1); WSADATA w; if (WSAStartup(MAKEWORD(2, 2), &w) != 0) return 1;
    std::string why, state; const auto say_state = [&](const std::string& s) { if (s != state) { state = s; note("state %s", s.c_str()); tell("state " + s); } };
    if (!load(why)) { say_state("error " + why); std::thread([] { char b[64]; while (std::fgets(b, sizeof b, stdin)) {} }).join(); return 1; }
    std::thread(listen_to_game).detach();
    char number[24]; std::snprintf(number, sizeof number, "%llu", static_cast<unsigned long long>(kSpacewar)); SetEnvironmentVariableA("SteamAppId", number); SetEnvironmentVariableA("SteamGameId", number);
    uint64_t next_try = 0, next_list = 0, next_frame = 0, next_call = 0;
    for (;;) {
        const uint64_t now = GetTickCount64(); std::vector<std::string> lines; { const std::lock_guard<std::mutex> l(g_lock); if (g_end) break; lines.swap(g_lines); }
        if (!up && now >= next_try) {
            next_try = now + 2000; char text[1024] = ""; const int32_t r = S.InitFlat(text);
            if (r == 0) {
                up = true; S.DispatchInit(); pipe_no = S.Pipe(); user = S.User(); friends = S.Friends(); sockets = S.Sockets(); utils = S.Utils(); my_id = S.MyId(user); group = S.MakeGroup(sockets); S.StartRelay(utils); S.Say(friends, kKey, "starting");
                note("Steam is there: %s, %llu", line_of(S.MyName(friends)).c_str(), static_cast<unsigned long long>(S.MyId(user))); tell("me " + line_of(S.MyName(friends)));
            } else say_state(r == kNoSteam ? "off" : "error " + line_of(text));
        }
        for (auto& l : lines) told_to(l);
        if (!up) { Sleep(20); continue; }
        if (now >= next_frame) {
            next_frame = now + 10; S.RunFrame(pipe_no); Callback c{};
            while (S.NextCallback(pipe_no, &c)) { if (c.kind == kChanged && c.data && size_t(c.size) >= sizeof(ConnectionChanged)) { ConnectionChanged x; std::memcpy(&x, c.data, sizeof x); S.FreeCallback(pipe_no); changed(x); } else S.FreeCallback(pipe_no); }
        }
        if (now >= next_list) { next_list = now + 1000; const bool in = S.LoggedOn(user); say_state(in ? "ready" : "signing"); if (in) list(); }
        if (now >= next_call) { next_call = now + 500; call_friends(); }
        receive(); tunnel.turn(1); receive();
    }
    note("the end"); if (up) { for (auto& [who, l] : links) if (l.h) S.Close(sockets, l.h, 0, "left", true); S.Say(friends, kKey, ""); Sleep(150); S.Shutdown(); }
    return 0;
}
