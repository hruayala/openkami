// SPDX-License-Identifier: GPL-3.0-or-later
// Runs the real update of an object at 30 Hz and at 60 Hz from the same start and compares the whole object after
// every 1/30 s: positions, angles, speeds, countdowns, fades. A per-frame amount that is not scaled for 60 Hz shows up
// as a difference of its field. Fields that hold counts of calls or pointers are left out by the test (`skip`).
#pragma once
#include "f6unit_rt.h"
#include <cstddef>
#include <cstring>
#include <functional>
#include <initializer_list>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

namespace f6p {

#ifndef F6P_OBJECT
#define F6P_OBJECT 0x2000    // size of the object under test; a boss needs more
#endif

typedef void (*Update)(void *);

struct World {
    alignas(16) unsigned char obj[F6P_OBJECT]; // the object under test
    alignas(16) unsigned char other[0x2000];   // its target: the player, the owner
    alignas(16) unsigned char part[8][0x400];  // the models' parts (FUN_18020cfd0)
    alignas(16) float pos[4], otherPos[4];
    template <typename T> T &o(size_t off) { return *reinterpret_cast<T *>(obj + off); }
    template <typename T> T &t(size_t off) { return *reinterpret_cast<T *>(other + off); }
};

static World g_w;
static int g_fail, g_cases;

struct Case {
    const char *name;
    Update fn;
    std::function<void(World &)> init;
    int frames;
    float rel;                       // allowed relative difference (integrated speeds differ a little between steps)
    std::vector<int> skip;           // field offsets left out
    float abs = 0.0f;                // allowed absolute difference (the first steps of an accelerated move)
};

// the vector class of flower_kernel.dll, as far as object updates use it
static float g_dir[4] = {1.0f, 2.0f, 3.0f, 1.0f};
static void *vAdd(float *a, const float *b) { a[0] += b[0]; a[1] += b[1]; a[2] += b[2]; return a; }
static void *vSubEq(float *a, const float *b) { a[0] -= b[0]; a[1] -= b[1]; a[2] -= b[2]; return a; }
static void *vCopy(float *a, const float *b) { if (b) std::memmove(a, b, 16); return a; }
static void *vSub(const float *a, float *out, const float *b)
{
    out[0] = a[0] - b[0]; out[1] = a[1] - b[1]; out[2] = a[2] - b[2]; out[3] = 1.0f;
    return out;
}
static void *vNorm(const float *a, float *out)
{
    float n = std::sqrt(a[0] * a[0] + a[1] * a[1] + a[2] * a[2]);
    float x = a[0] / n, y = a[1] / n, z = a[2] / n;
    out[0] = x; out[1] = y; out[2] = z;
    return out;
}
static void *vScale(float *a, float k) { a[0] *= k; a[1] *= k; a[2] *= k; return a; }
static void *vMul(const float *a, float *out, float k)
{
    out[0] = a[0] * k; out[1] = a[1] * k; out[2] = a[2] * k; out[3] = 1.0f;
    return out;
}
static void *vSet(float *a, float x, float y, float z, float w) { a[0] = x; a[1] = y; a[2] = z; a[3] = w; return a; }
static float vLength(const float *) { return 100.0f; }
static void *vPlus(const float *a, float *out, const float *b)
{
    out[0] = a[0] + b[0]; out[1] = a[1] + b[1]; out[2] = a[2] + b[2]; out[3] = 1.0f;
    return out;
}
static void vAdd3(float *out, const float *a, const float *b) { vPlus(a, out, b); }
static void vSub3(float *out, const float *a, const float *b) { vSub(a, out, b); }
static void vScale3(float *out, const float *a, float k) { vMul(a, out, k); }
static void vNorm3(float *out, const float *a) { vNorm(a, out); }
static float vDist(const float *a, const float *b)
{
    float x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    return std::sqrt(x * x + y * y + z * z);
}

// The same class for code written in C++ (src/main/game), which imports the functions by name. Without these the calls
// went to empty stand-ins and left the result undefined.
static float vMagnitude(const float *a) { return std::sqrt(a[0] * a[0] + a[1] * a[1] + a[2] * a[2]); }
static void *vZero(float *a) { a[0] = a[1] = a[2] = a[3] = 0.0f; return a; }
static void *vSubXZ(const float *a, float *out, const float *b) { vSub(a, out, b); out[1] = 0.0f; return out; }
#if defined(__clang__) && defined(_WIN32)
#define F6P_IMPORT(name, symbol, fn) \
    extern const void *const name __asm__(symbol); \
    __declspec(selectany) extern const void *const name = (const void *)&fn;
F6P_IMPORT(imp_assign, "__imp_??4cVec@math@wk@@QEAAAEAV012@AEBV012@@Z", vCopy)
F6P_IMPORT(imp_copy, "__imp_??0cVec@math@wk@@QEAA@AEBV012@@Z", vCopy)
F6P_IMPORT(imp_minus, "__imp_??GcVec@math@wk@@QEBA?AV012@AEBV012@@Z", vSub)
F6P_IMPORT(imp_plus, "__imp_??HcVec@math@wk@@QEBA?AV012@AEBV012@@Z", vPlus)
F6P_IMPORT(imp_add, "__imp_??YcVec@math@wk@@QEAAAEAV012@AEBV012@@Z", vAdd)
F6P_IMPORT(imp_four, "__imp_??0cVec@math@wk@@QEAA@MMMM@Z", vSet)
F6P_IMPORT(imp_zero, "__imp_??0cVec@math@wk@@QEAA@XZ", vZero)
F6P_IMPORT(imp_subxz, "__imp_?subXZ@cVec@math@wk@@QEAA?AV123@AEBV123@@Z", vSubXZ)
F6P_IMPORT(imp_magnitude, "__imp_?magnitude@cVec@math@wk@@QEBAMXZ", vMagnitude)
F6P_IMPORT(imp_distance, "__imp_?GetDistance@cVec@math@wk@@SAMAEBV123@0@Z", vDist)
#undef F6P_IMPORT
#endif
static float vDistXZ(const float *a, const float *b)
{
    float x = a[0] - b[0], z = a[2] - b[2];
    return std::sqrt(x * x + z * z);
}
static void *vTransform(void *, void *, void *) { return g_dir; }
// a point through the object's matrix: from the object's place, without turning it
static void mApply(float *out, const float *, const float *v)
{
    if (out == g_w.pos)
        vAdd(out, v);
    else
        vCopy(out, v);
}
static void *vByMatrix(const float *v, float *out, const float *) { return vCopy(out, v); }
// rotations: adds the angle to the matrix's first element, so that the test sees the total angle
static void *mRotate(float *m, const float *, float angle) { m[0] += angle; return m; }

// Objects the test does not provide read as empty memory, and calls through them do nothing: an access through a null
// or unusable pointer goes on with `g_none` in the register it came from. The code under test is not changed.
alignas(16) static unsigned char g_none[0x20000];
#ifdef _WIN32
static LONG CALLBACK missing(EXCEPTION_POINTERS *e)
{
    CONTEXT &c = *e->ContextRecord;
    if (e->ExceptionRecord->ExceptionCode != EXCEPTION_ACCESS_VIOLATION)
        return EXCEPTION_CONTINUE_SEARCH;
    if (c.Rip == e->ExceptionRecord->ExceptionInformation[1]) {   // a call through an empty table
        c.Rip = *(DWORD64 *)c.Rsp;
        c.Rsp += 8;
        c.Rax = 0;
        return EXCEPTION_CONTINUE_EXECUTION;
    }
    const unsigned char *p = (const unsigned char *)c.Rip;
    while (*p == 0x66 || *p == 0xf2 || *p == 0xf3 || *p == 0xf0) ++p;
    unsigned rex = (*p & 0xf0) == 0x40 ? *p++ : 0;
    if (*p == 0x0f) {
        ++p;
        if (*p == 0x38 || *p == 0x3a) ++p;
    }
    unsigned modrm = p[1], rm = modrm & 7, base = rm | (rex & 1) << 3;
    if (modrm >> 6 == 3)
        return EXCEPTION_CONTINUE_SEARCH;
    DWORD64 *reg = &c.Rax;            // Rax .. R15 are in the encoding's order
    if (rm == 4) {
        unsigned index = (p[2] >> 3 & 7) | (rex & 2) << 2;
        base = (p[2] & 7) | (rex & 1) << 3;
        if (reg[base] >= 0x10000 && index != 4)
            base = index;
    }
    if (reg[base] >= (DWORD64)g_none && reg[base] < (DWORD64)g_none + sizeof g_none)
        return EXCEPTION_CONTINUE_SEARCH;
    reg[base] = (DWORD64)g_none + 0x100 + (reg[base] < 0x10000 ? reg[base] : 0);   // a number read as a pointer: 0
    return EXCEPTION_CONTINUE_EXECUTION;
}
#endif

static void reset_world(float step)
{
#ifdef _WIN32
    static void *handler = AddVectoredExceptionHandler(1, missing);
    (void)handler;
#endif
    f6u::reset_globals();
    std::memset(&g_w, 0, sizeof g_w);
    std::memset(g_none, 0, sizeof g_none);
    f6u::set_iat(0x180670e00ull, (const void *)&vAdd);
    f6u::set_iat(0x180670da8ull, (const void *)&vSubEq);
    f6u::set_iat(0x180671360ull, (const void *)&vCopy);
    f6u::set_iat(0x180671370ull, (const void *)&vCopy);
    f6u::set_iat(0x180671248ull, (const void *)&vSub);
    f6u::set_iat(0x180670dc0ull, (const void *)&vNorm);
    f6u::set_iat(0x180670668ull, (const void *)&vScale);
    f6u::set_iat(0x180670df8ull, (const void *)&vMul);
    f6u::set_iat(0x180671350ull, (const void *)&vSet);
    f6u::set_iat(0x180670de0ull, (const void *)&vTransform);
    f6u::set_iat(0x180670da0ull, (const void *)&vPlus);
    f6u::set_iat(0x180670df0ull, (const void *)&mApply);
    f6u::set_iat(0x180671180ull, (const void *)&vByMatrix);
    f6u::set_iat(0x180670de8ull, (const void *)&vNorm);
    f6u::set_iat(0x180670d98ull, (const void *)&vMul);
    for (uint64_t iat : {0x180670d80ull, 0x1806710d0ull})
        f6u::set_iat(iat, (const void *)&vAdd3);
    for (uint64_t iat : {0x180670dd8ull, 0x1806706f8ull})
        f6u::set_iat(iat, (const void *)&vSub3);
    for (uint64_t iat : {0x180670dd0ull, 0x180670c58ull})
        f6u::set_iat(iat, (const void *)&vScale3);
    f6u::set_iat(0x1806706e0ull, (const void *)&vNorm3);
    f6u::set_iat(0x180670660ull, (const void *)&vDist);
    f6u::set_iat(0x1806709d8ull, (const void *)&vDistXZ);
    f6u::set_iat(0x180670db8ull, (const void *)&vLength);
    f6u::set_iat(0x180670700ull, (const void *)&vLength);
    f6u::set_iat(0x180671368ull, (const void *)&vSet);
    f6u::set_iat(0x1806706e8ull, (const void *)&vSet);
    f6u::set_iat(0x180670e08ull, (const void *)&vLength);
    f6u::set_iat(0x1806708c8ull, (const void *)&mRotate);
    f6u::set_iat(0x1806708d0ull, (const void *)&mRotate);
    World &w = g_w;
    w.pos[0] = 10.0f; w.pos[1] = 500.0f; w.pos[2] = 20.0f; w.pos[3] = 1.0f;
    w.otherPos[0] = 900.0f; w.otherPos[1] = 40.0f; w.otherPos[2] = 700.0f; w.otherPos[3] = 1.0f;
    w.o<void *>(0xa8) = w.pos;
    w.t<void *>(0xa8) = w.otherPos;
    static const void *vtable[128];
    for (const void *&v : vtable)
        v = (const void *)&f6unit_noop_stub;
    w.o<const void *>(0) = w.t<const void *>(0) = vtable;
    w.o<void *>(0x1070) = w.other;
    w.o<float>(0xe50) = -1000.0f;    // the ground, far below
    w.t<int>(0xe44) = 100;           // alive
    w.o<void *>(0xe80) = w.part[6];                  // an empty animation table
    for (auto &p : w.part)
        *reinterpret_cast<void **>(p + 0xa8) = w.pos;
    f6u::ref<void *>(0x180b205c0ull) = w.part[7];    // the game's state flags
    f6u::set_clock(step, 0, 0);
}

static bool plausible(float f) { float a = std::fabs(f); return f == f && (a == 0.0f || (a > 1e-5f && a < 1e7f)); }

static bool same(const unsigned char *a, const unsigned char *b, float rel, float start, float abs)
{
    if (std::memcmp(a, b, 4) == 0)
        return true;
    float x, y;
    std::memcpy(&x, a, 4);
    std::memcpy(&y, b, 4);
    if (std::fabs(x) > 1e-12f && std::fabs(y) > 1e-12f && std::fabs(x) < 1e-4f && std::fabs(y) < 1e-4f)
        return true;     // both next to zero (smaller values are whole numbers read as floats)
    if (!plausible(x) || !plausible(y))
        return false;
    float moved = std::fmax(std::fabs(x - start), std::fabs(y - start));
    return std::fabs(x - y) <= abs + rel * moved + 2e-4f * std::fmax(1.0f, std::fabs(x));
}

// false when the update left the prepared state (a callee or pointer the test does not provide)
static bool call(Update fn, void *obj)
{
#ifdef _MSC_VER
    __try { fn(obj); return true; } __except (1) { return false; }
#else
    fn(obj);
    return true;
#endif
}

// F6PAIR_DUMP="b4 f,e3c h": prints these fields after every update (f float, h 16 bits, b 8 bits, x 32 bits)
static void dump(const char *rate, int frame)
{
    const char *s = std::getenv("F6PAIR_DUMP");
    if (!s)
        return;
    std::printf("  %s %3d pos %g %g %g", rate, frame, g_w.pos[0], g_w.pos[1], g_w.pos[2]);
    for (unsigned off; s && std::sscanf(s, "%x", &off) == 1; s = std::strchr(s, ',') ? std::strchr(s, ',') + 1 : nullptr) {
        const char *k = std::strchr(s, ' ');
        const unsigned char *p = (const unsigned char *)&g_w + off;
        std::printf(" | %x ", off);
        switch (k ? k[1] : 'x') {
        case 'f': std::printf("%g", *(const float *)p); break;
        case 'h': std::printf("%d", *(const short *)p); break;
        case 'b': std::printf("%d", *p); break;
        default: std::printf("%x", *(const unsigned *)p);
        }
    }
    std::printf("\n");
}

static void run(const Case &c)
{
    static World start, at30;
    std::vector<World> snaps;
    if (g_cases++ == 0)
        std::setvbuf(stdout, nullptr, _IONBF, 0);
    if (std::getenv("F6PAIR_TRACE"))
        std::printf("%d %s\n", g_cases, c.name);
    reset_world(1.0f);
    c.init(g_w);
    start = g_w;
    for (int f = 0; f < c.frames; ++f) {
        f6u::set_clock(1.0f, f, 0);
        if (!call(c.fn, g_w.obj)) {
            std::printf("FAIL: %s crashed at 30 Hz, frame %d\n", c.name, f + 1);
            ++g_fail;
            return;
        }
        dump("30", f);
        snaps.push_back(g_w);
    }
    reset_world(0.5f);
    c.init(g_w);
    std::vector<int> bad;
    bool moved = false;
    float path = 0.0f, last[3] = {start.pos[0], start.pos[1], start.pos[2]};
    for (int f = 0; f < c.frames; ++f) {
        for (int k = 0; k < 2; ++k) {
            f6u::set_clock(0.5f, 2 * f + k, 0);
            if (!call(c.fn, g_w.obj)) {
                std::printf("FAIL: %s crashed at 60 Hz, frame %d\n", c.name, f + 1);
                ++g_fail;
                return;
            }
            dump("60", f);
        }
        const World &a = snaps[f];
        const unsigned char *pa = a.obj, *pb = g_w.obj, *ps = start.obj;
        // the position as a whole: a shot that turns while it flies cuts the corner a little differently
        for (int i = 0; i < 3; ++i)
            path += std::fabs(a.pos[i] - last[i]), last[i] = a.pos[i];
        bool samePos = true;
        for (int i = 0; i < 3; ++i)
            samePos = samePos && std::fabs(a.pos[i] - g_w.pos[i]) <= std::fmax(c.rel, 0.03f) * path + 1e-3f;
        for (int off = 0; off < (int)sizeof(World); off += 4) {
            if (std::memcmp(ps + off, pa + off, 4) != 0 && std::memcmp(ps + off, pb + off, 4) != 0)
                moved = true;
            float s;
            std::memcpy(&s, ps + off, 4);
            if (same(pa + off, pb + off, c.rel, plausible(s) ? s : 0.0f, c.abs))
                continue;
            if (off >= (int)offsetof(World, pos) && off < (int)offsetof(World, pos) + 12 && samePos)
                continue;
            bool known = false;
            for (int b : bad) known |= b == off;
            for (int b : c.skip) known |= b == off;
            if (known)
                continue;
            bad.push_back(off);
            float x, y;
            unsigned u, v;
            std::memcpy(&x, pa + off, 4); std::memcpy(&y, pb + off, 4);
            std::memcpy(&u, pa + off, 4); std::memcpy(&v, pb + off, 4);
            std::printf("FAIL %d: %s frame %d field +0x%x: 30 Hz %g (%x), 60 Hz %g (%x), start %g\n", g_cases, c.name, f + 1, off,
                        x, u, y, v, s);
            ++g_fail;
        }
    }
    if (!moved) {
        std::printf("FAIL: %s changed nothing: the start state does not reach the code\n", c.name);
        ++g_fail;
    }
}

// The start state most tests use: some value in every field that updates count, turn or move with, then the changes of
// one case. `set` is a list of "offset type value": f float, d 32 bits, h 16 bits, b 8 bits, p the other object, q the
// place at offset `value` of the World. "@offset" is a global of the game (offset in the image).
static void usual_start(World &w, int state, const char *set)
{
    w.o<uint8_t>(0xe36) = (uint8_t)state;
    w.o<short>(0xe3c) = 40; w.o<short>(0xe3e) = 30; w.o<short>(0xe40) = 5; w.o<short>(0xe42) = 7;
    w.o<float>(0xe10) = 1.5f; w.o<float>(0xe14) = 2.5f; w.o<float>(0xe18) = 6.0f;
    w.o<float>(0xe20) = 3.0f; w.o<float>(0xe24) = 0.3f; w.o<float>(0xe28) = 60.0f;
    w.o<float>(0xe48) = 2.0f; w.o<float>(0xe54) = -1.0f;
    w.o<float>(0xb0) = 0.2f; w.o<float>(0xb4) = 0.1f;
    w.o<float>(0xc0) = 1.0f; w.o<float>(0xc4) = 1.0f; w.o<float>(0xc8) = 1.0f;
    for (int timer : {0x1078, 0x10ec, 0x10f0, 0x10f8, 0x10fc, 0x1108, 0x1110})
        w.o<float>(timer) = 25.0f;
    w.o<void *>(0xf70) = w.o<void *>(0x1460) = w.o<void *>(0x1468) = w.other;
    w.t<float>(0xf48) = w.o<float>(0xf48) = 20.0f;
    w.t<void *>(0xe80) = w.part[6];
    for (const char *s = set; s && *s; s = std::strchr(s, ',') ? std::strchr(s, ',') + 1 : nullptr) {
        unsigned off;
        char type;
        double v;
        while (*s == ' ' || *s == ',') ++s;
        const bool global = *s == '@';
        v = 0.0;
        if (std::sscanf(s + global, "%x %c %lf", &off, &type, &v) < 2) {
            std::printf("FAIL: start state '%s' not understood\n", s);
            ++g_fail;
            break;
        }
        unsigned char *p = global ? f6u::ptr(f6u::IMAGE_BASE + off) : (unsigned char *)&w + off;
        switch (type) {
        case 'f': *(float *)p = (float)v; break;
        case 'h': *(short *)p = (short)v; break;
        case 'b': *p = (unsigned char)v; break;
        case 'p': *(void **)p = w.other; break;
        case 'q': *(void **)p = (unsigned char *)&w + (int)v; break;
        default: *(int *)p = (int)v;
        }
    }
}

struct Row {
    const char *name;
    Update fn;
    int state;
    const char *set;
    std::vector<int> skip;      // counters that begin one tick apart, because the state starts inside a frame
};

// runs all rows, or only the one named on the command line ("03b7320/9")
static int run_rows(const char *title, const std::vector<Row> &rows, Update wrap, Update *current, int argc, char **argv)
{
    for (const Row &r : rows) {
        char name[64];
        std::snprintf(name, sizeof name, "%s/%d", r.name, r.state);
        if (argc > 1 && std::strcmp(argv[1], name) != 0)
            continue;
        if (current)
            *current = r.fn;
        run({name, wrap ? wrap : r.fn, [&](World &w) { usual_start(w, r.state, r.set); }, 12, 0.08f, r.skip, 0.1f});
    }
    if (g_fail)
        return 1;
    std::printf("%s: OK (%d states: the same movement, turns and timers at 30 and 60 Hz)\n", title, g_cases);
    return 0;
}

}  // namespace f6p

// spies shared by the tests. The movers add what the caller asks for in one call, without the object's matrix.
extern "C" void FUN_1802da410(unsigned char *o, float d)
{
    float *p = *(float **)(o + 0xa8), a = *(float *)(o + 0xb4);
    p[0] += d * std::sin(a);
    p[2] += d * std::cos(a);
}
extern "C" void FUN_1802da460(unsigned char *o, float d, float a)
{
    float *p = *(float **)(o + 0xa8);
    p[0] += d * std::sin(a);
    p[2] += d * std::cos(a);
}
#ifndef F6P_OWN_MOVE
extern "C" void FUN_1802da3f0(unsigned char *o, const float *v) { f6p::vAdd(*(float **)(o + 0xa8), v); }
#endif
#ifndef F6P_OWN_RANDOM
extern "C" float FUN_1801bd580() { return 0.5f; }
#endif
extern "C" float FUN_1801bd590() { return 0.25f; }
extern "C" float FUN_18023ad90(void *) { return 1.0f; }
extern "C" void *FUN_1802dbac0() { return f6p::g_w.other; }
extern "C" void *FUN_18020cfd0(void *, int i) { return f6p::g_w.part[i & 7]; }
extern "C" void *FUN_18020cf90(void *, int i) { return f6p::g_w.part[i & 7]; }
