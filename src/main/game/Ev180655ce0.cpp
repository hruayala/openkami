// Scene work allocation, dialogue callbacks, and event installation.
#include "game/EvScript.h"
#include "wk/Math.h"
#include "game/UnknownSystems.h"

using wk::math::cVec;
extern unsigned char* g_unk_180B759C8;
extern unsigned char* g_unk_180B205C0;
extern void* g_unk_1807A9E10;
extern void* g_unk_1807AA0A0;
extern void* g_unk_1807AB210;
extern void* g_unk_1807A90B8;
extern unsigned char g_unk_180B661D0;
extern unsigned int g_unk_180B6B2C4, g_unk_180B6B2AC, g_unk_180B6ACC4;
extern unsigned short g_unk_180B6B248, g_unk_180B6B240;
extern unsigned int* g_unk_180B6B238;
extern unsigned char* g_unk_1809C2190;
extern void* g_unk_180AF8070;
extern void* g_unk_180AF8078;
extern void* g_unk_180AF8080;
extern void* g_unk_180AF8088;
extern unsigned char g_unk_180B661E0[], g_unk_180AF75A0[], g_unk_180B6A9B0[];
extern unsigned char g_unk_180B65270[], g_unk_180B699B0[], g_unk_180799B50[];
extern unsigned char g_unk_1807D6420[], g_unk_1807D6B80[], g_unk_1807D6D68[];
extern unsigned char g_unk_1807D6CC0[], g_unk_1807D6D20[];
extern unsigned short g_unk_1807D6D88[];
extern unsigned char g_unk_1806BE620[];
extern cVec g_unk_180B66490, g_unk_180B66480;
extern const char g_unk_1806B48B0[], g_unk_1806B42AC[], g_unk_1806B4798[];

void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned short, unsigned char);
void FUN_1804819b0(void*, int);
void FUN_180482240(void*, void*, unsigned char);
void FUN_180436be0(void*, int);
void FUN_180417650(void*, int, int, unsigned char);
int FUN_180457400(void*, int);
int FUN_1804574b0(void*, int);
void FUN_1804965d0(void*, int, int);
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_180456520(void*);
void FUN_180456750(void*);
void FUN_1804567b0(void*);
void FUN_180656730();
void FUN_180656990();
void FUN_180658140();
void FUN_180657320();
void FUN_180657380();
void FUN_1806572d0();
void FUN_180657b80();
void FUN_180658000();
void FUN_1806582a0();
void FUN_180657410();
void FUN_1803ee0a0(void*, unsigned short);
void FUN_1803edf90(void*, unsigned short);
void* FUN_1802df660(int, unsigned char, int);
unsigned char FUN_180442430(void*, int);
void FUN_1803ee020(void*, int, void*, unsigned __int64);
void FUN_1803ed0e0(void*, int, int, unsigned char, void*, unsigned __int64, int);
void FUN_180167030(void*);
void* FUN_1803f30b0(void*, int);
void FUN_1803f1e20(void*, void*, int);
void FUN_1803f5430(void*, void*);
void FUN_1803f0c10(void*, void*);
void FUN_1804afcf0(void*, void*, void*);
void FUN_1804a0540(void*, int);
void FUN_1803f50f0(void*, int, unsigned char, unsigned __int64);
void FUN_180456df0(void*, void*, void*, void*);
void FUN_1802dfe00(int, bool);
void FUN_18045ae30(int, int);
void FUN_180214440(void*, int, int, int, int, int);
void FUN_180167110(void*, unsigned char, unsigned int, unsigned short, short, unsigned short, void*, void*);
void FUN_1802385f0(void*, int);
void FUN_1801993f0(void*, int, unsigned char);
void FUN_1804aec20(void*, unsigned char, unsigned char, unsigned char);
short FUN_180496f80(void*, int);
void FUN_1803edef0(void*, short, void*, unsigned __int64);
void FUN_1803ee160(void*, short, int);
void FUN_18044c200(void*, int, unsigned short);
int FUN_18044b8f0(void*, unsigned int);

template<class T> static __forceinline T& Field(void* p, unsigned int offset)
{
    return *(T*)((unsigned char*)p + offset);
}
#define FLAGS(off) Field<unsigned int>(g_unk_180B205C0, off)

void FUN_180655200(int index);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180655330();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180655440();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1806555e0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180655770();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1806558a0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180655aa0
void FUN_180655aa0()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    FUN_1803f4900(MGR);
    FUN_1803f5170(MGR, 1, (void*)FUN_180656730, 0, -1, 1);
    FUN_1803f57d0(MGR, 0x104b, actor, actor, 0);
    FUN_180656730();
}

__declspec(noinline) void FUN_180655b20();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180655c90
void FUN_180655c90()
{
    unsigned char* sensor = g_unk_180B759C8 + 0x2b8;
    unsigned char* end = sensor + 0x138;
    for (; sensor != end; sensor += 0x68) FUN_180167030(sensor);
    g_unk_180B759C8 = 0;
}

static __forceinline void* ArchiveEntry(unsigned int offset)
{
    unsigned int* archive = g_unk_180B6B238;
    unsigned char* base = (unsigned char*)archive;
    return base + Field<unsigned __int64>(base + archive[*archive], offset);
}

static __forceinline void InstallTask(void* callback)
{
    unsigned char* mgr = MGR;
    FUN_1803f4900(mgr);
    void* list = mgr + 0x20;
    int index = (*(int (**)(void*, int))(*(void***)list + 2))(list, -1);
    if (index >= 0) {
        unsigned int id = (*(unsigned int (**)(void*))(*(void***)list + 1))(list);
        unsigned char* task = Field<unsigned char*>(mgr, 0x28) + (__int64)index * 0x70;
        FUN_1804561c0(task);
        if (Field<void*>(task, 0x18)) Field<void*>(task, 0x18) = 0;
        Field<void*>(task, 0x18) = FUN_1803f0650(callback, id);
        FUN_1804567b0(task);
        FUN_180456520(task);
    }
    FUN_1803f3170(mgr, index);
}

void FUN_180655ce0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: dialogue selection uses a conditional move instead of a branch.
// FUNCTION: MAIN 0x180655330
void FUN_180655330()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 2, 0);
    FUN_180482240(g_unk_180B661E0, actor, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_180658140, 0, -1, 1);
    unsigned short dialogue = 0x1062;
    if (FLAGS(0xd20) & 0x10000) dialogue = 0x1068;
    FUN_1803f57d0(MGR, dialogue, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    unsigned char* mgr = MGR;
    void* taskList = mgr + 0x20;
    unsigned int id = (*(unsigned int (**)(void*))(*(void***)taskList + 1))(taskList);
    unsigned char* task = Field<unsigned char*>(mgr, 0x30);
    FUN_1804561c0(task);
    Field<unsigned char>(Field<void*>(task, 0x18), 0xc) = 0;
    Field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_180658140, id);
    FUN_180456520(task);
    FUN_180456750(task);
}

// FUNCTION: MAIN 0x180655770
void FUN_180655770()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 6, 0);
    FUN_1803f4900(MGR);
    unsigned short dialogue;
    if (FLAGS(0xd20) & 2) dialogue = 0x1078;
    else if (FLAGS(0xd3c) & 0x8000000) {
        FUN_180170830(0x4e003e);
        dialogue = 0x1076;
    } else if (!(FLAGS(0xd20) & 8)) {
        FUN_180170830(0x4e003c);
        dialogue = 0x106f;
    } else dialogue = 0x1071;
    FUN_1803f5170(MGR, 1, (void*)FUN_1806572d0, 0, -1, 1);
    FUN_1803f57d0(MGR, dialogue, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    actor = FUN_1803f0110(g_unk_180AF7EE0, 6, 0);
    FUN_1803f57d0(MGR, 0x1070, actor, actor, 0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: table-index arithmetic, saved registers, and camera argument stores differ.
// FUNCTION: MAIN 0x180655200
void FUN_180655200(int index)
{
    AtomicAndWord(&g_unk_180B6B2C4, 0xbfffffff);
    unsigned char* entry = g_unk_1806BE620 + (__int64)index * 0x30;
    const char* name = Field<const char*>(entry, 8);
    if (name) {
        void* archive = FindCmpEntry(name);
        FUN_180481a10(g_unk_180B661E0, archive, 0, 0, 0.0f, 0, 1);
        return;
    }
    cVec eye(Field<float>(entry, 0x18), Field<float>(entry, 0x1c), Field<float>(entry, 0x20), 1.0f);
    cVec target(Field<float>(entry, 0x24), Field<float>(entry, 0x28), Field<float>(entry, 0x2c), 1.0f);
    FUN_1804819b0(g_unk_180B661E0, 3);
    g_unk_180B66490 = eye;
    g_unk_180B66480 = target;
}

// NONMATCHING: dialogue selection, byte flag tests, and register allocation differ.
// FUNCTION: MAIN 0x1806555e0
void FUN_1806555e0()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_1803f4900(MGR);
    signed char count = (signed char)FUN_180457400(g_unk_1807AA0A0, 3);
    signed char total = (signed char)FUN_1804574b0(g_unk_1807AA0A0, 3);
    unsigned short dialogue;
    if (count == total) {
        AtomicOrWord(&FLAGS(0xd20), 0x20);
        FUN_1804965d0(g_unk_1807AB210, 0x9e, 1);
        FUN_1803f5170(MGR, 1, (void*)FUN_180657380, 0, -1, 1);
        dialogue = 0x105e;
    } else {
        FUN_1803f5170(MGR, 1, (void*)FUN_180657380, 0, -1, 1);
        if (count < 1) dialogue = 0x105b;
        else if (!(g_unk_180B205C0[0xd20] & 0x80)) {
            FUN_180170830(0x4e0038);
            dialogue = 0x105c;
        } else dialogue = 0x105d;
    }
    FUN_1803f57d0(MGR, dialogue, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: flag-reset callback argument scheduling and constant materialization differ.
// FUNCTION: MAIN 0x180655b20
__declspec(noinline) void FUN_180655b20()
{
    g_unk_180B759C8[0] = 0;
    AtomicAndWord(&FLAGS(0xd20), 0xff7fffff);
    AtomicAndWord(&g_unk_180B6B2C4, 0xfdffffff);
    FUN_1803ee0a0(g_unk_180AF75A0, 14);
    FUN_1803edf90(g_unk_180AF75A0, 18);
    FUN_1803edf90(g_unk_180AF75A0, 13);
    FUN_1803ee0a0(g_unk_180AF75A0, 19);
    void* actor = FUN_1802df660(0xc14, 0, 0);
    if (actor) {
        Field<unsigned int>(actor, 0x108c) |= 1;
        Field<unsigned int>(actor, 0xe38) = 3;
    }
    if (FUN_180442430(g_unk_1807A9E10, 0)) {
        g_unk_180B759C8[2] = 0;
        g_unk_180B759C8[0] = 5;
    }
    if (g_unk_180B661D0 == 3) {
        FUN_1803ee020(g_unk_180AF75A0, 4, (void*)FUN_180655b20, 0);
        FUN_1803ed0e0(g_unk_180AF75A0, 18, -1, 1, (void*)FUN_180655aa0, 0, 16);
        if (g_unk_180B6B248 == 0x10c) AtomicOrWord(&g_unk_180B6B2C4, 0x2000000);
    }
}
