// ut6d: pulsing glow object with interrupt/restart (0x180223bb0..0x180224a30).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut6d) == 0x1120, "ut6d size");

// FUNCTION: MAIN 0x180223bb0
ut6d::ut6d() {}

// FUNCTION: MAIN 0x180223c10
ut6d::~ut6d()
{
    FUN_180199eb0(g_unk_180799B50, m_bank);
    m_sensor.FUN_180167030();
}

// FUNCTION: MAIN 0x180223c80 ??_Gut6d@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180223cc0
unsigned char ut6d::init()
{
    if (!loadModel())
        return false;
    FUN_180212140(this, 4);
    m_flags |= 0x800000;
    m_sensor.FUN_180167110(0x23, 0x80000000, 0, 40, 0, &m_world, this);
    m_sensor.FUN_180166f40(1);
    m_sensor.m_40 = 0x33F7;
    m_mode = 1;
    m_effectOn = 1;
    m_altForm = 0;
    m_active = 1;
    m_bank = 0x285;
    if (getE88() == 0x86E)
        m_bank = 0x286;
    FUN_180199e50(g_unk_180799B50, m_bank, DatFindEntry2(m_E80, "EFF", 0));
    UnkEffectParam param;
    param.m_flags = 0x10;
    FUN_1801989f0(m_bank, 1, this, &param, 10, -1);
    m_color.setXYZ(g_unk_18079E348[0], g_unk_18079E348[1], g_unk_18079E348[2]);
    m_atari.Set_EX(this, 0xFF, 45, 45, 1, 0, 30, 0, 30);
    m_motionMode = 0;
    m_motionStep = 120;
    return true;
}

// m_motionMode: sound countdown; m_motionStep: restart countdown after an interrupt.
// FUNCTION: MAIN 0x180223f20
void ut6d::vf08()
{
    if (FlagCheck(17) || FlagCheck(126) || !m_active)
        return;
    if (!FlagCheck(98))
        FUN_1802dc3b0(1, this, m_distance, 95, 50);
    else
        FUN_1802dc3b0(0, this, m_distance, 95, 50);
    hitEffect();
    checkStart();
    if (m_mode != 5) {
        if (m_sensor.m_50 & 0xF0)
            interrupt();
        if ((m_sensor.m_50 & 0x300) && !(m_sensor.m_50 & 0x1000000000000000))
            interrupt();
    }
    updateColor();
    updateEffect();
    touch();
    if (!isResting()) {
        if (m_motionMode == 0) {
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x170, this, 0, 0, 0);
            m_motionMode = 30;
        } else {
            m_motionMode--;
        }
    }
    if (!m_altForm && !canInterrupt()) {
        if (m_motionStep == 0) {
            start();
            return;
        }
        m_motionStep--;
    }
}

// FUNCTION: MAIN 0x180224100
void ut6d::touch()
{
    if (FlagCheck(226))
        return;
    if (m_altForm) {
        wk::math::cVec position(*m_worldPos);
        position.y += 35.0f;
        FUN_1802dc7b0(NULL, &position, 55.0f, 0x80000, 0, 0x80, 15, 0);
    } else if (!isResting()) {
        wk::math::cVec position(*m_worldPos);
        position.y += 40.0f;
        FUN_1802dc7b0(NULL, &position, 45.0f, 0x2000, 0, 0x80, 15, 0);
    }
}

// FUNCTION: MAIN 0x1802241c0
void ut6d::updateColor()
{
    if (m_altForm && !FlagCheck(98)) {
        m_color.setXYZ(1.0f, 1.0f, 1.0f);
        cModelRecord* record = getModel(1);
        float yaw;
        float pitch;
        FUN_1802de0a0(&g_unk_180B66380, g_unk_180B66390.x, g_unk_180B66390.y, m_worldPos, 3.1415927f,
                      3.1415927f, &yaw, &pitch);
        record->scrollV = pitch / -3.1415927f;
        record->scrollU = yaw / 3.1415927f;
        return;
    }
    switch (m_mode) {
    case 0:
        m_color.setXYZ((g_unk_18079E348[0] - g_unk_18079E354[0]) / 30.0f + m_color.x,
                       (g_unk_18079E348[1] - g_unk_18079E354[1]) / 30.0f + m_color.y,
                       (g_unk_18079E348[2] - g_unk_18079E354[2]) / 30.0f + m_color.z);
        if (m_color.y >= g_unk_18079E348[1]) {
            m_color.setXYZ(g_unk_18079E348[0], g_unk_18079E348[1], g_unk_18079E348[2]);
            m_mode = 1;
        }
        break;
    case 1:
        m_color.setXYZ((g_unk_18079E354[0] - g_unk_18079E348[0]) / 30.0f + m_color.x,
                       (g_unk_18079E354[1] - g_unk_18079E348[1]) / 30.0f + m_color.y,
                       (g_unk_18079E354[2] - g_unk_18079E348[2]) / 30.0f + m_color.z);
        if (m_color.y <= g_unk_18079E354[1]) {
            m_color.setXYZ(g_unk_18079E354[0], g_unk_18079E354[1], g_unk_18079E354[2]);
            m_mode = 0;
        }
        break;
    case 2:
        m_color.setXYZ((g_unk_18079E354[0] - 1.0f) / 30.0f + m_color.x,
                       (g_unk_18079E354[1] - 1.0f) / 30.0f + m_color.y,
                       (g_unk_18079E354[2] - 1.0f) / 30.0f + m_color.z);
        if (m_color.y <= g_unk_18079E354[1]) {
            m_color.setXYZ(g_unk_18079E354[0], g_unk_18079E354[1], g_unk_18079E354[2]);
            m_mode = 0;
        }
        break;
    case 3:
    case 5:
        if (FlagCheck(98))
            break;
        m_color.setXYZ((1.0f - m_savedColor.x) / 30.0f + m_color.x, (1.0f - m_savedColor.y) / 30.0f + m_color.y,
                       (1.0f - m_savedColor.z) / 30.0f + m_color.z);
        if ((m_color.y <= 1.0f && m_savedColor.y > 1.0f) || (m_color.y >= 1.0f && m_savedColor.y < 1.0f)) {
            m_color.setXYZ(1.0f, 1.0f, 1.0f);
            if (m_mode != 5)
                m_mode = 4;
        }
        break;
    }
}

// FUNCTION: MAIN 0x180224540
void ut6d::updateEffect()
{
    if (isResting())
        return;
    cObj* player = FUN_1802dbac0();
    if (wk::math::cVec::GetDistance(*player->m_worldPos, *m_worldPos) > 1750.0f) {
        if (m_effectOn == 1) {
            FUN_180199500(this, 10, 2, 30);
            m_effectOn = 0;
        }
    } else if (!m_effectOn) {
        m_effectOn = 1;
        UnkEffectParam param;
        param.m_flags = 0x10;
        FUN_1801989f0(m_bank, 1, this, &param, 10, -1);
    }
}

// FUNCTION: MAIN 0x180224610
void ut6d::stop()
{
    interrupt();
    m_mode = 5;
}

// FUNCTION: MAIN 0x180224630
void ut6d::interrupt()
{
    if (canInterrupt()) {
        FUN_180199500(this, 10, 2, 30);
        m_effectOn = 0;
        m_mode = 3;
        m_savedColor = m_color;
        m_sensor.FUN_1801670f0(0x100000);
    }
}

// FUNCTION: MAIN 0x1802246a0
void ut6d::start()
{
    m_motionStep = 120;
    if (isResting()) {
        UnkEffectParam param;
        param.m_flags = 0x10;
        FUN_1801989f0(m_bank, 1, this, &param, 10, -1);
        m_effectOn = 1;
        m_mode = 2;
        m_sensor.FUN_1801670f0(0x80000000);
        m_motionMode = 30;
    }
}

// FUNCTION: MAIN 0x1802247d0
void ut6d::normalForm()
{
    for (unsigned char i = 0; i < 4; i++)
        getModel(i)->flags |= 1;
    m_flags &= ~0x100;
    m_altForm = 0;
}

// FUNCTION: MAIN 0x180224820
void ut6d::altForm()
{
    for (unsigned char i = 0; i < 4; i++)
        getModel(i)->flags &= ~1;
    m_flags |= 0x100;
    m_altForm = 1;
}

// FUNCTION: MAIN 0x180224870
bool ut6d::canInterrupt() { return (unsigned int)(m_mode - 3) > 1; }

// FUNCTION: MAIN 0x180224880
void ut6d::checkStart()
{
    const unsigned __int64 hit = m_sensor.m_50;
    if ((hit & 0x3000) && !(hit & 0x4000000000000000))
        start();
}

// FUNCTION: MAIN 0x1802248b0
void ut6d::hitEffect()
{
    if (m_sensor.FUN_1801674c0()) {
        const wk::math::cVec* pos = m_worldPos;
        wk::math::cVec position(pos->x, pos->y + 40.0f, pos->z, 1.0f);
        FUN_18019c730(0, 0x51, 0, &position, 1.0f, -1);
    }
}

// FUNCTION: MAIN 0x180224930
void ut6d::checkInterrupt()
{
    if (m_mode != 5) {
        if (m_sensor.m_50 & 0xF0)
            interrupt();
        if ((m_sensor.m_50 & 0x300) && !(m_sensor.m_50 & 0x1000000000000000))
            interrupt();
    }
}

// FUNCTION: MAIN 0x180224990
void ut6d::setActive(bool active)
{
    m_active = active;
    if (active) {
        if (!m_effectOn) {
            UnkEffectParam param;
            param.m_flags = 0x10;
            FUN_1801989f0(m_bank, 1, this, &param, 10, -1);
            m_effectOn = 1;
        }
    } else if (m_effectOn) {
        FUN_180199500(this, 10, 2, 1);
        m_effectOn = 0;
    }
}
