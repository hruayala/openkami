// ut92: breakable object (virtuals 0x180227e10..0x180228700; ctor and ??_G are inline in the set factory).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut92) == 0x10F0, "ut92 size");

// FUNCTION: MAIN 0x180227e70
void ut92::vf08()
{
    if (FlagCheck(17))
        return;
    switch (m_state) {
    case 1:
        think();
        break;
    case 4:
        vf10();
        break;
    }
    if (!m_disabled) {
        fadeModels();
        updateBones();
    }
}

// FUNCTION: MAIN 0x1802280c0
void ut92::think()
{
    switch (m_motionMode) {
    case 0:
        idle();
        break;
    case 1:
        breakB();
        break;
    case 2:
        breakA();
        break;
    }
}

// FUNCTION: MAIN 0x1802280f0
void ut92::vf07()
{
    if (m_disabled)
        return;
    if (m_sound)
        g_unk_180B4DFF0.FUN_18044ef80(m_sound, 10);
    if (m_atariData) {
        FUN_18045b050(m_atariData);
        wk::mem::_MemoryFree(m_atariData);
        m_atariData = NULL;
    }
    m_sensor.FUN_180167030();
    FUN_180199eb0(g_unk_180799B50, m_bank);
}

// FUNCTION: MAIN 0x180228170
void ut92::fadeModels()
{
    cModelRecord* record = getModel(0);
    for (unsigned int i = 0; i < m_crackLevel; i++) {
        const float alpha = record->color2.w - 0.05f;
        record->color2.w = alpha;
        if (alpha < 0.0f)
            record->color2.w = 0.0f;
        record = record->next;
    }
}

// FUNCTION: MAIN 0x1802281e0
bool ut92::isBreaking()
{
    if (m_motionMode == 0)
        return false;
    return m_motionStep >= 2;
}

// FUNCTION: MAIN 0x180228200
void ut92::breakA()
{
    switch (m_motionStep) {
    case 0:
        if (m_E38 != 0)
            FUN_18049f520(g_unk_180B66800, (unsigned char)m_E38, false);
        FUN_1801989f0(m_bank, 1, this, NULL, -1, -1);
        if (m_sound)
            g_unk_180B4DFF0.FUN_18044ef80(m_sound, 10);
        m_motionStep++;
        m_sound = 0;
        m_E3C = 0;
    case 1: {
        if (m_E3C == 20 && m_crackLevel < 3)
            m_crackLevel = 3;
        if (m_E3C == 20 && m_atariData) {
            FUN_18045b050(m_atariData);
            wk::mem::_MemoryFree(m_atariData);
            m_atariData = NULL;
            if (g_unk_180B6B240 == 0xF08 && m_E7A == 1)
                FUN_180170830(0x4A0029);
        }
        char* dat = (char*)m_E80;
        FUN_1804b9b70(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
        m_E3C++;
        if (m_E3C > 60)
            m_motionStep++;
        break;
    }
    }
}

// FUNCTION: MAIN 0x180228370
void ut92::idle()
{
    char* dat = (char*)m_E80;
    FUN_1804b9b70(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
    const unsigned __int64 hit = m_sensor.m_50;
    const bool touched = m_sensor.FUN_1801674c0() != 0;
    if (hit & 0xF0) {
        m_state = 1;
        m_motionMode = 1;
        m_motionStep = 0;
        m_E37 = 0;
    } else if (hit & 0x3000) {
        m_state = 1;
        m_motionMode = 2;
        m_motionStep = 0;
        m_E37 = 0;
    } else if (touched || (hit & 0x4000)) {
        FUN_1801989f0(m_bank, 3, this, NULL, -1, -1);
    } else if (hit & 0x300) {
        if (m_sound)
            g_unk_180B4DFF0.FUN_18044ef80(m_sound, 10);
        m_sound = 0;
        m_quiet = 1;
    }
    if (!m_quiet && getE88() == 0x892 && !FlagCheck(98)) {
        if (m_sparkle == 0)
            FUN_1801989f0(m_bank, 4, this, NULL, -1, -1);
        m_sparkle = (m_sparkle + 1) & 7;
    }
}

// FUNCTION: MAIN 0x1802284e0
void ut92::breakB()
{
    switch (m_motionStep) {
    case 0:
        if (m_E38 != 0)
            FUN_18049f520(g_unk_180B66800, (unsigned char)m_E38, false);
        FUN_1801989f0(m_bank, 2, this, NULL, -1, -1);
        if (m_sound)
            g_unk_180B4DFF0.FUN_18044ef80(m_sound, 10);
        m_motionStep++;
        m_sound = 0;
        m_E3C = 0;
    case 1: {
        if (m_E3C == 0 && m_crackLevel < 1)
            m_crackLevel = 1;
        if (m_E3C == 20 && m_crackLevel < 2)
            m_crackLevel = 2;
        if (m_E3C == 40 && m_crackLevel < 3)
            m_crackLevel = 3;
        if (m_E3C == 30)
            releaseAtari(true);
        char* dat = (char*)m_E80;
        FUN_1804b9b70(this, (unsigned char*)(dat + DatRof64(dat)[4]), NULL, 0, 1.0f, 0.0f, 0);
        m_E3C++;
        if (m_E3C > 60)
            m_motionStep++;
        break;
    }
    }
}

// FUNCTION: MAIN 0x180228670
void ut92::releaseAtari(bool setFlag)
{
    if (m_atariData) {
        FUN_18045b050(m_atariData);
        wk::mem::_MemoryFree(m_atariData);
        m_atariData = NULL;
        if (setFlag && g_unk_180B6B240 == 0xF08 && m_E7A == 1)
            FUN_180170830(0x4A0029);
    }
}

// FUNCTION: MAIN 0x1802286e0
void ut92::startBreak()
{
    m_flags |= 0x8000;
    m_state = 1;
    m_motionMode = 2;
    m_motionStep = 2;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x180227e10
// NONMATCHING: EQUIV; the original keeps the archive pointer in r8 and loads the mode argument last.
// Tried: named dat local, inline m_E80 expression.
unsigned char ut92::init()
{
    if (!loadModel())
        return false;
    m_atariData = FUN_18045ae60((char*)m_E80 + DatRof64(m_E80)[5], &m_world, 2, this, m_D90);
    return m_atariData != NULL;
}
