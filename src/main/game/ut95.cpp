// ut95: sensor-opened gate without effect (0x180228a40..0x180229060).
#include "game/SetPieces.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut95) == 0x1100, "ut95 size");

// FUNCTION: MAIN 0x180228a40
ut95::ut95()
{
    m_eventFlag = 0xFFFFFFFF;
    m_10DC = -1;
    m_10E0 = -1;
    m_10E4 = -1;
    m_10F0 = -1;
}

// FUNCTION: MAIN 0x180228aa0
ut95::~ut95() { m_sensor.FUN_180167030(); }

// FUNCTION: MAIN 0x180228af0 ??_Gut95@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180228b70
unsigned char ut95::init()
{
    if (!cObjSimple::init())
        return false;
    m_distanceBias = -1;
    return true;
}

// FUNCTION: MAIN 0x180228ba0
void ut95::vf08()
{
    if (FlagCheck(17))
        return;
    switch (m_state) {
    case 0:
        vf09();
        break;
    case 1:
        think();
        break;
    case 4:
        vf10();
        break;
    case 5:
        vf15();
        break;
    }
}

// FUNCTION: MAIN 0x180228bf0
void ut95::vf09()
{
    m_flags |= 2;
    m_sensor.FUN_180167110(15, 0x100000, 0, 0, 50, &m_world, this);
    m_10DC = m_E38;
    m_10E0 = m_E7A;
    m_noEffect = m_E7B != 0;
    m_sensor.m_40 = 0x4000;
    m_sound = 0x13;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x180228e40
void ut95::open()
{
    if (m_10DC != -1)
        FUN_1802dfe00(m_10DC, false);
    if (m_10E0 != -1)
        FUN_18045ae30(m_10E0, 1);
    if (m_10E4 != -1)
        FUN_18049f520(g_unk_180B66800, (unsigned char)m_10E4, false);
    if (m_10F0 != -1)
        FUN_1803edf90(g_unk_180AF75A0, (unsigned short)m_10F0);
    m_sensor.FUN_180166f40(0);
}

// FUNCTION: MAIN 0x180228ec0
void ut95::close()
{
    if (m_10DC != -1)
        FUN_1802dfe00(m_10DC, true);
    if (m_10E0 != -1)
        FUN_180467bc0(m_10E0, 1);
    if (m_10E4 != -1)
        FUN_18049f520(g_unk_180B66800, (unsigned char)m_10E4, false);
    m_sensor.FUN_180166f40(1);
    if (m_eventFlag != 0xFFFFFFFF)
        FUN_1801707c0(m_eventFlag);
    if (!m_noEffect)
        spawnEffect();
    m_state = 1;
    m_motionMode = 2;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x180228f60
void ut95::spawnEffect() { UnkEffectParam param; }

// FUNCTION: MAIN 0x180228fe0
void ut95::set(unsigned int eventFlag, int item, int sound, int door, int map)
{
    m_eventFlag = eventFlag;
    m_10E4 = item;
    if (door != -2)
        m_10DC = door;
    if (map != -2)
        m_10E0 = map;
    if (item != -1)
        FUN_18049f520(g_unk_180B66800, (unsigned char)m_10E4, true);
    m_sound = sound;
}
