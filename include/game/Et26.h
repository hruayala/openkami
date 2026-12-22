#pragma once

#include "game/cObjBase.h"
#include "game/EvActorSensor.h"

class et26 : public cObjBase {
public:
    et26();

    unsigned char m_1070[0x10];
    EvActorSensor m_sensor;             // +0x1080
    unsigned char m_10E8[0x38];
    wk::math::cVec m_target;            // +0x1120
};
