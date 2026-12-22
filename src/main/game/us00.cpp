// us00: generic set-piece actor (main.dll object 0x180212600..0x180212e70, see include/game/us00.h).
#include "game/us00.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/SetManager.h"

// FUNCTION: MAIN 0x180212600
us00::us00()
{
}

// FUNCTION: MAIN 0x180212630
us00::~us00()
{
    if ((unsigned int)(m_E88 - 0x870) <= 0x1F || (unsigned int)(m_E88 - 0xFA0) <= 0x5F) {
        if (DatFindEntry2(m_E80, "EFF", 0) != NULL)
            FUN_180199eb0(g_unk_180799B50, FUN_18019a000(m_E88));
    }
}

// FUNCTION: MAIN 0x1802126b0 ??_Gus00@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180212aa0
void us00::vf16()
{
    if ((unsigned int)(m_E88 - 0xF70) <= 0x2F) {
        const int id = m_E88;
        cModelRecord* record;
        if (id == 0xF74 || id == 0xF80 || id == 0xF84 || id == 0xF87 || id == 0xF88)
            record = getModel(2);
        else
            record = getModel(0);
        const float* color = g_unk_18079E2F0;
        if (m_E88 == 0xF72)
            color = g_unk_18079E2F8;
        if (record != NULL) {
            if (FUN_1804af670(g_unk_180B6A9B0, 1)) {
                record->color2.x = 1.0f;
                record->color2.y = 1.0f;
                record->color2.z = 1.0f;
            } else {
                record->color2.x = color[0];
                record->color2.y = color[1];
                record->color2.z = color[2];
            }
            record->color2.w = 1.0f;
        }
    }
    if (m_E88 == 0x875 && (*(unsigned int*)(g_unk_180B205C0 + 0x3BC) & 0x1000)) {
        cModelRecord* record = getModel(0);
        record->scrollV += 0.01f;
        if (record->scrollV > 1.0f)
            record->scrollV -= 1.0f;
    }
    if (m_E88 == 0xFB0) {
        if (g_unk_180B205C0[0x760] & 1) {
            cModelRecord* record = getModel(1);
            if (record != NULL)
                record->flags |= 1;
            record = getModel(2);
            if (record != NULL)
                record->flags &= ~1;
        } else {
            cModelRecord* record = getModel(1);
            if (record != NULL)
                record->flags &= ~1;
            record = getModel(2);
            if (record != NULL)
                record->flags |= 1;
        }
    }
    if ((unsigned int)(m_E88 - 0xF76) <= 1) {
        if (FUN_1804af670(g_unk_180B6A9B0, 4)) {
            clearFlag800000(false);
        } else {
            m_color.x = 1.0f;
            m_color.y = 1.0f;
            m_color.z = 1.0f;
            clearFlag800000(true);
        }
    }
    if ((unsigned int)(m_E88 - 0xFE5) <= 1 || m_E88 == 0xF83) {
        const int count = m_modelCount;
        for (int i = 0; i < count; i++)
            getModel(i)->flags |= 0x20000;
    }
    if (m_E88 == 0xF03) {
        m_D79 = 0xFF;
        m_alpha = 0xFF;
        m_drawRange = 3000;
        m_fadeRange = 0;
    }
}

// Ambient sounds of some ids (in some game mode 2 they are muted, see flag 126).
// FUNCTION: MAIN 0x180212ce0
void us00::playSounds()
{
    int id = m_E88;
    if (id == 0xF07 || id == 0xF0B || id == 0xF0D || id == 0xF31 || id == 0xF38 || id == 0xF39 || id == 0xF64 ||
        id == 0xF65 || id == 0xF66 || id == 0xF67 || id == 0xF68 || id == 0xF69 || id == 0xF80 || id == 0xF81 ||
        id == 0xF82 || id == 0xF84 || id == 0xF85 || id == 0xF86 || id == 0xF87 || id == 0xF88 || id == 0xFE0 ||
        id == 0xFE3 || id == 0xFE4 || id == 0xFE7 || id == 0xFE8 || id == 0xFE9 || id == 0xFEA || id == 0xFEB ||
        id == 0xFED) {
        if (g_unk_180B66360 == 2 && !FlagCheck(126)) {
            m_D78 = 0xFF;
        } else {
            cObj* player = FUN_1802dbac0();
            short range = player->m_distance;
            if (m_E88 == 0xF0D) {
                range -= 50;
                if (range < 20)
                    range = 20;
            }
            FUN_1802dc3b0(3, this, (unsigned short)m_distance, range, 60);
        }
    }
    id = m_E88;
    if (id == 0xF15 || id == 0xF16 || id == 0xF2C || id == 0xF2D || id == 0xF2E || id == 0xF71) {
        if (!FlagCheck(98) && !(g_unk_180B66360 == 2 && !FlagCheck(126)))
            FUN_1802dc3b0(2, this, (unsigned short)m_distance, 90, 30);
    }
    if ((m_E88 == 0xF40 || m_E88 == 0xF45) && !FlagCheck(98) && !(g_unk_180B66360 == 2 && !FlagCheck(126)))
        FUN_1802dc3b0(2, this, (unsigned short)m_distance, 90, 30);
}

// NONMATCHING: EQUIV; the state byte is held in ecx instead of edx (switch and if/else tried).
// FUNCTION: MAIN 0x180212a40
void us00::vf08()
{
    playSounds();
    switch (m_state) {
    case 1:
        vf16();
        break;
    case 4:
        cObjBase::vf10();
        break;
    }
    m_lastPos = *m_worldPos;
    updateBones();
}
