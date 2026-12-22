// ut5c: eight-sensor effect actor with per-type controllers (0x18021e630..0x180220070).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut5c) == 0x1400, "ut5c size");

// FUNCTION: MAIN 0x18021e630
ut5c::ut5c() {}

// FUNCTION: MAIN 0x18021e690
ut5c::~ut5c()
{
    m_sensors[0].FUN_180167030();
    m_sensors[1].FUN_180167030();
    m_sensors[2].FUN_180167030();
    m_sensors[3].FUN_180167030();
    m_sensors[4].FUN_180167030();
    m_sensors[5].FUN_180167030();
    if (type() != 5) {
        m_sensors[6].FUN_180167030();
        m_sensors[7].FUN_180167030();
    }
    FUN_180199eb0(g_unk_180799B50, 0x274);
}

// FUNCTION: MAIN 0x18021e770 ??_Gut5c@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18021e7b0
void ut5c::kill()
{
    disableSensors();
    FUN_18035a780(this);
    m_state = 3;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x18021e7e0
void ut5c::vf08()
{
    if (FlagCheck(17))
        return;
    m_lastPos = *m_worldPos;
    if (m_state == 1)
        (this->*g_unk_18079E318[m_E38])();
    m_rot.y = g_unk_180B66390.y;
    updateBones();
}

// FUNCTION: MAIN 0x18021ff30
void ut5c::think() { (this->*g_unk_18079E318[m_E38])(); }

// FUNCTION: MAIN 0x18021ff50
void ut5c::disableSensors()
{
    m_flags |= 2;
    if (type() != 5) {
        m_sensors[0].FUN_180166f40(0);
        m_sensors[1].FUN_180166f40(0);
        m_sensors[2].FUN_180166f40(0);
        m_sensors[3].FUN_180166f40(0);
        m_sensors[4].FUN_180166f40(0);
        m_sensors[5].FUN_180166f40(0);
        m_sensors[6].FUN_180166f40(0);
        return;
    }
    m_sensors[0].FUN_180166f40(0);
    m_sensors[1].FUN_180166f40(0);
    m_sensors[2].FUN_180166f40(0);
}

// FUNCTION: MAIN 0x180220000
void ut5c::showModel() { m_flags &= ~2u; }

// FUNCTION: MAIN 0x180220010
void ut5c::playMotion(int index)
{
    unsigned char* motion = (unsigned char*)DatFindEntry2(m_E80, "MOT", index);
    if (motion != NULL)
        FUN_1804ba080(this, motion, NULL, 5, 1.0f, 0.0f, 0);
}

// FUNCTION: MAIN 0x18021f9e0
// NONMATCHING: the last type-5 sensor call loads r9 before rcx and param.m_70 is stored from an immediate (ours:
// edi). Branch order (type != 5 first) and the read-modify-write of m_withEffect match.
void ut5c::vf09()
{
    FUN_1804b9c80(this);
    updateBones();
    FUN_180199e50(g_unk_180799B50, 0x274, DatFindEntry2(m_E80, "EFF", 0));
    if (type() != 5) {
        m_sensors[0].FUN_180167110(40, 0x10000, 0, -20, 0, &getBone(0)->m_world, this);
        m_sensors[1].FUN_180167110(40, 0x10000, 0, -20, 0, &getBone(1)->m_world, this);
        m_sensors[2].FUN_180167110(40, 0x10000, 0, -80, 0, &getBone(0)->m_world, this);
        m_sensors[3].FUN_180167110(40, 0x10000, 0, -80, 0, &getBone(1)->m_world, this);
        m_sensors[4].FUN_180167110(80, 0x10000, 0, -35, 0, &getBone(0)->m_world, this);
        m_sensors[5].FUN_180167110(80, 0x10000, 0, -35, 0, &getBone(1)->m_world, this);
        m_sensors[6].FUN_180167110((unsigned char)(m_scale.y * 40.0f), 0x10000, 0, 0, 0, &getBone(0)->m_world,
                                   this);
        m_sensors[7].FUN_180167110(60, 0x10000, 0, 0, 0, &getBone(0)->m_world, NULL);
    } else {
        m_sensors[0].FUN_180167110(60, 0x10000, 0, -20, 0, &getBone(0)->m_world, this);
        m_sensors[1].FUN_180167110(64, 0x10000, 0, -45, 0, &getBone(1)->m_world, this);
        m_sensors[2].FUN_180167110(64, 0x10000, 0, -65, 0, &getBone(0)->m_world, this);
        m_sensors[3].FUN_180167110(60, 0x10000, 0, 0, 0, &getBone(0)->m_world, NULL);
        m_sensors[4].FUN_180167110(60, 0x10000, -20, 0, 0, &getBone(0)->m_world, NULL);
        m_sensors[5].FUN_180167110(60, 0x10000, 20, 0, 0, &getBone(0)->m_world, NULL);
    }
    disableSensors();
    getModel(0)->scrollV = 0.0f;
    m_withEffect = 0;
    if (m_E38 & 0x80)
        m_withEffect = 1;
    m_E38 &= ~0x80u;
    if (m_E38 != 3 && m_E38 < 6) {
        m_scale.x = 3.0f;
        m_scale.y = 3.0f;
        m_scale.z = 3.0f;
    }
    if (m_withEffect == 1) {
        UnkEffectParam param;
        param.m_40 = m_scale.x;
        param.m_pos = *m_worldPos;
        FUN_1801989f0(0x274, 4, this, &param, -1, -1);
    } else {
        m_sensors[7].FUN_180166f40(0);
    }
    if (m_E38 != 5)
        m_flags |= 0x10000;
    setFlag200000();
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_drawRange = 20000;
}
