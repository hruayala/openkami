// Declarations for the hand-written actors of main.dll 0x1804fbb50..0x18065b1be: small cObjBase
// descendants with an UnkHitSensor at +0x1070. TODO(names): every name is ours.
#pragma once

#include "game/cObjBase.h"
#include "game/cObjSimple.h"
#include "game/cModel.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/Cock.h"
#include "game/UnknownSystems.h"
#include "game/EvScript.h"
#include "game/UnknownEffect.h"
#include "game/us00.h"
#include "game/EvActorSensor.h"

#define FLD(p, T, off) (*(T*)((unsigned char*)(p) + (off)))

// Entry `index` of the RUNOFS64 table of an archive.
inline unsigned char* DatEntry64(void* dat, int index)
{
    return (unsigned char*)dat + DatRof64(dat)[index];
}

// Hit sensor embedded in several actors (object 0x180166eb0..).
bool FUN_1801674c0(void* sensor);
void FUN_180166f40(void* sensor, unsigned char v);
void FUN_180167110(void* sensor, unsigned char a, unsigned int b, unsigned int c, unsigned short d, unsigned short e,
                   void* f, void* owner);
void FUN_180167240(void* sensor, unsigned char a, unsigned int b, unsigned int c, unsigned __int64 d);
void FUN_180167030(void* sensor);
void FUN_180166ed0(void* sensor);

void FUN_18045ae30(int a, int b);
void FUN_18044e3c0(void* tbl, int a, int b, void* obj, int c, int d, int e);
void FUN_180199500(void* obj, int a, int b, unsigned char c);
void FUN_1803ed2b0(void* p, int a, int b, int c);
void FUN_1803ec750(void* p, unsigned char a, unsigned char b);
void FUN_1803ec7d0(void* p, const wk::math::cVec* v, float a, float b, int c);
void FUN_1803ec760(void* tbl, void* p, int a, void* owner, unsigned short b);
void FUN_1803ed790(void* tbl, void* p);
extern unsigned char g_unk_180AF75A0[];
extern unsigned char* g_unk_180AF7F40;
extern int g_unk_180AF7698;
extern const char g_unk_180679EE8[];
extern const char g_unk_180672110[];

class ut16 : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
};

class ut17 : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void update();
    ut17();
    virtual ~ut17();
    unsigned char m_sensorStorage[0x70]; // +0x1070 sensor (0x68) and actor state
};

class ut3a : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    ut3a();
    virtual ~ut3a();
    unsigned char m_actorStorage[0x130]; // +0x1070 sensor and event/attachment state
};

class cBamboo : public cObjSimple {
public:
    virtual void vf08();
    virtual void vf09();
    void update();
    cBamboo();
    virtual ~cBamboo();
    EvActorSensor m_sensor;
    unsigned char m_bambooState[8];
};
