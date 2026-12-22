// main.dll 0x180501c40..0x180502480: cutscene event scripts.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_18079BEF8;
extern unsigned char* g_unk_1807A9C20;
extern unsigned char* g_unk_180B6D788;
extern unsigned char g_unk_180B661E0[];
extern const char g_unk_1806B548C[];
extern unsigned int g_unk_180B6B2C4;
void* FindCmpEntry(const char*);
void* FUN_1802dbac0();
void FUN_180482240(void*, void*, unsigned char);
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned short, unsigned char);
void FUN_180481b20(void*);
void FUN_18030f970(void*);
void FUN_1804561c0(void*);
void FUN_180456520(void*);
void FUN_180456750(void*);
void* FUN_1804b3be0(void*, unsigned int, unsigned int);
unsigned short FUN_1803f3640(void*, unsigned short, void*, void*, unsigned __int64);
unsigned char* FUN_1801c9430(void*, unsigned short);
void FUN_1801c9460(void*, int);
short FUN_1801c8a20(void*, unsigned short);
void FUN_180487e30(void*, int);
void FUN_1803f3970(void*, unsigned short, unsigned __int64);
void FUN_1804812e0(void*, wk::math::cVec, wk::math::cVec, int);
void FUN_180501c40(int);
void FUN_180501d00();
void FUN_180502020(short);
void FUN_180502560();
void FUN_180502480(int);

// FUNCTION: MAIN 0x180501c40
void FUN_180501c40(int param)
{
    void* o = FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_180501d00, 0, -1, 1);
    FUN_180482240(g_unk_180B661E0, o, 0);
    FUN_1803f35f0(MGR, param ? 0x105d : 0x105a, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180501d00();
}

void FUN_180501d00();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180501e20(int param);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180502020(short param);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1805020d0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180502560();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: EQUIV; mode kept in a different register.
// FUNCTION: MAIN 0x180502560
void FUN_180502560()
{
    if (g_unk_180B6B2C4 & 0x40000000) {
        FUN_180487e30(*(void**)(g_unk_180B6D788 + 0x18), 3);
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a4), 0x2000000);
    }
    FUN_1803f35f0(MGR, 0x1087, 0, 0, 0);
    int mode = *(short*)(g_unk_18079BEF8 + 0x2dc);
    FUN_1803f5170(MGR, 1, (void*)FUN_180502480, mode, 0x1090001, 0);
    int id;
    if (mode == 0) {
        FUN_1801c9460(g_unk_18079BEF8, 0);
        id = 0x108a;
    } else {
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a0), 0x8000);
        id = 0x1088;
    }
    FUN_1803f35f0(MGR, id, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    if (mode == 0)
        FUN_180439d60(g_unk_1807A9C20);
    FUN_180502480((int)mode);
}
