// lan_window.cpp -- LAN play: the window beside the startup window that asks for a name and host or join, and
// everything that has to be right before the game goes online.
//
// The game's online mode (FREE MISSION > ONLINE) talks to PSN. The toolkit gives it real sockets and a stand-in for
// PSN, psnr (lan\psnr.exe, https://github.com/sp00nznet/psnr), which the host runs. The toolkit is told by
// environment variables, set here before it reads them:
//
//   PS3_NET_ONLINE=1  PSNR_SERVER=<host>  PS3_NP_ONLINE_ID=<name>  PS3_NET_P2P_PORT=<free port>
//   PS3_NET_RELAY=1   all the players' traffic goes through psnr (tools/patch_port.py, np_psnr.c). Only the host's
//                     psnr.exe has to get through a firewall then, on one port (36100), and nobody else's anything.
//
// Steam needs none of that: no host, address, VPN or hole in a firewall. Every player's PC runs a psnr of its own (-friends) for
// the rooms made on it, a helper program (steam/steam_link.cpp) connects it to those of the Steam friends who have the game open,
// and the game's room search shows everybody's rooms.
//
// Without LAN play none of them is set, and the game is as offline as ever.
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <winsock2.h>
#include <ws2tcpip.h>
#include <iphlpapi.h>
#include <windows.h>
#include <objbase.h>
#include <oleauto.h>
#include <netfw.h>
#include <shellapi.h>
#include "psnr/psnr.h"
#include "u0081/port/lan.h"
#include "u0081/port/steam_side.h"
#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>
#ifdef _MSC_VER
#pragma comment(lib, "ws2_32.lib")
#pragma comment(lib, "iphlpapi.lib")
#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "oleaut32.lib")
#pragma comment(lib, "shell32.lib")
#pragma comment(lib, "user32.lib")
#endif

namespace u0081::port {
void* keys_beside_window();                                        // keys.cpp
namespace {
constexpr int kPort = 36100, kP2pPort = 3658, kSteamPort = 36120, kSteamGame = 36121;      // over Steam: this PC's server, for friends' and for the game
enum Mode { kOff, kHost, kJoin, kSteam = 4 };                      // (as kept in lan_settings.ini; 3 was an always-on server, before Steam)
struct Settings { int mode = kOff; std::string name, host; bool asked = false; } g;
HWND g_window; HFONT g_font; HANDLE g_job;

// ---- files ------------------------------------------------------------------------------------------------------
std::string beside_exe(const char* name) {
    char p[MAX_PATH]; GetModuleFileNameA(nullptr, p, sizeof p);
    if (char* s = std::strrchr(p, '\\')) s[1] = 0;
    return std::string(p) + name;
}
std::string full(const std::string& p) { char t[MAX_PATH]; return GetFullPathNameA(p.c_str(), sizeof t, t, nullptr) ? t : p; }
bool there(const std::string& p) { const DWORD a = GetFileAttributesA(p.c_str()); return a != INVALID_FILE_ATTRIBUTES && !(a & FILE_ATTRIBUTE_DIRECTORY); }
std::string server_path() {
    for (const char* p : { "psnr.exe", "..\\lan\\psnr.exe", "..\\..\\lan\\psnr.exe" }) if (there(beside_exe(p))) return full(beside_exe(p));
    return "";
}
// A second copy on the same PC (7 - second copy for LAN test.bat) keeps its own name and choice.
bool second_copy() { const char* v = std::getenv("U0081_LAN_SECOND"); return v && *v == '1'; }
const char* section() { return second_copy() ? "second" : "lan"; }
std::string ini() { return beside_exe("lan_settings.ini"); }

void load() {
    char user[64] = "", v[256]; DWORD n = sizeof user;
    if (!GetEnvironmentVariableA("USERNAME", user, n)) user[0] = 0;
    std::string first = second_copy() ? "Player2" : lan_name_from(user);
    GetPrivateProfileStringA(section(), "name", first.c_str(), v, sizeof v, ini().c_str()); g.name = v;
    GetPrivateProfileStringA(section(), "host", second_copy() ? "127.0.0.1" : "", v, sizeof v, ini().c_str()); g.host = v;
    g.mode = int(GetPrivateProfileIntA(section(), "mode", second_copy() ? kJoin : kOff, ini().c_str()));
    if (g.mode != kHost && g.mode != kJoin && g.mode != kSteam) g.mode = second_copy() && g.mode == 3 ? kJoin : kOff;
    g.asked = GetPrivateProfileIntA("lan", "firewall_asked", 0, ini().c_str()) != 0;
}
void save() {
    const auto put = [](const char* k, const std::string& t) { WritePrivateProfileStringA(section(), k, t.c_str(), ini().c_str()); };
    put("name", g.name); put("host", g.host); put("mode", std::to_string(g.mode));
    WritePrivateProfileStringA("lan", "firewall_asked", g.asked ? "1" : "0", ini().c_str());
}

// ---- the network ------------------------------------------------------------------------------------------------
void sockets() { static const bool once = [] { WSADATA w; return WSAStartup(MAKEWORD(2, 2), &w) == 0; }(); (void)once; }

// This PC's addresses, the one to give away first: Radmin or Hamachi, then the home network, then the rest.
std::vector<LanAddress> addresses() {
    sockets();
    std::vector<LanAddress> all; std::vector<char> room(32768); ULONG size = ULONG(room.size());
    const ULONG flags = GAA_FLAG_SKIP_ANYCAST | GAA_FLAG_SKIP_MULTICAST | GAA_FLAG_SKIP_DNS_SERVER | GAA_FLAG_INCLUDE_GATEWAYS;
    ULONG r;
    while ((r = GetAdaptersAddresses(AF_INET, flags, nullptr, reinterpret_cast<IP_ADAPTER_ADDRESSES*>(room.data()), &size)) == ERROR_BUFFER_OVERFLOW) room.resize(size);
    if (r != NO_ERROR) return all;
    for (auto* a = reinterpret_cast<IP_ADAPTER_ADDRESSES*>(room.data()); a; a = a->Next) {
        if (a->OperStatus != IfOperStatusUp || a->IfType == IF_TYPE_SOFTWARE_LOOPBACK) continue;
        for (auto* u = a->FirstUnicastAddress; u; u = u->Next) {
            if (u->Address.lpSockaddr->sa_family != AF_INET) continue;
            const uint8_t* b = reinterpret_cast<const uint8_t*>(&reinterpret_cast<sockaddr_in*>(u->Address.lpSockaddr)->sin_addr);
            char t[20], name[128] = ""; std::snprintf(t, sizeof t, "%u.%u.%u.%u", b[0], b[1], b[2], b[3]);
            WideCharToMultiByte(CP_ACP, 0, a->FriendlyName, -1, name, sizeof name, nullptr, nullptr);
            all.push_back({ t, name, a->FirstGatewayAddress != nullptr });
        }
    }
    lan_sort(all);
    return all;
}

// 1 connected, 0 no answer, -1 no such address
int reach(const std::string& host, int port, int ms) {
    sockets();
    addrinfo hint{}, *found = nullptr; hint.ai_family = AF_INET; hint.ai_socktype = SOCK_STREAM;
    if (getaddrinfo(host.c_str(), std::to_string(port).c_str(), &hint, &found) != 0 || !found) return -1;
    SOCKET s = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP); int ok = 0;
    if (s != INVALID_SOCKET) {
        u_long nb = 1; ioctlsocket(s, FIONBIO, &nb);
        if (connect(s, found->ai_addr, int(found->ai_addrlen)) == 0) ok = 1;
        else if (WSAGetLastError() == WSAEWOULDBLOCK) {
            fd_set w, e; FD_ZERO(&w); FD_ZERO(&e); FD_SET(s, &w); FD_SET(s, &e); timeval t{ ms / 1000, ms % 1000 * 1000 };
            ok = select(0, nullptr, &w, &e, &t) > 0 && FD_ISSET(s, &w);
        }
        closesocket(s);
    }
    freeaddrinfo(found);
    return ok;
}

// The first port from 3658 up that nothing on this PC uses. The game only opens it in a room, so another copy of the
// game is told by a mutex that is held as long as this one runs.
int free_port() {
    sockets();
    static int mine = 0; if (mine) return mine;
    for (int p = kP2pPort; p < kP2pPort + 8; ++p) {
        sockaddr_in a{}; a.sin_family = AF_INET; a.sin_port = htons(u_short(p));
        SOCKET u = socket(AF_INET, SOCK_DGRAM, 0), t = socket(AF_INET, SOCK_STREAM, 0);
        const bool ok = bind(u, reinterpret_cast<sockaddr*>(&a), sizeof a) == 0 && bind(t, reinterpret_cast<sockaddr*>(&a), sizeof a) == 0;
        closesocket(u); closesocket(t);
        if (!ok) continue;
        const HANDLE m = CreateMutexA(nullptr, FALSE, ("u0081_p2p_port_" + std::to_string(p)).c_str());
        if (m && GetLastError() == ERROR_ALREADY_EXISTS) { CloseHandle(m); continue; }
        return mine = p;
    }
    return kP2pPort;
}

// ---- Windows Firewall ---------------------------------------------------------------------------------------------
// Radmin and Hamachi networks count as "public", where Windows lets nothing in that has no rule. And a closed or refused
// "allow access?" question leaves a rule that blocks, which beats every rule that allows.
enum Wall { kWallOk, kWallNoRule, kWallBlocked, kWallBlocksAll, kWallUnknown };
Wall firewall(const std::string& program) {
    const HRESULT init = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    Wall result = kWallUnknown; INetFwPolicy2* policy = nullptr;
    if (SUCCEEDED(CoCreateInstance(__uuidof(NetFwPolicy2), nullptr, CLSCTX_INPROC_SERVER, __uuidof(INetFwPolicy2), reinterpret_cast<void**>(&policy))) && policy) {
        long now = 0; policy->get_CurrentProfileTypes(&now);
        bool on = false, all = false;
        for (long p : { 1l, 2l, 4l }) if (now & p) {
            VARIANT_BOOL v = VARIANT_FALSE; policy->get_FirewallEnabled(NET_FW_PROFILE_TYPE2(p), &v);
            if (v == VARIANT_FALSE) continue;
            on = true; v = VARIANT_FALSE; policy->get_BlockAllInboundTraffic(NET_FW_PROFILE_TYPE2(p), &v); all |= v != VARIANT_FALSE;
        }
        if (!on) result = kWallOk;
        else if (all) result = kWallBlocksAll;
        else {
            wchar_t want[MAX_PATH] = L""; MultiByteToWideChar(CP_ACP, 0, program.c_str(), -1, want, MAX_PATH);
            bool tcp = false, udp = false, block = false;
            INetFwRules* rules = nullptr; IUnknown* unk = nullptr; IEnumVARIANT* each = nullptr;
            if (SUCCEEDED(policy->get_Rules(&rules)) && rules && SUCCEEDED(rules->get__NewEnum(&unk)) && unk && SUCCEEDED(unk->QueryInterface(__uuidof(IEnumVARIANT), reinterpret_cast<void**>(&each)))) {
                VARIANT v; VariantInit(&v); ULONG n = 0;
                while (each->Next(1, &v, &n) == S_OK && n) {
                    INetFwRule* rule = nullptr;
                    if (v.vt == VT_DISPATCH && v.pdispVal && SUCCEEDED(v.pdispVal->QueryInterface(__uuidof(INetFwRule), reinterpret_cast<void**>(&rule)))) {
                        BSTR app = nullptr; NET_FW_RULE_DIRECTION dir = NET_FW_RULE_DIR_OUT; VARIANT_BOOL enabled = VARIANT_FALSE; NET_FW_ACTION act = NET_FW_ACTION_BLOCK; long protocol = 0, profiles = 0;
                        rule->get_ApplicationName(&app); rule->get_Direction(&dir); rule->get_Enabled(&enabled);
                        if (app && dir == NET_FW_RULE_DIR_IN && enabled != VARIANT_FALSE && _wcsicmp(app, want) == 0) {
                            rule->get_Action(&act); rule->get_Protocol(&protocol); rule->get_Profiles(&profiles);
                            if (act == NET_FW_ACTION_BLOCK) block |= (profiles & now) != 0;
                            else if ((profiles & now) == now) { tcp |= protocol == 256 || protocol == 6; udp |= protocol == 256 || protocol == 17; }
                        }
                        if (app) SysFreeString(app);
                        rule->Release();
                    }
                    VariantClear(&v);
                }
                result = block ? kWallBlocked : tcp && udp ? kWallOk : kWallNoRule;
            }
            if (each) each->Release();
            if (unk) unk->Release();
            if (rules) rules->Release();
        }
        policy->Release();
    }
    if (SUCCEEDED(init)) CoUninitialize();
    return result;
}
// Every rule there is for these programs goes, and one that allows them on every network comes. Windows asks first.
bool allow(HWND w, const std::vector<std::string>& programs) {
    std::string line = "/d /s /c \"";
    for (size_t i = 0; i < programs.size(); ++i) {
        const std::string& p = programs[i];
        line += std::string(i ? " & " : "") + "netsh advfirewall firewall delete rule name=all dir=in program=\"" + p + "\" & netsh advfirewall firewall add rule name=\"Gundam 0081 decomp - LAN play\" dir=in action=allow program=\"" + p + "\" enable=yes profile=any";
    }
    line += "\"";
    char cmd[MAX_PATH]; GetSystemDirectoryA(cmd, sizeof cmd);
    const std::string exe = std::string(cmd) + "\\cmd.exe";
    SHELLEXECUTEINFOA x{}; x.cbSize = sizeof x; x.fMask = SEE_MASK_NOCLOSEPROCESS; x.hwnd = w; x.lpVerb = "runas"; x.lpFile = exe.c_str(); x.lpParameters = line.c_str(); x.nShow = SW_HIDE;
    if (!ShellExecuteExA(&x) || !x.hProcess) return false;         // answered No
    WaitForSingleObject(x.hProcess, 30000); CloseHandle(x.hProcess);
    return true;
}

// ---- hosting --------------------------------------------------------------------------------------------------------
// psnr, without a window. It ends with the game, however that ends: the job object closes with this process.
bool start_server(const std::string& path, const std::string& how, int port, std::string& why) {
    SECURITY_ATTRIBUTES sa{ sizeof sa, nullptr, TRUE };
    HANDLE log = CreateFileA(beside_exe("lan_server_log.txt").c_str(), GENERIC_WRITE, FILE_SHARE_READ, &sa, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    HANDLE in = CreateFileA("NUL", GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, &sa, OPEN_EXISTING, 0, nullptr);
    STARTUPINFOA si{}; si.cb = sizeof si; si.dwFlags = STARTF_USESTDHANDLES; si.hStdInput = in; si.hStdOutput = log; si.hStdError = log;
    PROCESS_INFORMATION pi{};
    std::string line = "\"" + path + "\" " + how + " -v -http=";
    const BOOL ok = CreateProcessA(path.c_str(), line.data(), nullptr, nullptr, TRUE, CREATE_NO_WINDOW | CREATE_SUSPENDED, nullptr, nullptr, &si, &pi);
    const DWORD error = GetLastError();
    if (log != INVALID_HANDLE_VALUE) CloseHandle(log);
    if (in != INVALID_HANDLE_VALUE) CloseHandle(in);
    if (!ok) { why = "Windows would not start lan\\psnr.exe (error " + std::to_string(error) + "). An antivirus program may have blocked it."; return false; }
    if (!g_job) {
        g_job = CreateJobObjectA(nullptr, nullptr);
        JOBOBJECT_EXTENDED_LIMIT_INFORMATION l{}; l.BasicLimitInformation.LimitFlags = JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE;
        SetInformationJobObject(g_job, JobObjectExtendedLimitInformation, &l, sizeof l);
    }
    AssignProcessToJobObject(g_job, pi.hProcess);
    ResumeThread(pi.hThread); CloseHandle(pi.hThread);
    bool up = false;
    for (int i = 0; i < 40 && !up; ++i) { if (WaitForSingleObject(pi.hProcess, 100) == WAIT_OBJECT_0) break; up = reach("127.0.0.1", port, 300) == 1; }
    CloseHandle(pi.hProcess);
    if (!up) why = "The LAN server (lan\\psnr.exe) stopped as soon as it started. Another program may be using port " + std::to_string(port) + ", or an antivirus program closed it.";
    return up;
}

// ---- the window -----------------------------------------------------------------------------------------------------
enum { ID_OFF = 301, ID_HOST, ID_JOIN, ID_STEAM = ID_OFF + kSteam, ID_NAME, ID_MINE, ID_THEIRS, ID_FRIENDS, ID_STATUS };
struct Row { HWND w; int modes; }; std::vector<Row> g_rows;                                 // what is shown in which modes (a bit each)
constexpr UINT_PTR kSteamTimer = 7; std::vector<SteamFriend> g_listed; std::string g_steam_why;
void status(const char* t) { SetDlgItemTextA(g_window, ID_STATUS, t); UpdateWindow(GetDlgItem(g_window, ID_STATUS)); }
std::string text(int id) { char t[256] = ""; GetDlgItemTextA(g_window, id, t, sizeof t); return t; }
// The Steam friends who have the game open, as it is now.
void show_steam(bool anew) {
    const HWND box = GetDlgItem(g_window, ID_FRIENDS); const SteamView v = steam_view();
    if (anew || v.friends != g_listed) {
        g_listed = v.friends; SendMessageA(box, WM_SETREDRAW, FALSE, 0); SendMessageA(box, LB_RESETCONTENT, 0, 0);
        for (auto& f : g_listed) SendMessageA(box, LB_ADDSTRING, 0, LPARAM((f.name + (f.ready ? "  -  playing" : "  -  starting the game")).c_str()));
        if (g_listed.empty()) SendMessageA(box, LB_ADDSTRING, 0, LPARAM("(nobody else yet)"));
        SendMessageA(box, WM_SETREDRAW, TRUE, 0); InvalidateRect(box, nullptr, TRUE);
    }
    const std::string& s = v.state; std::string t;
    if (!g_steam_why.empty()) t = g_steam_why;
    else if (s.empty()) t = "Asking Steam...";
    else if (s == "off") t = "Steam isn't running. Start it and sign in; this goes on by itself.";
    else if (s == "signing") t = "Waiting for Steam to be online...";
    else if (s != "ready") t = "Steam: " + s.substr(std::min<size_t>(s.size(), 6));
    else t = "Ready. Press Play, then in the game: FREE MISSION > ONLINE. Make a room, or search: your friends' rooms are all there.\r\n\r\nIt doesn't matter who starts first. While you play, Steam shows \"Spacewar\".";
    if (text(ID_STATUS) != t) status(t.c_str());
}
// Only what the choice needs is there to see.
void show_mode() {
    CheckRadioButton(g_window, ID_OFF, ID_STEAM, ID_OFF + g.mode);
    for (const Row& r : g_rows) ShowWindow(r.w, r.modes >> g.mode & 1 ? SW_SHOWNA : SW_HIDE);
    if (g.mode == kSteam) {
        g_steam_why.clear(); steam_start(g_steam_why); SetTimer(g_window, kSteamTimer, 500, nullptr); show_steam(true); return;
    }
    KillTimer(g_window, kSteamTimer); steam_stop();
    status(g.mode == kHost ? "Give your friends the address above, then press Play. In the game: FREE MISSION > ONLINE, and make a room."
         : g.mode == kJoin ? "Type the host's address, then press Play once the host's game is open. In the game: FREE MISSION > ONLINE, and search for rooms."
                           : "The game starts offline.\r\n\r\nTo play with friends:\r\nSteam - with Steam friends; the easiest\r\nHost, Join - on one network, or with Radmin VPN");
}
LRESULT CALLBACK proc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == WM_COMMAND) {
        const int id = LOWORD(wp);
        if (HIWORD(wp) == BN_CLICKED && id >= ID_OFF && id <= ID_STEAM) {
            if (g.mode == id - ID_OFF) return 0;
            g.mode = id - ID_OFF; show_mode();
            if (g.mode == kJoin && text(ID_THEIRS).empty()) SetFocus(GetDlgItem(w, ID_THEIRS));
        }
        else if (id == IDOK) PostMessageA(GetWindow(w, GW_OWNER), WM_COMMAND, IDOK, 0);       // Enter: as Play
        return 0;
    }
    if (msg == WM_TIMER && wp == kSteamTimer) { if (g.mode == kSteam) show_steam(false); return 0; }
    if (msg == WM_CLOSE) return 0;                                 // it goes with the startup window
    return DefWindowProcA(w, msg, wp, lp);
}
void make(HWND parent) {
    load();
    if (!g_font) g_font = CreateFontA(-12, 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, CLEARTYPE_QUALITY, 0, "Segoe UI");
    WNDCLASSEXA c{}; c.cbSize = sizeof c; c.lpfnWndProc = proc; c.hInstance = GetModuleHandleA(nullptr); c.lpszClassName = "u0081_lan";
    c.hCursor = LoadCursorA(nullptr, MAKEINTRESOURCEA(32512)); c.hbrBackground = HBRUSH(COLOR_BTNFACE + 1);
    RegisterClassExA(&c);
    const DWORD style = WS_CAPTION | WS_POPUP;
    RECT r{ 0, 0, 330, 316 }, at{}; AdjustWindowRectEx(&r, style, FALSE, 0);
    const int wide = r.right - r.left, high = r.bottom - r.top;
    const HWND keys = HWND(keys_beside_window());                  // under the keys window
    GetWindowRect(keys ? keys : parent, &at);
    int x = keys ? at.left : at.right + 8, y = keys ? at.bottom + 8 : at.top;
    MONITORINFO m{}; m.cbSize = sizeof m;
    if (GetMonitorInfoA(MonitorFromWindow(parent, MONITOR_DEFAULTTONEAREST), &m) && y + high > m.rcWork.bottom) {      // no room there: on the other side
        GetWindowRect(parent, &at); y = at.top;
        x = keys && x > at.left ? std::max(int(m.rcWork.left), int(at.left) - wide - 8) : std::min(int(m.rcWork.right) - wide, int(at.right) + 8);
    }
    HWND w = g_window = CreateWindowExA(0, c.lpszClassName, "Gundam Senki 0081 - LAN play", style, x, y, wide, high, parent, nullptr, c.hInstance, nullptr);
    if (!w) return;
    g_rows.clear();
    const auto add = [&](DWORD ex, const char* cls, const char* t, DWORD s, int cx, int cy, int cw, int ch, int id, int modes = 0) {
        const HWND h = CreateWindowExA(ex, cls, t, WS_CHILD | (modes ? 0 : WS_VISIBLE) | s, cx, cy, cw, ch, w, HMENU(INT_PTR(id)), c.hInstance, nullptr); if (modes) g_rows.push_back({ h, modes }); SendMessageA(h, WM_SETFONT, WPARAM(g_font), TRUE); };
    constexpr int host = 1 << kHost, join = 1 << kJoin, steam = 1 << kSteam, any = host | join | steam;
    std::string mine;
    { const auto all = addresses(); for (size_t i = 0; i < all.size() && i < 3; ++i) mine += (i ? "\r\n" : "") + all[i].ip + "  (" + all[i].name + ")"; if (mine.empty()) mine = "(no network)"; }
    add(0, "BUTTON", "Off", BS_AUTORADIOBUTTON | WS_GROUP | WS_TABSTOP, 16, 12, 46, 20, ID_OFF);
    add(0, "BUTTON", "Host", BS_AUTORADIOBUTTON, 68, 12, 50, 20, ID_HOST);
    add(0, "BUTTON", "Join", BS_AUTORADIOBUTTON, 126, 12, 46, 20, ID_JOIN);
    add(0, "BUTTON", "Steam", BS_AUTORADIOBUTTON, 182, 12, 60, 20, ID_STEAM);
    add(0, "STATIC", "Your name:", WS_GROUP, 16, 45, 92, 18, -1, any);
    add(WS_EX_CLIENTEDGE, "EDIT", g.name.c_str(), ES_AUTOHSCROLL | WS_TABSTOP, 112, 42, 202, 23, ID_NAME, any);
    add(0, "STATIC", "Your address,\r\nfor friends:", 0, 16, 75, 92, 34, -1, host);
    add(WS_EX_CLIENTEDGE, "EDIT", mine.c_str(), ES_READONLY | ES_MULTILINE | ES_AUTOHSCROLL | WS_TABSTOP, 112, 73, 202, 54, ID_MINE, host);
    add(0, "STATIC", "Host's address:", 0, 16, 76, 92, 18, -1, join);
    add(WS_EX_CLIENTEDGE, "EDIT", g.host.c_str(), ES_AUTOHSCROLL | WS_TABSTOP, 112, 73, 202, 23, ID_THEIRS, join);
    add(0, "STATIC", "Friends with the\r\ngame open:", 0, 16, 75, 92, 34, -1, steam);
    add(WS_EX_CLIENTEDGE, "LISTBOX", "", LBS_NOSEL | LBS_NOINTEGRALHEIGHT | WS_VSCROLL, 112, 73, 202, 118, ID_FRIENDS, steam);
    add(0, "STATIC", "", SS_NOPREFIX | WS_GROUP, 16, 204, 298, 104, ID_STATUS);
    SendDlgItemMessageA(w, ID_NAME, EM_LIMITTEXT, 16, 0); SendDlgItemMessageA(w, ID_THEIRS, EM_LIMITTEXT, 100, 0);
    show_mode();
    ShowWindow(w, SW_SHOWNOACTIVATE);
}

// ---- Play --------------------------------------------------------------------------------------------------------------
bool stay(HWND w, const std::string& t) { MessageBoxA(w, t.c_str(), "LAN play", MB_OK | MB_ICONWARNING); show_mode(); return false; }
void env(const char* k, const std::string& v) { _putenv_s(k, v.c_str()); }

// False: stay in the startup window (the player has been told why).
bool ready(HWND w) {
    if (!g_window || !IsWindow(g_window)) return true;
    g.name = lan_trim(text(ID_NAME)); g.host = lan_first_word(text(ID_THEIRS));
    if (g.mode == kOff) { if (!lan_name_valid(g.name)) g.name = lan_name_from(g.name.c_str()); save(); return true; }
    if (!lan_name_valid(g.name)) return stay(g_window, "That name can't be used.\n\nA name has 3 to 16 letters, numbers, - or _ (no spaces), and starts with a letter.");
    std::string host = g.host; int port = kPort;
    if (g.mode == kSteam) {
        const SteamView v = steam_view();
        if (!g_steam_why.empty()) return stay(g_window, g_steam_why);
        if (v.state != "ready") return stay(g_window, v.state == "off" ? "Steam isn't running.\n\nStart Steam, sign in, and press Play again." : v.state.rfind("error ", 0) == 0 ? "Steam can't be used just now:\n\n" + v.state.substr(6) + "\n\nCheck that Steam is installed, open and signed in." : "Steam isn't ready yet. Wait until the window says so.");
        host = "127.0.0.1"; port = kSteamGame;
    }
    else if (g.mode == kHost) host = "127.0.0.1";
    else if (!lan_address(g.host, host, port)) return stay(g_window, "Type the host's address.\n\nThe host sees it in this same window. With Radmin it starts with 26.");
    const bool here = host == "127.0.0.1" || host == "localhost";
    const HCURSOR arrow = SetCursor(LoadCursorA(nullptr, MAKEINTRESOURCEA(32514)));                 // the waiting one
    struct Back { HCURSOR c; ~Back() { SetCursor(c); } } back{ arrow };

    char self[MAX_PATH]; GetModuleFileNameA(nullptr, self, sizeof self);
    const std::string server = server_path();
    if (g.mode == kSteam) {
        if (!g.asked) { if (firewall(self) != kWallOk) allow(g_window, { self }); g.asked = true; }      // (as below: not needed to play)
        if (server.empty()) return stay(g_window, "lan\\psnr.exe is missing, and playing online needs it.\n\nIf it was there before, an antivirus program may have removed it.");
        std::string why; static bool ours = false;                 // (Play may be pressed again after something else was wrong)
        status("Getting ready for your friends...");
        if (!ours && reach("127.0.0.1", kSteamGame, 300) == 1) return stay(g_window, "Another copy of the game is already playing over Steam on this PC. Close it first.");
        if (!ours && !start_server(server, "-friends -addr 127.0.0.1:" + std::to_string(kSteamPort) + " -local 127.0.0.1:" + std::to_string(kSteamGame), kSteamGame, why)) return stay(g_window, why);
        ours = true;
        if (!steam_play(kSteamPort, kSteamGame, why)) return stay(g_window, why);
    } else if (g.mode == kHost) {
        if (server.empty()) return stay(g_window, "lan\\psnr.exe is missing, and the host needs it.\n\nIf it was there before, an antivirus program may have removed it.");
        status("Checking Windows Firewall...");
        Wall wall = firewall(server);
        std::fprintf(stderr, "[lan] firewall for %s: %d, the game: %d\n", server.c_str(), int(wall), int(firewall(self)));
        if (wall == kWallNoRule || wall == kWallBlocked || wall == kWallUnknown) {
            MessageBoxA(g_window, "Windows Firewall has to let your friends reach this PC.\n\nWindows will now ask for permission: choose Yes. This is only needed once.", "LAN play", MB_OK | MB_ICONINFORMATION);
            const bool yes = allow(g_window, { server, self });
            const Wall after = firewall(server);
            std::fprintf(stderr, "[lan] firewall after asking: %s, %d\n", yes ? "yes" : "no", int(after));
            if (after == kWallOk) g.asked = true;
            wall = after == kWallUnknown && yes ? kWallOk : after;
        }
        if (wall != kWallOk && MessageBoxA(g_window, wall == kWallBlocksAll
                ? "Windows Firewall is set to block all incoming connections, so your friends can't reach this PC.\n\nTurn that off under Windows Security > Firewall & network protection (click each network, and clear \"Blocks all incoming connections\").\n\nPlay anyway?"
                : "Windows Firewall still blocks this PC, so your friends can't join.\n\nPress Play again and choose Yes when Windows asks.\n\nPlay anyway?", "LAN play", MB_YESNO | MB_ICONWARNING | MB_DEFBUTTON2) != IDYES) { show_mode(); return false; }
        status("Starting the LAN server...");
        std::string why;
        if (reach("127.0.0.1", kPort, 300) == 1) std::fprintf(stderr, "[lan] a server is already running on this PC; using it\n");
        else if (!start_server(server, "-relay", kPort, why)) return stay(g_window, why);
    } else {
        if (!here && !g.asked) {                                   // only so that Windows doesn't ask in the middle of the game; not needed to play
            if (firewall(self) != kWallOk) allow(g_window, { self });
            g.asked = true;
        }
        status("Looking for the host...");
        const int r = reach(host, port, 5000);
        if (r < 0) return stay(g_window, "\"" + g.host + "\" is not an address.\n\nIt should look like 26.12.34.56.");
        if (r == 0) return stay(g_window, "No answer from " + g.host + ".\n\n"
            "- The host has to press Play first, with \"Host\" chosen.\n"
            "- Check the address against the one in the host's window.\n"
            "- With Radmin or Hamachi, you both have to be in the same network there.\n"
            "- If all that is right, the host's firewall or antivirus program is blocking lan\\psnr.exe.");
    }
    // Say hello as the game will: finds a name that is taken before the game does.
    const int p2p = free_port();
    uint32_t user = 0; uint8_t ip[4] = {};
    psnr_client* c = psnr_connect(host.c_str(), uint16_t(port), "NPWR00134_00", g.name.c_str(), uint16_t(p2p), &user, ip);
    if (!c) {
        if (psnr_connect_error() == PSNR_E_NAME_TAKEN) return stay(g_window, "Someone in the host's game is already called " + g.name + ". Choose another name.");
        return stay(g_window, g.mode == kSteam ? "The server on this PC (lan\\psnr.exe) doesn't answer. Close the game and start it again." : "The host answered, but not as a Gundam 0081 LAN server. Check the address.");
    }
    const int relay = psnr_relay_available(c);
    psnr_close(c);
    std::fprintf(stderr, "[lan] %s as \"%s\", server %s:%d, seen from %u.%u.%u.%u, relay %s, port %d\n", g.mode == kHost ? "host" : g.mode == kSteam ? "Steam" : "join", g.name.c_str(), host.c_str(), port, ip[0], ip[1], ip[2], ip[3], relay ? "on" : "OFF (an older host)", p2p);
    save();
    env("PS3_NET_ONLINE", "1"); env("PSNR_SERVER", host + ":" + std::to_string(port)); env("PS3_NP_ONLINE_ID", g.name);
    env("PS3_NET_P2P_PORT", std::to_string(p2p)); env("PS3_NET_RELAY", "1");
    return true;
}
// While playing: the game says little or nothing of why its online menu doesn't work.
void problem(int kind) {
    static std::atomic<uint64_t> said[4]; const uint64_t now = GetTickCount64();
    if (kind < 0 || kind > 3 || (said[kind] && now - said[kind] < 60000)) return;
    said[kind] = now;
    static const int way = g.mode == kSteam;
    static constexpr const char* kText[2][4] = { {
        "Another player in the host's game has the same name as you.\n\nClose the game, choose another name in the LAN window, and join again.",
        "The host's game doesn't answer.\n\nThe host may have closed it. Once it is open again, leave the online menu and go back in.",
        "The connection to the host's game was lost.\n\nThe host may have closed the game. Once it is open again, leave the online menu and go back in.",
        "The host's game refused the connection." }, {
        "Somebody in that room has the same name as you.\n\nJoin another room, or close the game, choose another name in the LAN window, and start again.",
        "The server on this PC (lan\\psnr.exe) doesn't answer, so online play doesn't work.\n\nClose the game and start it again. An antivirus program may have closed it.",
        "The server on this PC (lan\\psnr.exe) stopped, so online play doesn't work.\n\nClose the game and start it again. An antivirus program may have closed it.",
        "The server on this PC (lan\\psnr.exe) refused the connection.\n\nClose the game and start it again." } };
    CloseHandle(CreateThread(nullptr, 0, [](void* t) -> DWORD { MessageBoxA(nullptr, static_cast<const char*>(t), "Gundam Senki 0081 - LAN play", MB_OK | MB_ICONWARNING | MB_TOPMOST | MB_SETFOREGROUND); return 0; }, const_cast<char*>(kText[way][kind]), 0, nullptr));
}
bool message(MSG& m) {
    if (!g_window || !IsWindow(g_window) || (m.hwnd != g_window && !IsChild(g_window, m.hwnd))) return false;
    if (m.message == WM_KEYDOWN && m.wParam == VK_ESCAPE) return true;
    if (IsDialogMessageA(g_window, &m)) return true;
    TranslateMessage(&m); DispatchMessageA(&m);
    return true;
}
} // namespace
} // namespace u0081::port

// for the startup window (tools/patch_port.py)
extern "C" void u0081_lan_beside(void* owner) { u0081::port::make(HWND(owner)); }
extern "C" int u0081_lan_message(void* m) { return u0081::port::message(*static_cast<MSG*>(m)); }
extern "C" void u0081_lan_problem(int kind) { u0081::port::problem(kind); }                 // np_psnr.c (tools/patch_port.py)
extern "C" int u0081_lan_ready(void* owner) { return u0081::port::ready(HWND(owner)); }
#endif
