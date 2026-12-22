// The "kihon" actor family: cKihonObj and its cKiTypeNNN subclasses, plus the vtNN set pieces that derive from them
// (main.dll 0x180347e10..0x180375400; cKihonObj itself is at 0x1802067a0.. in another range). Vftable of cKihonObj
// has 44 slots (cObjBase's 16 plus 28 of its own, slot 16 is the per-class setup).
// TODO(names): every name is ours except the class names.
#pragma once

#include "game/SetPieces.h"

class cKihonObj : public cObjSimple {
public:
    cKihonObj();
    virtual ~cKihonObj();
    virtual void kvf16();
    virtual void kvf17();
    virtual void kvf18();
    virtual void kvf19();
    virtual void kvf20();
    virtual void kvf21();
    virtual void kvf22();
    virtual void kvf23();
    virtual void kvf24();
    virtual void kvf25();
    virtual void kvf26();
    virtual void kvf27();
    virtual void kvf28();
    virtual void kvf29();
    virtual void kvf30();
    virtual void kvf31();
    virtual void kvf32();
    virtual void kvf33();
    virtual void kvf34();
    virtual void kvf35();
    virtual void kvf36();
    virtual void kvf37();
    virtual void kvf38();
    virtual void kvf39();
    virtual void kvf40();
    virtual void kvf41();
    virtual void kvf42();
    virtual void kvf43();

    unsigned char m_1070[0x11B0 - 0x1070];
};

// Kihon type 2 (size 0x1220): carries a hit sensor.
class cKiType002 : public cKihonObj {
public:
    cKiType002();
    virtual ~cKiType002();

    void* m_11B0;
    UnkHitSensor m_sensor;                  // +0x11B8
};
