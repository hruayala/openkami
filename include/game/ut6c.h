#pragma once
#include "game/cObjSimple.h"

class ut6c : public cObjSimple {
public:
    ut6c();
    virtual ~ut6c();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void updateVisit();
    unsigned char m_sensorStorage[0x80]; // +0x1070 sensor and actor state
};
