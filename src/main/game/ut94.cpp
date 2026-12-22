// ut94: two-pose object switched by world (0x180228700..0x180228a40).
#include "game/SetPieces.h"
#include "game/Common.h"

static_assert(sizeof(ut94) == 0x1080, "ut94 size");

// FUNCTION: MAIN 0x180228700
ut94::ut94() {}

// FUNCTION: MAIN 0x180228730
ut94::~ut94() {}

// FUNCTION: MAIN 0x180228740 ??_Gut94@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180228780
unsigned char ut94::init()
{
    if (!loadModel())
        return false;
    m_mode = 0;
    m_mode2 = 2;
    return true;
}

// FUNCTION: MAIN 0x1802287c0
void ut94::vf08()
{
    switch (m_state) {
    case 1:
        update();
        break;
    case 4:
        vf10();
        break;
    }
    updateBones();
}

// FUNCTION: MAIN 0x180228800
void ut94::update()
{
    int mode = m_mode;
    if (FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) == 4)
        mode = m_mode2;
    switch (mode) {
    case 0:
        showFirst();
        break;
    case 1:
        showSecond();
        break;
    case 2:
        showSecondB();
        break;
    }
    FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x180228890
void ut94::vf07() {}

// FUNCTION: MAIN 0x1802288a0
void ut94::showFirst()
{
    FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 5, 1.0f, 0.0f, 0);
    getModel(0)->flags &= ~1;
    getModel(1)->flags |= 1;
}

// FUNCTION: MAIN 0x180228920
void ut94::showSecondB()
{
    FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 1), NULL, 5, 1.0f, 0.0f, 0);
    getModel(0)->flags |= 1;
    getModel(1)->flags &= ~1;
}

// FUNCTION: MAIN 0x1802289a0
void ut94::showSecond()
{
    FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 5, 1.0f, 0.0f, 0);
    getModel(0)->flags |= 1;
    getModel(1)->flags &= ~1;
}

// FUNCTION: MAIN 0x180228a20
void ut94::setMode(int mode) { m_mode = mode; }

// FUNCTION: MAIN 0x180228a30
void ut94::setMode2(int mode) { m_mode2 = mode; }
