// main.dll 0x1804feb90..0x180500000: ut16, ut17, ut3a, cBamboo.
#include "game/EvActors.h"

// FUNCTION: MAIN 0x1804feb90
unsigned char ut16::init()
{
    void* dat = m_E80;
    if (load((cMdArchive*)DatEntry64(dat, 2), (unsigned int*)DatEntry64(dat, 1), 0)) {
        FUN_180212140(this, 4);
        updateBones();
        dat = m_E80;
        FLD(this, unsigned int, 0xd40) |= 0x840000;
        FUN_1804b9b70(this, DatEntry64(dat, 5), 0, 0, 1.0f, 0, 0);
        FLD(this, unsigned char, 0xe35) = 0;
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN 0x1804fec40
void ut16::vf08()
{
    if (FlagCheck(17)) return;
    if (FLD(this, unsigned char, 0xe34) <= 1) {
        FUN_1804b9c80(this);
        if (FLD(this, unsigned char, 0xe35)) {
            FUN_1804b9c80(this);
            FUN_1804b9c80(this);
            FLD(this, unsigned char, 0xe35)--;
        }
    }
    updateBones();
}

// FUNCTION: MAIN 0x1804fecf0
void FUN_1804fecf0(ut16* self)
{
    void* dat = FLD(self, void*, 0xe80);
    FUN_1804b9b70(self, DatEntry64(dat, 3), DatEntry64(dat, 4), 1, 1.0f, 0, 0);
    FLD(self, unsigned char, 0xe35) = 0x5a;
}

// FUNCTION: MAIN 0x1804ff000
void ut17::vf08()
{
    if (FlagCheck(17)) return;
    if (FLD(this, unsigned char, 0xe34) > 1) {
        if (FLD(this, unsigned char, 0xe34) == 4) {
            vf10();
            updateBones();
            return;
        }
    } else {
        update();
    }
    updateBones();
}

// FUNCTION: MAIN 0x1804ff5e0
void ut3a::vf07()
{
    FUN_1803ed790(g_unk_180AF75A0, (unsigned char*)this + 0x10d8);
    FUN_180167030((unsigned char*)this + 0x1070);
    if (FLD(this, unsigned char*, 0x1190)) FLD(FLD(this, unsigned char*, 0x1190), void*, 0x1590) = 0;
    FLD(this, void*, 0x1190) = 0;
}

// FUNCTION: MAIN 0x1804ff8f0
void cBamboo::vf08()
{
    if (FlagCheck(17)) return;
    if (FLD(this, unsigned char, 0xe34) > 1) {
        if (FLD(this, unsigned char, 0xe34) == 4) {
            vf10();
            updateBones();
            return;
        }
    } else {
        update();
    }
    updateBones();
}

// NONMATCHING: register choice for the zero constants and stack frame size.
// FUNCTION: MAIN 0x1804fee40
unsigned char ut17::init()
{
    if (loadDat(m_E80, 1, 0)) {
        FUN_180212140(this, 4);
        updateBones();
        FLD(this, unsigned int, 0xd40) |= 0x800000;
        FLD(this, unsigned short, 0x10d8) = 0;
        FLD(this, unsigned char, 0x10da) = 0;
        FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, g_unk_180679EE8, 0), 0, 0, 1.0f, 0, 0);
        FUN_180167110((unsigned char*)this + 0x1070, 10, 0x100000, 0, 0, 0, (unsigned char*)this + 0x50, this);
        FUN_180167240((unsigned char*)this + 0x1070, 0, 200, 0, 0);
        FLD(this, unsigned __int64, 0x10b0) = 7;
        if (getE88() != 0x81c) {
            void* e = DatFindEntry2(m_E80, g_unk_180672110, 0);
            FUN_180199e50(g_unk_180799B50, 0x22f, e);
            UnkEffectParam param;
            param.m_flags = 0x10;
            FUN_1801989f0(0x22f, 1, this, &param, 10, -1);
        }
        hx::b32_ cover = {1};
        getModel(0)->setTextureCoverage(1, cover);
        return 1;
    }
    return 0;
}

// NONMATCHING: register allocation of the constant arguments.
// FUNCTION: MAIN 0x1804ff3b0
unsigned char ut3a::init()
{
    if (!cObjBase::loadModel()) return 0;
    FUN_180167110((unsigned char*)this + 0x1070, 0xf, 0x200000, 0, 0xf, 0, (unsigned char*)this + 0x50, this);
    FUN_180167240((unsigned char*)this + 0x1070, 0, 0, 0, 0);
    FLD(this, unsigned __int64, 0x10b0) |= 0x4007;
    wk::math::cVec v(0.0f, -5.0f, 0.0f, 1.0f);
    FUN_1803ed2b0((unsigned char*)this + 0x10d8, 6, 0, 0x40);
    FUN_1803ec750((unsigned char*)this + 0x10d8, 0xf, 0xf);
    FUN_1803ec7d0((unsigned char*)this + 0x10d8, &v, 40.0f, 60.0f, 2);
    FUN_1803ec760(g_unk_180AF75A0, (unsigned char*)this + 0x10d8, 0, this, 0xffff);
    unsigned char* other = g_unk_180AF7F40;
    FLD(this, unsigned char*, 0x1190) = other;
    if (other) FLD(other, ut3a*, 0x1590) = this;
    return 1;
}
