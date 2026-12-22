// cTitle: startup logos, title prompt, main menu and quit confirmation.
#include "game/cTitle.h"
#include <new>
#include <cstring>
#include <cstdlib>
#include <cmath>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif
#include <stdexcept>
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/cPad.h"
#include "game/Common.h"
#include "wk/Math.h"
#include "hx/Region.h"
#include "m2/input/ActionBits.h"
#include "m2/input/ControllerManager.h"

void FUN_1801b23e0(void*);
void* FUN_1801be060(size_t);
void FUN_1801be0b0(void*);
void FUN_180454140(void*);
extern unsigned char g_unk_180B4E4A0[];
void FUN_1801b63b0(void*, int, bool);
unsigned char* FUN_1801b4a00(void*, int);
void FUN_1801b55a0(void*);
void FUN_1801b54e0(void*);
void FUN_1801b5380(void*, int, int);
void FUN_1801b36f0(void*, unsigned char, unsigned char);
void FUN_1801b3530(void*, unsigned char, unsigned char);
void FUN_1801b3830(void*, unsigned char, unsigned char);
void FUN_1801b3970(void*, unsigned char, unsigned char);
void FUN_1801b8180(void*, unsigned char);
void FUN_1801b5d20(void*, unsigned char);
void FUN_1801b5bc0(void*, unsigned char);
unsigned char* FUN_1801b48e0(void*, int);
unsigned char* FUN_1801b4950(void*, void*);
void FUN_1801b5780(void*, unsigned char);
void FUN_1801b7bb0(void*, unsigned char);
void FUN_1801b8030(void*, unsigned char);
void FUN_1801b31d0(void*, unsigned char, unsigned char);
void FUN_1801b6ca0(void*, unsigned char, int);
void FUN_1801b87a0(void*, int, void*);
void FUN_1804b6ea0(int, unsigned char, unsigned char, unsigned char);
void FUN_1804b5ad0();
void FUN_1804b5a90();
void FUN_1804b6840();
char FUN_1804b0750();
void FUN_1803e2a90(void*, int, int, int, unsigned int, unsigned int, int);
unsigned char FUN_1803e2b50(void*);
extern unsigned char g_unk_1809CED58[];
extern bool g_unk_180B6AD40;
extern unsigned char g_unk_180B743FC;
extern unsigned int g_unk_180B6ACC4, g_unk_180B6ACC8;
extern unsigned char g_unk_180B6AC45;
extern int g_unk_180B6AC48;
extern unsigned short g_unk_180B6B242, g_unk_180B6B248;
extern void* g_unk_1807A8CB0;
extern void* g_unk_1807A9C10;
extern unsigned char* g_unk_18079BA28;
extern unsigned int* g_unk_180B6B238;
extern int g_unk_18079BEE0;
extern unsigned __int64 g_unk_18079BEE8;
extern unsigned int g_unk_180B4EB38;
extern m2::LargeBitValue<JOY_ACTIDX,121> g_unk_180B6AD20, g_unk_180B6AD58;
extern unsigned char g_unk_180B6AE6A, g_unk_180B6AE6B, g_unk_180B6AE6C, g_unk_180B6AE6D;
void FUN_18044a000(void*, int, int = 0);
void FUN_18044a3e0(void*, int);
void FUN_18044c1c0(void*, int, float);
void FUN_180449ef0(void*, int, float, int, float);
void FUN_180438bd0(void*);
void FUN_1803f2240(void*, int, const wk::math::cVec*, float, unsigned char, unsigned int);
void FUN_18014ab00(unsigned int);
void FUN_18014a500(void*, int);
void FUN_18014cff0();
void FUN_1801c15e0(int);
extern unsigned char g_unk_180B1E100[];
void FUN_180454800(void*);
void FUN_180454350(void*, void*, const char*, int);
void FUN_1804544f0(void*, int);
void FUN_180454830(void*);
void FUN_1804543b0(void*);
void FUN_180454680(void*, int);
float FUN_18013f2e0(float);
void* FUN_1802dbac0();
extern unsigned char g_unk_180B69928[];
int FUN_1804a3ad0(void*, int, int);
void FUN_1804a40b0(void*, int, void*);
void FUN_1804a3e20(void*, int);
int FUN_1804a3700(void*, int);
int FUN_1804a37f0(void*, int);
int FUN_1804a36b0(void*, int);
extern unsigned char* g_unk_180B6C4F8;
extern unsigned char g_unk_180B6C4F0[];
void FUN_1803ef3c0(void*, void(*)(), int);
void FUN_1805fe8c0();
extern cTitle g_unk_180B74400;
extern void (*g_unk_180B6B310)();
void FUN_1803f1e20(void*, void(*)(), int);

#define FIELD(p, type, off) (*(type*)((unsigned char*)(p) + (off)))
static void sound(int id) { g_unk_180B4DFF0.FUN_18044e470(0, (unsigned short)id, -1, -1, 0, 0, 0); }
static void setBits(unsigned int* p, unsigned int mask) {
    unsigned int old; do { old = *p; } while (!casFlag(p, old, old | mask));
}
static void clearBits(unsigned int* p, unsigned int mask) {
    unsigned int old; do { old = *p; } while (!casFlag(p, old, old & ~mask));
}
static bool key(const m2::LargeBitValue<JOY_ACTIDX,121>& bits, int id) {
    return !!(bits & m2::LargeBitValue<JOY_ACTIDX,121>((JOY_ACTIDX)id));
}

// SUPERSEDED: MAIN 0x1805ff190 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
cTitle::cTitle()
{
    FUN_1801b23e0(m_layout);
    m_entries.first = m_entries.last = m_entries.limit = 0;
    *(unsigned __int64*)&m_80 = 0;
    m_88 = 0;
    m_8C = 0;
}

// SUPERSEDED: MAIN 0x1805ff1e0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
__declspec(noinline) cTitle::~cTitle()
{
    FUN_180454140(g_unk_180B4E4A0);
    if (m_entries.first) {
        m_entries.FUN_1805ff560(m_entries.first, m_entries.limit - m_entries.first);
        m_entries.first = m_entries.last = m_entries.limit = 0;
    }
}
// FUNCTION: MAIN 0x1805ff260 ??_GcTitle@@UEAAPEAXI@Z

// NONMATCHING: exception frame and register allocation around vector reallocation.
// S4 (2026-11-16): the original's try block restored (catch (...) { deallocate(data, capacity); throw; }, its
// funclet 0x18066e060); lifted code has no EH tables, so this function ran as the original until now.
// FUNCTION: MAIN 0x1805ff2a0
void TitleEntries::FUN_1805ff2a0(size_t capacity)
{
    TitleEntry* data = FUN_1805ff440(capacity);
    try {
        memmove(data, first, (char*)last - (char*)first);
    } catch (...) {
        FUN_1805ff560(data, capacity);
        throw;
    }
    // counts as the original divides them (signed / 12 of the byte distance), not C++'s exact pointer division
    ptrdiff_t size = ((char*)last - (char*)first) / (ptrdiff_t)sizeof(TitleEntry);
    if (first) FUN_1805ff560(first, ((char*)limit - (char*)first) / (ptrdiff_t)sizeof(TitleEntry));
    limit = data + capacity;
    last = data + size;
    first = data;
}

// NONMATCHING: capacity comparisons and growth arithmetic use different registers and branch layout.
// SUPERSEDED: MAIN 0x1805ff370 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void TitleEntries::FUN_1805ff370(size_t extra)
{
    if (extra <= (size_t)(limit - last)) return;
    size_t size = last - first;
    const size_t max = 0x1555555555555555ull;
    if (max - size < extra) std::_Xlength_error("vector<T> too long");
    size_t wanted = size + extra;
    size_t capacity = limit - first;
    size_t grown = 0;
    if (capacity <= max - (capacity >> 1)) grown = capacity + (capacity >> 1);
    if (wanted <= grown) wanted = grown;
    FUN_1805ff2a0(wanted);
}

// FUNCTION: MAIN 0x1805ff440
TitleEntry* TitleEntries::FUN_1805ff440(size_t count)
{
    if (!count) return 0;
    if (count > 0x1555555555555555ull) std::_Xbad_alloc();
    size_t bytes = count * sizeof(TitleEntry);
    if (bytes >= 0x1000) {
        if (bytes + 0x27 <= bytes) std::_Xbad_alloc();
        void* raw = FUN_1801be060(bytes + 0x27);
        if (!raw) _invalid_parameter_noinfo_noreturn();
        size_t aligned = ((size_t)raw + 0x27) & ~(size_t)0x1f;
        ((void**)aligned)[-1] = raw;
        return (TitleEntry*)aligned;
    }
    void* raw = FUN_1801be060(bytes);
    if (!raw) _invalid_parameter_noinfo_noreturn();
    return (TitleEntry*)raw;
}

void TitleEntries::append(const TitleEntry& entry)
{
    if (&entry < last && first <= &entry) {
        size_t index = &entry - first;
        if (last == limit) FUN_1805ff370(1);
        if (last) *last = first[index];
    } else {
        if (last == limit) FUN_1805ff370(1);
        if (last) *last = entry;
    }
    ++last;
}

// NONMATCHING: state increment and title-input flag selection use different instructions.
// SUPERSEDED: MAIN 0x1805ff4c0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_1805ff4c0()
{
    g_unk_180B743FC = 1;
    FUN_1804b6ea0(1, 0, 0, 0);
    unsigned char state = ++m_14;
    g_unk_180B6AD40 = state == 5 || state == 0x14;
    m_14 = state; m_15 = m_16 = 0;
    FUN_1804b5ad0();
    FUN_1801b63b0(m_layout, 0xb1, false);
    FUN_1801b63b0(m_layout, 0xb2, false);
    FUN_1801b63b0(m_layout, 0xb3, false);
    FUN_1801b63b0(m_layout, 0xb4, false);
}

// FUNCTION: MAIN 0x1805ff730
void cTitle::FUN_1805ff730(int frames, unsigned int from, unsigned int to)
{
    FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, from, to, frames);
}

// FUNCTION: MAIN 0x1805ff760
void cTitle::FUN_1805ff760(int frames, unsigned int from, unsigned int to)
{
    FUN_1803e2a90(g_unk_1809CED58, 0, 10, 0, from, to, frames);
}

// NONMATCHING: CAS comparison folding and call-argument scheduling differ.
// SUPERSEDED: MAIN 0x1805ff790 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_1805ff790()
{
    wk::math::cVec position;
    if (m_15 == 0) {
        m_15 = 1;
        g_unk_180B4DFF0.FUN_18044a160(0x226, 0);
        FUN_18044a3e0(&g_unk_180B4DFF0, 0x41);
        FUN_1803f2240(g_unk_1807A8CB0, 0xc02, &position, 0, 0, 0);
        clearBits(&g_unk_180B6B2A0[4], 0x40);
    }
    FUN_180601170();
}

// SUPERSEDED: MAIN 0x1805fff10 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
unsigned char cTitle::FUN_1805fff10()
{
    unsigned char value = (unsigned char)FUN_1803e2b50(g_unk_1809CED58);
    if (!(value & 1)) return 1;
    value = (unsigned char)FUN_1803e2b50(g_unk_1809CED58);
    return (value >> 2) & 1;
}

// NONMATCHING: flag tests and state-reset block layout differ.
// SUPERSEDED: MAIN 0x1805fff50 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_1805fff50()
{
    if (m_15 == 0) {
        m_15 = 1;
        g_unk_180B4DFF0.FUN_18044a160(0x41, 0);
        FUN_18044a3e0(&g_unk_180B4DFF0, 0x226);
        FUN_18044c1c0(&g_unk_180B4DFF0, 0x200, 0);
        FUN_180438bd0(g_unk_1807A9C10);
    } else if (m_15 == 1 && !FlagCheck(129)) {
        if (g_unk_180B6ACC4 & 0x40) {
            g_unk_180B4EB38 |= 0x40000;
        } else {
            g_unk_180B6AD40 = true;
            m_14 = 5; m_15 = m_16 = 0;
            FUN_18044a000(&g_unk_180B4DFF0, 0x41);
            FUN_18044a000(&g_unk_180B4DFF0, 0x226, 0);
        }
    }
    FUN_180601170();
}

// NONMATCHING: state dispatch and selection argument scheduling differ.
// SUPERSEDED: MAIN 0x180600040 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180600040()
{
    if (m_15 == 0) {
        m_58 = 0; m_15 = 1;
        FUN_1801b63b0(m_layout, 0x14, true);
        FUN_1806007d0();
        unsigned char message = m_17 == 0 ? (unsigned char)m_entries.first[m_1A].message : m_1A + 2;
        FUN_1801b36f0(m_layout, 1, message);
    } else if (m_15 == 1) {
        short timer = m_18++;
        if (timer > 0x1c2) {
            m_15 = 2; m_17 = 0;
            FUN_1803e2a90(g_unk_1809CED58, 0, 10, 0, 0xffffff, 0x80ffffff, 0x19);
        } else {
            FUN_180600190();
        }
    } else if (m_15 == 2) {
        if (FUN_180602290()) {
            FUN_1801b63b0(m_layout, 0, false);
            FUN_1801b63b0(m_layout, 0x14, false);
        }
    }
    FUN_180601170();
}

// FUNCTION: MAIN 0x180600770
void cTitle::FUN_180600770()
{
    FUN_1801b63b0(m_layout, 0, true);
    FUN_18044c1c0(&g_unk_180B4DFF0, 1, 40.0f);
    FUN_18044a000(&g_unk_180B4DFF0, 0x41);
    FUN_18044a000(&g_unk_180B4DFF0, 0x226, 0);
}

// NONMATCHING: loop-counter width, register allocation and layout-call scheduling differ.
// SUPERSEDED: MAIN 0x1806007d0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_1806007d0()
{
    int id = 6;
    for (int n = 3; n; --n, ++id) {
        FUN_1801b63b0(m_layout, id + 0x1a, false);
        FUN_1801b63b0(m_layout, id, false);
    }
    FUN_1801b63b0(m_layout, 9, false);
    FUN_1801b63b0(m_layout, 0xc0, false);
    FUN_1801b63b0(m_layout, 0xc1, false);
    FUN_1801b63b0(m_layout, 0xa2, false);
    FUN_1801b63b0(m_layout, 0xa3, false);
    if (!m_17) {
        FUN_1806009b0();
    } else {
        unsigned char* a = FUN_1801b48e0(m_layout, 10);
        unsigned char* b = FUN_1801b48e0(m_layout, 11);
        float delta = FIELD(a, float, 0xc) - FIELD(b, float, 0xc);
        for (int id = 0x20; id < 0x23; ++id) {
            float y = FIELD(FUN_1801b48e0(m_layout, id - 0x1e), float, 0xc);
            FIELD(FUN_1801b4a00(m_layout, id - 0x1e), float, 0x24) = delta + y;
            y = FIELD(FUN_1801b48e0(m_layout, id), float, 0xc);
            FIELD(FUN_1801b4a00(m_layout, id), float, 0x24) = delta + y;
        }
        FUN_1801b3830(m_layout, 0x14, 0xb);
        for (int n = 0; n < 3; ++n) {
            FUN_1801b8180(m_layout, (unsigned char)(n + 0x20));
            FUN_1801b5d20(m_layout, (unsigned char)(n + 0x20));
            FUN_1801b63b0(m_layout, n + 0x20, true);
        }
        FUN_1801b3530(m_layout, m_1A + 0x20, 0xd);
    }
    if (FUN_1804b0750()) FUN_1801b3970(m_layout, 0x17, 0x18);
}

// NONMATCHING: vector append is outlined; original inlines each insertion and its exception bookkeeping.
// SUPERSEDED: MAIN 0x1806009b0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_1806009b0()
{
    m_entries.last = m_entries.first;
    TitleEntry entry = {0, 2, 6}; m_entries.append(entry);
    entry.action = 1; entry.message = 3; entry.item = 7; m_entries.append(entry);
    entry.action = 2; entry.message = 4; entry.item = 8; m_entries.append(entry);
    if (FUN_1804b0750()) {
        entry.action = 3; entry.message = 5; entry.item = 9; m_entries.append(entry);
    }
    entry.action = 4;
    if (!FUN_1804b0750()) { entry.message = 0xa0; entry.item = 0xa2; }
    else { entry.message = 0xa1; entry.item = 0xa3; }
    m_entries.append(entry);
    size_t count = m_entries.last - m_entries.first;
    if (count >= 5 || count < 4) {
        int source = count >= 5 ? 0xa4 : 0xb;
        FUN_1801b3830(m_layout, 0x14, (unsigned char)source);
        unsigned char* a = FUN_1801b48e0(m_layout, 10);
        unsigned char* b = FUN_1801b48e0(m_layout, source);
        float delta = FIELD(a, float, 0xc) - FIELD(b, float, 0xc);
        TitleEntry* end = m_entries.last;
        for (TitleEntry* it = m_entries.first; it != end; ++it) {
            float y = FIELD(FUN_1801b48e0(m_layout, it->message), float, 0xc);
            FIELD(FUN_1801b4a00(m_layout, it->message), float, 0x24) = count >= 5 ? y - delta : delta + y;
            y = FIELD(FUN_1801b48e0(m_layout, it->item), float, 0xc);
            FIELD(FUN_1801b4a00(m_layout, it->item), float, 0x24) = count >= 5 ? y - delta : delta + y;
        }
    } else {
        FUN_1801b5d20(m_layout, 0x14);
        TitleEntry* end = m_entries.last;
        for (TitleEntry* it = m_entries.first; it != end; ++it) {
            FUN_1801b5bc0(m_layout, (unsigned char)it->message);
            FUN_1801b5bc0(m_layout, (unsigned char)it->item);
        }
    }
    TitleEntry* end = m_entries.last;
    for (TitleEntry* it = m_entries.first; it != end; ++it) {
        FUN_1801b8180(m_layout, (unsigned char)it->item);
        FUN_1801b5d20(m_layout, (unsigned char)it->item);
        FUN_1801b63b0(m_layout, it->item, true);
    }
    FUN_1801b3530(m_layout, (unsigned char)m_entries.first[m_1A].item, 0xd);
}

// NONMATCHING: action-bit constructor inlining, menu dispatch and scale-loop register allocation differ.
// SUPERSEDED: MAIN 0x180600190 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180600190()
{
    int base = m_17 ? 0x20 : 0;
    int count = m_17 ? 3 : (int)(m_entries.last - m_entries.first);
    char previous = m_1A;
    if (key(g_unk_180B6AD58, 0x4c)) {
        if (m_1A != 0) { --m_1A; sound(0x83); }
    } else if (key(g_unk_180B6AD58, 0x4d)) {
        if (m_1A < count - 1) { ++m_1A; sound(0x83); }
    } else if (key(g_unk_180B6AD20, 0x4b)) {
        if (m_17) {
            sound(0x85); m_1A = 2; m_17 = 0;
            FUN_1806007d0();
            base = m_17 ? 0x20 : 0;
            count = m_17 ? 3 : (int)(m_entries.last - m_entries.first);
        } else {
            unsigned char state = --m_14;
            g_unk_180B6AD40 = state == 5 || state == 0x14;
            m_14 = state; m_15 = m_16 = 0;
            FUN_1801b63b0(m_layout, 0x14, false);
        }
    } else if (key(g_unk_180B6AD20, 0x4a) || key(g_unk_180B6AD20, 0x54)) {
        if (!m_17) {
            if (m_entries.first[m_1A].action != 2)
                FUN_180449ef0(&g_unk_180B4DFF0, 0x13, 10.0f, 0, -1.0f);
            switch (m_entries.first[m_1A].action) {
            case 0: g_unk_180B6AD40 = false; m_14 = 6; m_15 = m_16 = 0; break;
            case 1: g_unk_180B6AD40 = false; m_14 = 7; m_15 = m_16 = 0; break;
            case 2:
                sound(0x84); m_1A = 0; m_17 = 1;
                FUN_1806007d0();
                base = m_17 ? 0x20 : 0;
                count = m_17 ? 3 : (int)(m_entries.last - m_entries.first);
                break;
            case 3: g_unk_180B6AD40 = false; m_14 = 9; m_15 = m_16 = 0; break;
            case 4: g_unk_180B6AD40 = true; m_14 = 0x14; m_15 = m_16 = 0; break;
            }
        } else {
            FUN_180449ef0(&g_unk_180B4DFF0, 0x13, 10.0f, 0, -1.0f);
            if (m_1A >= 0 && m_1A <= 2) {
                g_unk_180B6AD40 = false; m_16 = m_1A; m_14 = 8; m_15 = 0;
            }
        }
    }
    if (m_1A != previous) {
        unsigned char next;
        if (!m_17) {
            FUN_1801b8180(m_layout, (unsigned char)m_entries.first[previous].item);
            next = (unsigned char)m_entries.first[m_1A].item;
        } else {
            FUN_1801b8180(m_layout, (unsigned char)(previous + base));
            next = (unsigned char)(m_1A + base);
        }
        FUN_1801b3530(m_layout, next, 0xd);
    }
    for (int n = 0; n < count; ++n) {
        if (n != m_1A) {
            int id = m_17 ? n + base : m_entries.first[n].item;
            unsigned char* item = FUN_1801b4a00(m_layout, id);
            // The first lookup may mutate the list in the original.
            if (!m_17) id = m_entries.first[n].item;
            unsigned char* original = FUN_1801b48e0(m_layout, id);
            float& sx = FIELD(item, float, 0x2c);
            float& sy = FIELD(item, float, 0x30);
            sx = sx <= FIELD(original, float, 0x28) ? FIELD(original, float, 0x28) : sx * 0.98f;
            sy = sy <= FIELD(original, float, 0x2c) ? FIELD(original, float, 0x2c) : sy * 0.98f;
        }
    }
    FUN_1801b36f0(m_layout, 1, m_17 ? m_1A + 2 : (unsigned char)m_entries.first[m_1A].message);
}

// NONMATCHING: switch-table layout and input-idle test instructions differ.
// SUPERSEDED: MAIN 0x180600ff0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180600ff0()
{
    switch (m_14) {
    case 0: FUN_180601270(); break;
    case 2: FUN_1805ff4c0(); break;
    case 3: FUN_1806018a0(); break;
    case 4: FUN_180601d50(); break;
    case 5: FUN_180600040(); break;
    case 6: FUN_180601b70(); break;
    case 7: FUN_1805fff50(); break;
    case 8: FUN_180601ca0(); break;
    case 9: FUN_1805ff790(); break;
    case 0x14: FUN_1805ff5e0(); break;
    }
    cPad& pad = GetGlobalPad();
    if (pad.m_controlType & 4) {
        if (g_unk_180B6AD20) m_18 = 0;
    } else if (g_unk_180B6AD20 || g_unk_180B6AE6A || g_unk_180B6AE6B || g_unk_180B6AE6C || g_unk_180B6AE6D) {
        m_18 = 0;
    }
    if (hx::Region::getSingletonInstance()->getArea() != 0)
        FUN_1801b4a00(m_layout, 0x1b)[0x7e] = 10;
    FUN_1801b54e0(m_layout);
    FUN_1804543b0(g_unk_180B4E4A0);
    FUN_180602450();
}

bool FUN_180187900(cPad*, bool);
bool FUN_180187b00(cPad*);
int FUN_180186830(cPad*);

// NONMATCHING: repeated logo states share blocks; CAS folding and switch-table layout differ.
// SUPERSEDED: MAIN 0x180601270 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180601270()
{
    if (g_unk_180B6ACC8 & 0x8000) {
        clearBits(&g_unk_180B6ACC8, 0x8000);
        g_unk_180B6AD40 = false; m_14 = 2; m_15 = m_16 = 0;
        return;
    }
    bool wait = !FUN_180187900(&GetGlobalPad(), true);
    char regionOffset = g_unk_180B6AC5C.m_00 ? 0 : 3;
    FUN_1804b6ea0(1, 0xff, 0xff, 0xff);
    unsigned int from, to;
    unsigned char state = m_15;
    switch (state) {
    case 0:
        FUN_1806023a0();
        if (hx::Region::getSingletonInstance()->getArea() == 0) {
            FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80000000, 0, 0x19);
            FUN_1801b63b0(m_layout, 0x30, true); m_1B = 0; m_15 = 1;
        } else {
            FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80000000, 0, 0x19);
            FUN_1801b63b0(m_layout, 0x31, true); m_15 = 0xd;
        }
        break;
    case 1:
    case 4:
    case 7:
    case 10:
        if (!FUN_1805fff10()) return;
        ++m_1B;
        if (m_1B < 0x51 && wait) return;
        m_15 = state + 1; from = 0; to = 0x80000000; goto fade;
    case 2:
    case 11:
        if (FUN_1805fff10()) {
            FUN_1801b63b0(m_layout, 0x30, false);
            FUN_1801b63b0(m_layout, 0x31, true); m_15 = 0xc;
        }
        break;
    case 3:
    case 6:
    case 9:
        FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80000000, 0, 0x19);
        m_1B = 0; m_15 = state + 1; break;
    case 5:
        if (FUN_1805fff10()) {
            FUN_1801b4a00(m_layout, 0x30)[0x7d] = regionOffset + 0x30; m_15 = 6;
        }
        break;
    case 8:
        if (FUN_1805fff10()) {
            FUN_1801b4a00(m_layout, 0x30)[0x7d] = regionOffset + 0x31; m_15 = 9;
        }
        break;
    case 12:
        if (++m_1B > 0x14) {
            FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80000000, 0, 0x19);
            m_1B = 0; m_15 = 13;
        }
        break;
    case 13:
        if (FUN_1805fff10()) {
            if (++m_1B > 0x32 || !wait) {
                m_1B = 0;
                FUN_1803e2a90(g_unk_1809CED58, 0, 10, 0, 0xffffff, 0x80ffffff, 0x19);
                m_15 = 14;
            }
        }
        break;
    case 14:
        if (FUN_1805fff10()) {
            FUN_1801b63b0(m_layout, 0x31, false);
            FUN_1801b63b0(m_layout, 0x32, true); m_15 = 0x14;
        }
        break;
    case 20:
    case 30:
        if (++m_1B > 0x14) {
            m_15 = state + 1;
            FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80ffffff, 0xffffff, 0x19);
            m_1B = 0;
        }
        break;
    case 21:
        if (!FUN_1805fff10()) return;
        ++m_1B;
        if (m_1B < 0x33 && wait) return;
        to = 0x80ffffff; goto whiteFade;
    case 22:
        if (FUN_1805fff10()) {
            FUN_1801b63b0(m_layout, 0x32, false);
            FUN_1801b63b0(m_layout, 0x33, true); m_15 = 30;
        }
        break;
    case 31:
        if (!FUN_1805fff10()) return;
        ++m_1B;
        if (m_1B < 0x51 && wait) return;
        to = 0x80000000;
whiteFade:
        ++m_15; from = 0xffffff;
fade:
        m_1B = 0;
        FUN_1803e2a90(g_unk_1809CED58, 0, 10, 0, from, to, 0x19);
        break;
    case 32:
        if (FUN_1805fff10()) {
            FUN_1801b63b0(m_layout, 0x33, false);
            g_unk_180B6AD40 = false; m_14 = 2; m_15 = m_16 = 0;
        }
        break;
    }
}

// NONMATCHING: CAS comparison folding and state-dispatch layout differ.
// SUPERSEDED: MAIN 0x180601b70 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180601b70()
{
    if (m_15 == 0) {
        m_15 = 1;
        g_unk_180B4DFF0.FUN_18044a160(0x41, 0);
        FUN_18044a3e0(&g_unk_180B4DFF0, 0x226);
        m_1B = 0;
    } else if (m_15 == 1) {
        if (++m_1B > 7) m_15 = 2;
    } else if (m_15 == 2) {
        m_15 = 3;
        setBits(&g_unk_180B6ACC4, 0x200);
        clearBits(&g_unk_180B6ACC4, 0x80000);
        g_unk_180B6B242 = 0;
        wk::math::cVec position;
        FUN_1803f2240(g_unk_1807A8CB0, 0x120, &position, 0, 0, 0x80000002);
        setBits(&g_unk_180B6B2A0[4], 0x40);
    }
    FUN_180601170();
}

// NONMATCHING: state-dispatch and flag-test instructions differ.
// SUPERSEDED: MAIN 0x180601ca0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180601ca0()
{
    if (m_15 != 0) {
        if (m_15 == 1 && !FlagCheck(140)) {
            g_unk_180B6AD40 = true; m_14 = 5; m_15 = m_16 = 0;
        }
    } else {
        if (m_16 == 0) FUN_18014a500(g_unk_180B1E100, 7);
        else if (m_16 == 1) FUN_18014a500(g_unk_180B1E100, 8);
        else if (m_16 == 2) FUN_18014a500(g_unk_180B1E100, 0);
        ++m_15; sound(0x84);
    }
    FUN_180601170();
}

// NONMATCHING: switch-table layout, sound helper inlining and prompt-state register allocation differ.
// SUPERSEDED: MAIN 0x180601d50 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180601d50()
{
    switch (m_15) {
    case 0: {
        FUN_1801c15e0(0x27); m_18 = 0;
        FUN_180600770();
        FUN_1801b63b0(m_layout, 0xc, true);
        FUN_1801b5780(m_layout, 0xc); FUN_1801b7bb0(m_layout, 0xc);
        FUN_1806023a0(); FUN_180602310();
        int frames = (FUN_1803e2b50(g_unk_1809CED58) & 1) ? 0x30 : 0x19;
        FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80ffffff, 0xffffff, frames);
        m_15 = (m_5C > 0x7f) + 1;
        break;
    }
    case 1:
        FUN_1806023a0(); FUN_180602310();
        if (FUN_1805fff10()) {
            unsigned char* item = FUN_1801b4a00(m_layout, 0xe);
            int angle = m_60;
            float factor = sinf(angle * 0.017453292f);
            if (++angle > 0x5a) angle = 0x5a;
            m_60 = angle;
            FIELD(item, float, 0x2c) -= factor * 1.3f;
            FIELD(item, float, 0x30) -= factor * 1.3f;
            m_5C += 0x15;
            if (m_5C > 0x7f) m_5C = 0x80;
            item[0x3b] = 0; FIELD(item, unsigned int, 0x38) |= (unsigned int)m_5C << 24;
            if (m_5C == 0x80 && FIELD(item, float, 0x2c) <= 1.0f) {
                item[0x3b] = 0; FIELD(item, unsigned int, 0x38) |= 0x80000000;
                FIELD(item, float, 0x30) = FIELD(item, float, 0x2c) = 1.0f;
                m_15 = 2; FUN_180454680(g_unk_180B4E4A0, 1);
            }
        }
        break;
    case 2: {
        FUN_1806023a0(); FUN_180602310();
        short timer = m_18++;
        if (timer < 0x1c3) {
            if (!g_unk_1807A9C20->m_25 && FUN_180187b00(&GetGlobalPad())) {
                sound(0x84); m_18 = 0;
                FUN_1801b8030(m_layout, 0xc); FUN_1801b63b0(m_layout, 0xc, false);
                m_15 = 3;
                if ((g_unk_180B6ACC8 & 0x1000) || (g_unk_180B6ACC8 & 0x2000)) {
                    FUN_1801b63b0(m_layout, 0xb0, true);
                    FUN_1803ef3c0(g_unk_180B6C4F0, FUN_1805fe8c0, 2);
                }
            }
        } else {
            m_15 = 5;
            FUN_1803e2a90(g_unk_1809CED58, 0, 10, 0, 0xffffff, 0x80ffffff, 0x32);
        }
        break;
    }
    case 3:
        if (FIELD(g_unk_180B6C4F8, short, 0xf0) != 0) break;
        FUN_1801b63b0(m_layout, 0xb0, false);
        if (!(g_unk_180B6ACC8 & 0x4000) && GetGlobalPad().m_controlType == 1) {
            FUN_18014ab00(0x33); FUN_18014ab00(0x32); FUN_1804b5a90();
            if ((unsigned int)(g_unk_18079BEE8 >> 32)) FUN_18014cff0();
            m_15 = 6;
        } else goto resetPrompt;
        break;
    case 4:
        if (FlagCheck(61)) break;
        m_18 = 0;
        if ((unsigned int)(g_unk_18079BEE8 >> 32) == 0) {
            m_15 = 2;
            FUN_1801b5780(m_layout, 0xc); FUN_1801b7bb0(m_layout, 0xc);
        } else m_15 = 6;
        break;
    case 5:
        if (FUN_180602290()) {
            FUN_1801b63b0(m_layout, 0, false); FUN_1801b63b0(m_layout, 0xc, false);
        }
        break;
    case 6:
        if (GetGlobalPad().m_controlType != 0) {
            unsigned char* item = FUN_1801b4a00(m_layout, 0xc);
            int alpha = item[0x3b] - 0x10;
            if (alpha < 0) {
                unsigned char state = ++m_14;
                g_unk_180B6AD40 = state == 5 || state == 0x14;
                m_14 = state; m_15 = m_16 = 0;
                FUN_18014ab00(0x27); FUN_1801b63b0(m_layout, 0xc, false);
                m_1A = (unsigned char)g_unk_180B6ACC4 & 1;
                FUN_1801b31d0(m_layout, 0x14, 0x1a);
            } else item[0x3b] = (char)alpha;
        } else {
resetPrompt:
            m_18 = 0;
            FUN_1801b63b0(m_layout, 0xc, true);
            FUN_1801b5780(m_layout, 0xc); FUN_1801b7bb0(m_layout, 0xc); m_15 = 2;
        }
        break;
    }
    FUN_180601170();
}

// NONMATCHING: title-input flag selection uses different conditional branches.
// FUNCTION: MAIN 0x180602210
void cTitle::FUN_180602210(unsigned char state, unsigned char step, unsigned char substep)
{
    g_unk_180B6AD40 = state == 5 || state == 0x14;
    m_14 = state; m_15 = step; m_16 = substep;
}
// FUNCTION: MAIN 0x180602240
void cTitle::FUN_180602240(unsigned char step, unsigned char substep) { m_15 = step; m_16 = substep; }
// FUNCTION: MAIN 0x180602250
void cTitle::FUN_180602250(unsigned char substep) { m_16 = substep; }

// FUNCTION: MAIN 0x180602260
void cTitle::FUN_180602260()
{
    FUN_1801b55a0(m_layout);
    unsigned char* table = g_unk_18079BA28;
    FIELD(table, unsigned __int64, 0x28) = 0;
    FIELD(table, unsigned __int64, 0x20) = 0;
    g_unk_180B6AD40 = false;
}

// FUNCTION: MAIN 0x180602290
bool cTitle::FUN_180602290()
{
    if (FUN_1803e2b50(g_unk_1809CED58) & 1) {
        if (!(FUN_1803e2b50(g_unk_1809CED58) & 4)) return false;
    }
    g_unk_180B6AD40 = false; m_14 = 3; m_15 = m_16 = 0;
    FUN_18044c1c0(&g_unk_180B4DFF0, 0, 1.0f);
    m_18 = 0;
    return true;
}

void FUN_1801b8260(void*);
// FUNCTION: MAIN 0x180602300
void cTitle::FUN_180602300() { FUN_1801b8260(m_layout); }

// SUPERSEDED: MAIN 0x180602310 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180602310()
{
    unsigned char* item = FUN_1801b4a00(m_layout, 0xf0);
    FUN_180186830(&GetGlobalPad());
    m2::input::ControllerManager* manager = m2::input::ControllerManager::getSingletonInstance();
    switch (manager->GetLastPressedDeviceProduct()) {
    case 1: item[0x7d] = 0x3a; return;
    case 2: item[0x7d] = 0x39; return;
    case 3: case 4: item[0x7d] = 0x3b; break;
    case 5: case 6: item[0x7d] = 0x3e; return;
    }
}

// FUNCTION: MAIN 0x1806023a0
void cTitle::FUN_1806023a0()
{
    FUN_1804b5ad0();
    FUN_1801b63b0(m_layout, 0xb1, false);
    FUN_1801b63b0(m_layout, 0xb2, false);
    FUN_1801b63b0(m_layout, 0xb3, false);
    FUN_1801b63b0(m_layout, 0xb4, false);
}

// FUNCTION: MAIN 0x180602400
void cTitle::FUN_180602400() { m_80 = 0; FUN_1801b63b0(m_layout, 0xa5, false); }
// FUNCTION: MAIN 0x180602420
int cTitle::FUN_180602420() { return m_88; }
// NONMATCHING: original retains a temporary zero on the stack for the returned status wrapper.
// SUPERSEDED: MAIN 0x180602430 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
int* cTitle::FUN_180602430(int* result) { *result = m_84; return result; }

// NONMATCHING: action-bit constructor inlining and selection-test block layout differ.
// SUPERSEDED: MAIN 0x180602450 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180602450()
{
    if (!m_80) return;
    if (!m_84) {
        int effect;
        if (key(g_unk_180B6AD58, 0x4e)) {
            char selection = m_88 - 1;
            if (selection < 0) selection = 1;
            m_88 = selection; effect = 0x83;
        } else if (key(g_unk_180B6AD58, 0x4f)) {
            char selection = m_88 + 1;
            if (selection > 1) selection = 0;
            m_88 = selection; effect = 0x83;
        } else {
            if (key(g_unk_180B6AD20, 0x4b)) m_88 = 1;
            else if (!(key(g_unk_180B6AD20, 0x4a) || key(g_unk_180B6AD20, 0x54))) goto draw;
            effect = 0x84; m_84 = 1;
        }
        sound(effect);
    }
draw:
    FUN_1801b63b0(m_layout, 0xa9, false);
    FUN_1801b63b0(m_layout, 0xaa, false);
    if (m_88 == 0) FUN_1801b63b0(m_layout, 0xa9, true);
    else if (m_88 == 1) FUN_1801b63b0(m_layout, 0xaa, true);
}

// SUPERSEDED: MAIN 0x180602690 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cTitle::FUN_180602690(int message, int selection)
{
    *(unsigned __int64*)&m_80 = 1;
    m_88 = (char)selection;
    FUN_1801b63b0(m_layout, 0xa5, true);
    FIELD(FUN_1801b4a00(m_layout, 0xa7), unsigned short, 0x78) = 0x294;
    FUN_1801b63b0(m_layout, 0xa7, true);
    FIELD(FUN_1801b4a00(m_layout, 0xa8), unsigned short, 0x78) = 0x295;
    FUN_1801b63b0(m_layout, 0xa8, true);
    FUN_1801b63b0(m_layout, 0xa9, false);
    FUN_1801b63b0(m_layout, 0xaa, false);
    if (selection == 0) FUN_1801b63b0(m_layout, 0xa9, true);
    else if (selection == 1) FUN_1801b63b0(m_layout, 0xaa, true);
    if (!message) {
        FIELD(FUN_1801b4a00(m_layout, 0xa6), unsigned short, 0x78) = 0x334;
        FUN_1801b63b0(m_layout, 0xa6, true);
    }
}

void FUN_1806027d0();
void FUN_180602a30();
void FUN_180602d20();
void FUN_180602790();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: CAS comparison folding and register allocation differ across the flag-clear loops.
// SUPERSEDED: MAIN 0x1806027d0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1806027d0()
{
    FlagOff(7); FlagOff(8); FlagOff(9); FlagOff(11); FlagOff(12); FlagOff(14); FlagOff(19);
    FlagOff(46); FlagOff(33); FlagOff(6);
    FlagOff(64); FlagOff(65); FlagOff(66); FlagOff(67); FlagOff(68); FlagOff(69); FlagOff(73); FlagOff(74);
    FlagOff(113);
}

// NONMATCHING: CAS comparison folding and register allocation differ across the flag-set loops.
// SUPERSEDED: MAIN 0x180602a30 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180602a30()
{
    FlagOn(113);
    FlagOn(7); FlagOn(8); FlagOn(9); FlagOn(11); FlagOn(12); FlagOn(14); FlagOn(19);
    FlagOn(46); FlagOn(33); FlagOn(6);
    FlagOn(64); FlagOn(65); FlagOn(66); FlagOn(67); FlagOn(68); FlagOn(69); FlagOn(73); FlagOn(74);
}

// SUPERSEDED: MAIN 0x180602c90 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180602c90()
{
    FUN_180602a30();
    g_unk_180B74400.FUN_1805ff830((char*)g_unk_180B6B238 + DatRof64(g_unk_180B6B238)[1]);
    g_unk_180B6B310 = FUN_180602d20;
    FIELD(FUN_1802dbac0(), unsigned int, 0xd40) |= 2;
    FUN_1803f1e20(g_unk_1807A8CB0, FUN_180602790, 0);
}

// FUNCTION: MAIN 0x180602cf0
void FUN_180602cf0()
{
    FUN_180602a30();
    FUN_1804b6ea0(1, 0, 0, 0);
    g_unk_180B74400.FUN_180600ff0();
}

void FUN_180602d20();  // lifted (src/main/lifted); hand-written: src/candidates/main
