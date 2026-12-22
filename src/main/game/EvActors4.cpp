// main.dll 0x180510430..0x180514400: em76, ute0, ute1.
#include "game/EvActors.h"
#include "game/cEm.h"

bool FUN_1802391d0(cEm*);
char FUN_180239420(cEm*);
void FUN_180239590(cEm*);
void FUN_18023b760(void* tbl, cEm*);
cModelRecord* FUN_18020cfd0(cModel*, int);
void FUN_180166fd0(void* sensor, int a, int b);
unsigned short FUN_18043b500();
unsigned short FUN_18043b4f0();
char FUN_18043b510(int v);
extern unsigned char g_unk_1809C1F50[];

class em76 : public cEm {
public:
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    virtual void vf16();
    virtual void vf17();
    virtual void vf24();
    virtual void vf25();
    __declspec(noinline) void FUN_180510ae0();
    __declspec(noinline) void FUN_180510b60();
    __declspec(noinline) void FUN_180510c20();
};

// FUNCTION: MAIN 0x180510720
unsigned char em76::init()
{
    if (FUN_1802391d0(this)) {
        FUN_180199e50(g_unk_180799B50, 0xce, DatEntry64(m_E80, 9));
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN 0x180510770
void em76::vf08()
{
    if (FlagCheck(17)) return;
    FUN_1802dc3b0(2, this, (short)FLD(this, __int64, 0xd70), 0x28, 0x1e);
    vf25();
    switch (FLD(this, unsigned char, 0xe34)) {
    case 1:
        vf16();
        break;
    case 2:
        vf17();
        updateBones();
        return;
    case 3:
        vf24();
        updateBones();
        return;
    case 4:
        vf10();
        updateBones();
        return;
    case 5:
        vf15();
        updateBones();
        return;
    }
    updateBones();
}

// FUNCTION: MAIN 0x180510860
void em76::vf09()
{
    FUN_180239590(this);
    FLD(this, float, 0xf80) = 12.0f;
    FLD(this, float, 0xf88) = 5.0f;
    FLD(this, float, 0xf84) = 7.0f;
    ((cObjAtari*)((unsigned char*)this + 0x1208))->Set_EX(this, 0xff, 10, 10, 1, 0, 5, 0, 0);
    FLD(this, unsigned int, 0xd40) |= 0x740;
    FLD(this, unsigned int, 0xe30) |= 0x40;
    FLD(this, unsigned int, 0xe58) |= 0x3000;
    FLD(this, unsigned short, 0xd72) = 600;
    FLD(this, int, 0x1020) = 30000;
    FLD(this, int, 0xe44) = 30000;
    cModelRecord* rec = FUN_18020cfd0(this, 1);
    FUN_180167110((unsigned char*)this + 0x11a0, (unsigned char)(__int64)(FLD(this, float, 200) * 12.0f), 0x80000, 0, 0, 0,
                  (unsigned char*)rec + 0x50, this);
    FUN_180166fd0((unsigned char*)this + 0x11a0, 0, 0);
    FLD(this, unsigned __int64, 0x11e0) |= 0x5bff0;
    FLD(this, unsigned char, 0x1220) = 0;
}

// FUNCTION: MAIN 0x180510990
void em76::vf17()
{
    FUN_18023b760(g_unk_1809C1F50, this);
    if (FLD(this, unsigned char, 0xe35) == 0) FUN_180510ae0();
}

// FUNCTION: MAIN 0x1805109d0
void em76::vf24()
{
    switch (FLD(this, unsigned char, 0xe35)) {
    case 0: {
        void* dat = m_E80;
        FUN_1804ba080(this, DatEntry64(dat, 5), DatEntry64(dat, 6), 0, 1.0f, 0, 0);
        FUN_1801989f0(0xce, 2, this, 0, -1, -1);
        FLD(this, unsigned char, 0xe35) = 1;
    }
    case 1:
        FUN_180239420(this);
        break;
    }
}

// FUNCTION: MAIN 0x180510a70
void em76::vf16()
{
    switch (FLD(this, unsigned char, 0xe35)) {
    case 0:
        FUN_1804b9b70(this, DatEntry64(m_E80, 3), 0, 0, 1.0f, 0, 0);
        break;
    case 1:
        FUN_180510b60();
        return;
    case 2:
        FUN_180510c20();
        return;
    }
}

// FUNCTION: MAIN 0x180510b60
void em76::FUN_180510b60()
{
    switch (FLD(this, unsigned char, 0xe36)) {
    case 0: {
        void* dat = m_E80;
        FLD(this, unsigned int, 0xd40) &= 0xfffffffd;
        FLD(this, unsigned char, 0x1220) = 0;
        FUN_1804ba080(this, DatEntry64(dat, 7), DatEntry64(dat, 8), 0, 1.0f, 0, 0);
        FUN_1801989f0(0xce, 1, this, 0, -1, -1);
        FLD(this, unsigned char, 0xe36) = 1;
    }
    case 1:
        if (FUN_180239420(this)) FLD(this, int, 0xe34) = 1;
        break;
    }
}

// FUNCTION: MAIN 0x180510c20
void em76::FUN_180510c20()
{
    switch (FLD(this, unsigned char, 0xe36)) {
    case 0:
        FUN_1804ba080(this, DatEntry64(m_E80, 5), 0, 0, 1.0f, 0, 4);
        FLD(this, unsigned char, 0xe36) = 1;
    case 1:
        if (FUN_180239420(this)) {
            FLD(this, unsigned char, 0x1220) = 0;
            FLD(this, int, 0xe34) = 1;
        }
        break;
    }
}

bool FUN_180510d80(em76* self, char v);

class ute0 : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf08();
};

class ute1 : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf08();
};

void FUN_180513e20(ute0*);
void FUN_180514370(ute1*);
void FUN_1805142b0(ute1*);

// FUNCTION: MAIN 0x180513ce0
unsigned char ute0::init()
{
    void* dat = m_E80;
    if (load((cMdArchive*)DatEntry64(dat, 2), (unsigned int*)DatEntry64(dat, 1), 0)) {
        FLD(this, unsigned int, 0xd40) |= 0x800000;
        FUN_180199e50(g_unk_180799B50, 0x2f8, DatFindEntry2(m_E80, g_unk_180672110, 0));
        FUN_180212140(this, 4);
        updateBones();
        dat = m_E80;
        FLD(this, int, 0xe34) = 1;
        FLD(this, unsigned char, 0x1070) = 0;
        FUN_1804ba050(this, DatEntry64(dat, 3), 0, 1.0f, 0);
        FLD(this, unsigned char, 0xd77) = 0x78;
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN 0x180513dc0
void ute0::vf08()
{
    if (FlagCheck(17)) return;
    if (FLD(this, unsigned char, 0xe34) > 1) {
        if (FLD(this, unsigned char, 0xe34) == 4) {
            vf10();
            updateBones();
            return;
        }
    } else {
        FUN_180513e20(this);
    }
    updateBones();
}

// FUNCTION: MAIN 0x180514200
void ute1::vf08()
{
    if (FlagCheck(17)) return;
    if (FLD(this, unsigned char, 0xe34) > 1) {
        if (FLD(this, unsigned char, 0xe34) == 4) {
            vf10();
            updateBones();
            return;
        }
    } else {
        switch (FLD(this, unsigned char, 0xe35)) {
        case 0:
            FUN_180514370(this);
            break;
        case 1:
            FUN_1805142b0(this);
            updateBones();
            return;
        }
    }
    updateBones();
}

// FUNCTION: MAIN 0x180510ae0
void em76::FUN_180510ae0()
{
    switch (FLD(this, unsigned char, 0xe36)) {
    case 0:
        FUN_1804ba080(this, DatEntry64(m_E80, 4), 0, 0, 1.0f, 0, 0);
        FLD(this, unsigned char, 0xe36) = 1;
    case 1:
        if (FUN_180239420(this)) FLD(this, int, 0xe34) = 1;
        break;
    }
}

// NONMATCHING: switch lowering (original tests the id with a compare chain).
// FUNCTION: MAIN 0x180510d80
bool FUN_180510d80(em76* self, char v)
{
    switch (v) {
    case -1:
        break;
    case 0:
    case 1:
        return FLD(self, char, 0xe68) == 6;
    case 2:
        if (!FUN_18043b510(7)) return FLD(self, char, 0xe68) == 39;
        return FLD(self, char, 0xe68) == 6;
    case 3:
        break;
    default:
        return false;
    }
    return FLD(self, char, 0xe68) == 39;
}

// NONMATCHING: constant store uses a register in ours (mov word [..], 1 in the original).
// FUNCTION: MAIN 0x180514150
unsigned char ute1::init()
{
    void* dat = m_E80;
    if (load((cMdArchive*)DatEntry64(dat, 2), (unsigned int*)DatEntry64(dat, 1), 0)) {
        FLD(this, unsigned int, 0xd40) |= 0x812000;
        FUN_180212140(this, 4);
        updateBones();
        dat = m_E80;
        FLD(this, unsigned short, 0xe34) = 1;
        FLD(this, unsigned char, 0xe36) = 0;
        FUN_1804ba050(this, DatEntry64(dat, 3), 0, 1.0f, 0);
        FLD(this, unsigned char, 0xd77) = 0x78;
        return 1;
    }
    return 0;
}
