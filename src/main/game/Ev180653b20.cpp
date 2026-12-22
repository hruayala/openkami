// Scene completion, enemy removal, sensor effects, and cutscene gates.
#include "game/EvScript.h"
#include "game/cObj.h"
#include "game/UnknownSystems.h"
#include "game/UnknownEffect.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_180B759B8;
extern void* g_unk_1807AB210;
extern unsigned char g_unk_180B661E0[], g_unk_180AF75A0[], g_unk_180B321C0[], g_unk_180B6A9B0[];
extern unsigned char g_unk_1809C1F50[];
extern unsigned int g_unk_180B6B2C4, g_unk_180B6B2AC, g_unk_180B66574;
extern unsigned short g_unk_180B6B240, g_unk_180B6A9D8;
extern int g_unk_1807D6408[];
extern const char g_unk_1806BDDE4[];

struct SceneObjectList { void** begin; void** end; };
extern SceneObjectList* g_unk_1809C6DB0;

void FUN_180198670(int, int, int);
void FUN_1802dfe00(int, bool);
void FUN_18045ae30(int, int);
void FUN_180467bc0(int, int);
void FUN_18035a780(void*);
void FUN_180305180(void*);
void FUN_180213a40(void*, unsigned char);
void FUN_18044c200(void*, int, unsigned short);
void FUN_1804971c0(void*, int, const wk::math::cVec*, float, float, float);
void FUN_1802397c0(void*);
void FUN_18023adb0(void*);
void FUN_180654480();
void FUN_180166f40(void*, int);
void FUN_180446490(unsigned char, int);
void FUN_180199500(int, int, int, unsigned char);
void FUN_180437ef0(void*);
void FUN_1802dfe60(unsigned int, unsigned char);
void FUN_180653730();
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned short, unsigned char);
void FUN_1804afc70(void*, unsigned int, unsigned int);
void FUN_1803f1830(void*, int, unsigned char, unsigned __int64);

template<class T> static __forceinline T& Field(void* p, unsigned int offset)
{
    return *(T*)((unsigned char*)p + offset);
}
#define FLAGS(off) Field<unsigned int>(g_unk_180B205C0, off)

// FUNCTION: MAIN 0x180653b20
void FUN_180653b20()
{
    FUN_180198670(0, 0, 2);
    FUN_180198670(0, 1, 2);
    FUN_1802dfe00(1, false);
    FUN_18045ae30(1, 1);
    FUN_1802dfe00(2, true);
    FUN_180467bc0(2, 1);
    AtomicOrWord(&FLAGS(0xd1c), 0x400);
    FUN_18035a780(Field<void*>(MGR, 0x1a8));
    FUN_18035a780(Field<void*>(MGR, 0x1b0));
    FUN_18035a780(Field<void*>(MGR, 0x1b8));
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_180305180(actor);
    FUN_180213a40(Field<void*>(g_unk_180B759B8, 0), 1);
    FUN_18044c200(&g_unk_180B4DFF0, 3, g_unk_180B6B240);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180653c40
void FUN_180653c40()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    AtomicAndWord(&Field<unsigned int>(actor, 0x11e8), 0xdfffffff);
    if (!g_unk_180B759B8[8])
        FUN_1804971c0(g_unk_1807AB210, 0x21, Field<wk::math::cVec*>(actor, 0xa8),
                     -1.22173047f, Field<float>(actor, 0xb4), 4.0f);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_180653cf0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180653dc0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180653ef0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180654130();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: flag conditions are folded into masked comparisons and loop registers differ.
// FUNCTION: MAIN 0x180653ef0
void FUN_180653ef0()
{
    unsigned int flags = FLAGS(0xd1c);
    if ((flags & 0x400000) && !((flags >> 21) & 1)) {
        UnkEffectParam effect;
        effect.m_flags |= 0x10;
        FUN_1801989f0(3, 1, 0, &effect, 2, -1);
        FUN_1801989f0(3, 2, 0, &effect, 2, -1);
        FUN_1801989f0(3, 3, 0, &effect, 2, -1);
        unsigned __int64 offset = 0;
        for (__int64 count = 3; count; --count, offset += 0x68)
            FUN_180166f40(g_unk_180B759B8 + 0x18 + offset, 1);
        FUN_180446490(1, 2);
        AtomicOrWord(&FLAGS(0xd1c), 0x200000);
        return;
    }
    if (!(flags & 0x400000) && ((flags >> 21) & 1)) {
        FUN_180199500(0, 2, 2, 20);
        unsigned __int64 offset = 0;
        for (__int64 count = 3; count; --count, offset += 0x68)
            FUN_180166f40(g_unk_180B759B8 + 0x18 + offset, 0);
        AtomicAndWord(&FLAGS(0xd1c), 0xffdfffff);
        FUN_180446490(0, 2);
    }
}
