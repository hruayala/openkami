// Opaque event-actor view of the sensor at 0x180166eb0 (TODO: name).
#pragma once

struct EvActorSensor {
    EvActorSensor();
    ~EvActorSensor();
    unsigned char m_data[0x68];
};
