// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut3b.cpp. Not built.

// CANDIDATE: MAIN 0x18021be10
// NONMATCHING: register homes, effect-choice setup and immediate/field
// fingerprints differ. Tried separate/shared effect calls, local signed ticks,
// remainder vs quotient equality, and preinitialized effect/id locals. Kept the
// closest shared-call form; flags, timers, effects and three sensor toggles audited.
void ut3b::think()
{
    cModelRecord* model = getModel(0);
    short& timer = *(short*)&m_E3E[0];
    short& soundTimer = *(short*)&m_E3E[2];
    switch (m_motionMode) {
    case 0: {
        unsigned short random = FUN_1801bd6d0();
        soundTimer = 0;
        m_E3C = (random & 3) + 8;
        *(unsigned int*)((char*)m_atariData2 + 0x64) |= 1;
        model->flags &= ~1u;
        m_motionMode = 1;
    }
        // fall through
    case 1: {
        int effect;
        if (distanceToPlayer() < g_unk_18079E300 * 10.0f) {
            m_sensors[0].FUN_180166f40(1);
            m_sensors[1].FUN_180166f40(1);
            m_sensors[2].FUN_180166f40(1);
            effect = 0;
        } else {
            m_sensors[0].FUN_180166f40(0);
            m_sensors[1].FUN_180166f40(0);
            m_sensors[2].FUN_180166f40(0);
            effect = -1;
            if (!(m_flags & 0x200000) && m_distance <= m_drawRange)
                effect = 1;
        }
        short tick = m_E3C - 1;
        m_E3C = tick;
        if (tick <= 0) {
            m_E3C = 8;
            int id = 1;
            if (effect != 0) {
                if (effect != 1)
                    goto sensor;
                id = 2;
            }
            FUN_1801989f0(0x253, id, this, NULL, -1, -1);
        }
    sensor:
        unsigned __int64 hit = m_sensor.m_50;
        if (hit & 0xF0)
            m_motionMode = 2;
        if ((hit >> 8) & 1)
            m_motionMode = 2;
        if ((hit >> 9) & 1)
            m_motionMode = 4;
        if (m_E38 == 0) {
            if ((int)soundTimer == ((int)soundTimer / 30) * 30)
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0x170, this, 0, 0, 0);
            ++soundTimer;
        }
        return;
    }
    case 2:
        if (g_unk_180B6B240 == 0x107)
            FUN_180170830(0x8002A);
        model->flags |= 1;
        *(unsigned int*)((char*)m_atariData2 + 0x64) &= ~1u;
        timer = 90;
        m_motionMode = 3;
        m_sensors[0].FUN_180166f40(0);
        m_sensors[1].FUN_180166f40(0);
        m_sensors[2].FUN_180166f40(0);
        // fall through
    case 3:
        if (!(m_flags & 0x200000) && m_distance <= m_drawRange) {
            short tick = m_E3C - 1;
            m_E3C = tick;
            if (tick <= 0) {
                m_E3C = 8;
                FUN_1801989f0(0x253, 2, this, NULL, -1, -1);
            }
        }
        --timer;
        if (timer <= 0)
            m_motionMode = 0;
        return;
    case 4:
        *(unsigned int*)((char*)m_atariData2 + 0x64) &= ~1u;
        m_motionMode = 5;
        m_sensors[0].FUN_180166f40(0);
        m_sensors[1].FUN_180166f40(0);
        m_sensors[2].FUN_180166f40(0);
        return;
    }
}

