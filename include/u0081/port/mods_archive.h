// mods_archive.h -- a part of the recomp's translation.cpp (put there by tools/patch_port.py, inside its unnamed namespace):
// the mods' files and changed tables (src/port/mods.cpp) are given to the game in the way the translated ones are.
//
// In these packages an entry's offset and size are those of the NEXT file: the first file's are in the header, at 0x10, and
// the last entry has none. translation.cpp goes by the entries as they stand (its files are named that way); mods go by the
// files' real names, so that guf_00.fpk is the Gouf's model and guf_00.tsb its textures.
//
// A file the game doesn't have (a new suit's model) becomes one more in the last package, patch0200_arb.sdat: a line in its index, for
// which there is room behind the ones it has, and its bytes past the package's end, which only the game thinks is there (extra_).
// An index is the header (how many files: u16 at 8), a line for each (offset, size, -1, u16 length of the line, u16 of the name, 0, the
// name), then for each a hash of -1 and its number. 0x3D27A4 of the 1.02 program reads it; the update's own new suits came the same way.
std::map<std::string, uint64_t> extra_;           // package -> how long the game is told it is

struct RealFile { std::string name; uint64_t field, a, size, end; };
std::vector<RealFile> real_files(FILE* f, uint64_t base, uint64_t host_size)
{
    std::vector<RealFile> v;
    std::string idx((size_t)base, '\0');
    _fseeki64(f, 0, SEEK_SET);
    if (base < 0x18 || fread(&idx[0], 1, (size_t)base, f) != base) return v;
    const uint8_t* d = (const uint8_t*)idx.data();
    uint64_t field = 0x10;
    for (size_t p = 0x18; p + 8 <= base && be32(d + p) == 0xFFFFFFFFu;) {
        const unsigned esz = d[p + 4] << 8 | d[p + 5], nl = d[p + 6] << 8 | d[p + 7];
        if (esz < 17u + nl || p + esz > base) break;
        std::string name((const char*)d + p + 9, nl);
        while (name.find("//") != std::string::npos) name.erase(name.find("//"), 1);
        const uint32_t off = be32(d + field), size = be32(d + field + 4);
        if (off != 0xFFFFFFFFu && base + off + size <= host_size) v.push_back({local_name(name), field, base + off, size, host_size});
        field = p + esz - 8;
        p += esz;
    }
    std::vector<uint64_t> starts;
    for (const RealFile& r : v) starts.push_back(r.a);
    std::sort(starts.begin(), starts.end());
    for (RealFile& r : v) {
        const auto n = std::upper_bound(starts.begin(), starts.end(), r.a);
        if (n != starts.end()) r.end = *n;
    }
    return v;
}

// The copy of game.arb on the PS3's hard disk is made through these same reads, so it can hold a mod's file for good. Whatever
// was ever replaced is read from the disc's own from then on.
void mods_managed(const Archive& A, FILE* f, uint64_t base, std::vector<Span>& managed)
{
    if (A.file != "game.arb") return;
    for (const RealFile& r : real_files(f, base, A.host_size))
        if (u0081::port::mods_replaced_before(r.name)) managed.push_back({r.a, r.end});
}

bool whole_file(const std::filesystem::path& p, std::string& d)
{
    d.clear();
    FILE* t =
#ifdef _WIN32
        _wfopen(p.c_str(), L"rb");
#else
        fopen(p.c_str(), "rb");
#endif
    if (!t) return false;
    _fseeki64(t, 0, SEEK_END);
    const int64_t n = _ftelli64(t);
    if (n > 0 && n < (int64_t)1 << 30) {
        d.resize((size_t)n);
        _fseeki64(t, 0, SEEK_SET);
        if (fread(&d[0], 1, d.size(), t) != d.size()) d.clear();
    }
    fclose(t);
    return !d.empty();
}

void mods_add_files(Archive& A, FILE* f, uint64_t base, const std::vector<RealFile>& all)
{
    using namespace u0081::port;
    std::vector<std::string> here;
    for (const RealFile& r : all) here.push_back(r.name);
    const auto wanted = mods_new_files(here);
    if (wanted.empty()) return;
    std::string idx((size_t)base, '\0');
    _fseeki64(f, 0, SEEK_SET);
    const bool ok = fread(&idx[0], 1, idx.size(), f) == idx.size();
    const uint8_t* d = (const uint8_t*)idx.data();
    const unsigned count = ok ? d[8] << 8 | d[9] : 0;
    size_t lines = 0x10;
    for (unsigned i = 0; i < count && lines + 16 <= base; ++i) lines += d[lines + 12] << 8 | d[lines + 13];
    bool known = count && lines + 8ull * count <= base && d[10] == 1 && d[11] == 0x11;
    for (unsigned i = 0; known && i < count; ++i) known = be32(d + lines + 8 * i) == 0xFFFFFFFFu && be32(d + lines + 8 * i + 4) == i;
    std::string more, order = known ? idx.substr(lines, 8ull * count) : std::string();
    const auto put32 = [](std::string& s, uint32_t v) { for (int k = 24; k >= 0; k -= 8) s += (char)(v >> k); };
    unsigned n = 0;
    uint64_t end = (A.host_size + 0x7FF) & ~0x7FFull;
    for (const auto& w : wanted) {
        /* game/unit/x/y is unit//x/y below the update's folder */
        std::string name = "Z:/p3gn2/program/project/app/data/ps3/patch/patch0200/" + w.first.substr(5);
        if (!name.compare(name.size() - w.first.size() + 5, 5, "unit/")) name.insert(name.size() - w.first.size() + 5 + 5, "/");
        size_t line = 0x11 + name.size() + 1;
        line += (4 - line % 4) % 4;
        if (!known) { mods_file_added(w.first, "this isn't the 1.02 update's package this build knows: nothing can be added"); continue; }
        if (lines + more.size() + line + order.size() + 8 > base) { mods_file_added(w.first, "the game has no such file, and there is no room for more new ones (about twelve, two for each new model)"); continue; }
        std::string data;
        if (!whole_file(w.second, data)) { mods_file_added(w.first, "the mod's file is empty or can't be read"); continue; }
        put32(more, (uint32_t)(end - base));
        put32(more, (uint32_t)data.size());
        put32(more, 0xFFFFFFFFu);
        put32(more, (uint32_t)line << 16 | (uint32_t)name.size());
        more += '\0';
        more += name;
        more.resize(more.size() + line - 0x11 - name.size());
        put32(order, 0xFFFFFFFFu);
        put32(order, count + n++);
        const uint64_t at = end;
        end = (end + data.size() + 0x7FF) & ~0x7FFull;
        A.ovr.push_back({w.first, ~0ull - 64, at, std::move(data)});
        mods_file_added(w.first, nullptr);
    }
    if (!n) return;
    A.ovr.push_back({"(its index)", ~0ull - 64, lines, more + order});
    A.ovr.push_back({"(how many files)", ~0ull - 64, 8, std::string{(char)((count + n) >> 8), (char)(count + n)}});
    extra_[A.file] = end;
}

/* reads past the package's real end: zeros, over which the files are then put */
size_t mods_past_end(const char* path, uint64_t off, uint8_t* buf, size_t want, size_t got)
{
    const auto it = extra_.find(base_name(path));
    if (it == extra_.end() || off >= it->second || got >= want) return got;
    const size_t n = (size_t)std::min<uint64_t>(want, it->second - off);
    if (n > got) { memset(buf + got, 0, n - got); got = n; }
    return got;
}
int64_t mods_size(const char* path, int64_t host)
{
    const auto it = extra_.find(base_name(path));
    return it == extra_.end() || host < 0 || (uint64_t)host >= it->second ? host : (int64_t)it->second;
}

void mods_into(Archive& A, FILE* f, uint64_t base)
{
    using namespace u0081::port;
    const std::string tables = "patch/patch0200/boot_param/boot_param.bpk";
    const bool files = mods_has_files();
    if (!files && A.file != "patch0200_arb.sdat") return;
    const std::vector<RealFile> all = real_files(f, base, A.host_size);
    if (files && A.file == "patch0200_arb.sdat") mods_add_files(A, f, base, all);
    const auto ours = [&](uint64_t field) { return std::find_if(A.ovr.begin(), A.ovr.end(), [&](const Override& o) { return o.field == field; }); };
    std::vector<Span> room;                       // the US and Korean texts this release never reads, less what the translation put there
    for (const RealFile& r : all) if (unused_language(r.name)) room.push_back({r.a, r.end});
    std::sort(room.begin(), room.end(), [](const Span& x, const Span& y) { return x.a < y.a; });
    std::vector<Span> free_;
    for (const Span& s : room) if (!free_.empty() && s.a == free_.back().b) free_.back().b = s.b; else free_.push_back(s);
    for (const Override& o : A.ovr) {
        std::vector<Span> left;
        const uint64_t x = o.at, y = o.at + o.data.size();
        for (const Span& s : free_) {
            if (y <= s.a || x >= s.b) { left.push_back(s); continue; }
            if (x > s.a) left.push_back({s.a, x});
            if (y < s.b) left.push_back({y, s.b});
        }
        free_ = left;
    }
    const auto take = [&](size_t n) -> uint64_t {                             // a place in that room; 0: none
        for (Span& s : free_) { const uint64_t x = (s.a + 15) & ~15ull; if (x + n <= s.b) { s.a = x + n; return x; } }
        return 0;
    };
    const auto now = [&](const RealFile& r) {                                 // a file as the game would get it without mods
        std::string d;
        const auto had = ours(r.field);
        if (had != A.ovr.end()) return had->data;
        d.resize((size_t)r.size);
        _fseeki64(f, (int64_t)r.a, SEEK_SET);
        if (fread(&d[0], 1, d.size(), f) != d.size()) d.clear();
        return d;
    };
    const auto put = [&](const RealFile& r, uint64_t at, std::string d) {
        const auto had = ours(r.field);
        if (had != A.ovr.end()) A.ovr.erase(had);
        A.ovr.push_back({r.name, r.field, at, std::move(d)});
    };
    const std::string shots = "patch/patch0200/bullet/bullet_param.bin";       // what each weapon fires: a row more for each new one
    bool shots_done = false;
    Span grown{0, 0};                                                         // where the tables lie, past their old place
    if (A.file == "patch0200_arb.sdat")
        for (const RealFile& r : all)
            if (r.name == tables) {
                std::string d = now(r);
                if (d.size() != r.size || !mods_tables(d)) continue;
                bool ok = true;
                if (r.a + d.size() > r.end) {                                 // longer with new suits in them: the small files after them move
                    grown = {r.a, r.a + d.size()};
                    for (const RealFile& x : all)
                        if (x.a > r.a && x.a < grown.b && ok) {
                            std::string y = now(x);
                            if (x.name == shots) { shots_done = true; mods_shots(y); }
                            const uint64_t at = y.empty() ? 0 : take(y.size());
                            if (at) put(x, at, std::move(y)); else ok = false;
                        }
                }
                if (ok) put(r, r.a, std::move(d));
                else fprintf(stderr, "[mods] no room for the longer suit tables: nothing in them was changed\n");
            } else if (r.name == shots) {
                std::string d = now(r);
                if (shots_done || d.empty() || !mods_shots(d)) continue;
                const uint64_t at = d.size() <= r.end - r.a ? r.a : take(d.size());
                if (at) put(r, at, std::move(d)); else fprintf(stderr, "[mods] no room for the longer table of shots: new weapons won't fire\n");
            } else if (r.name.find("/language/lang_file_jp0") != std::string::npos) {
                std::string d = now(r);
                if (d.empty() || !mods_texts(r.name, d)) continue;
                const uint64_t at = d.size() <= r.end - r.a ? r.a : take(d.size());
                if (at) put(r, at, std::move(d)); else fprintf(stderr, "[mods] %s: no room for the new suits' texts\n", r.name.c_str());
            }
    if (!files) return;
    for (const RealFile& r : all) {
        std::string mod;
        const std::filesystem::path* p = mods_file(r.name, &mod);
        if (!p) continue;
        if (r.name.size() >= 14 && !r.name.compare(r.name.size() - 14, 14, "boot_param.bpk")) { mods_file_result(r.name, "can't be replaced as a whole; change its numbers with stats.txt"); continue; }
        if (unused_language(r.name)) { mods_file_result(r.name, "this release never reads it"); continue; }
        std::string d;
        whole_file(*p, d);
        if (d.empty()) { mods_file_result(r.name, "the mod's file is empty or can't be read"); continue; }
        const bool moved = r.a >= grown.a && r.a < grown.b;                   // the tables are there now
        const uint64_t at = !moved && d.size() <= r.end - r.a ? r.a : take(d.size());
        if (!at) {
            uint64_t most = 0;
            for (const Span& s : free_) most = std::max(most, s.b - s.a);
            char t[160];
            snprintf(t, sizeof t, "too big: %zu bytes; it can have %llu, or %llu where there is room to spare", d.size(), (unsigned long long)(r.end - r.a), (unsigned long long)most);
            mods_file_result(r.name, t);
            continue;
        }
        put(r, at, std::move(d));
        mods_file_result(r.name, nullptr);
    }
}
