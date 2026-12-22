// em62 (main.dll 0x1802bd880): eight parts that light up and spawn an effect while their sensor is hit.
#include "game/EvScript.h"
#include "game/cEm.h"

void FUN_180199500(cObj* obj, int a, int b, unsigned char c);

class em62 : public cEm {
public:
    virtual void vf25();

    unsigned char m_11A0[0x18];
    UnkHitSensor m_partSensor[8];           // +0x11B8
    float m_partTimer[8];                   // +0x14F8
};

// em69 slot 24 (main.dll 0x1802cf3d0): rises from the ground, shaking the pad at two frames.
#include "game/EvActors.h"
#include "game/cPad.h"
#include "game/UnknownEffect.h"
#include "game/F6Hand.h"

extern unsigned int g_unk_180B6B2BC[];

void FUN_18023b760(void* tbl, cEm*);
char FUN_180239420(cEm*);
void FUN_1802cd000(cEm* obj, int value);
extern unsigned char g_unk_1809C1F50[];
extern int g_unk_180B6AC40;

class em69 : public cEm {
public:
    virtual void vf24();
};

// FUNCTION: MAIN 0x1802cf3d0
void em69::vf24()
{
    FUN_18023b760(g_unk_1809C1F50, this);
    switch (m_motionStep) {
    case 0: {
        const char* dat = (const char*)m_E80;
        const unsigned __int64* rof = DatRof64(dat);
        FUN_1804ba080(this, (unsigned char*)(dat + rof[0x3B]), (void*)(dat + rof[0x85]), 0xC, 1.0f, 0.0f, 0);
        FUN_180199500(this, 1, 2, 10);
        FUN_180199500(this, 2, 2, 10);
        FUN_1801989f0(0xC1, 2, this, 0, -1, -1);
        m_flags &= ~0x100u;
        FLD(this, unsigned int, 0xE58) &= ~0x2000u;
        FLD(this, unsigned short, 0xE72) |= 0x10;
        FLD(this, unsigned char, 0x1291) = FLD(this, unsigned char, 0x1290);
        ((UnkHitSensor*)((unsigned char*)this + 0x11B8))->FUN_180166f40(0);
        m_motionStep = m_motionStep + 1;
        FLD(this, int, 0xE54) = 0;
        FLD(this, int, 0xE3C) = 0;
        break;
    }
    case 1:
        break;
    case 2: {
        unsigned int flag = (FLD(this, unsigned int, 0xE38) & 7) + 0x29;
        AtomicOrWord(&g_unk_180B6B2BC[flag >> 5], 0x80000000u >> (flag & 0x1F));
        m_motionStep = m_motionStep + 1;
    }
    case 3:
        FLD(this, unsigned char, 0x1135) = 1;
        if (FLD(this, unsigned char*, 0x1230) != NULL)
            *(unsigned int*)(FLD(this, unsigned char*, 0x1230) + 100) |= 1;
        return;
    default:
        return;
    }
    m_rot.y = FUN_1802da570(FLD(this, float, 0x1268), m_rot.y, F6HAppr(0.05f), F6HK(0.10471976f));
    if (FUN_180239420(this))
        m_motionStep = m_motionStep + 1;
    if (FLD(this, float, 0xF48) >= 40.0f && FLD(this, short, 0xE3C) == 0) {
        GetGlobalPad().ActSet(0x1000000, (3 << g_unk_180B6AC40) << 0x10);
        GetGlobalPad().ActSet(0x2640000, (5 << g_unk_180B6AC40) << 0x10);
        FLD(this, short, 0xE3C) = 1;
    }
    if (FLD(this, float, 0xF48) >= 60.0f && FLD(this, short, 0xE3E) == 0) {
        GetGlobalPad().ActSet(0x1000000, (3 << g_unk_180B6AC40) << 0x10);
        GetGlobalPad().ActSet(0x2FA0000, (5 << g_unk_180B6AC40) << 0x10);
        FLD(this, short, 0xE3E) = 1;
    }
    if (FLD(this, float, 0xF48) >= 30.0f)
        FUN_1802cd000(this, 0x32);
    FUN_1802da3d0(this);
}
