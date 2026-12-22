// Scene progression conversations and companion task dispatch.
#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_18079BEF8;
extern void *g_unk_1807AB210, *g_unk_1807A90B8;
void FUN_1804965d0(void*, int, int);
void FUN_180417650(void*, int, int, unsigned char);
void FUN_1803edf40(void*, int);
void FUN_1804f5cf0();
void FUN_1804fb360();
void FUN_1804f6830();
void FUN_1804fbcb0();

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
__forceinline void startTask(void* fn) {
    unsigned char* mgr = MGR;
    unsigned int id = FUN_1803ef3c0(mgr + 0x20, fn, -1);
    FUN_1803f3170(mgr, id);
}
__forceinline void dialogue(unsigned short id, void* actor) {
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}
}

void FUN_1804f46c0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f4930();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f4b40();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: dialogue offset arithmetic, companion loop and register allocation differ.
// FUNCTION: MAIN 0x1804f4b40
void FUN_1804f4b40()
{
    unsigned short offset = -(unsigned short)((field<unsigned int>(g_unk_180B205C0, 0x35c) & 8) != 0) & 6;
    if (field<unsigned int>(g_unk_180B205C0, 0x484) & 0x400000) FUN_1803f48d0(MGR, 1);
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    unsigned char* obj = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    AtomicOrWord((volatile unsigned int*)(obj + 0x11e8), 0x2000000);
    FUN_1803edf40(obj + 0x1070, 0);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), 0x400000);
    unsigned char* state = g_unk_180B205C0;
    unsigned short id;
    if (!(field<unsigned int>(state, 0x480) & 0x2000000)) {
        id = offset + 0x1081;
        AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x2000000);
    } else {
        id = offset + 0x1082;
    }
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f6830, 0, -1, 1);
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    state = g_unk_180B205C0;
    unsigned char* mgr = MGR;
    for (unsigned int i = 5; (int)i <= 9; ++i) {
        if (i == 5) {
            if (!(field<unsigned int>(state, 0x47c) & 0x10000000)) continue;
        } else if (i == 8) {
            if (!(field<unsigned int>(state, 0x47c) & 0x4000000)) continue;
        } else if (i == 9 && !(field<unsigned int>(state, 0x47c) & 0x2000000)) break;
        void* companion = field<void*>(mgr, 0x198 + (unsigned __int64)i * 8);
        if (companion) {
            field<unsigned int>(companion, 0xd40) = (field<unsigned int>(companion, 0xd40) & ~0x100u) | 0x8000;
            state = g_unk_180B205C0;
            mgr = MGR;
        }
    }
    FUN_1803f4e40(mgr, 3, 1);
    startTask((void*)FUN_1804fbcb0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: progress branch layout, flag constant reuse and register allocation differ.
// FUNCTION: MAIN 0x1804f46c0
void FUN_1804f46c0()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    unsigned char* work = g_unk_180B6D778;
    bool start = false;
    work[1] = 0;
    unsigned short id;
    if (field<short>(work, 0x2c) == 0) {
        if (!(field<unsigned int>(g_unk_180B205C0, 0x480) & 0x40000000)) {
            id = 0x102f;
            FUN_180170830(0x90021);
        } else {
            id = 0x1030;
        }
        dialogue(id, actor);
        work = g_unk_180B6D778;
    }
    unsigned int value = field<unsigned int>(g_unk_180B205C0, 0x480);
    unsigned int flag;
    if (value & 0x4000000) {
        if (value & 0x20000000) {
            id = 0x1036;
            goto speak;
        }
        id = 0x1035;
        flag = 0x90022;
    } else {
        if (value & 0x40000000) {
            id = 0x1034;
            goto speak;
        }
        start = true;
        id = 0x1033;
        if (!(value & 0x8000000)) {
            short state = field<short>(work, 0x2c);
            if (state == 1) {
                id = 0x1031;
            } else {
                id = 0x1032;
                switch ((unsigned short)state) {
                case 2: field<unsigned short>(g_unk_18079BEF8, 0x2de) = 0x1044; break;
                case 3: field<unsigned short>(g_unk_18079BEF8, 0x2de) = 0x1045; break;
                case 4: field<unsigned short>(g_unk_18079BEF8, 0x2de) = 0x1046; break;
                }
            }
            FUN_180170830(0x90024);
        }
        flag = 0x90021;
    }
    FUN_180170830(flag);
    work = g_unk_180B6D778;
speak:
    field<unsigned int>(g_unk_18079BEF8, 0x2d0) = 5u - field<unsigned short>(work, 0x2c);
    if (start) FUN_1804965d0(g_unk_1807AB210, 0x90, 1);
    dialogue(id, actor);
}
