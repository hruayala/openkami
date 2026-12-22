// SPDX-License-Identifier: GPL-3.0-or-later
// Behaviour test of the portable system shims (pshim_sys.cpp, roadmap L2 group 4) against the real Win32 API: UTF-8
// conversions (results, buffers, last errors), lstrcmpA (sign over generated ASCII strings), ini scripts run in two
// fresh folders (return values, buffers, last errors and the files' bytes), system facts. Built and run by
// tools/peloader_test.py in build/peloader/host. Exit code 0 = equal.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <shlobj.h>

#include <cstdio>
#include <cstring>
#include <map>
#include <string>
#include <vector>

#include "../pshim.h"

#pragma comment(lib, "shell32.lib")

namespace {

int g_fail, g_checks;

template <class F> F shim(const char* name) {
    size_t n = 0;
    const pel::pshim::Entry* e = pel::pshim::sys_entries(&n);
    for (size_t i = 0; i < n; i++)
        if (strcmp(e[i].name, name) == 0) return reinterpret_cast<F>(e[i].fn);
    printf("no shim %s\n", name);
    exit(2);
}
void check(bool ok, const std::string& what) {
    g_checks++;
    if (ok) return;
    static std::map<std::string, int> kinds;  // at most 6 printed per kind (the text before the first '(' or ' ')
    g_fail++;
    if (kinds[what.substr(0, what.find_first_of(", "))]++ < 6) printf("  MISMATCH %s\n", what.c_str());
}
std::string hex(const void* p, size_t n) {
    std::string s;
    char b[4];
    for (size_t i = 0; i < n; i++) snprintf(b, sizeof b, "%02x", static_cast<const uint8_t*>(p)[i]), s += b;
    return s;
}

// --------------------------------------------------------------------------------------------------- UTF-8 ---
using MbToWc = int(WINAPI*)(UINT, DWORD, LPCCH, int, LPWSTR, int);
using WcToMb = int(WINAPI*)(UINT, DWORD, LPCWCH, int, LPSTR, int, LPCCH, LPBOOL);
std::string mb_run(MbToWc f, UINT cp, DWORD flags, const char* s, int n, int cap, bool null_out = false) {
    wchar_t buf[64];
    wmemset(buf, 0x7777, 64);
    SetLastError(0xBEEF);
    int r = f(cp, flags, s, n, null_out ? nullptr : buf, cap);
    DWORD e = GetLastError();
    return std::to_string(r) + " e=" + std::to_string(e) + " " + hex(buf, (cap > 0 ? cap : 0) * 2);
}
std::string wc_run(WcToMb f, UINT cp, DWORD flags, const wchar_t* s, int n, int cap, bool def = false) {
    char buf[96];
    memset(buf, 0x77, sizeof buf);
    BOOL used = 7;
    SetLastError(0xBEEF);
    int r = f(cp, flags, s, n, buf, cap, def ? "?" : nullptr, def ? &used : nullptr);
    DWORD e = GetLastError();
    return std::to_string(r) + " e=" + std::to_string(e) + " u=" + std::to_string(used) + " " + hex(buf, cap > 0 ? cap : 0);
}
void test_utf8() {
    auto smb = shim<MbToWc>("MultiByteToWideChar");
    auto swc = shim<WcToMb>("WideCharToMultiByte");
    const char* in[] = {"", "abc", "h\xC3\xA9llo", "\xE6\x97\xA5\xE6\x9C\xAC", "\xF0\x9F\x98\x80x", "\xC3", "\xC3x",
                        "\xE6\x97", "\xE6\x97x", "\xED\xA0\x80", "\xC0\x80", "\xF8\x88\x80\x80\x80", "\xF4\x90\x80\x80",
                        "\xE0\x80\xAF", "\x80\x80", "\xFF", "a\xF0\x9F\x98", "\xEF\xBB\xBFz", "x\xE2\x82\xACy\xC2\xA0"};
    for (const char* s : in) {
        int len = int(strlen(s));
        for (DWORD flags : {0u, 8u, 1u, 9u, 0x10u, 0x100u})
            for (int n : {-1, len, len ? len - 1 : 0})
                for (int cap : {0, 1, 3, 32}) {
                    std::string what = "MB(" + hex(s, len) + ",f" + std::to_string(flags) + ",n" + std::to_string(n) +
                                       ",cap" + std::to_string(cap) + ")";
                    std::string a = mb_run(MultiByteToWideChar, CP_UTF8, flags, s, n, cap);
                    std::string b = mb_run(smb, CP_UTF8, flags, s, n, cap);
                    check(a == b, what + " win " + a + " shim " + b);
                }
    }
    check(mb_run(MultiByteToWideChar, CP_UTF8, 0, nullptr, 3, 8) == mb_run(smb, CP_UTF8, 0, nullptr, 3, 8), "MB null");
    check(mb_run(MultiByteToWideChar, CP_UTF8, 0, "ab", 2, 8, true) == mb_run(smb, CP_UTF8, 0, "ab", 2, 8, true),
          "MB null out");
    const wchar_t* win[] = {L"", L"abc", L"h\u00e9llo", L"\u65e5\u672c", L"\xD83D\xDE00x", L"\xD83D", L"\xD83Dx",
                            L"\xDE00", L"a\xDE00\xD83D", L"\x20AC\xFFFF\xFFFE"};
    for (const wchar_t* s : win) {
        int len = int(wcslen(s));
        for (DWORD flags : {0u, 0x80u, 0x400u, 0x480u, 0x200u, 0x40u, 0x1u, 0x8000u, 0x10u, 0x20u, 0x100u, 0x800u})
            for (int n : {-1, len, len ? len - 1 : 0})
                for (int cap : {0, 1, 2, 4, 64}) {
                    std::string what = "WC(" + hex(s, len * 2) + ",f" + std::to_string(flags) + ",n" +
                                       std::to_string(n) + ",cap" + std::to_string(cap) + ")";
                    std::string a = wc_run(WideCharToMultiByte, CP_UTF8, flags, s, n, cap);
                    std::string b = wc_run(swc, CP_UTF8, flags, s, n, cap);
                    check(a == b, what + " win " + a + " shim " + b);
                }
        std::string a = wc_run(WideCharToMultiByte, CP_UTF8, 0, s, -1, 64, true), b = wc_run(swc, CP_UTF8, 0, s, -1, 64, true);
        check(a == b, "WC-default win " + a + " shim " + b);
    }
    // Other code pages go to the host's tables: spot-check that they arrive.
    check(mb_run(MultiByteToWideChar, 1252, 0, "a\x80\xE9", 3, 8) == mb_run(smb, 1252, 0, "a\x80\xE9", 3, 8), "MB 1252");
    check(wc_run(WideCharToMultiByte, 0, 0, L"a\u00e9", -1, 8) == wc_run(swc, 0, 0, L"a\u00e9", -1, 8), "WC ACP");
}

// ------------------------------------------------------------------------------------------------- lstrcmpA ---
void test_lstrcmp() {
    auto f = shim<int(WINAPI*)(LPCSTR, LPCSTR)>("lstrcmpA");
    auto sign = [](int v) { return v < 0 ? -1 : v > 0; };
    char a[2] = {}, b[2] = {};
    for (int x = 0x20; x < 0x7F; x++)
        for (int y = 0x20; y < 0x7F; y++) {
            a[0] = char(x), b[0] = char(y);
            check(sign(lstrcmpA(a, b)) == sign(f(a, b)), "lstrcmpA('" + std::string(a) + "','" + b + "') win " +
                                                              std::to_string(lstrcmpA(a, b)));
        }
    const char alpha[] = "aAbBzZ09_-' .~+[^`";
    uint32_t seed = 12345;
    auto rnd = [&](int n) { return int((seed = seed * 1103515245 + 12345) >> 8) % n; };
    for (int i = 0; i < 40000; i++) {
        std::string s, t;
        for (int k = rnd(5); k--;) s += alpha[rnd(int(sizeof alpha - 1))];
        t = s;
        for (int k = rnd(3); k--;) {
            int op = rnd(3);
            char c = alpha[rnd(int(sizeof alpha - 1))];
            if (op == 0 || t.empty()) t.insert(t.begin() + rnd(int(t.size()) + 1), c);
            else if (op == 1) t[rnd(int(t.size()))] = c;
            else t.erase(t.begin() + rnd(int(t.size())));
        }
        check(sign(lstrcmpA(s.c_str(), t.c_str())) == sign(f(s.c_str(), t.c_str())),
              "lstrcmpA(\"" + s + "\",\"" + t + "\") win " + std::to_string(lstrcmpA(s.c_str(), t.c_str())));
    }
    check(f(nullptr, nullptr) == lstrcmpA(nullptr, nullptr) && sign(f(nullptr, "a")) == sign(lstrcmpA(nullptr, "a")) &&
              sign(f("a", nullptr)) == sign(lstrcmpA("a", nullptr)),
          "lstrcmpA null");
}

// ------------------------------------------------------------------------------------------------ ini files ---
struct IniApi {
    DWORD(WINAPI* GetString)(LPCWSTR, LPCWSTR, LPCWSTR, LPWSTR, DWORD, LPCWSTR);
    UINT(WINAPI* GetInt)(LPCWSTR, LPCWSTR, INT, LPCWSTR);
    BOOL(WINAPI* Write)(LPCWSTR, LPCWSTR, LPCWSTR, LPCWSTR);
};
std::vector<std::string> ini_script(const IniApi& api, const std::wstring& dir) {
    std::vector<std::string> t;
    std::wstring f = dir + L"\\a.ini", g = dir + L"\\b.ini", missing = dir + L"\\none.ini", bad = dir + L"\\no\\c.ini";
    auto bytes = [&](const std::wstring& p) {
        std::string d;
        if (FILE* h = _wfopen(p.c_str(), L"rb")) {
            char b[4096];
            size_t n;
            while ((n = fread(b, 1, sizeof b, h)) > 0) d.append(b, n);
            fclose(h);
        } else {
            return std::string("<none>");
        }
        return hex(d.data(), d.size());
    };
    auto get = [&](const wchar_t* sec, const wchar_t* key, const wchar_t* def, DWORD size, const std::wstring& file) {
        wchar_t buf[128];
        wmemset(buf, 0x7777, 128);
        SetLastError(0xBEEF);
        DWORD r = api.GetString(sec, key, def, buf, size, file.c_str());
        DWORD e = GetLastError();
        t.push_back("get " + std::to_string(r) + " e=" + std::to_string(e) + " " + hex(buf, (size + 1) * 2));
    };
    auto geti = [&](const wchar_t* sec, const wchar_t* key, int def, const std::wstring& file) {
        SetLastError(0xBEEF);
        UINT r = api.GetInt(sec, key, def, file.c_str());
        t.push_back("int " + std::to_string(r));
    };
    auto put = [&](const wchar_t* sec, const wchar_t* key, const wchar_t* val, const std::wstring& file) {
        SetLastError(0xBEEF);
        BOOL r = api.Write(sec, key, val, file.c_str());
        DWORD e = GetLastError();
        t.push_back("put " + std::to_string(r) + " e=" + std::to_string(r ? 0 : e) + " " + bytes(file));
    };
    get(L"s", L"k", L"dflt  ", 20, missing);
    geti(L"s", L"k", -5, missing);
    put(L"Graphics", L"Width", L"1920", f);
    put(L"Graphics", L"Height", L"1080", f);
    put(L"Sound", L"Volume", L"80", f);
    put(L"graphics", L"WIDTH", L"1280", f);
    put(L"Graphics", L"Mode", L"\"full screen\"", f);
    put(L"Graphics", L"Neg", L"-12", f);
    put(L"Graphics", L"Hex", L"0x1F", f);
    put(L"Graphics", L"Junk", L"12abc", f);
    put(L"Graphics", L"Word", L"abc", f);
    put(L"Graphics", L"Pad", L"  7  ", f);
    put(L"Graphics", L"Empty", L"", f);
    put(L"Sound", L"Name", L"caf\u00e9", f);
    for (const wchar_t* k : {L"Width", L"height", L"Mode", L"Neg", L"Hex", L"Junk", L"Word", L"Pad", L"Empty", L"Nope"}) {
        get(L"GRAPHICS", k, L"d", 40, f);
        geti(L"Graphics", k, 99, f);
    }
    get(L"Sound", L"Name", L"", 40, f);
    get(L"Graphics", L"Width", L"", 3, f);
    get(L"Graphics", L"Width", L"", 1, f);
    get(L"Graphics", L"Nope", L"longdefault", 4, f);
    get(L"Graphics", L"Nope", nullptr, 8, f);
    get(nullptr, nullptr, L"", 64, f);
    get(nullptr, nullptr, L"", 12, f);
    get(L"Graphics", nullptr, L"", 100, f);
    get(L"Graphics", nullptr, L"", 9, f);
    get(L"Missing", nullptr, L"", 9, f);
    put(L"Graphics", L"Height", nullptr, f);
    put(L"Graphics", L"Nope", nullptr, f);
    put(L"Sound", nullptr, nullptr, f);
    put(L"Other", L"x", L"1", f);
    put(L"Missing", nullptr, nullptr, f);
    put(L"s", L"k", L"v", bad);
    // A hand-written file: blanks, comments, blank lines inside a section, odd brackets, a key without "=".
    if (FILE* h = _wfopen(g.c_str(), L"wb")) {
        fputs("; comment\r\n  [ Main ]  \r\nA = 1 \r\n\r\nnoequals\r\n B=two=2\r\n\r\n[Next\r\nC=3\r\n[Last]x\r\nD='q'\r\n", h);
        fclose(h);
    }
    for (const wchar_t* k : {L"A", L"B", L"noequals", L"; comment"}) get(L"Main", k, L"-", 40, g);
    get(L"Next", L"C", L"-", 40, g);
    get(L"Last", L"D", L"-", 40, g);
    get(nullptr, nullptr, L"", 64, g);
    get(L"Main", nullptr, L"", 64, g);
    put(L"Main", L"New", L"n", g);
    put(L"main", L"a", L"9", g);
    // UTF-16 file
    if (FILE* h = _wfopen((dir + L"\\w.ini").c_str(), L"wb")) {
        fwrite("\xFF\xFE[\0S\0]\0\r\0\n\0k\0=\0\xE9\0\r\0\n\0", 1, 22, h);
        fclose(h);
    }
    get(L"S", L"k", L"", 40, dir + L"\\w.ini");
    put(L"S", L"k2", L"\u65e5", dir + L"\\w.ini");
    return t;
}
std::wstring fresh_dir(const wchar_t* name) {
    wchar_t cwd[MAX_PATH];
    GetCurrentDirectoryW(MAX_PATH, cwd);
    std::wstring d = std::wstring(cwd) + L"\\" + name;
    for (const wchar_t* f : {L"a.ini", L"b.ini", L"w.ini"}) DeleteFileW((d + L"\\" + f).c_str());
    CreateDirectoryW(d.c_str(), nullptr);
    return d;
}
void test_ini() {
    IniApi win{GetPrivateProfileStringW, GetPrivateProfileIntW, WritePrivateProfileStringW};
    IniApi ours{shim<decltype(win.GetString)>("GetPrivateProfileStringW"), shim<decltype(win.GetInt)>("GetPrivateProfileIntW"),
                shim<decltype(win.Write)>("WritePrivateProfileStringW")};
    std::vector<std::string> a = ini_script(win, fresh_dir(L"systest_win")), b = ini_script(ours, fresh_dir(L"systest_shim"));
    check(a.size() == b.size(), "ini trace lengths");
    for (size_t i = 0; i < a.size() && i < b.size(); i++)
        check(a[i] == b[i], "ini step " + std::to_string(i) + "\n    win  " + a[i] + "\n    shim " + b[i]);
}

// --------------------------------------------------------------------------------------------------- system ---
void test_system() {
    SYSTEM_INFO w, s;
    memset(&s, 0x77, sizeof s);
    GetSystemInfo(&w);
    shim<void(WINAPI*)(LPSYSTEM_INFO)>("GetSystemInfo")(&s);
    check(memcmp(&w, &s, sizeof w) == 0, "GetSystemInfo " + hex(&w, sizeof w) + " vs " + hex(&s, sizeof s));
    auto feat = shim<BOOL(WINAPI*)(DWORD)>("IsProcessorFeaturePresent");
    for (DWORD i = 0; i < 64; i++)
        check(!IsProcessorFeaturePresent(i) == !feat(i), "IsProcessorFeaturePresent " + std::to_string(i));
    check(!IsDebuggerPresent() == !shim<BOOL(WINAPI*)()>("IsDebuggerPresent")(), "IsDebuggerPresent");
    auto geo = shim<GEOID(WINAPI*)(GEOCLASS)>("GetUserGeoID");
    check(GetUserGeoID(GEOCLASS_NATION) == geo(GEOCLASS_NATION), "GetUserGeoID nation");
    check(GetUserGeoID(GEOCLASS(14)) == geo(GEOCLASS(14)), "GetUserGeoID region");
    auto gle = shim<DWORD(WINAPI*)()>("GetLastError");
    SetLastError(1234);
    check(gle() == 1234, "GetLastError");
    shim<void(WINAPI*)(LPCSTR)>("OutputDebugStringA")("pel_systest: OutputDebugStringA\n");
    STARTUPINFOW si;
    memset(&si, 0x77, sizeof si);
    shim<void(WINAPI*)(LPSTARTUPINFOW)>("GetStartupInfoW")(&si);
    STARTUPINFOW zero{};
    zero.cb = sizeof zero;
    check(memcmp(&si, &zero, sizeof si) == 0, "GetStartupInfoW (zero but cb)");
    auto loc = shim<BOOL(WINAPI*)(const FILETIME*, LPFILETIME)>("FileTimeToLocalFileTime");
    for (uint64_t v : {0x01D0000000000000ull, 0x01DB123456789ABCull, 0x0200000000000000ull}) {
        FILETIME in{DWORD(v), DWORD(v >> 32)}, a, b;
        BOOL ra = FileTimeToLocalFileTime(&in, &a), rb = loc(&in, &b);
        check(ra == rb && memcmp(&a, &b, sizeof a) == 0, "FileTimeToLocalFileTime");
    }
    auto sf = shim<BOOL(WINAPI*)(HWND, LPSTR, int, BOOL)>("SHGetSpecialFolderPathA");
    for (int csidl : {CSIDL_APPDATA, CSIDL_PERSONAL, CSIDL_LOCAL_APPDATA}) {
        char a[MAX_PATH] = {}, b[MAX_PATH] = {};
        BOOL ra = SHGetSpecialFolderPathA(nullptr, a, csidl, FALSE), rb = sf(nullptr, b, csidl, FALSE);
        check(ra == rb && strcmp(a, b) == 0, "SHGetSpecialFolderPathA " + std::to_string(csidl) + " " + a + " | " + b);
    }
}

}  // namespace

int main() {
    test_utf8();
    test_lstrcmp();
    test_ini();
    test_system();
    printf("sys-test: %d checks, %d mismatches\n", g_checks, g_fail);
    return g_fail ? 1 : 0;
}
