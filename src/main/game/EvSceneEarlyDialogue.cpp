// Early scene conversations, scene playback and companion dispatch.
#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_18079BEF8, *g_unk_1807A9C20;
extern unsigned char g_unk_180B661E0[], g_unk_180B4DFF0[], g_unk_180AF75A0[], g_unk_180B65ED0[];
extern void* g_unk_1807AB210;
void FUN_1801707c0(unsigned int);
void FUN_1803ed170(void*, int);
void FUN_1804965d0(void*, int, int);
void FUN_180482240(void*, void*, int);
unsigned short FUN_1803f3640(void*, unsigned short, void*, void*, unsigned __int64);
short FUN_1801c8a20(void*, unsigned short);
void FUN_18044ae30(void*, unsigned char, int);
void FUN_1803f3970(void*, unsigned short, unsigned __int64);
void FUN_1802eaa80(void*, unsigned char);
unsigned char FUN_1802eaaf0(void*);
void FUN_1803edf40(void*, int);
int FUN_180496e80(void*);
void FUN_18048c720(void*, int);
void FUN_1804971a0(void*, int);
void* FUN_1802dbac0();
void FUN_1803f5b00(void*, int, int);
void FUN_1804f5cf0();
void FUN_1804f65d0();
void FUN_1804f66f0();
void FUN_1804f8c30();

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
__forceinline void waitFrames(int count) {
    FUN_1804567c0(field<void*>(MGR, 0x30), count);
}
__forceinline void dialogue(unsigned short id, void* actor) {
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
}
}

void FUN_1804f3e40();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804f3f30
void FUN_1804f3f30()
{
    FUN_1803f4900(MGR);
    unsigned short id = 0x1024;
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    if ((g_unk_180B205C0[0x480] & 0x40) && (field<unsigned int>(g_unk_180B205C0, 0x484) & 0x20000000)) id = 0x1027;
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804f3fb0
void FUN_1804f3fb0()
{
    if (field<int>(g_unk_180B205C0, 0x480) >= 0) FUN_1803f48d0(MGR, 1);
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 2, 0);
    unsigned short id = 0x101c;
    if (!(g_unk_180B205C0[0x480] & 0x40) || !(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x10000000)) id = 0x101a;
    dialogue(id, actor);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804f40a0
void FUN_1804f40a0()
{
    FUN_1803f4900(MGR);
    unsigned short id = 0x101b;
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 2, 0);
    if ((g_unk_180B205C0[0x480] & 0x40) && (field<unsigned int>(g_unk_180B205C0, 0x484) & 0x10000000)) id = 0x101d;
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804f4120();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: the high-bit byte test is emitted as a signed-byte comparison.
// FUNCTION: MAIN 0x1804f3e40
void FUN_1804f3e40()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    unsigned short id = 0x1022;
    if (field<unsigned int>(g_unk_180B205C0, 0x484) & 0x20000000) {
        if (!(g_unk_180B205C0[0x480] & 0x80)) {
            FUN_180170830(0x90038);
            id = 0x1025;
        } else {
            FUN_1801707c0(0x90038);
            id = 0x1026;
        }
    }
    dialogue(id, actor);
    FUN_1803f48d0(MGR, 1);
}
