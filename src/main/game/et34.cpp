// et34, et35: animated scenery actors (0x1802ebcb0..0x1802ec240).
#include "game/EtPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

extern UnkBlendMode g_unk_180AF7578;
extern UnkBlendMode g_unk_1807A8BE0;
extern UnkBlendMode g_unk_1807A8BE4;

static_assert(sizeof(et34) == 0x1080, "et34 size");
static_assert(sizeof(et35) == 0x1070, "et35 size");

// FUNCTION: MAIN 0x1802ebcb0
et34::et34() { m_done = 0; m_busy = 0; }

// FUNCTION: MAIN 0x1802ebce0
et34::~et34()
{
    for (int i = 0; i < m_modelCount; i++)
        getModel(i)->flags &= 0xFF7FFFFF;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7578;
    pair.blend0 = g_unk_1807A8BE4;
    setBlendPair(pair);
    m_renderMode = 15;
}

// FUNCTION: MAIN 0x1802ebd70 ??_Get34@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802ebe90
void et34::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    updateBones();
    if (m_busy == 0)
        m_done = FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x1802ebef0
void et34::setMotion(int kind)
{
    m_busy = 0;
    const char* dat;
    switch (kind) {
    case 0:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.35f, 0.0f, 0);
        break;
    case 1:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.35f, 8.0f, 4);
        break;
    case 2:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[4], 0, 0, 1.0f, 0.0f, 0);
        break;
    case 3:
        dat = (const char*)m_E80;
        FUN_1804b9b70(this, (unsigned char*)dat + DatRof64(dat)[4], 0, 0, 1.0f, 0.0f, 0);
        break;
    }
    m_done = FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x1802ec010
et35::et35() {}

// FUNCTION: MAIN 0x1802ec040
et35::~et35()
{
    for (int i = 0; i < m_modelCount; i++)
        getModel(i)->flags &= 0xFF7FFFFF;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7578;
    pair.blend0 = g_unk_1807A8BE4;
    setBlendPair(pair);
    m_renderMode = 15;
}

// FUNCTION: MAIN 0x1802ec0d0 ??_Get35@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802ec1f0
void et35::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    updateBones();
}

// NONMATCHING: m_flags update is a memory and/or here (original loads, btr, or, stores).
// FUNCTION: MAIN 0x1802ebdb0
unsigned char et34::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        unsigned int flags = m_flags;
        flags &= 0xFFFFEFFF;
        flags |= 0x1000003;
        m_flags = flags;
        for (int i = 0; i < m_modelCount; i++)
            getModel(i)->flags |= 0xA00000;
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF7578;
        pair.blend0 = g_unk_1807A8BE0;
        setBlendPair(pair);
        m_renderMode = 7;
        m_distance = 5;
        m_D8C = 2;
        updateBones();
        return true;
    }
    return false;
}

// NONMATCHING: m_flags update is a memory and/or here (original loads, btr, or, stores).
// FUNCTION: MAIN 0x1802ec110
unsigned char et35::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        unsigned int flags = m_flags;
        flags &= 0xFFFFEFFF;
        flags |= 0x1000003;
        m_flags = flags;
        for (int i = 0; i < m_modelCount; i++)
            getModel(i)->flags |= 0xA00000;
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF7578;
        pair.blend0 = g_unk_1807A8BE0;
        setBlendPair(pair);
        m_renderMode = 7;
        m_distance = 5;
        m_D8C = 2;
        updateBones();
        return true;
    }
    return false;
}
