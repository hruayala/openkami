// ut0f: shared-texture set piece (0x180216c20..0x180216db0).
#include "game/SetPieces.h"
#include "game/GameFlags.h"

static_assert(sizeof(ut0f) == 0x1070, "ut0f size");

// FUNCTION: MAIN 0x180216c20
ut0f::ut0f() {}

// FUNCTION: MAIN 0x180216c50
ut0f::~ut0f() {}

// FUNCTION: MAIN 0x180216c60 ??_Gut0f@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180216ca0
void ut0f::vf08()
{
    if (FlagCheck(17))
        return;
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180216ce0
void ut0f::vf09()
{
    hide();
    if (m_E38 == 0) {
        cModelRecord* record = getModel(0);
        if (record) {
            hx::Texture* texture = FUN_180436640(g_unk_180B21800, 1, 0);
            record->flags |= 0x2000000;
            record->texture5F0 = texture;
            show();
        }
    }
    m_flags |= 0x800000;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x180216d60
void ut0f::setSharedTexture()
{
    cModelRecord* record = getModel(0);
    if (record) {
        hx::Texture* texture = FUN_180436640(g_unk_180B21800, 1, 0);
        record->flags |= 0x2000000;
        record->texture5F0 = texture;
        show();
    }
}
