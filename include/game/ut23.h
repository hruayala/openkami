#pragma once
#include "game/cObjSimple.h"
#include "game/EvActorSensor.h"

class ut23 : public cObjSimple {
public:
    ut23();
    virtual ~ut23();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void updateTurn();
    void updateSway();
    float alignBone(int direction);
    EvActorSensor m_sensors[2]; // +0x1070
    float m_angle, m_startAngle, m_targetAngle; // +0x1140
    unsigned int m_pad114c;
    void* m_collision; // +0x1150
    float m_swayBase, m_swayStep1, m_swayStep0, m_turnSpeed, m_sway1, m_sway0;
};
