#pragma once
#include "game/cObjSimple.h"

class ut21 : public cObjSimple {
public:
    ut21();
    virtual ~ut21();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void updateSpin();
    unsigned char m_actorStorage[0x80]; // +0x1070 sensor and spin parameters
};
