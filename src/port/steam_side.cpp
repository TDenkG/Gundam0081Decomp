// steam_side.cpp -- starts steam_link.exe (steam/steam_link.cpp), which talks to Steam, and talks to it. It has no window, writes
// steam_log.txt beside the game's .exe, and ends with the game, however that ends.
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include "u0081/port/steam_side.h"
#include <windows.h>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <thread>

namespace u0081::port {
namespace {
struct Helper { HANDLE process = nullptr, in = nullptr; };
std::mutex g_lock; Helper g; SteamView g_view; std::vector<SteamFriend> g_coming; size_t g_expect = 0; std::string g_answer; unsigned g_run = 0;

std::string beside(const char* name) { char p[MAX_PATH]; GetModuleFileNameA(nullptr, p, sizeof p); if (char* s = std::strrchr(p, '\\')) s[1] = 0; return std::string(p) + name; }
std::string shown_as(const std::string& utf8) {                    // what the window can show of a name
    wchar_t w[300]; const int n = MultiByteToWideChar(CP_UTF8, 0, utf8.c_str(), -1, w, 300); if (n <= 0) return "?";
    char t[600]; return WideCharToMultiByte(CP_ACP, 0, w, -1, t, sizeof t, nullptr, nullptr) > 0 ? t : "?";
}
bool starts(const std::string& s, const char* with) { return s.rfind(with, 0) == 0; }

void heard(const std::string& t) {                                 // under g_lock
    if (starts(t, "state ")) { g_view.state = t.substr(6); if (g_view.state != "ready") g_view.friends.clear(); }
    else if (starts(t, "me ")) g_view.me = shown_as(t.substr(3));
    else if (starts(t, "friends ")) { g_expect = size_t(std::strtoul(t.c_str() + 8, nullptr, 10)); g_coming.clear(); if (!g_expect) g_view.friends.clear(); }
    else if (starts(t, "friend ")) {
        const size_t a = t.find(' ', 7), b = a == std::string::npos ? a : t.find(' ', a + 1); if (b == std::string::npos) return;
        g_coming.push_back({ t.substr(7, a - 7), shown_as(t.substr(b + 1)), t.compare(a + 1, b - a - 1, "ready") == 0 }); if (g_coming.size() == g_expect) g_view.friends = g_coming;
    }
    else if (t == "playing" || starts(t, "failed ")) g_answer = t;
}
void read(HANDLE out, unsigned run) {
    std::string line; char b[4096]; DWORD n = 0;
    while (ReadFile(out, b, sizeof b, &n, nullptr) && n) for (DWORD i = 0; i < n; ++i) {
        if (b[i] == '\r') continue;
        if (b[i] != '\n') { if (line.size() < 2000) line += b[i]; continue; }
        { const std::lock_guard<std::mutex> l(g_lock); if (run == g_run) heard(line); }
        line.clear();
    }
    CloseHandle(out); const std::lock_guard<std::mutex> l(g_lock);
    if (run == g_run) { if (!starts(g_view.state, "error")) g_view.state = "error The Steam helper (steam_link.exe) stopped."; g_answer = "failed The Steam helper (steam_link.exe) stopped."; g_view.friends.clear(); }
}
bool say(const std::string& t) { DWORD n = 0; const std::string l = t + "\n"; return g.in && WriteFile(g.in, l.data(), DWORD(l.size()), &n, nullptr) && n == l.size(); }
std::string wait_answer(int ms) { for (int i = 0; i < ms / 20; ++i) { { const std::lock_guard<std::mutex> l(g_lock); if (!g_answer.empty()) return g_answer; } Sleep(20); } return "failed The Steam helper (steam_link.exe) didn't answer."; }
std::string ask(const std::string& t, int ms) { { const std::lock_guard<std::mutex> l(g_lock); g_answer.clear(); if (!say(t)) return "failed The Steam helper (steam_link.exe) isn't running."; } return wait_answer(ms); }
} // namespace

bool steam_start(std::string& why) {
    if (g.process && WaitForSingleObject(g.process, 0) == WAIT_TIMEOUT) return true;
    steam_stop();
    const std::string exe = beside("steam_link.exe");
    if (GetFileAttributesA(exe.c_str()) == INVALID_FILE_ATTRIBUTES) { why = "steam_link.exe is missing beside the game. Build the decomp again."; return false; }
    SECURITY_ATTRIBUTES sa{ sizeof sa, nullptr, TRUE }; HANDLE child_in = nullptr, our_in = nullptr, child_out = nullptr, our_out = nullptr;
    if (!CreatePipe(&child_in, &our_in, &sa, 0) || !CreatePipe(&our_out, &child_out, &sa, 0)) { why = "Windows gave no pipe to the Steam helper."; return false; }
    HANDLE log = CreateFileA(beside("steam_log.txt").c_str(), GENERIC_WRITE, FILE_SHARE_READ, &sa, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    // only its own three handles go to it: were it to keep the end of its pipe that is ours, it would never see the game close it
    SetHandleInformation(our_in, HANDLE_FLAG_INHERIT, 0); SetHandleInformation(our_out, HANDLE_FLAG_INHERIT, 0);
    SIZE_T room = 0; InitializeProcThreadAttributeList(nullptr, 1, 0, &room); std::vector<char> list(room); auto* attributes = reinterpret_cast<LPPROC_THREAD_ATTRIBUTE_LIST>(list.data());
    HANDLE give[3] = { child_in, child_out, log }; const DWORD count = log == INVALID_HANDLE_VALUE ? 2 : 3;
    STARTUPINFOEXA si{}; si.StartupInfo.cb = sizeof si; si.StartupInfo.dwFlags = STARTF_USESTDHANDLES; si.StartupInfo.hStdInput = child_in; si.StartupInfo.hStdOutput = child_out; si.StartupInfo.hStdError = log == INVALID_HANDLE_VALUE ? child_out : log;
    const bool limited = InitializeProcThreadAttributeList(attributes, 1, 0, &room) && UpdateProcThreadAttribute(attributes, 0, PROC_THREAD_ATTRIBUTE_HANDLE_LIST, give, count * sizeof(HANDLE), nullptr, nullptr);
    if (limited) si.lpAttributeList = attributes;
    PROCESS_INFORMATION pi{}; std::string line = "\"" + exe + "\"";
    const BOOL ok = CreateProcessA(exe.c_str(), line.data(), nullptr, nullptr, TRUE, CREATE_NO_WINDOW | CREATE_SUSPENDED | (limited ? EXTENDED_STARTUPINFO_PRESENT : 0), nullptr, nullptr, &si.StartupInfo, &pi); const DWORD error = GetLastError();
    if (limited) DeleteProcThreadAttributeList(attributes);
    CloseHandle(child_in); CloseHandle(child_out); if (log != INVALID_HANDLE_VALUE) CloseHandle(log);
    if (!ok) { CloseHandle(our_in); CloseHandle(our_out); why = "Windows would not start steam_link.exe (error " + std::to_string(error) + "). An antivirus program may have blocked it."; return false; }
    // (not in a job that ends it with the game: it sees its input close, however the game ends, and has to say goodbye to friends then)
    ResumeThread(pi.hThread); CloseHandle(pi.hThread);
    unsigned run; { const std::lock_guard<std::mutex> l(g_lock); g.process = pi.hProcess; g.in = our_in; g_view = {}; g_answer.clear(); run = ++g_run; }
    std::thread(read, our_out, run).detach(); return true;
}
void steam_stop() {
    Helper h; { const std::lock_guard<std::mutex> l(g_lock); h = g; g = {}; ++g_run; g_view = {}; g_answer.clear(); }
    if (h.in) CloseHandle(h.in);                                   // it sees that and leaves Steam properly
    if (h.process) { if (WaitForSingleObject(h.process, 1500) != WAIT_OBJECT_0) TerminateProcess(h.process, 0); CloseHandle(h.process); }
}
SteamView steam_view() { const std::lock_guard<std::mutex> l(g_lock); return g_view; }
bool steam_play(int out, int local, std::string& why) { const std::string a = ask("play " + std::to_string(out) + " " + std::to_string(local), 6000); if (a == "playing") return true; why = shown_as(a.substr(a.find(' ') + 1)); return false; }
} // namespace u0081::port
#endif
