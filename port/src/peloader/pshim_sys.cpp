// SPDX-License-Identifier: GPL-3.0-or-later
// Portable shims, group 4: system information, code page conversions, lstrcmpA, ini files, the special folders (see
// pshim.h). UTF-8 <-> UTF-16 conversion, lstrcmpA's word sort (for ASCII) and the private profile (ini) file format
// are implemented here; the host supplies only facts (SYSTEM_INFO values, CPU features, the time zone bias, folder
// paths) and the tables of code pages other than UTF-8 (pshim_os.h). Checked against Win32 by test/pel_systest.cpp.
#include "pshim.h"
#include "pshim_os.h"

#include <cstddef>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>

namespace pel::pshim {
namespace {

constexpr uint32_t kErrFileNotFound = 2, kErrInvalidParameter = 87, kErrInsufficientBuffer = 122,
                   kErrMoreData = 234, kErrInvalidFlags = 1004, kErrNoUnicodeTranslation = 1113;
constexpr uint32_t kCpAcp = 0, kCpOem = 1, kCpThreadAcp = 3, kCpUtf8 = 65001;
constexpr uint32_t kMbErrInvalidChars = 0x8, kWcErrInvalidChars = 0x80, kWcFlagsUtf8 = 0x6F0;

// ------------------------------------------------------------------------------------------ UTF-8 and UTF-16 ---
// One UTF-8 sequence at s[*i..n): the code point, or -1 for an ill-formed one. Windows replaces like Unicode's
// "maximal subparts" except that a second byte that is a continuation byte but outside the lead's range (overlong,
// surrogate, above U+10FFFF: E0 80, ED A0, F0 80, F4 90) is consumed with the lead: ED A0 80 is two U+FFFD.
int32_t decode_utf8(const uint8_t* s, size_t n, size_t* i) {
    uint8_t c = s[*i];
    if (c < 0x80) return ++*i, c;
    int len;
    uint32_t cp;
    uint8_t lo = 0x80, hi = 0xBF;
    if (c >= 0xC2 && c <= 0xDF) len = 2, cp = c & 0x1F;
    else if (c >= 0xE0 && c <= 0xEF) len = 3, cp = c & 0x0F, lo = c == 0xE0 ? 0xA0 : 0x80, hi = c == 0xED ? 0x9F : 0xBF;
    else if (c >= 0xF0 && c <= 0xF4) len = 4, cp = c & 0x07, lo = c == 0xF0 ? 0x90 : 0x80, hi = c == 0xF4 ? 0x8F : 0xBF;
    else return ++*i, -1;
    size_t j = *i + 1;
    for (int k = 1; k < len; k++, j++) {
        if (j >= n) return *i = j, -1;
        if (s[j] < lo || s[j] > hi) return *i = k == 1 && s[j] >= 0x80 && s[j] <= 0xBF ? j + 1 : j, -1;
        cp = cp << 6 | (s[j] & 0x3F);
        lo = 0x80, hi = 0xBF;
    }
    *i = j;
    return int32_t(cp);
}
// UTF-8 to UTF-16 units; false (and nothing more) at the first ill-formed sequence when strict.
bool utf8_to_utf16(const char* s, size_t n, std::u16string* out, bool strict) {
    auto u = reinterpret_cast<const uint8_t*>(s);
    for (size_t i = 0; i < n;) {
        int32_t c = decode_utf8(u, n, &i);
        if (c < 0) {
            if (strict) return false;
            c = 0xFFFD;
        }
        if (!out) continue;
        if (c >= 0x10000) *out += char16_t(0xD800 + ((c - 0x10000) >> 10)), *out += char16_t(0xDC00 + (c & 0x3FF));
        else *out += char16_t(c);
    }
    return true;
}
// UTF-16 to UTF-8, unpaired surrogates as U+FFFD; false at the first unpaired one when strict.
bool utf16_to_utf8(const char16_t* s, size_t n, std::string* out, bool strict) {
    for (size_t i = 0; i < n; i++) {
        uint32_t c = s[i];
        if (c >= 0xD800 && c < 0xE000) {
            if (c < 0xDC00 && i + 1 < n && s[i + 1] >= 0xDC00 && s[i + 1] < 0xE000)
                c = 0x10000 + ((c - 0xD800) << 10) + (s[++i] - 0xDC00);
            else if (strict) return false;
            else c = 0xFFFD;
        }
        if (!out) continue;
        if (c < 0x80) *out += char(c);
        else if (c < 0x800) *out += char(0xC0 | c >> 6), *out += char(0x80 | (c & 0x3F));
        else if (c < 0x10000) *out += char(0xE0 | c >> 12), *out += char(0x80 | (c >> 6 & 0x3F)), *out += char(0x80 | (c & 0x3F));
        else *out += char(0xF0 | c >> 18), *out += char(0x80 | (c >> 12 & 0x3F)), *out += char(0x80 | (c >> 6 & 0x3F)),
             *out += char(0x80 | (c & 0x3F));
    }
    return true;
}
size_t wlen(const char16_t* s) {
    size_t n = 0;
    while (s[n]) n++;
    return n;
}
std::string to_utf8(const char16_t* s) {
    std::string r;
    if (s) utf16_to_utf8(s, wlen(s), &r, false);
    return r;
}
std::u16string to_utf16(const std::string& s) {
    std::u16string r;
    utf8_to_utf16(s.data(), s.size(), &r, false);
    return r;
}

bool is_utf8(uint32_t cp) {
    return cp == kCpUtf8 || ((cp == kCpAcp || cp == kCpThreadAcp) && os::ansi_code_page() == kCpUtf8) ||
           (cp == kCpOem && os::oem_code_page() == kCpUtf8);
}

PEL_MSABI int p_MultiByteToWideChar(uint32_t cp, uint32_t flags, const char* s, int n, char16_t* out, int cap) {
    if (!is_utf8(cp)) return os::host_to_utf16(cp, flags, s, n, out, cap);
    if (!s || n == 0 || cap < 0 || (cap > 0 && !out) || (out && static_cast<const void*>(out) == s))
        return os::set_last_error(kErrInvalidParameter), 0;
    if (flags & ~0xFu) return os::set_last_error(kErrInvalidFlags), 0;  // MB_PRECOMPOSED etc. accepted, ignored
    size_t len = n < 0 ? strlen(s) + 1 : size_t(n);
    std::u16string w;
    // Strict mode converts like the lenient one (U+FFFD written) and fails at the end, after the size check.
    utf8_to_utf16(s, len, &w, false);
    bool invalid = (flags & kMbErrInvalidChars) && !utf8_to_utf16(s, len, nullptr, true);
    if (cap == 0) return invalid ? (os::set_last_error(kErrNoUnicodeTranslation), 0) : int(w.size());
    size_t put = w.size() < size_t(cap) ? w.size() : size_t(cap);
    memcpy(out, w.data(), put * 2);
    if (w.size() > size_t(cap)) return os::set_last_error(kErrInsufficientBuffer), 0;
    if (invalid) return os::set_last_error(kErrNoUnicodeTranslation), 0;
    return int(w.size());
}

PEL_MSABI int p_WideCharToMultiByte(uint32_t cp, uint32_t flags, const char16_t* s, int n, char* out, int cap,
                                    const char* def, int* used_def) {
    if (!is_utf8(cp)) return os::host_from_utf16(cp, flags, s, n, out, cap, def, used_def);
    if (!s || n == 0 || cap < 0 || (cap > 0 && !out) || (out && static_cast<const void*>(out) == s))
        return os::set_last_error(kErrInvalidParameter), 0;
    // For UTF-8 the composite-check and best-fit flags are accepted and ignored, the default character too; the
    // used-default flag reports a U+FFFD substitution.
    if (flags & ~kWcFlagsUtf8) return os::set_last_error(kErrInvalidFlags), 0;
    size_t len = n < 0 ? wlen(s) + 1 : size_t(n);
    std::string m;
    utf16_to_utf8(s, len, &m, false);
    bool bad = !utf16_to_utf8(s, len, nullptr, true), invalid = (flags & kWcErrInvalidChars) && bad;
    if (used_def) *used_def = bad;
    if (cap == 0) return invalid ? (os::set_last_error(kErrNoUnicodeTranslation), 0) : int(m.size());
    if (m.size() > size_t(cap)) {  // only whole characters are written
        size_t put = 0;
        while (put < m.size()) {
            uint8_t c = uint8_t(m[put]);
            size_t l = c < 0x80 ? 1 : c < 0xE0 ? 2 : c < 0xF0 ? 3 : 4;
            if (put + l > size_t(cap)) break;
            put += l;
        }
        memcpy(out, m.data(), put);
        return os::set_last_error(kErrInsufficientBuffer), 0;
    }
    memcpy(out, m.data(), m.size());
    if (invalid) return os::set_last_error(kErrNoUnicodeTranslation), 0;
    return int(m.size());
}

// ---------------------------------------------------------------------------------------------------- lstrcmpA ---
// CompareStringA(LOCALE_USER_DEFAULT, 0, ...) for ASCII, the "word sort": first the primary weights (symbols, then
// digits, then letters without case), the hyphen and the apostrophe skipped; then case (lower before upper); then
// the skipped hyphens and apostrophes by position, an earlier one weighing more. Control characters are ignored. Bytes >= 0x80 sort after the ASCII symbols by
// value (their real weights depend on the code page; the game compares ASCII names only, and only for equality).
const char kSymbolOrder[] = " !\"#$%&()*,./:;?@[\\]^_`{|}~+<=>";
int primary(uint8_t c) {
    if (c >= '0' && c <= '9') return 1000 + (c - '0');
    if (c >= 'a' && c <= 'z') return 2000 + (c - 'a');
    if (c >= 'A' && c <= 'Z') return 2000 + (c - 'A');
    if (c >= 0x80) return 500 + c;
    if (const char* p = c ? strchr(kSymbolOrder, c) : nullptr) return 1 + int(p - kSymbolOrder);
    return 0;  // control characters: ignored
}
bool special(uint8_t c) { return c == '-' || c == '\''; }
int compare_word_sort(const uint8_t* a, const uint8_t* b) {
    auto keys = [](const uint8_t* s, std::vector<int>* p, std::vector<int>* cs, std::vector<int>* sp) {
        for (int i = 0; s[i]; i++) {
            if (special(s[i])) {
                sp->push_back((0xFFFF - i) << 8 | s[i]);
                continue;
            }
            int w = primary(s[i]);
            if (!w) continue;
            p->push_back(w);
            cs->push_back(s[i] >= 'A' && s[i] <= 'Z');
        }
    };
    std::vector<int> pa, pb, ca, cb, sa, sb;
    keys(a, &pa, &ca, &sa);
    keys(b, &pb, &cb, &sb);
    if (pa != pb) return pa < pb ? -1 : 1;
    if (ca != cb) return ca < cb ? -1 : 1;
    if (sa != sb) return sa < sb ? -1 : 1;
    return 0;
}
PEL_MSABI int p_lstrcmpA(const char* a, const char* b) {
    if (!a || !b) return a == b ? 0 : a ? 1 : -1;
    return compare_word_sort(reinterpret_cast<const uint8_t*>(a), reinterpret_cast<const uint8_t*>(b));
}

// ------------------------------------------------------------------------------------------------------ system ---
struct SystemInfoPe {  // SYSTEM_INFO, 48 bytes
    uint16_t arch, reserved;
    uint32_t page_size;
    uint64_t min_address, max_address, active_mask;
    uint32_t cpus, cpu_type, alloc_granularity;
    uint16_t level, revision;
};
static_assert(sizeof(SystemInfoPe) == 48, "SYSTEM_INFO layout");
PEL_MSABI void p_GetSystemInfo(SystemInfoPe* out) {
    os::SystemInfo s = os::system_info();
    constexpr uint16_t kArchAmd64 = 9;
    constexpr uint32_t kCpuAmd64 = 8664;
    *out = {kArchAmd64, 0, s.page_size, s.min_address, s.max_address, s.active_mask, s.cpus, kCpuAmd64,
            s.alloc_granularity, s.level, s.revision};
}
PEL_MSABI int p_IsProcessorFeaturePresent(uint32_t f) { return os::cpu_feature(f); }
PEL_MSABI int p_IsDebuggerPresent() { return os::debugger_present(); }
PEL_MSABI void p_OutputDebugStringA(const char* s) {
    if (s) os::debug_output(s);
}
PEL_MSABI uint32_t p_GetLastError() { return os::last_error(); }
PEL_MSABI uint32_t p_GetUserGeoID(uint32_t geo_class) { return os::user_geo_id(geo_class); }
// STARTUPINFOW of a process started without one: cb set, everything else zero (no show-window or standard-handle
// requests; the CRT then uses SW_SHOWDEFAULT and the process's own standard handles).
PEL_MSABI void p_GetStartupInfoW(uint8_t* si) {
    constexpr uint32_t kSize = 104;
    memset(si, 0, kSize);
    memcpy(si, &kSize, 4);
}
PEL_MSABI int p_FileTimeToLocalFileTime(const uint64_t* utc, uint64_t* local) {
    *local = *utc + uint64_t(os::local_offset());
    return 1;
}
PEL_MSABI int p_SHGetSpecialFolderPathA(void*, char* path, int csidl, int create) {
    constexpr size_t kMaxPath = 260;
    std::string p;
    if (!os::special_folder(csidl, create != 0, &p)) return 0;
    std::string a = os::utf8_to_ansi(p);
    if (a.size() >= kMaxPath) return 0;
    memcpy(path, a.c_str(), a.size() + 1);
    return 1;
}

// --------------------------------------------------------------------------------------------------- ini files ---
// The private profile format as Windows reads and writes it: "[section]" lines and "key=value" lines, names
// compared without ASCII case, names and values trimmed of blanks, values in matching quotes unquoted on reading.
// Files with a UTF-16LE byte order mark are read and written as UTF-16, others in the ANSI code page (a new file is
// ANSI); lines end in CRLF when written. Held under one lock; no caching (every call reads the file).
std::mutex g_ini_lock;
enum class Enc { ansi, utf16, utf8 };
struct Ini {
    std::vector<std::string> lines;  // UTF-8, without line ends
    Enc enc = Enc::ansi;
    bool exists = false;
};
bool read_all(const std::string& path, std::string* data, os::Err* e) {
    bool existed;
    void* f = os::file_open(path.c_str(), true, false, 3, 3, &existed, e);
    if (!f) return false;
    std::vector<char> buf(65536);  // on the heap: game threads have small stacks
    uint32_t got;
    while (os::file_read(f, buf.data(), uint32_t(buf.size()), &got, e) && got) data->append(buf.data(), got);
    os::file_close(f);
    return true;
}
Ini load(const std::string& path) {
    Ini ini;
    std::string raw, text;
    os::Err e;
    if (!read_all(path, &raw, &e)) return ini;
    ini.exists = true;
    if (raw.size() >= 2 && uint8_t(raw[0]) == 0xFF && uint8_t(raw[1]) == 0xFE) {
        ini.enc = Enc::utf16;
        std::u16string w((raw.size() - 2) / 2, u'\0');
        memcpy(&w[0], raw.data() + 2, w.size() * 2);
        utf16_to_utf8(w.data(), w.size(), &text, false);
    } else if (raw.size() >= 3 && raw.compare(0, 3, "\xEF\xBB\xBF") == 0) {
        ini.enc = Enc::utf8;
        text = raw.substr(3);
    } else {
        text = os::ansi_to_utf8(raw.c_str());
    }
    size_t a = 0;
    while (a < text.size()) {
        size_t b = text.find('\n', a);
        if (b == std::string::npos) b = text.size();
        std::string l = text.substr(a, b - a);
        if (!l.empty() && l.back() == '\r') l.pop_back();
        ini.lines.push_back(l);
        a = b + 1;
    }
    return ini;
}
bool save(const std::string& path, const Ini& ini) {
    std::string text;
    for (const std::string& l : ini.lines) text += l + "\r\n";
    std::string raw;
    if (ini.enc == Enc::utf16) {
        std::u16string w = to_utf16(text);
        raw = "\xFF\xFE";
        raw.append(reinterpret_cast<const char*>(w.data()), w.size() * 2);
    } else if (ini.enc == Enc::utf8) {
        raw = "\xEF\xBB\xBF" + text;
    } else {
        raw = os::utf8_to_ansi(text);
    }
    bool existed;
    os::Err e;
    void* f = os::file_open(path.c_str(), false, true, 0, 2, &existed, &e);
    if (!f) {
        constexpr uint32_t kErrPathNotFound = 3, kErrAccessDenied = 5, kErrSharing = 32;
        os::set_last_error(e == os::Err::path_not_found ? kErrPathNotFound
                           : e == os::Err::sharing     ? kErrSharing
                           : e == os::Err::not_found   ? kErrFileNotFound
                                                       : kErrAccessDenied);
        return false;
    }
    uint32_t put = 0;
    bool ok = raw.empty() || os::file_write(f, raw.data(), uint32_t(raw.size()), &put, &e);
    os::file_close(f);
    return ok;
}
std::string trim(const std::string& s) {
    size_t a = s.find_first_not_of(" \t"), b = s.find_last_not_of(" \t");
    return a == std::string::npos ? std::string() : s.substr(a, b - a + 1);
}
bool same_name(const std::string& a, const std::string& b) {
    if (a.size() != b.size()) return false;
    for (size_t i = 0; i < a.size(); i++) {
        char x = a[i], y = b[i];
        if (x >= 'A' && x <= 'Z') x += 32;
        if (y >= 'A' && y <= 'Z') y += 32;
        if (x != y) return false;
    }
    return true;
}
// The section name of a "[name]" line (false for other lines).
bool section_of(const std::string& line, std::string* name) {
    std::string t = trim(line);
    if (t.empty() || t[0] != '[') return false;
    size_t e = t.find(']');
    *name = trim(t.substr(1, e == std::string::npos ? std::string::npos : e - 1));
    return true;
}
// The key and value of a "key=value" line (false for other lines).
bool key_of(const std::string& line, std::string* key, std::string* value) {
    size_t eq = line.find('=');
    if (eq == std::string::npos) return false;
    *key = trim(line.substr(0, eq));
    if (value) *value = trim(line.substr(eq + 1));
    return true;
}
// [first, end) line range of a section's body; first = npos when absent.
void find_section(const Ini& ini, const std::string& sec, size_t* header, size_t* end) {
    *header = std::string::npos;
    std::string name;
    for (size_t i = 0; i < ini.lines.size(); i++) {
        if (!section_of(ini.lines[i], &name)) continue;
        if (*header != std::string::npos) return void(*end = i);
        if (same_name(name, sec)) *header = i;
    }
    *end = ini.lines.size();
}
std::string unquote(const std::string& v) {
    if (v.size() >= 2 && (v[0] == '"' || v[0] == '\'') && v.back() == v[0]) return v.substr(1, v.size() - 2);
    return v;
}
// Copies a string or a double-null-terminated list into the caller's buffer with GetPrivateProfileString's
// truncation rules; returns the count it reports.
uint32_t copy_out(const std::u16string& s, bool list, char16_t* buf, uint32_t size) {
    if (!buf || size == 0) return 0;
    if (!list) {
        uint32_t n = uint32_t(s.size()) < size - 1 ? uint32_t(s.size()) : size - 1;
        memcpy(buf, s.data(), n * 2);
        buf[n] = 0;
        if (n < s.size()) os::set_last_error(kErrMoreData);
        return n;
    }
    if (s.size() + 1 <= size) {  // s holds each name with its terminator
        memcpy(buf, s.data(), s.size() * 2);
        buf[s.size()] = 0;
        return uint32_t(s.size());
    }
    if (size == 1) return buf[0] = 0, 0;
    memcpy(buf, s.data(), (size - 2) * 2);
    buf[size - 2] = buf[size - 1] = 0;
    os::set_last_error(kErrMoreData);
    return size - 2;
}
PEL_MSABI uint32_t p_GetPrivateProfileStringW(const char16_t* section, const char16_t* key, const char16_t* def,
                                              char16_t* buf, uint32_t size, const char16_t* file) {
    std::lock_guard<std::mutex> l(g_ini_lock);
    Ini ini = load(to_utf8(file));
    if (!ini.exists) os::set_last_error(kErrFileNotFound);
    std::string name;
    if (!section) {  // all section names
        std::u16string all;
        for (const std::string& line : ini.lines)
            if (section_of(line, &name)) all += to_utf16(name) + u'\0';
        return copy_out(all, true, buf, size);
    }
    size_t h, e;
    find_section(ini, to_utf8(section), &h, &e);
    std::string k, v;
    if (!key) {  // all key names of the section
        std::u16string all;
        if (h == std::string::npos) os::set_last_error(kErrFileNotFound);
        else
            for (size_t i = h + 1; i < e; i++)
                if (key_of(ini.lines[i], &k, nullptr)) all += to_utf16(k) + u'\0';
        return copy_out(all, true, buf, size);
    }
    if (h != std::string::npos) {
        std::string want = to_utf8(key);
        for (size_t i = h + 1; i < e; i++)
            if (key_of(ini.lines[i], &k, &v) && same_name(k, want)) return copy_out(to_utf16(unquote(v)), false, buf, size);
    }
    std::u16string d = def ? std::u16string(def) : std::u16string();  // the default: ERROR_FILE_NOT_FOUND
    while (!d.empty() && d.back() == u' ') d.pop_back();
    uint32_t r = copy_out(d, false, buf, size);
    os::set_last_error(kErrFileNotFound);
    return r;
}
PEL_MSABI uint32_t p_GetPrivateProfileIntW(const char16_t* section, const char16_t* key, int def,
                                           const char16_t* file) {
    char16_t buf[64];
    char16_t none[] = {0};
    p_GetPrivateProfileStringW(section, key, none, buf, 64, file);
    if (!buf[0]) return uint32_t(def);
    const char16_t* p = buf;
    bool neg = *p == u'-';
    if (neg) p++;
    uint32_t v = 0;
    if (p[0] == u'0' && (p[1] == u'x' || p[1] == u'X')) {
        for (p += 2;; p++) {
            int d = *p >= u'0' && *p <= u'9' ? *p - u'0' : *p >= u'a' && *p <= u'f' ? *p - u'a' + 10
                    : *p >= u'A' && *p <= u'F' ? *p - u'A' + 10 : -1;
            if (d < 0) break;
            v = v * 16 + uint32_t(d);
        }
    } else {
        for (; *p >= u'0' && *p <= u'9'; p++) v = v * 10 + uint32_t(*p - u'0');
    }
    return neg ? 0u - v : v;
}
PEL_MSABI int p_WritePrivateProfileStringW(const char16_t* section, const char16_t* key, const char16_t* value,
                                           const char16_t* file) {
    if (!section) return 0;  // "flush the cache": nothing is cached here
    std::lock_guard<std::mutex> l(g_ini_lock);
    std::string path = to_utf8(file);
    Ini ini = load(path);
    size_t h, e;
    find_section(ini, to_utf8(section), &h, &e);
    if (!key) {  // delete the section
        if (h != std::string::npos) ini.lines.erase(ini.lines.begin() + std::ptrdiff_t(h), ini.lines.begin() + std::ptrdiff_t(e));
        return save(path, ini);
    }
    std::string want = to_utf8(key), k, line = want + "=" + (value ? to_utf8(value) : "");
    if (h == std::string::npos) {
        if (!value) return 1;
        ini.lines.push_back("[" + to_utf8(section) + "]");
        ini.lines.push_back(line);
        return save(path, ini);
    }
    size_t last = h;  // the last non-blank line of the section
    for (size_t i = h + 1; i < e; i++) {
        if (key_of(ini.lines[i], &k, nullptr) && same_name(k, want)) {
            if (value) {  // the text up to "=" and the blanks after the old value stay
                std::string& t = ini.lines[i];
                size_t eq = t.find('='), end = t.find_last_not_of(" \t") + 1;
                t = t.substr(0, eq + 1) + to_utf8(value) + t.substr(end > eq ? end : eq + 1);
            }
            else ini.lines.erase(ini.lines.begin() + std::ptrdiff_t(i));
            return save(path, ini);
        }
        if (!trim(ini.lines[i]).empty()) last = i;
    }
    if (!value) return 1;
    ini.lines.insert(ini.lines.begin() + std::ptrdiff_t(last + 1), line);
    return save(path, ini);
}

#define E(dll, name, fn) {dll, name, reinterpret_cast<void*>(&fn)}
const char* const kK32 = "kernel32";
const Entry kEntries[] = {
    E(kK32, "MultiByteToWideChar", p_MultiByteToWideChar), E(kK32, "WideCharToMultiByte", p_WideCharToMultiByte),
    E(kK32, "lstrcmpA", p_lstrcmpA), E(kK32, "GetSystemInfo", p_GetSystemInfo),
    E(kK32, "IsProcessorFeaturePresent", p_IsProcessorFeaturePresent), E(kK32, "IsDebuggerPresent", p_IsDebuggerPresent),
    E(kK32, "OutputDebugStringA", p_OutputDebugStringA), E(kK32, "GetLastError", p_GetLastError),
    E(kK32, "GetUserGeoID", p_GetUserGeoID), E(kK32, "GetStartupInfoW", p_GetStartupInfoW),
    E(kK32, "FileTimeToLocalFileTime", p_FileTimeToLocalFileTime),
    E(kK32, "GetPrivateProfileStringW", p_GetPrivateProfileStringW),
    E(kK32, "GetPrivateProfileIntW", p_GetPrivateProfileIntW),
    E(kK32, "WritePrivateProfileStringW", p_WritePrivateProfileStringW),
    E("shell32", "SHGetSpecialFolderPathA", p_SHGetSpecialFolderPathA),
};
#undef E

}  // namespace

const Entry* sys_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

}  // namespace pel::pshim
