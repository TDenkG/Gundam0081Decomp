// lan.h -- the parts of LAN play that are only text: names, addresses (src/port/lan_window.cpp; tested by verify/lan_test.cpp).
#pragma once
#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <string>
#include <vector>

namespace u0081::port {
inline std::string lan_trim(std::string t) {
    while (!t.empty() && std::isspace((unsigned char)t.back())) t.pop_back();
    size_t i = 0; while (i < t.size() && std::isspace((unsigned char)t[i])) ++i;
    return t.substr(i);
}
inline std::string lan_first_word(const std::string& s) { const std::string t = lan_trim(s); return t.substr(0, t.find_first_of(" \t\r\n(")); }

// PSN's rule, which the game's own screens are made for: 3 to 16 letters, digits, - and _, beginning with a letter.
inline bool lan_letter(char c) { return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'); }
inline bool lan_name_char(char c) { return lan_letter(c) || (c >= '0' && c <= '9') || c == '-' || c == '_'; }
inline bool lan_name_valid(const std::string& n) { return n.size() >= 3 && n.size() <= 16 && lan_letter(n[0]) && std::all_of(n.begin(), n.end(), lan_name_char); }
// What of a Windows user name can be used.
inline std::string lan_name_from(const char* user) {
    std::string n;
    for (; user && *user && n.size() < 16; ++user) if (n.empty() ? lan_letter(*user) : lan_name_char(*user)) n += *user;
    return lan_name_valid(n) ? n : "Player";
}
// "26.1.2.3" or "26.1.2.3:36100"
inline bool lan_address(const std::string& typed, std::string& host, int& port) {
    host = typed; if (const size_t c = typed.find(':'); c != std::string::npos) { host = typed.substr(0, c); port = std::atoi(typed.c_str() + c + 1); }
    return !host.empty() && port > 0 && port < 65536 && std::all_of(host.begin(), host.end(), [](char c) { return lan_name_char(c) || c == '.'; });
}
struct LanAddress { std::string ip, name; bool gateway = false; };
// Radmin (26.x) and Hamachi (25.x) first, then a network that leads somewhere, then the rest; none that a friend can't use.
inline int lan_rank(const LanAddress& a) {
    const auto has = [&](const char* t) { std::string n = a.name; for (char& c : n) c = char(std::tolower((unsigned char)c)); return n.find(t) != std::string::npos; };
    if (a.ip.rfind("26.", 0) == 0 || a.ip.rfind("25.", 0) == 0 || has("radmin") || has("hamachi")) return 0;
    return a.gateway ? 1 : 2;
}
inline void lan_sort(std::vector<LanAddress>& all) {
    all.erase(std::remove_if(all.begin(), all.end(), [](const LanAddress& a) { return a.ip.rfind("169.254.", 0) == 0 || a.ip.rfind("127.", 0) == 0; }), all.end());
    std::stable_sort(all.begin(), all.end(), [](const LanAddress& a, const LanAddress& b) { return lan_rank(a) < lan_rank(b); });
}
} // namespace u0081::port
