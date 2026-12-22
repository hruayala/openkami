// main.dll 0x180287830..0x180287c00: em40, em41, em46.
#include "game/emParts.h"
#include "game/Common.h"
#include "game/F6Hand.h"

int FUN_18048bc00(void* selector);
char FUN_18048bbb0(void* selector);
extern unsigned char g_unk_180B65ED0[];

// FUNCTION: MAIN 0x180287830
void em40::vf08()
{
    if (m_state == 4)
        vf10();
    updateBones();
    m_trail[0].FUN_1801ba350(0, 0.0f);
    m_trail[1].FUN_1801ba350(0, 0.0f);
    m_trail[2].FUN_1801ba350(0, 0.0f);
    if (F6H_EVERY(1, !(g_unk_180B6AC20 & 1))) {   // F6: UV scroll step every 2 30 Hz frames
        cModelRecord* record = getModel(1);
        float scroll[4][2] = {
            {0.0f, 0.0f},
            {0.5f, 0.0f},
            {0.0f, 0.5f},
            {0.5f, 0.5f},
        };
        record->scrollU = scroll[m_scrollStep][0];
        record->scrollV = scroll[m_scrollStep][1];
        m_scrollStep = (m_scrollStep + 1) & 3;
    }
}

// FUNCTION: MAIN 0x180287a50
void em41::vf08()
{
    if (m_state == 4)
        vf10();
    m_lastPos = *m_worldPos;
    updateBones();
    m_trail.FUN_1801ba350(0, 0.0f);
    if (F6H_EVERY(1, !(g_unk_180B6AC20 & 1))) {   // F6: UV scroll step every 2 30 Hz frames
        cModelRecord* record = getModel(3);
        float scroll[4][2] = {
            {0.0f, 0.0f},
            {0.5f, 0.0f},
            {0.0f, 0.5f},
            {0.5f, 0.5f},
        };
        record->scrollU = scroll[m_scrollStep][0];
        record->scrollV = scroll[m_scrollStep][1];
        m_scrollStep = (m_scrollStep + 1) & 3;
    }
}

// FUNCTION: MAIN 0x180287b60
void em46::vf08()
{
    cObjSimple::vf08();
    m_trail.FUN_1801baa20(0, 0.0f);
    if (F6H_EVERY(1, !(g_unk_180B6AC20 & 1))) {   // F6: UV scroll step every 2 30 Hz frames
        cModelRecord* record = getModel(3);
        float scroll[4][2] = {
            {0.0f, 0.0f},
            {0.5f, 0.0f},
            {0.0f, 0.5f},
            {0.5f, 0.5f},
        };
        record->scrollU = scroll[m_scrollStep][0];
        record->scrollV = scroll[m_scrollStep][1];
        m_scrollStep = (m_scrollStep + 1) & 3;
    }
}
