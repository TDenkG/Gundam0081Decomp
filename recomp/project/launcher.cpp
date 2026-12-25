/*
 * Pre-launch settings window (Windows).
 *
 * Shown before the game boots (a port extension's prepare step, which runs
 * before the renderer reads its settings): internal resolution, display mode,
 * window size, frame rate, HD textures. The choices are kept in launcher_settings.ini next
 * to the game's exe and handed to the runtime as the same environment
 * variables the .bat files use (RSX_SCALE, RSX_DISPLAY, RSX_WINDOW), so they
 * win over the .bat's.
 *
 * "Don't show this at launch" skips the window; holding Shift while the game
 * starts shows it again. U0081_LAUNCHER=0 skips it too (automated runs).
 */
/* Read by the lifted present (ppu_recomp_021.cpp): 1 = 60 FPS. Outside the
 * Windows block so every build links. */
extern "C" { int g_u0081_fps60 = 0; }

#ifdef _WIN32

#include "port_extension.h"

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace {

struct Choice { const char* label; const char* value; };

const Choice kScale[] = {
    { "720p - PS3 original (1x)", "1" },
    { "1080p (1.5x)",            "1.5" },
    { "1440p (2x)",              "2" },
    { "4K (3x)",                 "3" },
};
const Choice kDisplay[] = {
    { "Windowed",              "windowed" },
    { "Borderless fullscreen", "borderless" },
};
const Choice kWindow[] = {
    { "1280 x 720",  "1280x720" },
    { "1600 x 900",  "1600x900" },
    { "1920 x 1080", "1920x1080" },
    { "2560 x 1440", "2560x1440" },
};
const Choice kFps[] = {
    { "30 FPS (original)",     "30" },
    { "60 FPS",                "60" },
};
/* hdtex.cpp reads U0081_HDTEX; with no pack installed it is original anyway. */
const Choice kTex[] = {
    { "Original",                "0" },
    { "HD (2x, if installed)",   "1" },
};
/* Graphics: "high" is the port's default (3x3 filtered shadows on a shadow
 * map at least 4x the game's, 16x anisotropic filtering). "low" is what the
 * PS3 drew: its own shadow maps and filter, no anisotropic filtering -- for
 * built-in laptop graphics, where those extras cost the most. */
const Choice kGfx[] = {
    { "High",                          "high" },
    { "Low (laptops, weak graphics)",  "low" },
};

template <size_t N> int count(const Choice (&)[N]) { return (int)N; }

struct Settings {
    int scale = 2;      /* 1440p */
    int display = 0;    /* windowed */
    int window = 0;     /* 1280x720 */
    int fps = 0;
    int tex = 1;        /* HD */
    int gfx = 0;        /* high */
    int skip = 0;       /* don't show at launch */
};

char g_ini[MAX_PATH];

void ini_path()
{
    GetModuleFileNameA(nullptr, g_ini, MAX_PATH);
    char* slash = strrchr(g_ini, '\\');
    if (slash) slash[1] = 0;
    strncat(g_ini, "launcher_settings.ini", MAX_PATH - strlen(g_ini) - 1);
}

template <size_t N> int find(const Choice (&list)[N], const char* v, int def)
{
    for (size_t i = 0; i < N; i++) if (!strcmp(list[i].value, v)) return (int)i;
    return def;
}

void load(Settings& s)
{
    char v[64];
    GetPrivateProfileStringA("launcher", "resolution", kScale[s.scale].value, v, sizeof v, g_ini);
    s.scale = find(kScale, v, s.scale);
    GetPrivateProfileStringA("launcher", "display", kDisplay[s.display].value, v, sizeof v, g_ini);
    s.display = find(kDisplay, v, s.display);
    GetPrivateProfileStringA("launcher", "window", kWindow[s.window].value, v, sizeof v, g_ini);
    s.window = find(kWindow, v, s.window);
    GetPrivateProfileStringA("launcher", "fps", kFps[s.fps].value, v, sizeof v, g_ini);
    s.fps = find(kFps, v, s.fps);
    GetPrivateProfileStringA("launcher", "textures", kTex[s.tex].value, v, sizeof v, g_ini);
    s.tex = find(kTex, v, s.tex);
    GetPrivateProfileStringA("launcher", "graphics", kGfx[s.gfx].value, v, sizeof v, g_ini);
    s.gfx = find(kGfx, v, s.gfx);
    s.skip = (int)GetPrivateProfileIntA("launcher", "skip", 0, g_ini) != 0;
}

void save(const Settings& s)
{
    WritePrivateProfileStringA("launcher", "resolution", kScale[s.scale].value, g_ini);
    WritePrivateProfileStringA("launcher", "display", kDisplay[s.display].value, g_ini);
    WritePrivateProfileStringA("launcher", "window", kWindow[s.window].value, g_ini);
    WritePrivateProfileStringA("launcher", "fps", kFps[s.fps].value, g_ini);
    WritePrivateProfileStringA("launcher", "textures", kTex[s.tex].value, g_ini);
    WritePrivateProfileStringA("launcher", "graphics", kGfx[s.gfx].value, g_ini);
    WritePrivateProfileStringA("launcher", "skip", s.skip ? "1" : "0", g_ini);
}

void apply(const Settings& s)
{
    _putenv_s("RSX_SCALE", kScale[s.scale].value);
    _putenv_s("RSX_DISPLAY", kDisplay[s.display].value);
    _putenv_s("RSX_WINDOW", kWindow[s.window].value);
    _putenv_s("U0081_FPS", kFps[s.fps].value);
    _putenv_s("U0081_HDTEX", kTex[s.tex].value);
    /* Read when the first shader is built, after this. */
    _putenv_s("RSX_SHADOW_QUALITY", kGfx[s.gfx].value);
    if (s.gfx == 1) _putenv_s("RSX_ANISO", "1");
    fprintf(stderr, "[launcher] resolution x%s, %s, window %s, %s fps, %s textures, %s graphics\n",
            kScale[s.scale].value, kDisplay[s.display].value, kWindow[s.window].value, kFps[s.fps].value,
            s.tex ? "HD" : "original", kGfx[s.gfx].value);
}

/* ---- the window ---------------------------------------------------------- */

enum { ID_SCALE = 101, ID_DISPLAY, ID_WINDOW, ID_FPS, ID_TEX, ID_GFX, ID_SKIP, ID_PLAY = IDOK, ID_QUIT = IDCANCEL };

Settings g_s;
int g_result;           /* 1 play, 0 quit */
bool g_done;
HFONT g_font;

HWND add(HWND parent, const char* cls, const char* text, DWORD style, int x, int y, int w, int h, int id)
{
    HWND c = CreateWindowExA(0, cls, text, WS_CHILD | WS_VISIBLE | style, x, y, w, h, parent,
                             (HMENU)(INT_PTR)id, GetModuleHandleA(nullptr), nullptr);
    SendMessageA(c, WM_SETFONT, (WPARAM)g_font, TRUE);
    return c;
}

template <size_t N> HWND add_combo(HWND parent, int y, const char* label, const Choice (&list)[N], int sel, int id)
{
    add(parent, "STATIC", label, 0, 16, y + 4, 120, 20, -1);
    HWND c = add(parent, "COMBOBOX", "", CBS_DROPDOWNLIST | WS_TABSTOP | WS_VSCROLL, 140, y, 224, 200, id);
    for (size_t i = 0; i < N; i++) SendMessageA(c, CB_ADDSTRING, 0, (LPARAM)list[i].label);
    SendMessageA(c, CB_SETCURSEL, sel, 0);
    return c;
}

int combo_sel(HWND w, int id) { return (int)SendDlgItemMessageA(w, id, CB_GETCURSEL, 0, 0); }

void read_controls(HWND w)
{
    int v;
    if ((v = combo_sel(w, ID_SCALE)) >= 0) g_s.scale = v;
    if ((v = combo_sel(w, ID_DISPLAY)) >= 0) g_s.display = v;
    if ((v = combo_sel(w, ID_WINDOW)) >= 0) g_s.window = v;
    if ((v = combo_sel(w, ID_FPS)) >= 0) g_s.fps = v;
    if ((v = combo_sel(w, ID_TEX)) >= 0) g_s.tex = v;
    if ((v = combo_sel(w, ID_GFX)) >= 0) g_s.gfx = v;
    g_s.skip = IsDlgButtonChecked(w, ID_SKIP) == BST_CHECKED;
}

void sync_window_size(HWND w)
{
    /* The window size only matters when windowed. */
    EnableWindow(GetDlgItem(w, ID_WINDOW), combo_sel(w, ID_DISPLAY) == 0);
}

LRESULT CALLBACK proc(HWND w, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_CREATE: {
        add_combo(w, 16, "Resolution:", kScale, g_s.scale, ID_SCALE);
        add_combo(w, 48, "Display:", kDisplay, g_s.display, ID_DISPLAY);
        add_combo(w, 80, "Window size:", kWindow, g_s.window, ID_WINDOW);
        add_combo(w, 112, "Frame rate:", kFps, g_s.fps, ID_FPS);
        add_combo(w, 144, "Textures:", kTex, g_s.tex, ID_TEX);
        add_combo(w, 176, "Graphics:", kGfx, g_s.gfx, ID_GFX);
        add(w, "STATIC", "Alt+Enter switches between windowed and borderless while playing.",
            0, 16, 210, 360, 18, -1);
        add(w, "STATIC", "F9 switches between HD and original textures while playing.",
            0, 16, 230, 360, 18, -1);
        HWND cb = add(w, "BUTTON", "Don't show this at launch (hold Shift when starting to see it again)",
                      BS_AUTOCHECKBOX | WS_TABSTOP | BS_MULTILINE, 16, 254, 350, 34, ID_SKIP);
        SendMessageA(cb, BM_SETCHECK, g_s.skip ? BST_CHECKED : BST_UNCHECKED, 0);
        add(w, "BUTTON", "Play", BS_DEFPUSHBUTTON | WS_TABSTOP, 176, 298, 90, 28, ID_PLAY);
        add(w, "BUTTON", "Quit", WS_TABSTOP, 274, 298, 90, 28, ID_QUIT);
        sync_window_size(w);
        SetFocus(GetDlgItem(w, ID_PLAY));
        return 0; }
    case WM_COMMAND:
        if (LOWORD(wp) == ID_DISPLAY && HIWORD(wp) == CBN_SELCHANGE) sync_window_size(w);
        if (LOWORD(wp) == ID_PLAY) { read_controls(w); g_result = 1; DestroyWindow(w); }
        if (LOWORD(wp) == ID_QUIT) { g_result = 0; DestroyWindow(w); }
        return 0;
    case WM_CLOSE:
        g_result = 0;
        DestroyWindow(w);
        return 0;
    case WM_DESTROY:
        g_done = true;
        return 0;
    }
    return DefWindowProcA(w, msg, wp, lp);
}

int show_window()
{
    NONCLIENTMETRICSA ncm;
    memset(&ncm, 0, sizeof ncm);
    ncm.cbSize = sizeof ncm;
    g_font = SystemParametersInfoA(SPI_GETNONCLIENTMETRICS, sizeof ncm, &ncm, 0)
           ? CreateFontIndirectA(&ncm.lfMessageFont) : (HFONT)GetStockObject(DEFAULT_GUI_FONT);

    WNDCLASSEXA wc;
    memset(&wc, 0, sizeof wc);
    wc.cbSize = sizeof wc;
    wc.lpfnWndProc = proc;
    wc.hInstance = GetModuleHandleA(nullptr);
    wc.hCursor = LoadCursorA(nullptr, MAKEINTRESOURCEA(32512));   /* IDC_ARROW */
    wc.hbrBackground = (HBRUSH)(COLOR_BTNFACE + 1);
    wc.lpszClassName = "u0081_launcher";
    wc.hIcon = LoadIconA(nullptr, MAKEINTRESOURCEA(32512));       /* IDI_APPLICATION */
    RegisterClassExA(&wc);

    const DWORD style = WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX;
    RECT r = { 0, 0, 380, 340 };
    AdjustWindowRect(&r, style, FALSE);
    const int ww = r.right - r.left, wh = r.bottom - r.top;
    const int x = (GetSystemMetrics(SM_CXSCREEN) - ww) / 2, y = (GetSystemMetrics(SM_CYSCREEN) - wh) / 2;
    HWND w = CreateWindowExA(0, wc.lpszClassName, "Gundam Senki 0081 - Settings", style,
                             x, y, ww, wh, nullptr, nullptr, wc.hInstance, nullptr);
    if (!w) return 1;   /* no window: play with what is saved */
    ShowWindow(w, SW_SHOW);
    SetForegroundWindow(w);
    g_done = false;
    g_result = 0;
    MSG m;
    while (!g_done && GetMessageA(&m, nullptr, 0, 0) > 0) {
        if (IsDialogMessageA(w, &m)) continue;   /* Tab, Enter = Play, Esc = Quit */
        TranslateMessage(&m);
        DispatchMessageA(&m);
    }
    UnregisterClassA(wc.lpszClassName, wc.hInstance);
    return g_result;
}

void launcher_prepare(const char*)
{
    const char* off = getenv("U0081_LAUNCHER");
    ini_path();
    load(g_s);
    const bool shift = (GetAsyncKeyState(VK_SHIFT) & 0x8000) != 0;
    if (!(off && off[0] == '0') && (!g_s.skip || shift)) {
        if (!show_window()) {
            fprintf(stderr, "[launcher] quit from the settings window\n");
            ExitProcess(0);
        }
        save(g_s);
    }
    apply(g_s);
}

/* ---- 60 FPS ---------------------------------------------------------------
 * The game holds each frame for two vblanks: the flip waits for one, and its
 * present routine (func_008286D0) waits for one more before the next frame.
 * With 60 FPS chosen that second wait is skipped -- a check of this flag
 * added to the lifted code (recompiled/ppu_recomp_021.cpp, at 0x008287A4). */
void fps_start(const char*)
{
    const char* f = getenv("U0081_FPS");
    g_u0081_fps60 = f && !strcmp(f, "60");
    if (g_u0081_fps60) fprintf(stderr, "[launcher] 60 FPS: the post-flip vblank wait is skipped\n");
}

struct Register {
    Register()
    {
        PortExtensionCallbacks cb{};
        cb.prepare = launcher_prepare;
        cb.start = fps_start;
        port_extension_register(&cb);
    }
} g_register;

}  // namespace

#endif /* _WIN32 */
