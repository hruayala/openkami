// main.dll 0x18050d620..0x18050f000: cDigObj, et7d and the HUD helpers next to them.
#include "game/EvActors.h"
#include "game/F6Hand.h"

extern unsigned char g_unk_1807B7D78[];
extern unsigned char g_unk_180B65A70[];
extern float g_unk_180B66394;
void FUN_18019d900(void* p, int v);
void FUN_180407ad0(void* p, int v);
void FUN_18044e470(void* tbl, int a, int b, int c, unsigned short d, int e, int f, int g);
void FUN_180404820(void* p, int v);
void FUN_1804049f0(void* p, int v);
void FUN_1804049d0(void* p, float a, float b);
void FUN_1804049b0(void* p, int v);
void FUN_180404520(void* p);
void FUN_180404a00(void* p);
void FUN_18045a6c0(void* tbl, void* p, int v);

class cDigObj : public cObjSimple {
public:
    virtual void vf08();
    virtual void vf09();
};

class et7d : public cObjSimple {
public:
    virtual unsigned char init();
    virtual void vf08();
};

void FUN_18050e460(cDigObj*);
void FUN_18050e4c0(cDigObj*);
void FUN_18050e600(cDigObj*);
void FUN_18050e810(cDigObj*);
void FUN_18050e9b0(cDigObj*);
void FUN_18050e7a0(cDigObj*);
void FUN_18050eb10(cDigObj*);
void FUN_18050df40(cDigObj*);
void FUN_18050de30(cDigObj*);
void FUN_18050e0b0(cDigObj*);
void FUN_18050dd80(cDigObj*);
void FUN_18050e5a0(cDigObj*);
void FUN_18050e900(cDigObj*);
void FUN_18050e960(cDigObj*);
void FUN_18050ef30(et7d*);

void FUN_18050d620(void* a, void* b, int c);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18050d6a0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18050dcd0(cDigObj* self, int p2);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18050dd80
void FUN_18050dd80(cDigObj* self)
{
    switch (self->getE88()) {
    case 0x375:
        FUN_18050e460(self);
        break;
    case 0x376:
        FUN_18050e4c0(self);
        FLD(self, int, 0x1138) = 0;
        return;
    case 0x377:
        FUN_18050e600(self);
        FLD(self, int, 0x1138) = 0;
        return;
    case 0x37a:
        FUN_18050e810(self);
        FLD(self, int, 0x1138) = 0;
        return;
    case 0x37e:
        FUN_18050e9b0(self);
        FLD(self, int, 0x1138) = 0;
        return;
    }
    FLD(self, int, 0x1138) = 0;
}

// FUNCTION: MAIN 0x18050e0b0
void FUN_18050e0b0(cDigObj* self)
{
    switch (self->getE88()) {
    case 0x376: FUN_18050e5a0(self); break;
    case 0x377: FUN_1804b9c80(self); break;
    case 0x378: FUN_18050e7a0(self); break;
    case 0x37a: FUN_18050e900(self); break;
    case 0x37b: FUN_18050e960(self); break;
    case 0x37e: FUN_18050eb10(self);
    }
    FUN_18050df40(self);
    FUN_18050de30(self);
}

// FUNCTION: MAIN 0x18050e5a0
void FUN_18050e5a0(cDigObj* self)
{
    if (FLD(self, int, 0xe38) == 0) {
        FLD(self->getModel(0), unsigned int, 0x70) &= 0xfffffffe;
        FLD(self->getModel(1), unsigned int, 0x70) |= 1;
        return;
    }
    FLD(self->getModel(0), unsigned int, 0x70) |= 1;
    FLD(self->getModel(1), unsigned int, 0x70) &= 0xfffffffe;
}

void FUN_18050e900(cDigObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18050e960(cDigObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18050ee50
unsigned char et7d::init()
{
    if (cObjSimple::init()) {
        FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, g_unk_180679EE8, 1), 0, 5, 1.0f, 0, 0);
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN 0x18050eed0
void et7d::vf08()
{
    if (FlagCheck(17)) return;
    FLD(this, wk::math::cVec, 0x1030) = **(wk::math::cVec**)((unsigned char*)this + 0xa8);
    if (FLD(this, unsigned char, 0xe34) == 1) FUN_18050ef30(this);
    FLD(this, float, 0xb4) = g_unk_180B66394;
    updateBones();
}

// NONMATCHING: register allocation of repeated constants.
// FUNCTION: MAIN 0x18050d620
void FUN_18050d620(void* a, void* b, int c)
{
    FUN_18019d900(b, c);
    FUN_180407ad0(G9040 + 0xfb8, c * -0x3c);
    FUN_18044e470(&g_unk_180B4DFF0, 3, 0x1a5, -1, 0xffff, 0, 0, 0);
}

// NONMATCHING: register allocation of repeated constants.
// FUNCTION: MAIN 0x18050d6a0
void FUN_18050d6a0(void* self)
{
    FUN_180404820(G9040, FLD(g_unk_1807B7D78, int, (__int64)FLD(self, int, 0x100) * 0x20));
    FUN_1804049f0(G9040, 0x708);
    FUN_1804049d0(G9040, 256.0f, 34.0f);
    FUN_1804049b0(G9040, 1);
    FUN_180404520(G9040);
    FUN_180404a00(G9040);
}

// NONMATCHING: register allocation of repeated constants.
// FUNCTION: MAIN 0x18050dcd0
void FUN_18050dcd0(cDigObj* self, int p2)
{
    FUN_1801989f0(1, p2, self, 0, -1, -1);
    FUN_18045a6c0(g_unk_180B65A70, *(void**)((unsigned char*)self + 0xa8), 1);
    FUN_18044e470(&g_unk_180B4DFF0, 3, 0x1a0, -1, -1, 0, 0, 0);
    FLD(self, unsigned int, 0xd40) |= 2;
    FUN_180166f40((unsigned char*)self + 0x1070, 0);
    if (FLD(self, unsigned char*, 0x10d8)) FLD(FLD(self, unsigned char*, 0x10d8), unsigned int, 100) &= 0xfffffffe;
    if (FLD(self, unsigned char*, 0x10e0)) FLD(FLD(self, unsigned char*, 0x10e0), unsigned int, 100) &= 0xfffffffe;
}

// FUNCTION: MAIN 0x18050e040
void cDigObj::vf08()
{
    if (FlagCheck(17)) return;
    FLD(this, wk::math::cVec, 0x1030) = **(wk::math::cVec**)((unsigned char*)this + 0xa8);
    switch (FLD(this, unsigned char, 0xe34)) {
    case 1:
        FUN_18050e0b0(this);
        break;
    case 2:
        FUN_18050dd80(this);
        updateBones();
        return;
    }
    updateBones();
}

// NONMATCHING: register allocation of repeated constants.
// FUNCTION: MAIN 0x18050e900
void FUN_18050e900(cDigObj* self)
{
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (!F6HS1() && F6CN30() == 0) return; // F6: cDigObj 8-frame particle timer at 30 Hz
#endif
    if (FLD(self, int, 0x113c) >= 0) {
        if (FLD(self, int, 0x1134) == 0) {
            FUN_1801989f0(1, 8, self, 0, -1, -1);
            FLD(self, int, 0x1134) = 8;
            return;
        }
        FLD(self, int, 0x1134)--;
    }
}
