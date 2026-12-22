// ut76: keeps the value of g_unk_180B6B318 (0x180224ba0..0x180224be0; constructor and ??_G inline elsewhere).
#include "game/SetPieces.h"

static_assert(sizeof(ut76) == 0x1080, "ut76 size");

// FUNCTION: MAIN 0x180224ba0
unsigned char ut76::init()
{
    m_value = g_unk_180B6B318;
    g_unk_180B6B318 = 0;
    return us00::init();
}

// FUNCTION: MAIN 0x180224bc0
void ut76::vf16() { g_unk_180B6B318 = 0; }

// FUNCTION: MAIN 0x180224bd0
void ut76::vf07() { g_unk_180B6B318 = m_value; }
