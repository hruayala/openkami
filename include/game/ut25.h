#pragma once
#include "game/cObjSimple.h"
#include "game/EvActorSensor.h"

class ut25 : public cObjSimple {
public:
    ut25();
    virtual ~ut25();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void updateLift();
    void updateTextureSound();
    void selectStage(int stage);
    void carryPlayer();
    unsigned int m_stage;             // +0x1070
    unsigned int m_pad1074;
    void* m_collision;                // +0x1078
    EvActorSensor m_sensors[2];       // +0x1080
    float m_speed, m_maxSpeed, m_minSpeed, m_acceleration; // +0x1150
    unsigned char m_previousTexture1, m_previousTexture3, m_soundEnabled, m_middleSound;
    unsigned int m_initialized;       // +0x1164
    unsigned char m_pad1168[8];
};
