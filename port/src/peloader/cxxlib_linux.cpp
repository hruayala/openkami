// SPDX-License-Identifier: GPL-3.0-or-later
// msvcp140's std::cerr on Linux (roadmap L2). The images write to cerr only through MSVC's inlined
// operator<<(ostream&, const char*) and the stream methods they import. That inlined code depends on three layout
// facts, which the object below provides; everything else is behind the imported methods, which are ours:
//   - basic_ostream starts with a vbptr; vbtable[1] is the offset from it to the virtual base basic_ios, the `this`
//     of every ios_base/basic_ios method;
//   - the sentry calls rdbuf()->_Lock() and _Unlock() through the streambuf's vtable (slots 1 and 2): every slot
//     of our vtable is a no-op;
//   - std::uncaught_exception (eh_linux.cpp) decides whether the sentry calls _Osfx.
// cerr is unit-buffered (flags skipws | unitbuf | dec) and tied to nothing here (cout is never written).
#include <cstddef>
#include <cstdint>
#include <cstdio>

#include "linux_host.h"

namespace pel::linux_host {
namespace {

struct Streambuf {
    void* const* vtable;
};
struct Ios {  // what our ios_base/basic_ios methods keep (their layout is ours)
    int32_t state, flags;
    int64_t width;
    char fill;
    Streambuf* buf;
    void* tie;
};
struct Ostream {
    const int32_t* vbptr;
    uint64_t pad;
    Ios ios;
};

PEL_MSABI int64_t o_noop() { return 0; }
void* const kStreambufVtable[16] = {
    (void*)&o_noop, (void*)&o_noop, (void*)&o_noop, (void*)&o_noop, (void*)&o_noop, (void*)&o_noop,
    (void*)&o_noop, (void*)&o_noop, (void*)&o_noop, (void*)&o_noop, (void*)&o_noop, (void*)&o_noop,
    (void*)&o_noop, (void*)&o_noop, (void*)&o_noop, (void*)&o_noop};
Streambuf g_errbuf{kStreambufVtable};
constexpr int32_t kVbtable[2] = {0, int32_t(offsetof(Ostream, ios))};
constexpr int32_t kSkipws = 0x1, kUnitbuf = 0x2, kDec = 0x200, kBadbit = 4;
Ostream g_cerr{kVbtable, 0, Ios{0, kSkipws | kUnitbuf | kDec, 0, ' ', &g_errbuf, nullptr}};

Ios* ios_of(Ostream* o) { return reinterpret_cast<Ios*>(reinterpret_cast<char*>(o) + o->vbptr[1]); }

PEL_MSABI void o_Osfx(Ostream* o) {
    if (ios_of(o)->flags & kUnitbuf) fflush(stderr);
}
PEL_MSABI Ostream* o_flush(Ostream* o) {
    if (fflush(stderr) != 0) ios_of(o)->state |= kBadbit;
    return o;
}
PEL_MSABI char o_fill(const Ios* i) { return i->fill; }
PEL_MSABI int32_t o_flags(const Ios* i) { return i->flags; }
PEL_MSABI bool o_good(const Ios* i) { return i->state == 0; }
PEL_MSABI Streambuf* o_rdbuf(const Ios* i) { return i->buf; }
PEL_MSABI int32_t o_rdstate(const Ios* i) { return i->state; }
PEL_MSABI void o_setstate(Ios* i, int32_t s, bool) { i->state |= s | (i->buf ? 0 : kBadbit); }  // never throws
PEL_MSABI void* o_tie(const Ios* i) { return i->tie; }
PEL_MSABI int64_t o_width_set(Ios* i, int64_t w) {
    int64_t old = i->width;
    i->width = w;
    return old;
}
PEL_MSABI int64_t o_width(const Ios* i) { return i->width; }
PEL_MSABI int32_t o_sputc(Streambuf*, char c) { return fputc(c, stderr) == EOF ? -1 : int32_t(uint8_t(c)); }
PEL_MSABI int64_t o_sputn(Streambuf*, const char* s, int64_t n) {
    return n > 0 ? int64_t(fwrite(s, 1, size_t(n), stderr)) : 0;
}

#define OS "?$basic_ostream@DU?$char_traits@D@std@@@std@@"
#define IOS "?$basic_ios@DU?$char_traits@D@std@@@std@@"
#define SB "?$basic_streambuf@DU?$char_traits@D@std@@@std@@"
#define E(name, fn) {"msvcp140", name, reinterpret_cast<void*>(&fn)}
const pel::pshim::Entry kEntries[] = {
    E("?cerr@std@@3V?$basic_ostream@DU?$char_traits@D@std@@@1@A", g_cerr),
    E("?_Osfx@" OS "QEAAXXZ", o_Osfx),
    E("?flush@" OS "QEAAAEAV12@XZ", o_flush),
    E("?fill@" IOS "QEBADXZ", o_fill),
    E("?flags@ios_base@std@@QEBAHXZ", o_flags),
    E("?good@ios_base@std@@QEBA_NXZ", o_good),
    E("?rdbuf@" IOS "QEBAPEAV?$basic_streambuf@DU?$char_traits@D@std@@@2@XZ", o_rdbuf),
    E("?rdstate@ios_base@std@@QEBAHXZ", o_rdstate),
    E("?setstate@" IOS "QEAAXH_N@Z", o_setstate),
    E("?tie@" IOS "QEBAPEAV?$basic_ostream@DU?$char_traits@D@std@@@2@XZ", o_tie),
    E("?width@ios_base@std@@QEAA_J_J@Z", o_width_set),
    E("?width@ios_base@std@@QEBA_JXZ", o_width),
    E("?sputc@" SB "QEAAHD@Z", o_sputc),
    E("?sputn@" SB "QEAA_JPEBD_J@Z", o_sputn),
};
#undef E

}  // namespace

const pel::pshim::Entry* cxxlib_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

}  // namespace pel::linux_host
