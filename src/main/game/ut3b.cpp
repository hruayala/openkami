// ut3b: sensor-controlled two-collision effect actor (0x18021ba10..0x18021c150).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut3b) == 0x1290, "ut3b size");

// FUNCTION: MAIN 0x18021ba10
ut3b::ut3b()
{
    m_atariData = NULL;
    m_atariData2 = NULL;
}

// FUNCTION: MAIN 0x18021ba90
ut3b::~ut3b()
{
    FUN_180199eb0(g_unk_180799B50, 0x253);
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    FUN_18045b050(m_atariData2);
    wk::mem::_MemoryFree(m_atariData2);
}

// FUNCTION: MAIN 0x18021bb30 ??_Gut3b@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18021bc60
void ut3b::vf08()
{
    if (FlagCheck(17))
        return;
    FUN_1802dc3b0(1, this, (unsigned short)m_distance, 60, 20);
    switch (m_state) {
    case 0: vf09(); break;
    case 1: think(); break;
    case 4: vf10(); break;
    case 5: vf15(); break;
    }
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x18021bd10
void ut3b::vf09()
{
    m_sensor.FUN_180167110(30, 0x200000, 0, 0, 0, &m_world, this);
    m_sensor.m_40 = 0x3F0;
    m_sensors[0].FUN_180167110(30, 0x80000200, 0, 60, 0, &m_world, this);
    m_sensors[1].FUN_180167110(30, 0x80000200, 0, 120, 0, &m_world, this);
    m_sensors[2].FUN_180167110(30, 0x80000200, 0, 180, 0, &m_world, this);
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x18021bb70
// NONMATCHING: EQUIV; only world-pointer/data-pointer scheduling differs at
// the second collision call after comparing nested and named archive pointers.
unsigned char ut3b::init()
{
    char* dat = (char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (!load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0))
        return false;
    dat = (char*)m_E80;
    FUN_180199e50(g_unk_180799B50, 0x253, dat + DatRof64(dat)[5]);
    dat = (char*)m_E80;
    m_flags |= 0x800000;
    void* ak = dat + DatRof64(dat)[3];
    m_atariData = FUN_18045ae60(ak, &m_world, 2, this, m_D90);
    dat = (char*)m_E80;
    ak = dat + DatRof64(dat)[4];
    m_atariData2 = FUN_18045ae60(ak, &m_world, 2, this, m_D90);
    return true;
}
