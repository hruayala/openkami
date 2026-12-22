// Companion dialogue variants and their visit flags.
#include "game/EvScript.h"

extern unsigned char* g_unk_180B205C0;
void FUN_1801707c0(unsigned int);
void FUN_1804f5cf0();
void FUN_1804f67e0();
void FUN_1804fbb50();

namespace {
__forceinline unsigned int& flags(unsigned char* state, unsigned int off) {
    return *(unsigned int*)(state + off);
}
__forceinline void dialogue(unsigned short id, void* actor) {
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}
template<unsigned int Visit, unsigned int Offer, unsigned int Clear,
         unsigned short First, unsigned short Later, unsigned short Quest,
         unsigned int QuestFlag, unsigned int OfferFlag>
__forceinline void visitDialogue(int index) {
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, index, 0);
    unsigned char* state = g_unk_180B205C0;
    unsigned short id = First;
    if (state[0x480] & 0x40) {
        AtomicOrWord((volatile unsigned int*)(state + 0x480), Visit);
        id = Later;
        state = g_unk_180B205C0;
    } else if (flags(state, 0x47c) & 0x2000) {
        id = Quest;
        FUN_1801707c0(QuestFlag);
        state = g_unk_180B205C0;
    }
    if (!(flags(state, 0x480) & Visit)) {
        AtomicOrWord((volatile unsigned int*)(state + 0x480), Visit);
    } else {
        AtomicAndWord((volatile unsigned int*)(state + 0x480), Clear);
        ++id;
    }
    state = g_unk_180B205C0;
    if (!(flags(state, 0x488) & Offer) && (state[0x35c] & 8) && !(state[0x480] & 0x40)) {
        FUN_180170830(OfferFlag);
        id = Quest + 1;
    }
    dialogue(id, actor);
}
}

void FUN_1804f4da0();

void FUN_1804f4ea0();

void FUN_1804f5050();

void FUN_1804f5200();

// NONMATCHING: visited-bit extraction uses a shift instead of test/setne.
// FUNCTION: MAIN 0x1804f4da0
void FUN_1804f4da0()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    unsigned char* state = g_unk_180B205C0;
    unsigned short id = 0x1085;
    if (state[0x35c] & 8) {
        id = ((flags(state, 0x480) & 0x2000000) != 0) + 0x108b;
        AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x2000000);
    }
    dialogue(id, actor);
}

// FUNCTION: MAIN 0x1804f4ea0
void FUN_1804f4ea0()
{
    visitDialogue<0x1000000, 0x40000, 0xfeffffff, 0x10b1, 0x10b4, 0x10b7, 0x90027, 0x9006d>(5);
}

// FUNCTION: MAIN 0x1804f5050
void FUN_1804f5050()
{
    visitDialogue<0x800000, 0x20000, 0xff7fffff, 0x10a9, 0x10ac, 0x10af, 0x90028, 0x9006e>(6);
}

// NONMATCHING: dialogue selection is folded and the original's redundant flag test is omitted.
// FUNCTION: MAIN 0x1804f5200
void FUN_1804f5200()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 4, 0);
    unsigned char* state = g_unk_180B205C0;
    unsigned int value = flags(state, 0x480);
    unsigned short id = 0x10c6;
    if (state[0x35c] & 8) {
        id = 0x10cb;
        if (value & 0x200000) {
            id = 0x10c7;
            if (value & 0x40) id = 0x10c9;
        }
        AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x200000);
    } else {
        if (value & 0x400000) id = 0x10c7;
        AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x400000);
    }
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f67e0, 0, -1, 1);
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    unsigned char* mgr = MGR;
    unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1804fbb50, -1);
    FUN_1803f3170(mgr, task);
    FUN_1804561d0(*(void**)(MGR + 0x30));
}
