// ut6f: texture-scrolling object (0x180224a30..0x180224b60).
#include "game/SetPieces.h"
#include "game/GameFlags.h"
#include "auto/d2auto.h"
#include "game/F6Rd.h"

static_assert(sizeof(ut6f) == 0x1070, "ut6f size");

// FUNCTION: MAIN 0x180224a30
ut6f::ut6f() {}

// FUNCTION: MAIN 0x180224a60
ut6f::~ut6f() {}

// FUNCTION: MAIN 0x180224a70 ??_Gut6f@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180224ab0
void ut6f::vf08()
{
    if (FlagCheck(17) || (m_flags & 2))
        return;
    for (unsigned int i = 0; i < 6; i++) {
        cModelRecord* record = getModel(i);
        if (record) {
            const float u = F6RK(g_unk_18079E360[i]) + record->scrollU;   // F6: UV scroll per 30 Hz frame
            record->scrollU = u;
            if (u > 1.0f)
                record->scrollU = u - 1.0f;
        }
    }
    updateBones();
}

// FUNCTION: MAIN 0x180224b50
void ut6f::vf09() { m_flags |= 0x800000; }
