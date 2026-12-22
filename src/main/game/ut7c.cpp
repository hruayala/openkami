// ut7c: object lit by a game state bit (0x180224be0..0x180224de0; constructor and ??_G inline elsewhere).
#include "game/SetPieces.h"
#include "game/SetManager.h"

static_assert(sizeof(ut7c) == 0x1080, "ut7c size");

// FUNCTION: MAIN 0x180224be0
unsigned char ut7c::init()
{
    if (!us00::init())
        return false;
    if (*(unsigned int*)(g_unk_180B205C0 + 0xC9C) & 0x20000) {
        if (FUN_1804af670(g_unk_180B6A9B0, 4)) {
            m_worldPos->y = 1.6f;
            FUN_18019c730(0x294, 0x1F, this, m_worldPos, 1.0f, -1);
        } else {
            FUN_1801989f0(0x294, 0x21, this, NULL, -1, -1);
        }
        m_lit = 1;
        m_1074 = 1.0f;
        getModel(0)->flags |= 1;
        return true;
    }
    if (FUN_1804af670(g_unk_180B6A9B0, 4))
        FUN_1801989f0(0x294, 0x20, this, NULL, 0, -1);
    else
        FUN_1801989f0(0x294, 0x22, this, NULL, 0, -1);
    m_lit = 0;
    m_1074 = 0.0f;
    return true;
}

// FUNCTION: MAIN 0x180224cf0
void ut7c::vf08()
{
    us00::vf08();
    if ((*(unsigned int*)(g_unk_180B205C0 + 0xC9C) & 0x20000) && m_lit == 0) {
        FUN_180198670(this, 0, 2);
        if (FUN_1804af670(g_unk_180B6A9B0, 4)) {
            m_worldPos->y = 1.6f;
            FUN_18019c730(0x294, 0x1F, this, m_worldPos, 1.0f, -1);
        } else {
            FUN_1801989f0(0x294, 0x21, this, NULL, -1, -1);
        }
        m_lit = 1;
        m_1074 = 1.0f;
        getModel(0)->flags |= 1;
    }
}

// FUNCTION: MAIN 0x180224dd0
void ut7c::vf07() {}
