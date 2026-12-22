// cCockCtrlWnd: controller help window of the HUD (size 0xA0, main.dll 0x1803fb410, src/main/game/cCockCtrlWnd.cpp).
// TODO(names): member names are ours.
#pragma once

#include "game/CockParts.h"
#include "game/cPad.h"

class cCockCtrlWnd : public cCockBase {
public:
    virtual void init();
    virtual void reset();
    virtual void move();
    virtual void draw();

    int m_68;
    int m_6C;
    int m_70;
    int m_74;
    m2::LargeBitValue<JOY_ACTIDX, 121> m_78;
    m2::LargeBitValue<JOY_ACTIDX, 121> m_88;
    float m_phase;                  // +0x98 pulse phase
    unsigned char m_shown;          // +0x9C
    unsigned char m_9D;
    unsigned char m_respect;        // +0x9E last respect (4:3) mode
    unsigned char m_9F;
};
