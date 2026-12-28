"""Copies of the recomp's own port files with the decomp build's changes:

    patch_port.py PROJECT_DIR OUT_DIR TOOLKIT_VIDEO_DIR

translation.cpp  the mods folder (src/port/mods.cpp): its files and changed tables too, once the startup window is closed.

hdtex.cpp     F9 no longer switches HD textures; the startup window and Main Options do.
launcher.cpp  has more settings (ultrawide, LOD distance, draw distance, contact shadows, suit shadows, anti-aliasing), a line about
              the keys, and hands its choices to Main Options (src/port/settings_window.cpp).

rsx_d3d12_engine.c  (the toolkit's) a memory leak: each new polygon-offset slope made
              new pipeline states, and past 512 they were never freed. This game's
              shadows change the slope nearly every frame: 3.6 GB a minute.
              And the sky's depth read as the nearest instead of the furthest, which
              hid every soft-edged effect in front of it.
              And its thread for writing the command lists is on by default with four
              or more logical processors, at any resolution (RSX_ENCODE_THREAD=0: off).

sceNpMatching2.c  (the toolkit's) only players with the same mods find each other.

psnr.c        (the toolkit's) sends the online server's password.

sysNet.c      (the toolkit's) a socket that has heard nothing for as long as the game set (30 s) says "nothing yet", as a
              console does, not "timed out": the game's thread ended there, and a room that had waited 30 s was deaf.

np_psnr.c     (the toolkit's) LAN play: with PS3_NET_RELAY=1 everything goes through the host's server.

rsx_capture.c (the toolkit's) the frame recorder writes through src/port/frame_record.cpp,
              starts with F11 and can be used more than once in a run.

The recomp's files are only read. Stops if a file no longer has the text it
expects, so a change there can't be missed silently."""
import os, sys
CHANGES = {
    "hdtex.cpp": [
        # Main Options asks for one or the other (src/port/settings_window.cpp); the pack is looked for when it is first wanted
        ("void poll()\n{\n    if (g_dir.empty() || g_pack.empty()) return;\n",
         "std::atomic<int> g_wanted{-1};\n\nvoid poll()\n{\n"
         "    const int want = g_wanted.exchange(-1);\n"
         "    if (want >= 0 && (want != 0) != g_on.load()) {\n"
         "        if (want && (g_dir.empty() || g_pack.empty())) start(nullptr);\n"
         "        else { g_on = want != 0; rsx_draw_engine_texture_standins_changed(); }\n"
         "        fprintf(stderr, \"[hdtex] now %s textures\\n\", g_on ? \"HD\" : \"original\");\n"
         "    }\n"
         "    if (g_dir.empty() || g_pack.empty()) return;\n"),
        ("const bool down = (GetAsyncKeyState(VK_F9) & 0x8000) != 0;",
         "const bool down = false;   /* decomp build: in Main Options */"),
        ("}  // namespace\n\n#endif /* _WIN32 */", "}  // namespace\n\nextern \"C\" void u0081_hdtex_want(int on) { g_wanted = on != 0; }\n\n#endif /* _WIN32 */"),
        (" (F9 switches HD/original)", ""),
        # the mods' textures (mods\\<name>\\textures): over the pack's, and with HD textures off as well; those in "textures hd" only with them on
        ("    bool bad = false;\n    uint64_t last_use", "    bool bad = false, mod = false, hd = false;   /* hd: only with HD textures on */\n    uint64_t last_use"),
        ("std::mutex g_lock;\n", "std::mutex g_lock;\nstd::atomic<unsigned> g_mods{0};\n"),
        ("uint32_t rd32(const uint8_t* p) {",
         "/* later mods over earlier ones; the engine's thread may be asking meanwhile */\n"
         "void scan_mods()\n{\n    std::lock_guard<std::mutex> guard(g_lock);\n    unsigned n = 0;\n"
         "    for (const auto& m : u0081::port::mods()) {\n        if (!m.on || !(m.textures + m.textures_hd)) continue;\n        std::error_code ec;\n        unsigned here = 0, sharp = 0;\n"
         "        for (const bool hd : {true, false}) { ec.clear();   /* one in both: the plain one */\n        for (std::filesystem::directory_iterator it(m.dir / (hd ? \"textures hd\" : \"textures\"), ec), end; !ec && it != end; it.increment(ec)) {\n"
         "            char name[80]; const std::wstring w = it->path().filename().wstring(); size_t i = 0;\n"
         "            for (; i < w.size() && i < 79 && w[i] < 128; ++i) name[i] = (char)(w[i] >= 'A' && w[i] <= 'Z' ? w[i] + 32 : w[i]);\n            name[i] = 0;\n            Key k;\n"
         "            if (i != w.size() || !parse_name(name, k)) { const auto u = it->path().filename().u8string(); fprintf(stderr, \"[mods] textures\\\\%s: not named as a texture of the game\\n\", (const char*)u.c_str()); continue; }\n"
         "            ++(hd ? sharp : here); Entry& old = g_pack[k]; if (old.mod && old.file == it->path()) continue;   /* (HD textures switched on while playing: it may be in use) */\n"
         "            Entry e; e.file = it->path(); e.mod = true; e.hd = hd; g_loaded_bytes -= old.bytes.size(); old = std::move(e);\n        } }\n"
         "        fprintf(stderr, \"[mods] %s: %u textures, %u for HD textures\\n\", m.id.c_str(), here, sharp); n += here;\n    }\n    g_mods = n + (unsigned)g_plain.size();\n}\n\n"
         "uint32_t rd32(const uint8_t* p) {"),
        ("struct Entry {\n    std::string path;\n", "struct Entry {\n    std::string path;\n    std::filesystem::path file;   /* a mod's: any letters in it */\n"),
        ('    FILE* f = fopen(e.path.c_str(), "rb");\n', '    FILE* f = e.mod ? _wfopen(e.file.c_str(), L"rb") : fopen(e.path.c_str(), "rb");\n'),
        ("w < 4 || h < 4 || !g_on.load(std::memory_order_relaxed)) return 0;", "w < 4 || h < 4 || (!g_on.load(std::memory_order_relaxed) && !g_mods.load(std::memory_order_relaxed))) return 0;"),
        ("        if (w >= 128 && h >= 128 && g_misses.size() < 100000) g_misses.insert(k);", "        if (g_on && w >= 128 && h >= 128 && g_misses.size() < 100000) g_misses.insert(k);"),
        ("    if (e.bad) return 0;\n", "    if (e.bad || ((!e.mod || e.hd) && !g_on)) return 0;\n"),
        ('fprintf(stderr, "[hdtex] unusable replacement: %s\\n", e.path.c_str());', 'fprintf(stderr, "[hdtex] unusable replacement: %s\\n", e.mod ? e.file.filename().string().c_str() : e.path.c_str());'),
        ("void start(const char*)\n{\n", "void start_pack();\nvoid start(const char*)\n{\n    start_pack();\n    scan_plain();\n    scan_mods();\n    if (g_mods) rsx_draw_engine_set_texture_standin(standin, nullptr);\n}\nvoid start_pack()\n{\n"),
        # the port's own repaint of a suit at the game's sizes (the Prototype Gouf's: translation\\game\\unit\\pgf_00\\textures), used wherever
        # neither a mod nor the HD pack has the texture, and with HD textures off
        ("size_t g_loaded_bytes = 0;\n", "size_t g_loaded_bytes = 0;\nstd::unordered_map<Key, Entry, KeyHash> g_plain;   /* the port's own, at the game's sizes */\n"),
        ("    auto it = g_pack.find(k);\n    if (it == g_pack.end()) {\n", "    Entry* found = chosen(k);\n    if (!found) {\n"),
        ("    Entry& e = it->second;\n", "    Entry& e = *found;\n"),
        ("/* The engine's question, on its FIFO thread.",
         "Entry* chosen(const Key& k)\n{\n    auto it = g_pack.find(k);\n    Entry* e = it == g_pack.end() ? nullptr : &it->second;\n    if (e && !e->bad && ((e->mod && !e->hd) || g_on)) return e;\n"
         "    auto own = g_plain.find(k);\n    return own != g_plain.end() ? &own->second : e;\n}\n\n/* The engine's question, on its FIFO thread."),
        ("/* ---- lifecycle ---",
         "/* before anything asks; returns how many */\nunsigned scan_plain()\n{\n    std::lock_guard<std::mutex> guard(g_lock);\n    std::error_code ec, e2;\n"
         "    for (std::filesystem::directory_iterator u(\"translation/game/unit\", ec), end; !ec && u != end; u.increment(ec)) { e2.clear();\n"
         "        for (std::filesystem::directory_iterator it(u->path() / \"textures\", e2); !e2 && it != end; it.increment(e2)) {\n"
         "            Key k; if (!parse_name(it->path().filename().string().c_str(), k) || g_plain.count(k)) continue;\n"
         "            Entry& e = g_plain[k]; e.file = it->path(); e.mod = true;\n        }\n    }\n"
         "    if (!g_plain.empty()) fprintf(stderr, \"[hdtex] %zu textures of the port's own, at the game's sizes\\n\", g_plain.size());\n    return (unsigned)g_plain.size();\n}\n\n/* ---- lifecycle ---"),
        ("    const size_t n = scan();\n", "    size_t n;\n    { std::lock_guard<std::mutex> guard(g_lock); n = scan(); }\n"),
        ('#include "rsx_draw_engine.h"\n', '#include "rsx_draw_engine.h"\n#include "u0081/port/mods.h"\n'),
    ],
    # The mods folder (src/port/mods.cpp). The archives are looked at once the startup window has been closed: what is on in its
    # list of mods counts for this run.
    "translation.cpp": [
        ('#include "port_extension.h"\n', '#include "port_extension.h"\n#include "u0081/port/mods.h"\n'),
        ("/* translation\\<local name> files become overrides of package `host`\n", '#include "u0081/port/mods_archive.h"\n\n/* translation\\<local name> files become overrides of package `host`\n'),
        ("    std::sort(m.begin(), m.end(), [](const Span& x, const Span& y) { return x.a < y.a; });\n    for (const Span& s : m)\n", "    mods_managed(A, f, base, m);\n    std::sort(m.begin(), m.end(), [](const Span& x, const Span& y) { return x.a < y.a; });\n    for (const Span& s : m)\n"),
        ("    A.base = base;\n    if (keep_open)", "    mods_into(A, f, base);\n    A.base = base;\n    if (keep_open)"),
        ("    load_patches(use);\n", "    load_patches(use);\n    u0081::port::mods_files_done();\n    if (!extra_.empty()) { ps3_fs_size_hook = mods_size; ps3_fs_read_hook = read_hook; }\n"),
        # files of mods past the package's end
        ("extern uint8_t* vm_base;\n", "extern int64_t (*ps3_fs_size_hook)(const char* gpath, int64_t host_size);\nextern uint8_t* vm_base;\n"),
        ("    (void)want;\n    apply_text_spacing();\n", "    got = mods_past_end(path, off, buf, want, got);\n    apply_text_spacing();\n"),
        ("size_t read_hook(const char* path, uint64_t off,", "size_t mods_past_end(const char* path, uint64_t off, uint8_t* buf, size_t want, size_t got);\nsize_t read_hook(const char* path, uint64_t off,"),
        ("#include <vector>\n", "#include <vector>\n#include <map>\n"),
        ("struct Register {\n    Register()\n    {\n        PortExtensionCallbacks cb{};\n        cb.prepare = translation_prepare;\n        port_extension_register(&cb);\n    }\n} g_register;\n\n}  // namespace",
         "}  // namespace\n\n/* called by launcher.cpp, after its window */\nextern \"C\" void u0081_translation_prepare(const char* elf) { translation_prepare(elf); }\n\n"
         "/* the tables as they are before any mod: the translation's (Prototype Gouf), or the update's own */\n"
         "bool u0081_base_tables(std::string& out)\n{\n    const auto read = [&](const std::string& p, uint64_t at, uint64_t n) {\n        FILE* f = fopen(p.c_str(), \"rb\");\n        if (!f) return false;\n"
         "        if (!n) { _fseeki64(f, 0, SEEK_END); n = (uint64_t)_ftelli64(f); }\n        bool ok = n && n < 1u << 26;\n        if (ok) { out.resize((size_t)n); _fseeki64(f, (int64_t)at, SEEK_SET); ok = fread(&out[0], 1, out.size(), f) == out.size(); }\n        fclose(f);\n        return ok;\n    };\n"
         "    const char* off = getenv(\"U0081_TRANSLATION\");\n    if (!(off && off[0] == '0') && read(\"translation/patch/patch0200/boot_param/boot_param.bpk\", 0, 0)) return true;\n"
         "    const char* hdd = getenv(\"PS3_HDD0_ROOT\");\n    if (!hdd || !*hdd) return false;\n    char dec[1200];\n"
         "    const std::string host = (std::filesystem::path(hdd) / \"game\" / \"BLJS10050\" / \"USRDIR\" / \"patch\" / \"patch0200_arb.sdat\").string();\n"
         "    const char* plain = edat_resolve(host.c_str(), dec, sizeof dec);\n    if (!plain || !read(plain, 0, 0x18) || out.compare(0, 4, \"BfPk\")) return false;\n"
         "    const uint8_t* h = (const uint8_t*)out.data();\n    const uint64_t at = (uint64_t)(h[6] << 8 | h[7]) * 0x800 + be32(h + 0x10), size = be32(h + 0x14);\n    return size && read(plain, at, size);\n}"),
    ],
    # Players with other suit or weapon numbers don't find each other: a number made from the mods is mixed into the game's own
    # version in the room and in the search (attribute 0x4C), and taken out again before the game sees it. 0 without mods.
    "sceNpMatching2.c": [
        ("static void attrs_read_int(m2_attrs* out, u32 arr, u32 n)\n{\n", "extern uint32_t u0081_mods_online(void);   /* src/port/mods.cpp */\nstatic u32 mods_mix(u16 id, u32 v) { return id == 0x4C ? v ^ u0081_mods_online() : v; }\n\nstatic void attrs_read_int(m2_attrs* out, u32 arr, u32 n)\n{\n"),
        ("a->num = vm_read32(arr + i * 8 + 4);", "a->num = mods_mix(id, vm_read32(arr + i * 8 + 4));"),
        ("            rb_32(r, arr + k * 8 + 4, a->num);", "            rb_32(r, arr + k * 8 + 4, mods_mix(a->id, a->num));"),
        ("        op->ifl[i].num = vm_read32(ifl + i * 12 + 8);", "        op->ifl[i].num = mods_mix(op->ifl[i].id, vm_read32(ifl + i * 12 + 8));"),
    ],
    # While a border or the title bar is dragged, or the window's menu is open, Windows keeps the thread that owns the window until the
    # mouse is let go. Here that is the one that gives the game its 60 screen ticks a second, so everything stopped, sound too, and
    # online the others lost this player. The toolkit's engine can call back from inside the drag (rsx_d3d12_set_modal_tick):
    # one turn of the clock is a function of its own now, and is called from there as well.
    "main.cpp": [
        ("static DWORD WINAPI frame_clock(LPVOID)\n{\n",
         "#ifdef _WIN32\nextern \"C\" void rsx_d3d12_set_modal_tick(void (*fn)(int may_wait));\n"
         "static void (*g_clock_turn)(void* clock, bool may_wait, bool in_drag); static void* g_clock;\n"
         "static void clock_in_drag(int may_wait)\n{\n"
         "    /* until Windows has something for the window; its own timer, which only calls this again, does not count */\n"
         "    do g_clock_turn(g_clock, may_wait != 0, true); while (may_wait && !(HIWORD(GetQueueStatus(QS_ALLINPUT)) & (QS_ALLINPUT & ~QS_TIMER)));\n"
         "}\n#endif\n\n"
         "static DWORD WINAPI frame_clock(LPVOID)\n{\n"),
        ("    unsigned long long presented_at = ~0ull;\n\n    for (;;) {\n", "    unsigned long long presented_at = ~0ull;\n\n    const auto turn = [&](bool may_wait, bool in_drag) {\n"),
        ("         * GCM_FIFO_KICK=0 restores the plain sleep. */\n        {\n", "         * GCM_FIFO_KICK=0 restores the plain sleep. */\n        if (may_wait) {\n"),
        ("            if (rsx_backend_pump() != 0) {\n", "            if (!in_drag && rsx_backend_pump() != 0) {\n"),
        ("                ps3_host_quit(\"window closed\");\n                continue;\n", "                ps3_host_quit(\"window closed\");\n                return;\n"),
        ("                rsx_backend_present();\n                presented_at = tick_n;\n            }\n        }\n    }\n    return 0;\n}\n",
         "                rsx_backend_present();\n                presented_at = tick_n;\n            }\n        }\n    };\n"
         "#ifdef _WIN32\n    static auto* const clock = &turn; g_clock = (void*)clock;\n    g_clock_turn = [](void* c, bool may_wait, bool in_drag) { (*(decltype(clock))c)(may_wait, in_drag); };\n    if (rsx_ok) rsx_d3d12_set_modal_tick(clock_in_drag);\n#endif\n"
         "    for (;;) turn(true, false);\n    return 0;\n}\n"),
    ],
    "launcher.cpp": [
        # what the startup window begins with, without launcher_settings.ini: as the original, but filling the screen
        ("int scale = 2;      /* 1440p */", "int scale = 1;      /* 720p */"),
        # for weak graphics: 44% fewer pixels, everything a little softer
        ('    { "720p - PS3 original (1x)", "1" },\n', '    { "540p (0.75x, faster)", "0.75" },\n    { "720p - PS3 original (1x)", "1" },\n'),
        ("int display = 0;    /* windowed */", "int display = 1;    /* borderless fullscreen */"),
        ("int tex = 1;        /* HD */", "int tex = 0;        /* original */"),
        # "low" is the game's own drawing (its shadow map and one look into it; it asks for no anisotropic filtering anywhere): the
        # original, and what a fresh start has. The words in the settings file stay, so one from before still counts.
        ('    { "High",                          "high" },\n    { "Low (laptops, weak graphics)",  "low" },\n',
         '    { "Original",  "low" },\n    { "High",      "high" },\n'),
        ("int gfx = 0;        /* high */", "int gfx = 0;        /* original */"),
        ('if (s.gfx == 1) _putenv_s("RSX_ANISO", "1");', 'if (!strcmp(kGfx[s.gfx].value, "low")) _putenv_s("RSX_ANISO", "1");'),
        # more settings, kept with the decomp's own (src/port/display_settings.cpp)
        ('extern "C" { int g_u0081_fps60 = 0; }',
         'extern "C" { int g_u0081_fps60 = 0; int u0081_display_get(int); void u0081_display_set(int, int); void u0081_display_save(void); void u0081_keys_beside(void*); int u0081_keys_message(void*); void u0081_lan_beside(void*); int u0081_lan_message(void*); void u0081_mods_beside(void*); int u0081_mods_message(void*); void u0081_translation_prepare(const char*); int u0081_lan_ready(void*); const char* u0081_keys_line(void); }'),
        ('    { "60 FPS",                "60" },\n',
         '    { "60 FPS",                "60" },\n    { "120 FPS",               "120" },\n    { "144 FPS",               "144" },\n    { "165 FPS",               "165" },\n'),
        ('g_u0081_fps60 = f && !strcmp(f, "60");', 'g_u0081_fps60 = f && atoi(f) >= 60;   /* above 60 the game goes on at 60: src/port/smooth.cpp draws the pictures between */'),
        ("template <size_t N> int count(const Choice (&)[N]) { return (int)N; }",
         'const Choice kShape[] = { { "Off", "0" }, { "On", "1" } }; const Choice kSuits[] = { { "Off (original)", "0" }, { "On", "1" } };'
         ' const Choice kDetail[] = { { "1x (original)", "1" }, { "2x", "2" }, { "4x", "4" }, { "Unlimited", "0" } };'
         ' const Choice kDistance[] = { { "1x (original)", "1" }, { "1.5x", "15" }, { "2x", "2" }, { "Unlimited", "0" } };'
         ' const Choice kSamples[] = { { "Off (original)", "0" }, { "2x", "2" }, { "4x", "4" }, { "8x", "8" } };'
         " template <size_t N> constexpr int count(const Choice (&)[N]) { return (int)N; } template <size_t N> int option_now(const Choice (&list)[N], int option) { const int v = u0081_display_get(option);"
         " for (size_t i = 0; i < N; i++) if (atoi(list[i].value) == v) return (int)i; return 0; }"),
        ("ID_TEX, ID_GFX, ID_SKIP,", "ID_TEX, ID_GFX, ID_SHAPE, ID_DETAIL, ID_DISTANCE, ID_CONTACT, ID_SUITS, ID_AA, ID_KEYLINE, ID_SKIP,"),
        ("    if ((v = combo_sel(w, ID_GFX)) >= 0) g_s.gfx = v;",
         "    if ((v = combo_sel(w, ID_GFX)) >= 0) g_s.gfx = v;"
         " if ((v = combo_sel(w, ID_SHAPE)) >= 0) u0081_display_set(1, atoi(kShape[v].value));"
         " if ((v = combo_sel(w, ID_DETAIL)) >= 0) u0081_display_set(3, atoi(kDetail[v].value));"
         " if ((v = combo_sel(w, ID_DISTANCE)) >= 0) u0081_display_set(4, atoi(kDistance[v].value));"
         " if ((v = combo_sel(w, ID_CONTACT)) >= 0) u0081_display_set(5, atoi(kShape[v].value));"
         " if ((v = combo_sel(w, ID_SUITS)) >= 0) u0081_display_set(6, atoi(kSuits[v].value));"
         " if ((v = combo_sel(w, ID_AA)) >= 0) u0081_display_set(11, atoi(kSamples[v].value));"),
        ('        add_combo(w, 176, "Graphics:", kGfx, g_s.gfx, ID_GFX);',
         '        add_combo(w, 176, "Graphics:", kGfx, g_s.gfx, ID_GFX);'
         ' add_combo(w, 208, "Ultrawide:", kShape, option_now(kShape, 1), ID_SHAPE);'
         ' add_combo(w, 240, "LOD distance:", kDetail, option_now(kDetail, 3), ID_DETAIL);'
         ' add_combo(w, 272, "Draw distance:", kDistance, option_now(kDistance, 4), ID_DISTANCE);'
         ' add_combo(w, 304, "Contact shadows:", kShape, option_now(kShape, 5), ID_CONTACT);'
         ' add_combo(w, 336, "Suit shadows:", kSuits, option_now(kSuits, 6), ID_SUITS); add_combo(w, 368, "Anti-aliasing:", kSamples, option_now(kSamples, 11), ID_AA);'),
        ("0, 16, 210, 360, 18, -1);", "0, 16, 402, 360, 18, -1);"),
        ("0, 16, 230, 360, 18, -1);", "0, 16, 422, 360, 18, ID_KEYLINE);"),
        ('"F9 switches between HD and original textures while playing."', "u0081_keys_line()"),
        # always shown: no "Don't show this at launch", and one ticked before doesn't count
        ("        HWND cb = add(w, \"BUTTON\", \"Don't show this at launch (hold Shift when starting to see it again)\",\n"
         "                      BS_AUTOCHECKBOX | WS_TABSTOP | BS_MULTILINE, 16, 254, 350, 34, ID_SKIP);\n"
         "        SendMessageA(cb, BM_SETCHECK, g_s.skip ? BST_CHECKED : BST_UNCHECKED, 0);\n", ""),
        ("    g_s.skip = IsDlgButtonChecked(w, ID_SKIP) == BST_CHECKED;\n", ""),
        ('s.skip = (int)GetPrivateProfileIntA("launcher", "skip", 0, g_ini) != 0;', "s.skip = 0;"),
        ("176, 298, 90, 28, ID_PLAY);", "176, 454, 90, 28, ID_PLAY);"),
        ("274, 298, 90, 28, ID_QUIT);", "274, 454, 90, 28, ID_QUIT);"),
        ("    case WM_CLOSE:\n        g_result = 0;", "    case WM_APP + 81: SetDlgItemTextA(w, ID_KEYLINE, u0081_keys_line()); return 0;   /* another key was chosen */\n    case WM_CLOSE:\n        g_result = 0;"),
        ("    ShowWindow(w, SW_SHOW);\n    SetForegroundWindow(w);\n", "    ShowWindow(w, SW_SHOW);\n    SetForegroundWindow(w);\n    u0081_keys_beside(w);\n    u0081_lan_beside(w);\n    u0081_mods_beside(w);\n"),
        ("void launcher_prepare(const char*)\n{\n", "void launcher_prepare(const char* elf)\n{\n"),
        ("    apply(g_s);\n}\n\n/* ---- 60 FPS", "    apply(g_s);\n    u0081_translation_prepare(elf);   /* the game's archives, now that the mods are chosen */\n}\n\n/* ---- 60 FPS"),
        ("        if (IsDialogMessageA(w, &m)) continue;   /* Tab", "        if (u0081_keys_message(&m) || u0081_lan_message(&m) || u0081_mods_message(&m)) continue;\n        if (IsDialogMessageA(w, &m)) continue;   /* Tab"),
        ("RECT r = { 0, 0, 380, 340 };", "RECT r = { 0, 0, 380, 496 };"),
        ("        if (LOWORD(wp) == ID_PLAY) { read_controls(w);", "        if (LOWORD(wp) == ID_PLAY && !u0081_lan_ready(w)) return 0;   /* LAN play: src/port/lan_window.cpp */\n        if (LOWORD(wp) == ID_PLAY) { read_controls(w);"),
        ("        save(g_s);", "        save(g_s); u0081_display_save();"),
        # the same choices for Main Options: the first six by number, kept in the same file
        ("}  // namespace\n\n#endif /* _WIN32 */",
         "struct List { const char* env; const Choice* list; int n; int Settings::*now; };\n"
         "const List kLists[] = {\n"
         "    { \"RSX_SCALE\", kScale, count(kScale), &Settings::scale }, { \"RSX_DISPLAY\", kDisplay, count(kDisplay), &Settings::display },\n"
         "    { \"RSX_WINDOW\", kWindow, count(kWindow), &Settings::window }, { \"U0081_FPS\", kFps, count(kFps), &Settings::fps },\n"
         "    { \"U0081_HDTEX\", kTex, count(kTex), &Settings::tex }, { \"RSX_SHADOW_QUALITY\", kGfx, count(kGfx), &Settings::gfx } };\n\n"
         "}  // namespace\n\n"
         "extern \"C\" int u0081_launch_count(int o) { return kLists[o].n; }\n"
         "extern \"C\" const char* u0081_launch_label(int o, int i) { return kLists[o].list[i].label; }\n"
         "extern \"C\" const char* u0081_launch_value(int o, int i) { return kLists[o].list[i].value; }\n"
         "extern \"C\" const char* u0081_launch_env(int o) { return kLists[o].env; }\n"
         "extern \"C\" int u0081_launch_get(int o) { return g_s.*kLists[o].now; }\n"
         "extern \"C\" void u0081_launch_set(int o, int i) { if (i < 0 || i >= kLists[o].n) return; g_s.*kLists[o].now = i; save(g_s); }\n\n#endif /* _WIN32 */"),
    ],
    "rsx_d3d12_engine.c": [
        # only the top left of a colour target, for a draw that reads no more of it (see g_rsx_snap_w in rsx_draw_engine.c)
        ("static u32 eng_color_snapshot(void* user, u32 surface)\n{\n    (void)user;\n    EngObj* t = eng_obj(surface);\n    if (!t || !t->res) return 0;\n",
         "u32 g_rsx_snap_w, g_rsx_snap_h;\n"
         "static u32 eng_color_part(u32 surface, u32 gw, u32 gh)\n{\n"
         "    EngObj* t = eng_obj(surface);\n    if (!t || !t->res || s_rec_count >= ENG_MAX_RECORDS) return 0;\n"
         "    const float fx = eng_obj_fx(surface);\n    u32 w = fx == 1.0f ? gw : sc_dimf(gw, fx), h = fx == 1.0f ? gh : sc_dimf(gh, fx);\n"
         "    if (w > t->w) w = t->w;\n    if (h > t->h) h = t->h;\n"
         "    static struct { u32 surface, gw, gh, part; } pool[64]; static u32 n, next;\n"
         "    u32 at = 0; while (at < n && !(pool[at].surface == surface && pool[at].gw == gw && pool[at].gh == gh)) at++;\n"
         "    if (at < n) { EngObj* d = eng_obj(pool[at].part); if (!d || !d->res || d->retired || d->kind != OBJ_SNAPSHOT || d->w != w || d->h != h || d->fmt != t->fmt || d->faces != 1) pool[at].part = 0; }\n"
         "    if (at == n || !pool[at].part) {\n"
         "        const DXGI_FORMAT fmt = t->fmt;\n"
         "        ID3D12Resource* r = make_texture(fmt, w, h, 1, 1, D3D12_RESOURCE_FLAG_NONE, D3D12_RESOURCE_STATE_COPY_DEST, NULL);\n"
         "        const u32 part = r ? eng_obj_add(r, OBJ_SNAPSHOT, fmt, w, h, 1, 1, D3D12_RESOURCE_STATE_COPY_DEST) : 0;\n        if (!part) return 0;\n"
         "        s_obj[part - 1].gw = gw; s_obj[part - 1].gh = gh;\n"
         "        eng_write_srv(part, r, fmt, 1, 1, D3D12_DEFAULT_SHADER_4_COMPONENT_MAPPING);\n"
         "        if (at == n) { if (n < 64) n++; else at = next++ % 64u; }\n"
         "        pool[at].surface = surface; pool[at].gw = gw; pool[at].gh = gh; pool[at].part = part;\n    }\n"
         "    EngRecord* r = eng_rec_new();\n    memset(r, 0, sizeof *r);\n    r->kind = ENG_REC_FACE_COPY;\n    r->depth = surface;\n    r->resolve_dst = pool[at].part;\n    return pool[at].part;\n}\n"
         "static u32 eng_color_snapshot(void* user, u32 surface)\n{\n    (void)user;\n    if (g_rsx_snap_w && g_rsx_snap_h) return eng_color_part(surface, g_rsx_snap_w, g_rsx_snap_h);\n    EngObj* t = eng_obj(surface);\n    if (!t || !t->res) return 0;\n"),
        ("            CALL(s_list, CopyTextureRegion, &dl, 0, 0, 0, &sl, NULL);\n            break; }\n        case ENG_REC_COLOR_COPY: {\n",
         "            const D3D12_BOX part = { 0, 0, 0, dst->w, dst->h, 1 };   /* (all of it for a side of a cube) */\n"
         "            CALL(s_list, CopyTextureRegion, &dl, 0, 0, 0, &sl, &part);\n            break; }\n        case ENG_REC_COLOR_COPY: {\n"),
        # while a border is dragged the picture is stretched to the window, and made at its new size ten times a second, not at every step
        ("    eng_window_resized();                 /* a size changed by the drag */\n",
         "    { static ULONGLONG at; const ULONGLONG now = GetTickCount64(); if (now - at >= 100) { at = now; eng_window_resized(); } }   /* (the last size: the pump, s_moved) */\n"),
        # what the port adds to the picture (include/u0081/render/upgrades.hlsl.h), switched while playing
        ("static u32 eng_pipeline_create(void* user, const char* vs_hlsl, const char* ps_hlsl,\n",
         "static u32 eng_pipeline_create(void* user, const char* vs_hlsl, const char* ps_hlsl, const rsx_be_render_state* rs, const rsx_vertex_layout_plan* layout, u32 vertex_stride, rsx_be_format rt_fmt, u32 rt_count);\n"
         "static void eng_bind_textures(void* user, const u32* textures, const rsx_be_sampler_desc* samplers, u32 mask);\n"
         "static void eng_set_viewport(void* user, float x, float y, float w, float h); static void eng_set_scissor(void* user, u32 x, u32 y, u32 w, u32 h);\n"
         "#include \"u0081/port/look_d3d12.h\"\nstatic u32 eng_pipeline_create(void* user, const char* vs_hlsl, const char* ps_hlsl,\n"),
        ("    const u32 h = eng_pipeline_create_locked(vs, ps, vs_hlsl, ps_hlsl, rs, layout, vertex_stride, rt_fmt, rt_count);\n",
         "    const u32 h = eng_pipeline_create_locked(vs, ps, vs_hlsl, ps_hlsl, rs, layout, vertex_stride, rt_fmt, rt_count);\n    look_pipeline(h, ps_hlsl, rs, rt_fmt);\n    sun_pipeline(h, vs_hlsl, ps_hlsl);\n"),
        # suits in their own shadow (include/u0081/port/sun_d3d12.h): a map of theirs, its numbers for every shader that asks (b2), and the
        # list held back while it is being found out who is in the picture
        ("      if (h && warm) eng_pso(h, 2); }\n", "      if (h && warm) { eng_pso(h, 2); if (s_sun_pipe[h - 1].vs) sun_pso(h); } }\n"),
        ("    ENG_REC_FACE_COPY,   /*", "    ENG_REC_SUN,         /* decomp build: the suits' own shadow map (sun_d3d12.h) */\n    ENG_REC_FACE_COPY,   /*"),
        ("    u32   mv_cb_off;\n    u8    mv;\n} EngRecord;", "    u32   mv_cb_off;\n    u8    mv;\n    u8    sun; u32 sun_cb;   /* decomp build: sun_d3d12.h */\n} EngRecord;"),
        ("    D3D12_ROOT_PARAMETER p[6] = {0};\n", "    D3D12_ROOT_PARAMETER p[7] = {0};\n    p[6].ParameterType = D3D12_ROOT_PARAMETER_TYPE_CBV; p[6].Descriptor.ShaderRegister = 2; p[6].ShaderVisibility = D3D12_SHADER_VISIBILITY_ALL;   /* decomp build: cbuffer Sun */\n"),
        ("    rd.NumParameters = 6; rd.pParameters = p;\n", "    rd.NumParameters = 7; rd.pParameters = p;\n"),
        ("    if (s_enc_on && s_rec_count - s_pub_at >= ENG_PUB) eng_enc_publish();\n", "    if (s_enc_on && s_rec_count - s_pub_at >= ENG_PUB && !sun_holds()) eng_enc_publish();\n"),
        ("    if (s_pub_at == s_rec_count || !eng_enc_wanted()) return;\n", "    sun_close();\n    if (s_pub_at == s_rec_count || !eng_enc_wanted()) return;\n"),
        ("static void eng_submit_early(void)\n{\n", "static int sun_holds(void);\nstatic void eng_submit_early(void)\n{\n    if (sun_holds() && s_rec_count < ENG_MAX_RECORDS / 2) return;\n"),
        ("static void eng_encode_draw(const EngRecord* r)\n{\n", "#define SUN_ENCODE\n#include \"u0081/port/sun_d3d12.h\"\n#undef SUN_ENCODE\nstatic void eng_encode_draw(const EngRecord* r)\n{\n"),
        ("    if (cb4 != s_bound.cb4) { CALL(s_list, SetGraphicsRootConstantBufferView, 4, cb4); s_bound.cb4 = cb4; }\n    eng_bind_table(1, &s_bound.t1, st);\n", "    if (cb4 != s_bound.cb4) { CALL(s_list, SetGraphicsRootConstantBufferView, 4, cb4); s_bound.cb4 = cb4; }\n    sun_bind(r);\n    eng_bind_table(1, &s_bound.t1, st);\n"),
        ("        case ENG_REC_UPLOAD: {\n            EngObj* o = eng_owner(r->depth);\n", "        case ENG_REC_SUN: sun_encode(r, rec + to); break;\n        case ENG_REC_UPLOAD: {\n            EngObj* o = eng_owner(r->depth);\n"),
        ("    if (!vertex_count || !stride) return;\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    u32 vb_off = 0, ib_off = 0;\n",
         "    if (!vertex_count || !stride) return;\n    look_draw();\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    u32 vb_off = 0, ib_off = 0;\n"),
        ("    r->ib_off = ib_off; r->index_count = indices ? index_count : 0;\n    r->vis = s_vis_cur;\n    eng_record_mv(r);\n", "    r->ib_off = ib_off; r->index_count = indices ? index_count : 0;\n    r->vis = s_vis_cur;\n    eng_record_mv(r);\n    look_drawn(r);\n"),
        ("    r->ib_off = ib_off; r->index_count = index_count;\n    r->vis = s_vis_cur;\n    eng_record_mv(r);\n", "    r->ib_off = ib_off; r->index_count = index_count;\n    r->vis = s_vis_cur;\n    eng_record_mv(r);\n    look_drawn(r);\n"),
        ("|| !s_buf[buffer - 1]) return;\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    EngRecord* r = eng_rec_new();\n    *r = s_pending;\n    r->kind = ENG_REC_DRAW;",
         "|| !s_buf[buffer - 1]) return;\n    look_draw();\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    EngRecord* r = eng_rec_new();\n    *r = s_pending;\n    r->kind = ENG_REC_DRAW;"),
        ("    s_scale = 1.0f;\n    if (e && *e) {\n        const float f = (float)atof(e);\n        if (f >= 0.5f && f <= 8.0f) s_scale = f;\n",
         "    float to = 1.0f;\n    if (e && *e) {\n        const float f = (float)atof(e);\n        if (f >= 0.5f && f <= 8.0f) to = f;\n"),
        ("RSX_SCALE=%s ignored (0.5 to 8)\\n\", e);\n    }\n", "RSX_SCALE=%s ignored (0.5 to 8)\\n\", e);\n    }\n    s_scale = to;   /* at once: other threads read it */\n"),
        # a new internal resolution: nothing left half recorded at the old one, and what the targets hold is kept
        ("    if (s_scale != os) eng_rescale();\n", "    if (s_scale != os) { eng_submit(0, 1); eng_rescale(); if (s_ms_n > 1) eng_ms_apply((int)s_ms_n); }\n"),
        ("    if ((u32)eng_ms_want() != s_ms_n) eng_ms_apply(eng_ms_want());\n", "    if ((u32)eng_ms_want() != s_ms_n) { eng_submit(0, 1); eng_ms_apply(eng_ms_want()); }\n"),
        ("static void eng_rescale(void)\n{\n", "#include \"u0081/port/rescale_d3d12.h\"\nstatic void eng_rescale(void)\n{\n"),
        ("        if (nw == o->w && nh == o->h) continue;\n        RELEASE(o->res);\n", "        if (nw == o->w && nh == o->h) continue;\n        rescale_keep(h, o->res, o->state); o->res = NULL;\n"),
        # and its textures are looked up as at 720p: a smaller picture asked for their smaller copies, which the game never sees at its own
        # size. In the menu's pattern of lines those hold a yellow placeholder, and stood over the upper half as a grid
        ("        s_pending.samp[u] = eng_sampler_slot(&samplers[u], eng_aniso_tex(textures[u]));",
         "        rsx_be_sampler_desc sd = samplers[u]; if (s_scale < 1.0f && sd.mip_present) sd.lod_bias += log2f(s_scale);\n"
         "        s_pending.samp[u] = eng_sampler_slot(&sd, eng_aniso_tex(textures[u]));"),
        # below 720p the game's shadow map keeps its own size
        ("    if (m == 0.0f) return s_scale;\n", "    if (m == 0.0f) return s_scale < 1.0f ? 1.0f : s_scale;\n"),
        ("    fprintf(stderr, \"[RSX d3d12] internal resolution x%.2f", "    rescale_fill();\n    fprintf(stderr, \"[RSX d3d12] internal resolution x%.2f"),
        # effects are drawn with one sample a pixel, once the solid scene is over (look_effect in include/u0081/port/look_d3d12.h)
        ("    const int scene_draw = ms_all || r->draw_cls == 0;\n",
         "    const int effect = s_ms_n > 1 && nrt == 1 && eng_owner(r->rt[0])->ms && look_effect((u32)(eng_owner(r->rt[0]) - s_obj) + 1, r->pipeline, r->draw_cls);\n"
         "    const int scene_draw = ms_all || (r->draw_cls == 0 && !effect);\n"),
        ("    if (!ms && s_ms_n > 1 && real_depth && !scene_draw && nrt && eng_ms_ok(z)) {\n", "    if (!ms && !effect && s_ms_n > 1 && real_depth && !scene_draw && nrt && eng_ms_ok(z)) {\n"),
        ("    if (!ms && g_rsx_ms_twin > 0 && s_ms_n > 1 && !real_depth && nrt && eng_ms_ok(z)) {\n", "    if (!ms && !effect && g_rsx_ms_twin > 0 && s_ms_n > 1 && !real_depth && nrt && eng_ms_ok(z)) {\n"),
        ("            EngObj* o = eng_owner(r->rt[0]);\n            if (!o || !o->has_rtv) break;\n            obj_transition(r->rt[0], D3D12_RESOURCE_STATE_RENDER_TARGET);\n",
         "            EngObj* o = eng_owner(r->rt[0]);\n            if (!o || !o->has_rtv) break;\n            look_effects_over((u32)(o - s_obj));\n            obj_transition(r->rt[0], D3D12_RESOURCE_STATE_RENDER_TARGET);\n"),
        # the measured passes: x1 is the solid scene, x2 its effects, x3 what goes elsewhere (the display, glow and so on)
        ("    const u64 key = ((u64)kind << 56) | ((u64)(h1 & 0xFFFFFFu) << 24) | (h2 & 0xFFFFFFu);\n",
         "    const EngObj* scene_ = kind == 0 && h1 ? eng_owner(h1) : NULL; const u32 part = !scene_ || !s_look_scene[scene_ - s_obj] ? 3u : r->pipeline && r->pipeline <= ENG_MAX_PIPES && s_look_pipe[r->pipeline - 1].effect ? 2u : 1u;\n"
         "    const u64 key = ((u64)(kind | part << 4) << 56) | ((u64)(h1 & 0xFFFFFFu) << 24) | (h2 & 0xFFFFFFu);\n"),
        ("        d->kind = (u8)kind; d->nrt = (u8)(kind == 0 ? r->nrt : 0);\n", "        d->kind = (u8)kind; d->nrt = (u8)(kind == 0 ? part : 0);\n"),
        # and its samples are put together as they will be shown (include/u0081/port/resolve_d3d12.h)
        ("static void eng_ms_resolve(u32 h)\n{\n", "#include \"u0081/port/resolve_d3d12.h\"\nstatic void eng_ms_resolve(u32 h)\n{\n"),
        ("    if (x0 >= x1 || y0 >= y1) return;\n    res_transition(o->ms,", "    if (x0 >= x1 || y0 >= y1) return;\n    if (resolve_scene(h, o, x0, y0, x1, y1)) return;\n    res_transition(o->ms,"),
        # (and in the copies of it that smoke and hot air read)
        ("    \"  int2 p = (int2)input.position.xy; float4 c = 0;\\n\"\n    \"  [unroll] for (int s = 0; s < %u; s++) c += rsx_tex_ms.Load(p, s);\\n\"\n    \"  return c / %u; }\\n\";\n",
         "    \"  int2 p = (int2)input.position.xy; float3 sum = 0, cut = 0, low = 1e9; float a = 0;\\n\"\n"
         "    \"  [unroll] for (int i = 0; i < %u; i++) { const float4 c = rsx_tex_ms.Load(p, i); const float3 s = c.xyz * 2.0; sum += s; cut += min(s, 1.0); low = min(low, s); a += c.w; }\\n\"\n"
         "    \"  return float4((low < 1.0 ? cut : sum) * 0.5, a) / %u; }\\n\";\n"),
        ("        char src[512];\n", "        char src[1024];\n"),
        # multisampling is for the scene: this game's shadow map (2048 square, with colour) isn't known as one there
        ("    if (o->gw < 960 || o->gh < 540) return 0;\n", "    if (o->gw < 960 || o->gh < 540 || o->gw == o->gh) return 0;\n"),
        # the internal resolution can change (Main Options) while another thread makes a shader or a state for the one before
        ("    ID3DBlob* ps = vs ? eng_fp_blob(ps_hlsl) : NULL;\n    if (!vs || !ps) return 0;\n    AcquireSRWLockExclusive(&s_pipe_lock);\n",
         "    float made_for = s_scale;\n    ID3DBlob* ps = vs ? eng_fp_blob(ps_hlsl) : NULL;\n    if (!vs || !ps) return 0;\n    AcquireSRWLockExclusive(&s_pipe_lock);\n"
         "    if (made_for != s_scale) { ps = eng_fp_blob(ps_hlsl); if (!ps) { ReleaseSRWLockExclusive(&s_pipe_lock); return 0; } }\n"),
        ("    if (p->pso[cls]) RELEASE(pso);\n", "    if (p->pso[cls] || (pso && pd.PS.pShaderBytecode != p->desc.PS.pShaderBytecode)) RELEASE(pso);\n"),
        ("static void eng_clear_depth_stencil(void* user, u32 depth, u32 flags, float depth_value, u8 stencil)\n{\n    (void)user;\n",
         "static void eng_clear_depth_stencil(void* user, u32 depth, u32 flags, float depth_value, u8 stencil)\n{\n    (void)user; look_depth_cleared(depth, flags);\n"),
        ("    if (!w || !h) return;\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    { const float fx = eng_obj_fx(depth);",
         "    if (!w || !h) return;\n    look_depth_cleared(depth, flags);\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    { const float fx = eng_obj_fx(depth);"),
        ("#include <stdio.h>\n", "#include <stdio.h>\n#include <math.h>\n"),
        # the furthest depth, 1.0, came out one too many and wrapped round to 0, the nearest: beams, flames
        # and explosions, which fade where they touch what is behind them, vanished in front of the sky
        ("uint v = uint(saturate(dsrc.Load(int3(i.pos.xy, 0))) * 16777215.0 + 0.5);", "uint v = min(uint(saturate(dsrc.Load(int3(i.pos.xy, 0))) * 16777215.0 + 0.5), 16777215u);"),
        ("uint v = uint(saturate(dms.Load(int2(i.pos.xy), 0)) * 16777215.0 + 0.5);", "uint v = min(uint(saturate(dms.Load(int2(i.pos.xy), 0)) * 16777215.0 + 0.5), 16777215u);"),
        ("static void eng_set_depth_bias(void* user, float slope, float units, u32 depth_bits)\n{",
         "/* decomp build: a slope in steps of 1/64 of its power of two (at most 1.6% off), so that one that\n"
         " * drifts from frame to frame does not need a pipeline state of its own each time. */\n"
         "static float eng_slope_step(float s)\n{\n"
         "    int e; const float m = frexpf(s, &e);\n"
         "    return s - s != 0.0f || s == 0.0f ? s : ldexpf(floorf(m * 64.0f + 0.5f) / 64.0f, e);\n}\n"
         "static void eng_set_depth_bias(void* user, float slope, float units, u32 depth_bits)\n{"),
        ("    s_pending.depth_slope = slope;\n", "    s_pending.depth_slope = eng_slope_step(slope);\n"),
        ("#define ENG_BIAS_PSO_MAX 512u", "#define ENG_BIAS_PSO_MAX 1024u\n#define ENG_BIAS_PSO_EACH 96u   /* decomp build: of one pipeline */"),
        ("    ReleaseSRWLockShared(&s_bias_lock);\n    if (found) return got;\n",
         "    /* decomp build: enough of them already: the nearest one, instead of a state that would never be freed */\n"
         "    if (!found) {\n"
         "        const EngBiasPso* closest = NULL; float best = 0.0f; u32 mine = 0;\n"
         "        for (u32 i = 0; i < s_bias_pso_n; i++) {\n"
         "            const EngBiasPso* e = &s_bias_pso[i];\n"
         "            if (e->pipeline != pipeline || e->cls != (u8)cls || e->unscaled != (u8)unscaled || e->msn != msn) continue;\n"
         "            mine++;\n"
         "            const float d = fabsf(e->slope - slope) + fabsf((float)e->bias - (float)bias);\n"
         "            if (e->pso && (!closest || d < best)) { closest = e; best = d; }\n"
         "        }\n"
         "        if (mine >= ENG_BIAS_PSO_EACH || s_bias_pso_n >= ENG_BIAS_PSO_MAX) {\n"
         "            got = closest ? closest->pso : NULL; found = 1;\n"
         "            static int told; if (!told) { told = 1; fprintf(stderr, \"[rsx engine/d3d12] polygon offset: %u states, the nearest one from now on\\n\", s_bias_pso_n); }\n"
         "        }\n"
         "    }\n"
         "    ReleaseSRWLockShared(&s_bias_lock);\n    if (found) return got;\n"),
        ("    } else got = SUCCEEDED(hr) ? pso : NULL;   /* table full: used, not kept (rare) */\n",
         "    } else RELEASE(pso);   /* decomp build: another thread took the last place; this draw goes without its offset */\n"),
        # the graphics card's lists are written by a thread of their own (it was optional, and only at 720p): that was
        # a quarter of the work of the thread that everything else about the picture waits for. Not on a processor
        # with fewer than four threads, where nobody is free to do it. RSX_ENCODE_THREAD=0 or 1 decides otherwise.
        ("        g_rsx_encode_thread = e && *e && *e != '0';\n",
         "        SYSTEM_INFO si; GetSystemInfo(&si);\n        g_rsx_encode_thread = e && *e ? *e != '0' : si.dwNumberOfProcessors >= 4;\n"),
        ("    return g_rsx_encode_thread && s_ready && s_scale == 1.0f && !rsx_dlss_hooks_on();", "    return g_rsx_encode_thread && s_ready && !rsx_dlss_hooks_on();"),
        # more pictures than the game has frames (include/u0081/port/smooth_d3d12.h)
        ("#include \"rsx_present_pace.h\"\n", "#include \"rsx_present_pace.h\"\n#include \"u0081/port/smooth.h\"\n"),
        ("    ENG_REC_DEPTH_BLIT   /*", "    ENG_REC_TARGET_COPY,   /* decomp build: target `depth` -> target `resolve_dst`, alike */\n    ENG_REC_DEPTH_BLIT   /*"),
        ("            case ENG_REC_DEPTH_RESOLVE:\n                if (r->resolve_dst == T", "            case ENG_REC_TARGET_COPY:\n            case ENG_REC_DEPTH_RESOLVE:\n                if (r->resolve_dst == T"),
        ("        case ENG_REC_DEPTH_BLIT: {\n",
         "        case ENG_REC_TARGET_COPY: {\n"
         "            EngObj* src = eng_owner(r->depth); EngObj* dst = eng_owner(r->resolve_dst);\n"
         "            if (!src || !dst || !src->res || !dst->res || src->kind != dst->kind || src->w != dst->w || src->h != dst->h || src->fmt != dst->fmt) break;\n"
         "            if (src->kind == OBJ_DEPTH) {\n"
         "                if (src->ms && src->ms_znewer && !src->ms_stale) eng_ms_depth_sync(r->depth);\n"
         "                if (src->zc_flags) eng_ms_clear_due(r->depth);\n"
         "                if (dst->zc_flags) eng_ms_clear_due(r->resolve_dst);\n"
         "            } else if (src->ms && src->ms_dirty) eng_ms_resolve((u32)(src - s_obj) + 1);\n"
         "            res_transition(src->res, &src->state, D3D12_RESOURCE_STATE_COPY_SOURCE);\n"
         "            res_transition(dst->res, &dst->state, D3D12_RESOURCE_STATE_COPY_DEST);\n"
         "            bar_flush();\n"
         "            CALL(s_list, CopyResource, dst->res, src->res);\n"
         "            s_cur_targets_valid = 0;\n"
         "            if (dst->ms) { dst->ms_stale = 1; dst->ms_dirty = 0; dst->ms_znewer = 0; }\n"
         "            break; }\n"
         "        case ENG_REC_DEPTH_BLIT: {\n"),
        ("static void eng_present_join(void)\n{\n", "static void show_flush(void); static void show_stop(void); static int show_take(void); static void show_give(int, u64, UINT);\nstatic void eng_present_join(void)\n{\n    show_flush();\n"),
        ("static void eng_present_thread_stop(void)\n{\n", "static void eng_present_thread_stop(void)\n{\n    show_stop();\n"),
        ("static void eng_submit(u32 present_surface, int wait)\n{\n    if (!s_walker_tid)", "#include \"u0081/port/smooth_d3d12.h\"\nstatic void eng_submit(u32 present_surface, int wait)\n{\n    sun_close();\n    if (!s_walker_tid)"),
        ("    u32 bbi = 0; int windowed = 0;\n", "    u32 bbi = 0; int windowed = 0, show = -1;\n"),
        ("            else {\n                eng_present_join();   /* the last frame's present, if it is paced on its thread */\n",
         "            else if ((show = show_take()) >= 0) {   /* decomp build: finished aside, shown when it is due */\n"
         "                dst = s_show[show].tex; rtv = cpu_handle(s_show_rtv, s_rtv_step, (u32)show);\n"
         "                before = D3D12_RESOURCE_STATE_COPY_SOURCE; windowed = 1;\n"
         "            }\n"
         "            else {\n                eng_present_join();   /* the last frame's present, if it is paced on its thread */\n"),
        ("            if (windowed) res_transition(dst, &st, D3D12_RESOURCE_STATE_PRESENT);\n", "            if (windowed) res_transition(dst, &st, show >= 0 ? D3D12_RESOURCE_STATE_COPY_SOURCE : D3D12_RESOURCE_STATE_PRESENT);\n"),
        ("    eng_batch_open();\n\n    if (windowed) {\n",
         "    eng_batch_open();\n\n    if (show >= 0) show_give(show, f, (!s_vsync && s_tearing) ? DXGI_PRESENT_ALLOW_TEARING : 0);\n    else if (windowed) {\n"),
        ("    rsx_draw_engine_set_backend(&s_engine_backend);\n", "    rsx_draw_engine_set_backend(u0081_smooth_wrap(&s_engine_backend));   /* always: the rate can change while playing */\n"),
    ],
    "rsx_draw_engine.c": [
        # what the port draws itself (include/u0081/port/own_scene.h), right after the draw it goes with
        ("static void sink_end_impl(void* user, const rsx_dispatch* r)\n{\n",
         "#include \"u0081/port/own_draw.h\"\nstatic void sink_end_impl(void* user, const rsx_dispatch* r)\n{\n    if (eng_face_rests()) return;\n"),
        ("    if (!pipeline_is_fixed) g.guest_draws++;\n",
         "    if (!pipeline_is_fixed) g.guest_draws++;\n    own_after_draw(&layout, rs, pipeline, rt_fmt, n_targets, pipeline_is_fixed);\n"),
        # Two explosions, and the whole scene stood in the picture once more, at half the size in a corner: the game draws its effects
        # into a picture of 640x360 when there are many of them. It gives the chip the picture's place and rows first and its size last;
        # looked up in between, the picture was made at the size of the one before (1280x720) and, being the larger, kept from then on.
        # Its rows tell: 2560 bytes hold 640 points, not 1280. What doesn't fit its rows is not kept, and is not made over one that does.
        ("static u32 eng_surface_get(u32 location, u32 offset, u32 want_w, u32 want_h,\n                          rsx_be_format want_fmt, u32 pitch, int shadow)\n{\n",
         "static int eng_wider_than_rows(rsx_be_format f, u32 w, u32 pitch) { return f == RSX_BE_FMT_R8G8B8A8 && pitch > 64u && w * 4u > pitch; }   /* decomp build */\n"
         "static u32 eng_surface_get(u32 location, u32 offset, u32 want_w, u32 want_h,\n                          rsx_be_format want_fmt, u32 pitch, int shadow)\n{\n"),
        ("            eng_surface* s = &g.surfaces[i];\n            if (s->fmt == want_fmt &&\n",
         "            eng_surface* s = &g.surfaces[i];\n"
         "            if (s->fmt == want_fmt && s->pitch == pitch && s->handle && eng_wider_than_rows(want_fmt, want_w, pitch) && !eng_wider_than_rows(s->fmt, s->w, pitch)) {\n"
         "                static u32 logs = 0; if (PS3_LOG_FIRST(logs, 8)) fprintf(stderr, \"[rsx engine] surface 0x%08X asked for at %ux%u with rows of %u bytes: kept at %ux%u (frame %u, draw %u, from %+lld)\\n\", offset, want_w, want_h, pitch, s->w, s->h, g.frames, g.guest_draws, (long long)((const char*)__builtin_return_address(0) - (const char*)&rsx_draw_engine_method));\n"
         "                s->last_use = g.frames; return i;\n            }\n"
         "            if (s->fmt == want_fmt &&\n"),
        ("                 (pitch && s->pitch == pitch && s->w >= want_w && s->h >= want_h))) {\n",
         "                 (pitch && s->pitch == pitch && s->w >= want_w && s->h >= want_h && !eng_wider_than_rows(s->fmt, s->w, pitch)))) {\n"),
        ("    int evicted = 0;\n    if (slot == ENG_MAX_SURFACES) {\n",
         "    if (eng_wider_than_rows(want_fmt, want_w, pitch)) { static u32 logs = 0; if (PS3_LOG_FIRST(logs, 8)) fprintf(stderr, \"[rsx engine] surface 0x%08X made at %ux%u, more than its rows of %u bytes hold: only until its real size is known (frame %u, draw %u, from %+lld)\\n\", offset, want_w, want_h, pitch, g.frames, g.guest_draws, (long long)((const char*)__builtin_return_address(0) - (const char*)&rsx_draw_engine_method)); }\n"
         "    int evicted = 0;\n    if (slot == ENG_MAX_SURFACES) {\n"),
        # The same again on a boost over Augusta: looked up between its width and its height, the small picture was made at 640x720, which its
        # rows do hold, and kept, twice as tall as what is drawn into it. So only a draw or a clear settles a picture's size: one made at a
        # passing look is made anew if it turns out larger than what is drawn, and a passing look never replaces one that has been drawn on.
        ("    u8 mixed;               /* seen with both classes: a scene target for good */\n} eng_surface;\n",
         "    u8 mixed;               /* seen with both classes: a scene target for good */\n    u8 drawn;               /* decomp build: a draw or a clear has asked for it, not only a passing look */\n} eng_surface;\nstatic int s_surface_peek;   /* decomp build: the lookup under way is only a look */\n"),
        ("    u32 slot = ENG_MAX_SURFACES;\n    int mixed = 0;\n    for (u32 i = 0; i < g.n_surfaces; i++)\n        if (g.surfaces[i].location == location && g.surfaces[i].offset == offset) {\n",
         "    if (s_surface_peek)\n        for (u32 i = 0; i < g.n_surfaces; i++)\n            if (g.surfaces[i].location == location && g.surfaces[i].offset == offset && g.surfaces[i].handle && g.surfaces[i].drawn &&\n                (g.surfaces[i].pitch == 64u) == (pitch == 64u)) { g.surfaces[i].last_use = g.frames; return i; }\n"
         "    u32 slot = ENG_MAX_SURFACES;\n    int mixed = 0;\n    for (u32 i = 0; i < g.n_surfaces; i++)\n        if (g.surfaces[i].location == location && g.surfaces[i].offset == offset) {\n"),
        ("                /* Made for the other class (a shadow-scaled target bound by\n",
         "                if (!s_surface_peek && !s->drawn && (s->w != want_w || s->h != want_h)) {\n"
         "                    static u32 logs = 0; if (PS3_LOG_FIRST(logs, 8)) fprintf(stderr, \"[rsx engine] surface 0x%08X was made at %ux%u by a passing look: made anew at %ux%u (frame %u, draw %u)\\n\", offset, s->w, s->h, want_w, want_h, g.frames, g.guest_draws);\n"
         "                    if (slot == ENG_MAX_SURFACES) slot = i;\n                    continue;\n                }\n"
         "                /* Made for the other class (a shadow-scaled target bound by\n"),
        ("                g.surfaces[i].last_use = g.frames;\n                return i;\n            }\n            if (slot == ENG_MAX_SURFACES) slot = i;   /* the first at this offset */\n",
         "                g.surfaces[i].last_use = g.frames;\n                if (!s_surface_peek) s->drawn = 1;\n                return i;\n            }\n            if (slot == ENG_MAX_SURFACES) slot = i;   /* the first at this offset */\n"),
        ("    s->shadow = (u8)(shadow ? 1 : 0);\n    s->mixed = (u8)(mixed || (evicted ? 0 : s->mixed));\n",
         "    s->shadow = (u8)(shadow ? 1 : 0);\n    s->drawn = (u8)!s_surface_peek;\n    s->mixed = (u8)(mixed || (evicted ? 0 : s->mixed));\n"),
        ("    if (g.surfaces[first].pitch != sf.color_pitch[sel]) {",
         "    if (g.surfaces[first].pitch != sf.color_pitch[sel] && !(s_surface_peek && g.surfaces[first].drawn)) {"),
        ("        if (g.surfaces[slot].pitch != sf.color_pitch[i + 1]) {",
         "        if (g.surfaces[slot].pitch != sf.color_pitch[i + 1] && !(s_surface_peek && g.surfaces[slot].drawn)) {"),
        ("    u32 slots[RSX_BE_MAX_COLOR_TARGETS];\n    return eng_current_target_set(slots) ? slots[0] : ENG_INVALID;\n",
         "    u32 slots[RSX_BE_MAX_COLOR_TARGETS];\n    s_surface_peek = 1;\n    const u32 n = eng_current_target_set(slots);\n    s_surface_peek = 0;\n    return n ? slots[0] : ENG_INVALID;\n"),
        # The scene once more, smaller, in the top left corner, on a boost or two explosions at once: the more effects there are, the less
        # of the small picture the game uses. 0x857D08 counts them: from 2000 on all 640x360 of it, from 4000 on only 320x180, then 256x144,
        # then 160x90, always its top left, and reads back no more than that. The whole picture was handed over whatever size was asked for.
        # (For depth that was right all along: eng_zdepth_copy_size.)
        ("static u32 sink_bind_textures(const u32* target_slots, u32 n_targets,\n                              u32 current_zslot,\n",
         "extern u32 g_rsx_snap_w, g_rsx_snap_h;   /* decomp build: color_snapshot is to copy only the top left of this size */\n"
         "static u32 sink_bind_textures(const u32* target_slots, u32 n_targets,\n                              u32 current_zslot,\n"),
        ("        if (sampled >= 0) {\n            const u32 view = g.be->surface_view\n                ? g.be->surface_view(g.be->user, g.surfaces[sampled].handle,\n",
         "        if (sampled >= 0 && t.width && t.height && t.width <= g.surfaces[sampled].w && t.height <= g.surfaces[sampled].h &&\n"
         "            (t.width < g.surfaces[sampled].w || t.height < g.surfaces[sampled].h) && !t.cubemap && t.pitch == g.surfaces[sampled].pitch && g.be->color_snapshot) {\n"
         "            g_rsx_snap_w = t.width; g_rsx_snap_h = t.height;\n"
         "            const u32 part = g.be->color_snapshot(g.be->user, g.surfaces[sampled].handle);\n"
         "            g_rsx_snap_w = g_rsx_snap_h = 0;\n"
         "            if (part) {\n"
         "                static u32 logs = 0; if (PS3_LOG_FIRST(logs, 8)) fprintf(stderr, \"[rsx engine] surface 0x%08X (%ux%u) is read as %ux%u: only that part of it (frame %u)\\n\", t.offset, g.surfaces[sampled].w, g.surfaces[sampled].h, t.width, t.height, g.frames);\n"
         "                const u32 view = g.be->surface_view ? g.be->surface_view(g.be->user, part, t.remap & 0xFFFFu, t.format) : 0;\n"
         "                textures[u] = view ? view : part;\n                continue;\n            }\n        }\n"
         "        if (sampled >= 0) {\n            const u32 view = g.be->surface_view\n                ? g.be->surface_view(g.be->user, g.surfaces[sampled].handle,\n"),
        # Hot air looks through a copy of the picture it is drawn into: there too no more than the part the game asks for (27 December
        # only had the pictures that are read once they are finished, so each patch of hot air showed the whole scene again, smaller).
        ("                u32 snap = eng_feedback_shared(&g.surfaces[i]) ? g.surfaces[i].feedback : 0;\n",
         "                static u32 s_own_part[ENG_MAX_SURFACES];   /* decomp build: of which size the kept copy is; 0: the whole */\n"
         "                const u32 own_part = t.width && t.height && t.width <= g.surfaces[i].w && t.height <= g.surfaces[i].h && (t.width < g.surfaces[i].w || t.height < g.surfaces[i].h) &&\n"
         "                                     !t.cubemap && t.pitch == g.surfaces[i].pitch ? (u32)t.width << 16 | t.height : 0;\n"
         "                if (g.surfaces[i].feedback && s_own_part[i] != own_part) g.surfaces[i].feedback = 0;\n"
         "                if (own_part) { static u32 logs = 0; if (PS3_LOG_FIRST(logs, 4)) fprintf(stderr, \"[rsx engine] surface 0x%08X (%ux%u), drawn into, is read as %ux%u: only that part of it (frame %u)\\n\", t.offset, g.surfaces[i].w, g.surfaces[i].h, t.width, t.height, g.frames); }\n"
         "                u32 snap = eng_feedback_shared(&g.surfaces[i]) ? g.surfaces[i].feedback : 0;\n"),
        ("                    snap = g.be->color_snapshot\n                        ? g.be->color_snapshot(g.be->user, g.surfaces[i].handle) : 0;\n",
         "                    g_rsx_snap_w = own_part >> 16; g_rsx_snap_h = own_part & 0xFFFFu;\n"
         "                    snap = g.be->color_snapshot\n                        ? g.be->color_snapshot(g.be->user, g.surfaces[i].handle) : 0;\n"
         "                    g_rsx_snap_w = g_rsx_snap_h = 0; s_own_part[i] = own_part;\n"),
        # The surroundings for the reflections on suits, six pictures of 512x512, were drawn anew for every picture, though only the clouds
        # in them move, and slowly. Every fourth frame does; it was a seventh of the graphics card's work at 720p.
        ("static u32 eng_cube_targets(const rsx_dsp_texture* t)\n{\n",
         "static struct { u32 handle, at, offset; } s_face[12]; static u32 s_faces;   /* decomp build: the sides of a cube, and when they were last drawn */\n"
         "static int eng_face_rests(void)\n{\n"
         "    if (!s_faces) return 0;\n"
         "    rsx_dsp_surface sf; rsx_dsp_get_surface(&g.rsx, &sf); if (sf.clip_w != 512u || sf.clip_h != 512u || sf.color_target != CELL_GCM_SURFACE_TARGET_0) return 0;\n"
         "    for (u32 i = 0; i < g.n_surfaces; i++) {\n"
         "        if (!g.surfaces[i].handle || g.surfaces[i].location != sf.color_location[0] || g.surfaces[i].offset != sf.color_offset[0]) continue;\n"
         "        for (u32 k = 0; k < s_faces; k++) if (s_face[k].handle == g.surfaces[i].handle && s_face[k].offset == sf.color_offset[0]) {\n"
         "            if (s_face[k].at != g.frames && g.frames - s_face[k].at < 4u) return 1;\n"
         "            s_face[k].at = g.frames; return 0; }\n"
         "        return 0; }\n"
         "    return 0;\n}\n"
         "static u32 eng_cube_targets(const rsx_dsp_texture* t)\n{\n"),
        ("    static struct { u32 location, offset, cube, frame, faces[6]; } cache[8];\n",
         "    if (t->width == 512u) for (u32 f = 0; f < 6; f++) { u32 k = 0; while (k < s_faces && (s_face[k].handle != faces[f] || s_face[k].offset != t->offset + f * stride)) k++;\n"
         "        if (k == s_faces) { if (s_faces == 12u) { s_faces = 0; k = 0; } s_face[k].handle = faces[f]; s_face[k].offset = t->offset + f * stride; s_face[k].at = g.frames - 8u; s_faces++; } }\n"
         "    static struct { u32 location, offset, cube, frame, faces[6]; } cache[8];\n"),
        ("    if (!g.ready) return;\n    u32 targets[RSX_BE_MAX_COLOR_TARGETS];\n    const u32 n_targets = eng_current_target_set(targets);\n",
         "    if (!g.ready || eng_face_rests()) return;\n    u32 targets[RSX_BE_MAX_COLOR_TARGETS];\n    const u32 n_targets = eng_current_target_set(targets);\n"),
        # The sun: its flare is as strong as the share of its pixels the game counts (0x84999C, 0x8498A8; docs/drawing.md). The recomp
        # damped that to 0.15 and left out clouds and dust; here the game's own count goes through. And a count that couldn't be made
        # (its shader still being built) said 65,535 pixels, some 200 suns: now the last one stays, and it starts at 0 (display_settings.cpp).
        ('        const char* e = getenv("RSX_QUERY_FP_SCALE");\n', '        const char* e = NULL;   /* decomp build: the sun as the game has it */\n'),
        ("        else rsx_draw_engine_query_result(index, 0xFFFFu);\n", "        /* decomp build: not made this time: the last count stays */\n"),
    ],
    "rsx_capture.c": [
        ("#if !defined(PS3RECOMP_HAVE_ZLIB)\n", "#if 0   /* decomp build */\n"),
        ("#include <zlib.h>\n", '#include "u0081/port/record_file.h"\n'),
        ('    s_path = getenv("RSX_CAPTURE");\n', "    s_path = u0081_record_path();\n"),
        ('? atol(e) : 120;', '? atol(e) : 20;'),
        ('    s_trigger = getenv("RSX_CAPTURE_TRIGGER");\n', '    s_trigger = "F11";\n'),
        ("        if ((frame % 15u) != 0 || access(s_trigger, F_OK) != 0) return;\n        unlink(s_trigger);\n", "        if (!u0081_record_take()) return;\n"),
        ("    g_rsx_capture_on = 0;\n    s_done = 1;\n", "    g_rsx_capture_on = 0;\n    s_pages = s_methods = s_bytes_raw = 0;   /* and another may follow */\n"),
    ],
    # LAN play (src/port/lan_window.cpp). With PS3_NET_RELAY=1 everything the players send each other goes through the host's psnr
    # server, both ways. The toolkit only does that for a player it has heard nothing from: one whose firewall lets his own packets
    # out but nobody's in is heard, and never hears anyone (no names, no start). And a host that wasn't up yet can be tried again.
    "np_psnr.c": [
        # (whom one met is never forgotten there: the ninth player of an evening had no place)
        ("#define MAX_PEERS    8 ", "#define MAX_PEERS    64"),
        ("static struct peer* peer_at(", "static struct peer* peer_new(void)\n{\n    static unsigned next;\n    struct peer* p = peer_by_user(0);\n    return p ? p : &s_peers[next++ % MAX_PEERS];\n}\n\nstatic struct peer* peer_at("),
        ("    if (!p) p = peer_by_user(0);\n", "    if (!p) p = peer_new();\n"),
        ("        if (!p && (p = peer_by_user(0))) {\n", "        if (!p && (p = peer_new())) {\n"),
        ("        if (m.req && fn) fn(user, &m);\n", "        if (m.req && m.type == PSNR_ERROR && m.len >= 4 && psnr_get32(m.data) == PSNR_E_NAME_TAKEN) u0081_lan_problem(0);   /* one of that name is in the room */\n        if (m.req && fn) fn(user, &m);\n"),
        ("static uint64_t nat_now_ms(void)\n{\n", "static int relay_all(void) { const char* e = getenv(\"PS3_NET_RELAY\"); return e && *e == '1' && s_client && psnr_relay_available(s_client); }\n\nstatic uint64_t nat_now_ms(void)\n{\n"),
        ("            p->relay_stream = relay_stream;\n        }\n", "            p->relay_stream = relay_stream;\n            if (relay_all()) { p->relay_udp = 1; printf(\"[psnr] player %u: everything through the host's server\\n\", user); }\n        }\n"),
        ("        if (!p->punches_left) {\n", "        if (!p->punches_left && !relay_all()) {\n"),
        ("    if (p && p->relay_stream) to = p->user;\n", "    if (p && (p->relay_stream || relay_all())) to = p->user;\n"),
        ("    if (s_client || s_tried) {\n", "    static uint64_t tried_at;\n    if (s_client || (s_tried && GetTickCount64() - tried_at < 3000)) {\n"),
        ("    s_tried = 1;\n", "    s_tried = 1; tried_at = GetTickCount64();\n"),
        ('#include "np_psnr.h"\n', '#include "np_psnr.h"\nextern void u0081_lan_problem(int kind);   /* src/port/lan_window.cpp */\n'),
        ("    else if (psnr_connect_error() == PSNR_E_NAME_TAKEN)\n", "    else u0081_lan_problem(psnr_connect_error() == PSNR_E_NAME_TAKEN ? 0 : psnr_connect_error() ? 3 : 1);   /* says it on the screen */\n    if (s_client) ;\n    else if (psnr_connect_error() == PSNR_E_NAME_TAKEN)\n"),
        ('            printf("[psnr] connection lost\\n");\n', '            printf("[psnr] connection lost\\n"); u0081_lan_problem(2);\n'),
    ],
    # the online server's password goes with HELLO (server/public.go)
    # The game reads its two datagram sockets on threads of their own, with SO_RCVTIMEO at 30 s. BSD ends such a wait with EWOULDBLOCK
    # and the thread (0x37BBFC, 0x37B6FC) reads on; Winsock ends it with WSAETIMEDOUT, and for anything but EWOULDBLOCK the thread
    # returns for good. Whoever joined a room later than that was not heard: wrong rank, and the mission never started.
    # On a stream WSAETIMEDOUT can also be a dead connection, so it only counts once that time has passed.
    "sysNet.c": [
        ("    int           listening;\n", "    int           listening;\n    uint32_t      rcv_ms;   /* SO_RCVTIMEO, 0: none */\n"),
        ("            s_sockets[i].listening = 0;\n", "            s_sockets[i].listening = 0;\n            s_sockets[i].rcv_ms = 0;\n"),
        ("    s_sockets[slot].vport = s_sockets[s].vport;\n", "    s_sockets[slot].vport = s_sockets[s].vport;\n    s_sockets[slot].rcv_ms = s_sockets[s].rcv_ms;\n"),
        ("static int set_nonblocking(host_socket_t fd, int on)\n{\n",
         "#ifdef _WIN32\n#define RECV_START() const uint64_t recv_t0 = GetTickCount64()\n#define RECV_FAIL(s) recv_fail(s, recv_t0)\n"
         "static int32_t recv_fail(int32_t s, uint64_t t0)\n{\n"
         "    const uint32_t ms = s_sockets[s].rcv_ms;\n"
         "    if (WSAGetLastError() == WSAETIMEDOUT && ms && GetTickCount64() - t0 + 100 >= ms) {\n"
         "        printf(\"[sys_net] socket %d: nothing for %u s, still listening\\n\", s, ms / 1000);\n"
         "        return fail(SYS_NET_EWOULDBLOCK);\n    }\n    return host_fail();\n}\n"
         "#else\n#define RECV_START() ((void)0)\n#define RECV_FAIL(s) host_fail()\n#endif\n\n"
         "static int set_nonblocking(host_socket_t fd, int on)\n{\n"),
        ("    int n = recv(s_sockets[s].host_fd, (char*)tmp, (int)cap, host_recv_flags(flags));\n", "    RECV_START();\n    int n = recv(s_sockets[s].host_fd, (char*)tmp, (int)cap, host_recv_flags(flags));\n"),
        ("        if (tmp != stack) free(tmp);\n        return n == HOST_SOCKET_ERROR ? host_fail() : fail(SYS_NET_EWOULDBLOCK);\n", "        const int32_t r = n == HOST_SOCKET_ERROR ? RECV_FAIL(s) : fail(SYS_NET_EWOULDBLOCK);\n        if (tmp != stack) free(tmp);\n        return r;\n"),
        ("    int n = recv(s_sockets[s].host_fd, GUEST_PTR(EA(buf), char*), (int)len, host_recv_flags(flags));\n", "    RECV_START();\n    int n = recv(s_sockets[s].host_fd, GUEST_PTR(EA(buf), char*), (int)len, host_recv_flags(flags));\n"),
        ("    if (net_trace() && n != HOST_SOCKET_ERROR) trace(\"recv\", s, n, NULL);\n    return n == HOST_SOCKET_ERROR ? host_fail() : n;\n", "    if (n == HOST_SOCKET_ERROR) return RECV_FAIL(s);\n    if (net_trace()) trace(\"recv\", s, n, NULL);\n    return n;\n"),
        ("        alen = sizeof(a);\n        vm_note_host_write(", "        alen = sizeof(a);\n        RECV_START();\n        vm_note_host_write("),
        ("        if (n == HOST_SOCKET_ERROR) return host_fail();\n        if (s_sockets[s].p2p && n > 0) {\n", "        if (n == HOST_SOCKET_ERROR) return RECV_FAIL(s);\n        if (s_sockets[s].p2p && n > 0) {\n"),
        ("            case SYS_NET_SO_RCVTIMEO: ret = set_timeout(fd, SO_RCVTIMEO, v_ea, optlen); break;\n",
         "            case SYS_NET_SO_RCVTIMEO:\n                ret = set_timeout(fd, SO_RCVTIMEO, v_ea, optlen);\n"
         "                if (ret == 0) s_sockets[s].rcv_ms = optlen >= 16 ? (uint32_t)(vm_read64(v_ea) * 1000ull + vm_read64(v_ea + 8) / 1000ull) : (uint32_t)val;\n                break;\n"),
    ],
    "psnr.c": [
        ('#include "psnr.h"\n', '#include "psnr.h"\n#include "u0081/port/sha256.h"\n'),
        ("    uint8_t hello[30] = {0};\n", "    uint8_t hello[62] = {0};\n    const char* password = getenv(\"PSNR_PASSWORD\");\n"),
        ("    if (psnr_call(c, PSNR_HELLO, hello, sizeof(hello), &ack, 5000) != 1) {\n",
         "    if (password && *password) u0081_sha256(password, hello + 30);\n"
         "    if (psnr_call(c, PSNR_HELLO, hello, password && *password ? 62 : 30, &ack, 5000) != 1) {\n"),
    ],
}
project, out, toolkit = sys.argv[1], sys.argv[2], sys.argv[3]
os.makedirs(out, exist_ok=True)
for name, changes in CHANGES.items():
    src = open(os.path.join(toolkit if name.startswith("rsx_") else os.path.join(toolkit, "..", "network") if name.startswith(("np_", "sceNp", "sysNet")) else os.path.join(toolkit, "..", "network", "psnr") if name == "psnr.c" else project, name), "rb").read()
    for old, new in changes:
        if src.count(old.encode()) != 1:
            sys.exit(f"patch_port: {name} has changed: expected one '{old}'")
        src = src.replace(old.encode(), new.encode())
    dst = os.path.join(out, name)
    if not os.path.exists(dst) or open(dst, "rb").read() != src:
        open(dst, "wb").write(src)
print(f"patch_port: {len(CHANGES)} files adjusted")
