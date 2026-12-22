// Four-way scene dialogue selection and visit bookkeeping.
#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_180B6D780, *g_unk_18079BEF8;
extern unsigned char g_unk_180B661E0[];
void FUN_1804f61c0();

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
}

void FUN_1804f3540();

// NONMATCHING: selection branch layout, flag-index registers and atomic mask instructions differ.
// FUNCTION: MAIN 0x1804f3540
void FUN_1804f3540()
{
    FUN_1803f4900(MGR);
    unsigned char index = 0;
    do {
        unsigned int flag = index + 0x90063;
        unsigned int low = flag & 0xffff;
        if (field<unsigned int>(g_unk_180B205C0,
            0x35c + ((unsigned __int64)(low >> 5) + (unsigned __int64)(flag >> 16) * 8) * 4)
            & (0x80000000u >> (low & 31))) break;
        ++index;
    } while (index < 4);
    unsigned char* visits = g_unk_180B6D780;
    if ((signed char)visits[8] < 0) visits[8] = index;
    if ((signed char)visits[9] < 0 &&
        (field<unsigned int>(g_unk_180B205C0, 0x47c) & 0x40000000)) visits[9] = index;
    unsigned char* work = g_unk_180B6D778;
    unsigned short id;
    if (!(field<unsigned int>(g_unk_180B205C0, 0x47c) & 0x40000000)) {
        unsigned int count = field<unsigned short>(work, 0x24);
        switch (count % 3) {
        case 0: id = 0x1054; break;
        case 1: id = 0x1055; break;
        case 2: id = 0x1056; break;
        default: goto selected;
        }
    } else if (visits[index + 4] == 0) {
        visits[index + 4] = 1;
        id = index == (signed char)visits[9] ? 0x1057 : 0x1059;
    } else {
        id = index == (signed char)visits[9] ? 0x1058 : 0x105a;
    }
    work = g_unk_180B6D778;
    field<unsigned short>(work, 0x2a) = id;
selected:
    ++field<unsigned short>(work, 0x24);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f61c0, 0, -1, 1);
    work = g_unk_180B6D778;
    unsigned __int64 actorOffset = (unsigned __int64)index * 8 + 0x50;
    field<void*>(g_unk_18079BEF8, 0x318) = field<void*>(work, actorOffset);
    visits = g_unk_180B6D780;
    if (visits[index] == 0) {
        visits[index] = 1;
        id = index == (signed char)visits[8] ? 0x1052 : 0x1053;
        field<unsigned short>(work, 0x28) = id;
        void* actor = field<void*>(work, actorOffset);
        FUN_1803f57d0(MGR, id, actor, actor, 0);
        work = g_unk_180B6D778;
    }
    void* actor = field<void*>(work, actorOffset);
    FUN_1803f57d0(MGR, field<unsigned short>(work, 0x2a), actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), 0xffdfffff);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x488), 0xefffffff);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x488), 0xf7ffffff);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x488), 0xfbffffff);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x488), 0xfdffffff);
    FUN_1803f48d0(MGR, 1);
}
