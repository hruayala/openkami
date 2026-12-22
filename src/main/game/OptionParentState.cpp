// Options-parent transitions. Unknown members retain their original byte offsets.
#include "game/Option.h"
#include "game/Unknown.h"
#include "game/Common.h"
#include "game/cPad.h"
#include "game/EvScript.h"

extern unsigned char g_unk_180B6AD40;
extern unsigned char g_unk_180B6AC45;
extern unsigned int g_unk_180B6ACC4;
extern unsigned char g_unk_180792020[];
extern unsigned char g_unk_1809A8C40[];
extern const char* g_unk_180792C40[];
void FUN_180408060(void*);
bool FUN_1804083e0(void*, int);
void FUN_180140ec0(void*, int, void*, int, int);
void FUN_180140bf0(void*, int);
extern "C" void FUN_18014a720(void*);

#define AT(T, off) (*(T*)(p + (off)))
static cOptionBase* screen(unsigned char* p, int id)
{
    return *(cOptionBase**)(p + 8 + (__int64)id * 8);
}

__declspec(noinline) void FUN_18014a360(unsigned int flag);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18014a3b0(unsigned int flag);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) bool FUN_18014a450();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18014a6c0
__declspec(noinline) void FUN_18014a6c0(unsigned char* p)
{
    g_unk_180B6B2A0[2] = AT(unsigned int, 0xa8c);
    if (!AT(unsigned char, 0xa91)) AtomicAndWord(&g_unk_180B6ACC4, ~0x2000000u);
    AtomicAndWord(&g_unk_180B6B2A0[5], ~0x10000000u);
}

__declspec(noinline) void FUN_18014a780(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18014a900(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18014a500(void* self, int mode);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180149f50(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: flag-word addressing registers and prefetch scheduling differ.
// FUNCTION: MAIN 0x18014a360
__declspec(noinline) void FUN_18014a360(unsigned int flag)
{
    unsigned int mask = ~(0x80000000u >> (flag & 31));
    volatile unsigned int* word = &g_unk_180B6B2A0[3 + (flag >> 5)];
    _m_prefetchw((void*)word);
    AtomicAndWord(word, mask);
}

// NONMATCHING: flag-word addressing registers and prefetch scheduling differ.
// FUNCTION: MAIN 0x18014a3b0
__declspec(noinline) void FUN_18014a3b0(unsigned int flag)
{
    unsigned int mask = 0x80000000u >> (flag & 31);
    volatile unsigned int* word = &g_unk_180B6B2A0[3 + (flag >> 5)];
    _m_prefetchw((void*)word);
    AtomicOrWord(word, mask);
}

// NONMATCHING: flag-test merging, bit-set temporaries and early-return layout differ.
// FUNCTION: MAIN 0x18014a450
__declspec(noinline) bool FUN_18014a450()
{
    if (!g_systemFlags->checkState4()) return false;
    if (FlagCheck(61) || FlagCheck(6) || (g_unk_180B6B2A0[0] & 0x1000000) || FlagCheck(97)) return false;
    m2::LargeBitElement<JOY_ACTIDX, 2> mask((JOY_ACTIDX)0x41);
    m2::LargeBitValue<JOY_ACTIDX, 121> trigger;
    trigger[0] = g_unk_180B6AD20[0] & mask[0];
    trigger[1] = g_unk_180B6AD20[1] & mask[1];
    if (!trigger) return false;
    return g_unk_1807A90B8->m_A2 <= 0;
}

// NONMATCHING: first atomic update uses OR instead of BTS; padding differs.
// FUNCTION: MAIN 0x18014a780
__declspec(noinline) void FUN_18014a780(unsigned char* p)
{
    AT(unsigned int, 0xa8c) = g_unk_180B6B2A0[2];
    AtomicOrWord(&g_unk_180B6B2A0[2], 0x80000000);
    AtomicOrWord(&g_unk_180B6B2A0[2], 0x40000000);
    AtomicOrWord(&g_unk_180B6B2A0[2], 0x20000000);
    AtomicOrWord(&g_unk_180B6B2A0[2], 0x10000000);
    AtomicOrWord(&g_unk_180B6B2A0[2], 0x08000000);
    AtomicOrWord(&g_unk_180B6B2A0[2], 0x04000000);
    AtomicOrWord(&g_unk_180B6B2A0[2], 0x01000000);
    AtomicOrWord(&g_unk_180B6B2A0[2], 0x00200000);
    AtomicOrWord(&g_unk_180B6B2A0[2], 0x00400000);
    AT(unsigned char, 0xa91) = (unsigned char)((g_unk_180B6ACC4 >> 25) & 1);
    AtomicOrWord(&g_unk_180B6ACC4, 0x2000000);
    AtomicOrWord(&g_unk_180B6B2A0[5], 0x10000000);
}

// NONMATCHING: byte-wide flag tests and atomic-loop padding differ.
// FUNCTION: MAIN 0x18014a900
__declspec(noinline) void FUN_18014a900(unsigned char* p)
{
    if (FlagCheck(101)) {
        g_unk_1808909C0.FUN_180168a90(0);
        if (!(g_unk_180B6ACC4 & 0x80)) AtomicAndWord(&g_unk_180B6B2A0[0], ~0x1000u);
        AT(unsigned char, 0xa83) = 1;
        g_systemFlags->pushAndSetA();
    } else {
        if (g_unk_1808909C0.FUN_18017ec90() && !(g_unk_180B6ACC4 & 0x80)) FlagOff(0x13);
        AT(unsigned char, 0xa83) = 0;
        g_systemFlags->pushAndSetA();
    }
}
