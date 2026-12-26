// fake_steam.cpp -- a steam_api64.dll for tests only: the few functions of steam/steam_link.cpp, between programs on this PC. Who one is
// comes from FAKE_STEAM_ID (1 to 5; 5 is nobody's friend; 0: "Steam isn't running"); FAKE_STEAM_LIBRARY: friends seem to play something else than Spacewar; FAKE_STEAM_APART="34": those two aren't friends.
//   x86_64-w64-mingw32-g++ -std=c++20 -shared -static -Iinclude -o steam_api64.dll verify/fake_steam.cpp -lws2_32
#include <winsock2.h>
#include <windows.h>
#include "u0081/port/steam_api.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <map>
#include <string>
using namespace u0081::steam;
#define OUT extern "C" __declspec(dllexport)
namespace {
const char* kNames[] = { "", "Denk", "J\xC3\xB6rg", "Char", "Nobody Here", "Stranger" };
int me; SOCKET s = INVALID_SOCKET; std::string mine; std::map<int, std::pair<ULONGLONG, std::string>> heard; std::deque<ConnectionChanged> calls; ConnectionChanged now_call; std::deque<std::string> held;
struct Conn { int who; uint32_t theirs; int state; bool in; ULONGLONG since; }; std::map<uint32_t, Conn> conns; uint32_t next = 100, listening;
struct Msg { Message m; std::string d; }; std::deque<Msg*> mail;
int no(uint64_t id) { return int(id - 76561197960265728ull); }
bool apart(int a, int b) { const char* v = getenv("FAKE_STEAM_APART"); return a == 5 || b == 5 || (v && strlen(v) > 1 && ((v[0] - '0' == a && v[1] - '0' == b) || (v[0] - '0' == b && v[1] - '0' == a))); }
void put(int who, char what, uint32_t a, uint32_t b, const void* d = nullptr, size_t n = 0) { std::string t(1, char(me)); t += what; t.append(reinterpret_cast<char*>(&a), 4); t.append(reinterpret_cast<char*>(&b), 4); if (n) t.append(static_cast<const char*>(d), n); sockaddr_in to{}; to.sin_family = AF_INET; to.sin_port = htons(u_short(47000 + who)); to.sin_addr.s_addr = htonl(INADDR_LOOPBACK); sendto(s, t.data(), int(t.size()), 0, reinterpret_cast<sockaddr*>(&to), sizeof to); }
void change(uint32_t h, int to, int reason = 0) { Conn& c = conns[h]; ConnectionChanged x{}; x.connection = h; x.before = c.state; x.info.state = c.state = to; x.info.reason = reason; x.info.who.type = 16; x.info.who.size = 8; x.info.who.id = 76561197960265728ull + uint64_t(c.who); x.info.listening = c.in ? listening : 0; calls.push_back(x); }
void pump() {
    static ULONGLONG last = 0; const ULONGLONG t = GetTickCount64(); if (t - last > 300) { last = t; for (int i = 1; i < 6; ++i) if (i != me) put(i, 'P', 0, 0, mine.data(), mine.size()); }
    static char b[70000]; int n;
    while ((n = recv(s, b, sizeof b, 0)) != 0) {
        if (n < 0) { if (WSAGetLastError() == WSAEWOULDBLOCK) break; continue; }
        if (n < 10) continue; const int who = b[0]; uint32_t a, c; memcpy(&a, b + 2, 4); memcpy(&c, b + 6, 4);
        if (b[1] == 'P') heard[who] = { t, std::string(b + 10, size_t(n - 10)) };
        else if (b[1] == 'C') { if (!listening) continue; const uint32_t h = next++; conns[h] = { who, a, 0, true, t }; change(h, kConnecting); }
        else if (b[1] == 'A' && conns.count(c)) { conns[c].theirs = a; change(c, kConnected); }
        else if (b[1] == 'X' && conns.count(c)) change(c, kClosedByOther, int(a));
        else if (b[1] == 'D' && conns.count(c)) { auto* m = new Msg{ {}, std::string(b + 10, size_t(n - 10)) }; m->m.data = m->d.data(); m->m.size = int(m->d.size()); m->m.connection = c; mail.push_back(m); }
    }
    for (auto& [h, c] : conns) if (!c.in && c.state == kConnecting && t - c.since > 4000) change(h, kProblem, 5003);
}
}
OUT int32_t SteamAPI_InitFlat(char* e) { const char* v = getenv("FAKE_STEAM_ID"); me = v ? atoi(v) : 0; if (!me) { strcpy(e, "Cannot create IPC pipe to Steam client process.  Steam is probably not running."); return 2; } if (strcmp(getenv("SteamAppId") ? getenv("SteamAppId") : "", "480") != 0) { char x[8] = ""; GetEnvironmentVariableA("SteamAppId", x, 8); if (strcmp(x, "480") != 0) { strcpy(e, "no app"); return 1; } } WSADATA w; WSAStartup(0x202, &w); s = socket(AF_INET, SOCK_DGRAM, 0); int big = 8 << 20; setsockopt(s, SOL_SOCKET, SO_RCVBUF, reinterpret_cast<char*>(&big), 4); sockaddr_in a{}; a.sin_family = AF_INET; a.sin_port = htons(u_short(47000 + me)); bind(s, reinterpret_cast<sockaddr*>(&a), sizeof a); u_long on = 1; ioctlsocket(s, FIONBIO, &on); return 0; }
OUT void SteamAPI_Shutdown() { mine = "gone"; closesocket(s); }
OUT int32_t SteamAPI_GetHSteamPipe() { return 1; }
OUT void SteamAPI_ManualDispatch_Init() {}
OUT void SteamAPI_ManualDispatch_RunFrame(int32_t) { pump(); }
OUT bool SteamAPI_ManualDispatch_GetNextCallback(int32_t, Callback* c) { if (calls.empty()) return false; now_call = calls.front(); calls.pop_front(); c->kind = kChanged; c->data = reinterpret_cast<uint8_t*>(&now_call); c->size = sizeof now_call; return true; }
OUT void SteamAPI_ManualDispatch_FreeLastCallback(int32_t) {}
OUT Self SteamAPI_SteamUser_v023() { return &me; }
OUT Self SteamAPI_SteamFriends_v018() { return &me; }
OUT Self SteamAPI_SteamNetworkingSockets_SteamAPI_v012() { return &me; }
OUT Self SteamAPI_SteamNetworkingUtils_SteamAPI_v004() { return &me; }
OUT bool SteamAPI_ISteamUser_BLoggedOn(Self) { return true; }
OUT uint64_t SteamAPI_ISteamUser_GetSteamID(Self) { return 76561197960265728ull + uint64_t(me); }
OUT const char* SteamAPI_ISteamFriends_GetPersonaName(Self) { return kNames[me]; }
OUT int32_t SteamAPI_ISteamFriends_GetFriendCount(Self, int32_t) { return 4; }
OUT uint64_t SteamAPI_ISteamFriends_GetFriendByIndex(Self, int32_t i, int32_t) { return 76561197960265728ull + uint64_t(me == 5 ? (i == 0 ? 1 : 4) : i + 1); }
OUT const char* SteamAPI_ISteamFriends_GetFriendPersonaName(Self, uint64_t id) { const int n = no(id); return n > 0 && n < 6 ? kNames[n] : "?"; }
OUT bool SteamAPI_ISteamFriends_GetFriendGamePlayed(Self, uint64_t id, Playing* p) { const int n = no(id); if (n == me || apart(n, me) || !heard.count(n) || GetTickCount64() - heard[n].first > 1500) return false; p->game = getenv("FAKE_STEAM_LIBRARY") ? 0x8000000002000000ull | 0xABCDEF : 480; return true; }
OUT const char* SteamAPI_ISteamFriends_GetFriendRichPresence(Self, uint64_t id, const char*) { static std::string t; t = heard.count(no(id)) ? heard[no(id)].second : ""; return t.c_str(); }
OUT void SteamAPI_ISteamFriends_RequestFriendRichPresence(Self, uint64_t) {}
OUT bool SteamAPI_ISteamFriends_SetRichPresence(Self, const char* k, const char* v) { if (!strcmp(k, "u0081")) mine = v; return true; }
OUT int32_t SteamAPI_ISteamFriends_GetFriendRelationship(Self, uint64_t id) { return apart(no(id), me) ? 0 : kFriend; }
OUT uint32_t SteamAPI_ISteamNetworkingSockets_CreateListenSocketP2P(Self, int32_t, int32_t, const void*) { return listening = 7; }
OUT uint32_t SteamAPI_ISteamNetworkingSockets_ConnectP2P(Self, const Identity& who, int32_t, int32_t, const void*) { const uint32_t h = next++; conns[h] = { no(who.id), 0, 0, false, GetTickCount64() }; change(h, kConnecting); put(conns[h].who, 'C', h, 0); return h; }
OUT int32_t SteamAPI_ISteamNetworkingSockets_AcceptConnection(Self, uint32_t h) { put(conns[h].who, 'A', h, conns[h].theirs); change(h, kConnected); return kOkay; }
OUT bool SteamAPI_ISteamNetworkingSockets_CloseConnection(Self, uint32_t h, int32_t why, const char*, bool) { if (!conns.count(h)) return false; if (conns[h].state < kClosedByOther) put(conns[h].who, 'X', uint32_t(why), conns[h].theirs); conns.erase(h); return true; }
OUT int32_t SteamAPI_ISteamNetworkingSockets_SendMessageToConnection(Self, uint32_t h, const void* d, uint32_t n, int32_t, int64_t*) { if (!conns.count(h) || conns[h].state != kConnected) return 3; put(conns[h].who, 'D', 0, conns[h].theirs, d, n); return kOkay; }
OUT uint32_t SteamAPI_ISteamNetworkingSockets_CreatePollGroup(Self) { return 9; }
OUT bool SteamAPI_ISteamNetworkingSockets_SetConnectionPollGroup(Self, uint32_t, uint32_t) { return true; }
OUT int32_t SteamAPI_ISteamNetworkingSockets_ReceiveMessagesOnPollGroup(Self, uint32_t, Message** m, int32_t n) { pump(); int k = 0; while (k < n && !mail.empty()) { m[k++] = &mail.front()->m; mail.pop_front(); } return k; }
OUT void SteamAPI_SteamNetworkingMessage_t_Release(Message* m) { delete reinterpret_cast<Msg*>(m); }
OUT void SteamAPI_ISteamNetworkingUtils_InitRelayNetworkAccess(Self) {}
OUT int32_t SteamAPI_ISteamNetworkingUtils_GetRelayNetworkStatus(Self, void*) { return kAvailable; }
