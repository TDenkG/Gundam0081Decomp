// lan_test.cpp -- names and addresses of the LAN window (include/u0081/port/lan.h).  c++ -std=c++20 -Iinclude verify/lan_test.cpp
#include "u0081/port/lan.h"
#include <cstdio>
using namespace u0081::port;
static int bad; static void is(bool ok, const char* what) { if (!ok) { std::printf("FAIL %s\n", what); bad++; } }
int main() {
    for (const char* n : { "Denk", "a-1", "A_very-long_name" }) is(lan_name_valid(n), n);
    for (const char* n : { "", "ab", "1abc", "-abc", "has space", "sixteen_letters_x", "caf\xE9s" }) is(!lan_name_valid(n), n);
    is(lan_name_from("player") == "player", "player"); is(lan_name_from("John Smith") == "JohnSmith", "space"); is(lan_name_from("99 J") == "Player", "short"); is(lan_name_from("\xC9lodie") == "lodie", "accent"); is(lan_name_from("A name that is far too long").c_str() == std::string("Anamethatisfarto"), "long");
    std::string h; int p = 36100;
    is(lan_address(lan_first_word("  26.1.2.3  (Radmin VPN)"), h, p) && h == "26.1.2.3" && p == 36100, "pasted with its name");
    is(lan_address("my-server.example:4000", h, p) && h == "my-server.example" && p == 4000, "name and port");
    for (const char* a : { "", ":5", "26.1.2.3:0", "26.1.2.3:99999", "a;b", "a\"b" }) { p = 36100; is(!lan_address(a, h, p), a); }
    std::vector<LanAddress> v{ { "169.254.1.1", "Bluetooth", false }, { "172.20.0.1", "vEthernet", false }, { "192.168.0.5", "Wi-Fi", true }, { "26.9.8.7", "Radmin VPN", false }, { "127.0.0.1", "lo", false } };
    lan_sort(v); is(v.size() == 3 && v[0].ip == "26.9.8.7" && v[1].ip == "192.168.0.5" && v[2].ip == "172.20.0.1", "order");
    std::printf(bad ? "%d failed\n" : "lan_test: all passed\n", bad); return bad != 0;
}
