// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut2d.cpp. Not built.

// CANDIDATE: MAIN 0x180219570
// NONMATCHING: switch/call setup and saved-register scheduling differ. The
// signed sensor offset shares -70 with Set_EX; unsigned and signed argument
// shapes were compared, and the effect-parameter initialization was audited.
void ut2d::vf09()
{
    void* effect = DatFindEntry2(m_E80, "EFF", 0);
    switch (getE88()) {
    case 0x82D: m_effectBank = 0x245; break;
    case 0x845: m_effectBank = 0x25D; break;
    case 0x84D: m_effectBank = 0x265; goto hitVolume;
    case 0x84E: m_effectBank = 0x266;
    hitVolume:
        m_hitVolume.Set_EX(this, 0xFF, 30, 30, 1, 0, -70, 0, 0);
        m_flags |= 0x100;
        m_sensor.FUN_180167110(30, 0x200000, 0, -70, 0, &m_world, this);
        m_sensor.m_40 = 7;
        break;
    case 0x893: m_effectBank = 0x2AB; break;
    }
    if (effect)
        FUN_180199e50(g_unk_180799B50, m_effectBank, effect);
    UnkEffectParam param;
    m_effectOn = 0;
    param.m_40 = m_scale.x;
    param.m_flags = 0x10;
    if (m_E38 == 0)
        FUN_1801989f0(m_effectBank, 1, this, &param, -1, -1);
    m_flags |= 0x800000;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

