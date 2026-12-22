// main.dll 0x18019e040..0x18019e670: esp03, esp05 per-frame updates.
#include "game/esp.h"
#include "game/F6Hand.h"

extern unsigned char g_unk_180B6AC45;

class esp03 : public espBase {
public:
    virtual void vf01();
};

class esp05 : public espBase {
public:
    virtual void vf01();
};

// FUNCTION: MAIN 0x18019e040
void esp03::vf01()
{
    if (vf09())
        return;
    vf11();
    FUN_18018fe40(this);
    vf12();
    vf13();
    vf14();
    wk::math::cVec axis(1.0f, 0.0f, 0.0f, 1.0f);
    float a = FUN_1801bd5e0(&m_seed);
    float b = FUN_1801bd5e0(&m_seed);
    float c = FUN_1801bd5e0(&m_seed);
    wk::math::cVec dir(c, b, a, 1.0f);
    float scale = F6H_STEP45(g_unk_180B6AC45 == 1 ? 0.5f : 1.0f);   // F6 M3: Capcom's step, s at other rates
    wk::math::cVec::AddXYZ(dir, dir, axis);
    wk::math::cVec::Normalize4(dir, dir);
    wk::math::cVec::ScaleXYZ(dir, dir, scale * m_params->f13c);
    wk::math::cVec vel(m_velX, m_velY, m_velZ, 1.0f);
    wk::math::cVec::AddXYZ(vel, vel, dir);
    m_velX = vel.x;
    m_velZ = vel.z;
    m_velY = vel.y;
    vf15();
    vf10();
}

// FUNCTION: MAIN 0x18019e440
void esp05::vf01()
{
    if (vf09())
        return;
    vf11();
    FUN_18018fe40(this);
    vf12();
    vf13();
    vf14();
    float scale = F6H_STEP45(g_unk_180B6AC45 == 1 ? 0.5f : 1.0f);   // F6 M3: Capcom's step, s at other rates
    wk::math::sVec anchor;
    wk::math::cVec diff = m_target - *FUN_18018c980(this, (wk::math::cVec*)&anchor);
    float length = diff.magnitude();
    EspParams* params = m_params;
    if (length < params->f14c) {
        float k = 1.0f - length / params->f14c;
        diff = diff.normalize() * k * params->f148;
        wk::math::cVec cur(m_velX, m_velY, m_velZ, 1.0f);
        diff = cur + diff;
        float speed = cur.magnitude();
        diff = diff.normalize() * speed;
        cur = diff * scale;
        m_velX = cur.x;
        m_velZ = cur.z;
        m_velY = cur.y;
    }
    vf15();
    vf10();
}
