// cCockAirGauge: the air (breath) gauge shown over Amaterasu under water (main.dll code 0x1803f5ed0..0x1803f6660,
// see include/game/Cock.h). Three bubble effects follow the player; the gauge item scales with the air left.
#include "game/Camera.h"
#include "game/Cock.h"
#include "game/GameFlags.h"

using wk::math::cVec;

unsigned char* FUN_1802dbac0();                                     // the player object
UnkCockEff* FUN_18019d0f0(int index, int group, int no, void* owner, void* e, void* f, int g);
bool FUN_180192680(UnkCockEff* effect);
void FUN_180140560(UnkCockEff* effect, const cVec* position);
void FUN_1804754e0(cCamera* camera, float* screen, const void* position);
char FUN_1803cea70(unsigned char* player);
short FUN_1803cdfc0(unsigned char* player);
short FUN_1803cddd0(unsigned char* player);
float FUN_1801bd580();
unsigned int FUN_1801bd6d0();
void FUN_1804047f0(Unk_1807A9040* cockpit);
char FUN_180403d20(Unk_1807A9040* cockpit);

static inline void releaseEffect(UnkCockEff*& effect)
{
    if (effect != NULL) {
        if (FUN_180192680(effect) || effect->m_group != 7 || effect->m_no != 0x39) {
            if (effect == NULL)
                return;
            effect->release();
        }
        effect = NULL;
    }
}

// FUNCTION: MAIN 0x1803f6380
void cCockAirGauge::reset()
{
    cCockBase::reset();
    m_80 = NULL;
    m_88 = 0;
    m_active = 0;
    m_effects[2] = NULL;
    m_effects[1] = NULL;
    m_effects[0] = NULL;
}

// Requests the gauge for this frame (cleared again by move).
// FUNCTION: MAIN 0x1803f63c0
void cCockAirGauge::setActive(bool active)
{
    m_active = 0;
    if (FlagCheck(102) || FlagCheck(147) || FUN_180403d20(g_unk_1807A9040) != 0)
        return;
    if (!FlagCheck(120) && ((unsigned char*)g_unk_1807A9C20)[0x25] == 0) {
        m_active = active;
        return;
    }
    for (int i = 0; i < 3; i++)
        releaseEffect(m_effects[i]);
}

// FUNCTION: MAIN 0x1803f6620
void cCockAirGauge::draw()
{
    if (g_unk_18079BA00[0x2C] != 0 && !FlagCheck(101)) {
        cCockBase::draw();
        FUN_1801b8260(m_layout);
    }
}

// NONMATCHING: the original copies the colour through a stack struct.
// FUNCTION: MAIN 0x1803f64b0
void UnkCockEff::setColor(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
    m_1C2 |= 1;
    m_rgba[0] = r;
    m_rgba[1] = g;
    m_rgba[2] = b;
    m_rgba[3] = a;
    if (m_266 < 0) {
        unsigned char* param = m_138;
        *(unsigned __int64*)&m_color[0] = *(unsigned __int64*)(param + 0xE8);
        m_color[2] = *(float*)(param + 0xF0);
        m_color[3] = *(float*)(param + 0xC8);
        m_color[0] = (float)r * 0.003921569f * m_color[0];
        m_color[1] = (float)g * 0.003921569f * m_color[1];
        m_color[2] = (float)b * 0.003921569f * m_color[2];
        m_color[3] = (float)a * 0.003921569f * m_color[3];
    }
}

// FUNCTION: MAIN 0x1803f65c0
void cCockAirGauge::init()
{
    cCockBase::init();
    FUN_1801b5380(m_layout, 1, 9);
    FUN_1801b61a0(m_layout, 1);
    m_80 = NULL;
    m_88 = 0;
    m_active = 0;
    m_visible = 1;
    m_effects[2] = NULL;
    m_effects[1] = NULL;
    m_effects[0] = NULL;
}
