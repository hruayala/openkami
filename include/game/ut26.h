#pragma once
#include "game/cObjSimple.h"

class ut26 : public cObjSimple {
public:
    ut26();
    virtual ~ut26();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void updateSequence();
    unsigned char m_actorStorage[0x80]; // +0x1070; sensor starts at +0x1080
};
