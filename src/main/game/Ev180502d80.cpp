// main.dll 0x180502d80..0x180503540: cutscene events.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_18079BEF8;
extern unsigned char* g_unk_1807A9C20;
extern unsigned char* g_unk_180B6D788;
extern void* g_unk_1807AB210;
extern unsigned int g_unk_180B6B2C4;
extern unsigned int g_unk_180B6B2BC;
extern unsigned int g_unk_180B6B2AC;
extern unsigned char g_unk_180B661E0[];
extern unsigned char g_unk_180AF75A0[];
extern unsigned char g_unk_180B4DFF0[];
extern const char g_unk_18067D594[];
extern const char g_unk_18067D598[];
void* FindCmpEntry(const char*);
void* FUN_1802dbac0();
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned short, unsigned char);
void FUN_180481b20(void*);
void FUN_1801c88e0(void*);
void FUN_1804965d0(void*, int, int);
void FUN_180487a80(void*);
void FUN_180487e30(void*, int);
void FUN_1803ed0e0(void*, int, int, unsigned char, void*, int, int);
void FUN_1805004e0();
void FUN_18044ae30(void*, unsigned char, int);
void FUN_180231dd0(unsigned int);
unsigned char FUN_180489c50(void*);
void FUN_180489c40(void*);
unsigned char FUN_1803eec80(void*, int, int, int);
void FUN_1804561c0(void*);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void* FUN_180508db0(void*, unsigned int, unsigned int);
void FUN_18048a130(void*, int);
void FUN_18048a110(void*, float);
void FUN_18048a0b0(void*, int);
void FUN_180503170(int);
void FUN_180503440(int);

void FUN_180502d80();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180502eb0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180502f80();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180503170(int param);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180503440(int param);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: two t flag tests are merged into one mask compare.
// FUNCTION: MAIN 0x180502d80
void FUN_180502d80()
{
    if ((*(unsigned int*)(g_unk_180B205C0 + 0x35c) >> 0x11 & 1) && (*(unsigned int*)(g_unk_180B205C0 + 0x35c) >> 0x12 & 1))
        FUN_180170830(0x10);
    unsigned char* player = (unsigned char*)FUN_1802dbac0();
    *(unsigned int*)(player + 0xe58) &= 0xfffffffe;
    FUN_1801c88e0(g_unk_18079BEF8);
    FUN_1804965d0(g_unk_1807AB210, 0x50, 1);
    FUN_180487a80(*(void**)(g_unk_180B6D788 + 0x18));
    FUN_180487e30(*(void**)(g_unk_180B6D788 + 0x18), 0x11);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x35c), 0x10000);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x360), 0x4000);
    FUN_1803ed0e0(g_unk_180AF75A0, 0x15, -1, 1, (void*)FUN_1805004e0, 0, 0);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: float compare orientation and x/y load order differ.
// FUNCTION: MAIN 0x180502eb0
void FUN_180502eb0()
{
    wk::math::cVec delta;
    if ((*(unsigned int*)(g_unk_180B205C0 + 0x4a4) & 0x2000000) && *(void**)(g_unk_180B6D788 + 0x18)) {
        unsigned char* player = (unsigned char*)FUN_1802dbac0();
        delta = **(wk::math::cVec**)(*(unsigned char**)(g_unk_180B6D788 + 0x18) + 0xa8) - **(wk::math::cVec**)(player + 0xa8);
        FUN_18044ae30(g_unk_180B4DFF0,
                      (40000.0f < delta.y * delta.y + delta.x * delta.x + delta.z * delta.z || (g_unk_180B6B2BC >> 0x1d & 1)) ? 0 : 1, 8);
    }
}

// FUNCTION: MAIN 0x180503440
void FUN_180503440(int param)
{
    if (g_unk_180B6B2C4 & 0x40000000) {
        void* player = FUN_1802dbac0();
        FUN_18048a0b0(*(void**)(g_unk_180B6D788 + 0x38), param);
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        float coord = (param == 1) ? -12578.5f : -13393.5f;
        FUN_1803f3bc0(MGR, player, 229.9f, coord, -1679.27f, 0.0f);
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        FUN_180439e90(g_unk_1807A9C20);
    }
    FUN_180481b20(g_unk_180B661E0);
    AtomicAndWord(&g_unk_180B6B2C4, 0xefffffff);
    FUN_1803f48d0(MGR, 1);
}
