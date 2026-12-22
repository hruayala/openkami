// cCockTimer: the clock of the HUD (size 0x90, main.dll 0x180407b00..0x180408060, src/main/game/cCockTimer.cpp).
// m_time counts down (or up while m_up) in frames; blinks when under m_limit. TODO(names): member names are ours.
#pragma once

#include "game/CockParts.h"

class cCockTimer : public cCockBase {
public:
    virtual void init();
    virtual void reset();
    virtual void move();
    virtual void draw();

    int m_68;                   // blend mode 0
    short m_6C;                 // blend mode 1
    unsigned char m_6E[2];
    float m_x;                  // +0x70
    float m_y;                  // +0x74
    float m_phase;              // +0x78 blink phase
    unsigned char m_7C[4];
    int m_limit;                // +0x80 blink while time is under it (0: never)
    int m_time;                 // +0x84 frames
    unsigned char m_stopped;    // +0x88
    unsigned char m_expired;    // +0x89
    unsigned char m_up;         // +0x8A count up
    unsigned char m_hidden;     // +0x8B
    unsigned char m_8C[4];
};
