// SPDX-License-Identifier: GPL-3.0-or-later
// Linux test of cxxlib_linux.cpp: replays what MSVC's inlined operator<<(ostream&, const char*) does with
// std::cerr (vbtable to basic_ios, sentry with the streambuf's virtual _Lock/_Unlock, width padding with fill,
// sputn, width(0), setstate, _Osfx) through the ms_abi entry points, with stderr sent to a file.
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>

#include "../linux_host.h"

namespace {

int g_fail, g_checks;
void check(bool ok, const std::string& what) {
    g_checks++;
    if (!ok) g_fail++, printf("  FAIL %s\n", what.c_str());
}
void* entry(const char* name) {
    size_t n = 0;
    const pel::pshim::Entry* e = pel::linux_host::cxxlib_entries(&n);
    for (size_t i = 0; i < n; i++)
        if (!strcmp(e[i].name, name)) return e[i].fn;
    printf("no entry %s\n", name);
    return nullptr;
}
#define OS "?$basic_ostream@DU?$char_traits@D@std@@@std@@"
#define IOS "?$basic_ios@DU?$char_traits@D@std@@@std@@"
#define SB "?$basic_streambuf@DU?$char_traits@D@std@@@std@@"
using VoidFn = void(PEL_MSABI*)(void*);
struct Api {
    char* cerr;
    int64_t(PEL_MSABI* width)(void*);
    int64_t(PEL_MSABI* width_set)(void*, int64_t);
    bool(PEL_MSABI* good)(void*);
    void*(PEL_MSABI* tie)(void*);
    void*(PEL_MSABI* rdbuf)(void*);
    int32_t(PEL_MSABI* flags)(void*);
    char(PEL_MSABI* fill)(void*);
    int32_t(PEL_MSABI* sputc)(void*, char);
    int64_t(PEL_MSABI* sputn)(void*, const char*, int64_t);
    void(PEL_MSABI* setstate)(void*, int32_t, bool);
    int32_t(PEL_MSABI* rdstate)(void*);
    VoidFn osfx;
    void*(PEL_MSABI* flush)(void*);
};
void write(const Api& a, const char* s) {  // MSVC's operator<<(ostream&, const char*), inlined shape
    char* ios = a.cerr + reinterpret_cast<const int32_t*>(*reinterpret_cast<char**>(a.cerr))[1];
    int64_t count = int64_t(strlen(s)), w = a.width(ios), pad = w <= 0 || w <= count ? 0 : w - count;
    void* buf = a.rdbuf(ios);
    if (buf) reinterpret_cast<VoidFn>((*static_cast<void***>(buf))[1])(buf);  // sentry: _Lock
    bool ok = a.good(ios) && (!a.tie(ios) || a.tie(ios) == a.cerr);
    int32_t state = 0;
    if (ok) {
        if ((a.flags(ios) & 0x1C0) != 0x40)
            for (; pad > 0; pad--)
                if (a.sputc(a.rdbuf(ios), a.fill(ios)) == -1) state |= 4;
        if (!state && a.sputn(a.rdbuf(ios), s, count) != count) state |= 4;
        a.width_set(ios, 0);
    } else state |= 4;
    a.setstate(ios, state, false);
    a.osfx(a.cerr);  // sentry end (no exception in flight)
    if (buf) reinterpret_cast<VoidFn>((*static_cast<void***>(buf))[2])(buf);  // _Unlock
}

}  // namespace

int main() {
    Api a;
    a.cerr = static_cast<char*>(entry("?cerr@std@@3V?$basic_ostream@DU?$char_traits@D@std@@@1@A"));
    a.width = reinterpret_cast<decltype(a.width)>(entry("?width@ios_base@std@@QEBA_JXZ"));
    a.width_set = reinterpret_cast<decltype(a.width_set)>(entry("?width@ios_base@std@@QEAA_J_J@Z"));
    a.good = reinterpret_cast<decltype(a.good)>(entry("?good@ios_base@std@@QEBA_NXZ"));
    a.tie = reinterpret_cast<decltype(a.tie)>(entry("?tie@" IOS "QEBAPEAV?$basic_ostream@DU?$char_traits@D@std@@@2@XZ"));
    a.rdbuf = reinterpret_cast<decltype(a.rdbuf)>(entry("?rdbuf@" IOS "QEBAPEAV?$basic_streambuf@DU?$char_traits@D@std@@@2@XZ"));
    a.flags = reinterpret_cast<decltype(a.flags)>(entry("?flags@ios_base@std@@QEBAHXZ"));
    a.fill = reinterpret_cast<decltype(a.fill)>(entry("?fill@" IOS "QEBADXZ"));
    a.sputc = reinterpret_cast<decltype(a.sputc)>(entry("?sputc@" SB "QEAAHD@Z"));
    a.sputn = reinterpret_cast<decltype(a.sputn)>(entry("?sputn@" SB "QEAA_JPEBD_J@Z"));
    a.setstate = reinterpret_cast<decltype(a.setstate)>(entry("?setstate@" IOS "QEAAXH_N@Z"));
    a.rdstate = reinterpret_cast<decltype(a.rdstate)>(entry("?rdstate@ios_base@std@@QEBAHXZ"));
    a.osfx = reinterpret_cast<VoidFn>(entry("?_Osfx@" OS "QEAAXXZ"));
    a.flush = reinterpret_cast<decltype(a.flush)>(entry("?flush@" OS "QEAAAEAV12@XZ"));
    for (void* p : {(void*)a.cerr, (void*)a.width, (void*)a.width_set, (void*)a.good, (void*)a.tie, (void*)a.rdbuf,
                    (void*)a.flags, (void*)a.fill, (void*)a.sputc, (void*)a.sputn, (void*)a.setstate,
                    (void*)a.rdstate, (void*)a.osfx, (void*)a.flush})
        if (!p) return 2;
    if (!freopen("cxxlib_stderr.txt", "w", stderr)) return 2;
    write(a, "hello ");
    char* ios = a.cerr + reinterpret_cast<const int32_t*>(*reinterpret_cast<char**>(a.cerr))[1];
    a.width_set(ios, 6);
    write(a, "ab");
    write(a, "|");  // width was reset to 0
    a.width_set(ios, 2);
    write(a, "long text\n");
    check(a.flush(a.cerr) == a.cerr, "flush returns the stream");
    check(a.rdstate(ios) == 0 && a.good(ios), "state good");
    check(a.flags(ios) == 0x203 && a.fill(ios) == ' ' && a.width(ios) == 0, "flags 0x203, fill ' ', width 0");
    a.setstate(ios, 2, false);
    check(a.rdstate(ios) == 2 && !a.good(ios), "setstate eofbit");
    write(a, "dropped");  // not good: nothing written, badbit added
    check(a.rdstate(ios) == 6, "a write on a failed stream sets badbit");
    FILE* f = fopen("cxxlib_stderr.txt", "r");
    char got[256] = {};
    size_t n = f ? fread(got, 1, sizeof got - 1, f) : 0;
    if (f) fclose(f);
    check(std::string(got, n) == "hello     ab|long text\n", std::string("stderr text: '") + got + "'");
    printf("cxxlib-test: %d checks, %d failed\n", g_checks, g_fail);
    return g_fail ? 1 : 0;
}
