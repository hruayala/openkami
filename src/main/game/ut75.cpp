// ut75: hides the player during a scene (0x180224b60; constructor and ??_G are inline elsewhere).
#include "game/SetPieces.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut75) == 0x1070, "ut75 size");

// FUNCTION: MAIN 0x180224b60
void ut75::vf16()
{
    if (g_unk_1807A9C20->m_22 && g_unk_1807A9C20->m_25) {
        FUN_1802dbac0()->m_flags |= 2;
        return;
    }
    if (g_unk_1807A9C20->m_24)
        FUN_1802dbac0()->m_flags &= ~2;
}
