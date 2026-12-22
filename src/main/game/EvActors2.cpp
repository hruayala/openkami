// main.dll 0x180509a70..0x18050a600: ut1b, ut1f and the events next to them.
#include "game/EvActors.h"

extern unsigned char g_unk_180B66380[];
extern unsigned short g_unk_180B6B248;
extern unsigned char g_unk_180679EE8x[];
void FUN_1802de0a0(void* tbl, float a, float b, void* pos, float c, float d, float* out1, float* out2);
void FUN_1803ee0a0(void* tbl, unsigned short id);
void FUN_1803edf90(void* tbl, unsigned short id);
void FUN_180170830(unsigned int v);
void FUN_1802dfe00(int a, int b);
void FUN_18050a5e0();
extern const char g_unk_18067A448[];

class ut1b : public cObjSimple {
public:
    virtual void vf08();
    virtual void vf09();
};

class ut1f : public cObjSimple {
public:
    virtual void vf08();
};

void FUN_18050a0a0(ut1b*);
void FUN_180509eb0(ut1b*);
void FUN_180509d10(ut1b*);

// FUNCTION: MAIN 0x180509b80
__declspec(safebuffers) void ut1b::vf08()
{
    void (*fns[3])(ut1b*) = { FUN_18050a0a0, FUN_180509eb0, FUN_180509d10 };
    if (FlagCheck(17)) return;
    FLD(this, wk::math::cVec, 0x1030) = **(wk::math::cVec**)((unsigned char*)this + 0xa8);
    fns[FLD(this, unsigned char, 0x1090)](this);
    updateBones();
}

void FUN_18050a050(ut1b* self);

// FUNCTION: MAIN 0x18050a130
__declspec(safebuffers) void ut1f::vf08()
{
    if (FlagCheck(17)) return;
    if (FLD(this, unsigned char, 0xe34) == 4) vf10();
    unsigned char* rec = (unsigned char*)getModel(0);
    if (rec) {
        float a, b;
        FUN_1802de0a0(g_unk_180B66380, g_unk_180B66390.x, g_unk_180B66390.y, *(void**)((unsigned char*)this + 0xa8),
                      3.1415927f, 3.1415927f, &a, &b);
        FLD(rec, float, 100) = b / -3.1415927f;
        FLD(rec, float, 0x60) = a / 3.1415927f;
    }
    rec = (unsigned char*)getModel(2);
    if (rec) {
        float f = FLD(rec, float, 100) - 0.0125f;
        FLD(rec, float, 100) = f;
        if (f < -1.0f) FLD(rec, float, 100) = f + 1.0f;
    }
    updateBones();
}

unsigned short FUN_18050a390();

void FUN_18050a4c0();

// FUNCTION: MAIN 0x18050a520
void FUN_18050a520()
{
    unsigned int s = g_unk_180B6B248;
    if (s < 0xf03) return;
    if (s > 0xf04) {
        if (s - 0xf09 > 1) return;
        FUN_180170830(0xb0005);
    }
    if (!((FLD(g_unk_180B205C0, unsigned int, 0x4bc) >> 0x1a) & 1)) return;
    if (!((FLD(g_unk_180B205C0, unsigned int, 0x4bc) >> 0x19) & 1)) {
        FUN_180170830(0xb0006);
        unsigned char* m = MGR;
        FUN_1803f4900(m);
        FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18050a5e0, -1));
        return;
    }
    FUN_1802dfe00(0xaa, 0);
    FUN_18045ae30(0xaa, 1);
}

// NONMATCHING: zero-constant register sharing / branch layout.
// FUNCTION: MAIN 0x180509bf0
void ut1b::vf09()
{
    void* e = DatFindEntry2(m_E80, g_unk_18067A448, 0);
    if (e) FLD(this, void*, 0x1070) = FUN_18045ae60(e, (wk::math::cMatrix*)((unsigned char*)this + 0x50), 2, this, FLD(this, unsigned __int64, 0xd90));
    FLD(this, unsigned int, 0xd40) |= 0x800000;
    FLD(this, wk::math::cVec, 0x1080) = **(wk::math::cVec**)((unsigned char*)this + 0xa8);
    FLD(this, unsigned short, 0x10a0) = 0xffff;
    FLD(this, int, 0x1094) = 1;
    FLD(*(unsigned char**)((unsigned char*)this + 0xa8), float, 4) = FLD(this, float, 0x1084);
    FLD(this, unsigned short, 0x1090) = 0;
    FUN_1803ee0a0(g_unk_180AF75A0, FLD(this, unsigned short, 0x10a0));
    hx::b32_ cover = {1};
    getModel(0)->setTextureCoverage(1, cover);
}

// NONMATCHING: zero-constant register sharing / branch layout.
// FUNCTION: MAIN 0x18050a050
void FUN_18050a050(ut1b* self)
{
    FLD(self, int, 0x1094) = 0;
    FLD(*(unsigned char**)((unsigned char*)self + 0xa8), float, 4) = FLD(self, float, 0x1084) + 100.0f;
    FLD(self, unsigned short, 0x1090) = 0;
    FUN_1803edf90(g_unk_180AF75A0, FLD(self, unsigned short, 0x10a0));
}

// NONMATCHING: zero-constant register sharing / branch layout.
// FUNCTION: MAIN 0x18050a390
unsigned short FUN_18050a390()
{
    unsigned char* g = g_unk_180B205C0;
    if (!(FLD(g_unk_180B205C0, unsigned int, 0x4bc) & 0x40000000)) {
        AtomicOrWord((volatile unsigned int*)(g + 0x4bc), 0x40000000);
        if (!(FLD(g_unk_180B205C0, unsigned int, 0xc5c) & 0x10000000)) FUN_180170830(0xb0002);
        unsigned short r = (unsigned short)(((FLD(g_unk_180B205C0, unsigned int, 0xc5c) >> 0x1c) & 1) | 0x100c);
        if (FLD(g_unk_180B205C0, unsigned int, 0x57c) & 0x40000000) r = 0x100e;
        return r;
    }
    return 0x100b;
}

// NONMATCHING: switch lowering of the three state ids.
// FUNCTION: MAIN 0x18050a4c0
void FUN_18050a4c0()
{
    FUN_1803edf90(g_unk_180AF75A0, 0);
    unsigned char v = 0;
    switch (g_unk_180B6B248) {
    case 0xf04:
    case 0xf09:
    case 0xf0a:
        v = 1;
    }
    FUN_1803f2230(MGR, v, 1, 0);
    FUN_1804561d0(*(void**)(MGR + 0x30));
}
