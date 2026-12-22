// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut0c.cpp. Not built.

// NONMATCHING: EQUIV; saved-register home slots are one slot earlier and sound argument setup is reordered. Switch fall-through retained; effect depth is 22 despite the local z store of 12.
// CANDIDATE: MAIN 0x180215ac0
void ut0c::burst()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[8]), 4, 1.0f, 0);
        getModel(1)->flags &= ~1u;
        m_E3C = 0;
        m_motionStep = 1;
    }
    case 1:
        if (FUN_1804b9c80(this)) {
            m_state = 1;
            m_motionMode = 0;
            m_motionStep = 0;
            m_E37 = 0;
        }
        if (m_E3C-- == 0) {
            wk::math::cVec pos;
            for (int i = 0; i < m_targetCount; ++i) {
                pos.z = 12.0f;
                pos.x = (float)(short)g_unk_18067AAF0[m_order[i]][0];
                pos.y = (float)(short)g_unk_18067AAF0[m_order[i]][1];
                FUN_18019c850(0x224, 4, this, pos.x, pos.y, 22.0f, 1.0f, -1);
            }
            g_unk_180B4DFF0.FUN_18044e470(3, 0x13C, -1, -1, 0, 0, 0);
        }
    }
}

// NONMATCHING: EQUIV; scalar camera-shake stores are scheduled differently. Direct-call, scalar-global and member-pointer-call shapes tried (the latter emits the original direct helper call).
// CANDIDATE: MAIN 0x180216330
void ut0c::reward()
{
    switch (m_motionStep) {
    case 0: {
        void (ut0c::*create)() = &ut0c::createCollision;
        (this->*create)();
        char* dat = (char*)m_E80;
        const unsigned __int64* rof = DatRof64(dat);
        FUN_1804ba080(this, (unsigned char*)(dat + rof[7]), dat + rof[12], 4, 1.0f, 0.0f, 0);
        m_motionStep = 1;
    }
    case 1:
        if (FUN_1804b9c80(this)) {
            spawnReward(0);
            for (int n = 20; n != 0; --n)
                spawnReward(1);
            m_state = 1;
            m_motionMode = 0;
            m_motionStep = 0;
            m_E37 = 0;
        } else if (testF32(1)) {
            g_unk_180B663C8 = 5.0f;
            g_unk_180B663CC = 1.0471976f;
            g_unk_180B663D0 = 0.9f;
            g_unk_180B663D4 = 0.0f;
            g_unk_180B663D8 = 5;
        }
        break;
    }
}

// NONMATCHING: index reloads, saved-rdi home slot, countdown and argument scheduling differ. if/else, switch and named-index shapes tried.
// CANDIDATE: MAIN 0x180215e90
void ut0c::sequence()
{
    switch (m_motionStep) {
    case 0: {
        if (m_atariData)
            *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[4]), 0, 1.0f, 0);
        FUN_1804b9c80(this);
        m_motionStep = 2;
        m_E3C = 1;
        break;
    }
    case 1: {
        if (m_E3C-- == 0) {
            m_state = 1;
            m_motionMode = 0;
            m_motionStep = 0;
            m_E37 = 0;
        }
        break;
    }
    default: {
        if (m_E3C-- == 0) {
            wk::math::cVec pos;
            pos.x = (float)(short)g_unk_18067AAF0[m_order[m_motionStep - 2]][0];
            pos.z = 12.0f;
            pos.y = (float)(short)g_unk_18067AAF0[m_order[m_motionStep - 2]][1];
            FUN_18019c850(0x224, 1, this, pos.x, pos.y, 22.0f, 1.0f, -1);
            g_unk_180B4DFF0.FUN_18044e470(0, 0x54, -1, -1, 0, 0, 0);
            ++m_motionStep;
            m_E3C = 10;
            if (m_motionStep - 2 == m_targetCount) {
                m_motionStep = 1;
                m_E3C = 40;
            }
        }
    }
    }
}

// NONMATCHING: EQUIV; three saved-register home slots are one slot earlier. Pointer-countdown and indexed sensor loops tried; indexed loop restores register allocation.
// CANDIDATE: MAIN 0x180216140
void ut0c::disappear()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        const unsigned __int64* rof = DatRof64(dat);
        FUN_1804ba080(this, (unsigned char*)(dat + rof[10]), dat + rof[11], 4, 1.0f, 0.0f, 0);
        FUN_1801989f0(0x224, 3, this, NULL, -1, -1);
        g_unk_180B4DFF0.FUN_18044e470(3, 0x133, -1, -1, 0, 0, 0);
        m_motionStep = 1;
    }
    case 1:
        if (FUN_1804b9c80(this))
            m_motionStep = 2;
        break;
    case 2:
        m_color.w -= 0.03f;
        if (m_color.w < 0.0f) {
            m_flags |= 2;
            m_color.w = 0.0f;
            if (m_atariData)
                *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
            for (int i = 0; i < 16; ++i)
                m_sensors[i].FUN_180167030();
            m_motionStep = 3;
        }
        break;
    }
}

// NONMATCHING: EQUIV; shuffled-index registers and sensor-argument scheduling differ. Pointer countdown, indexed loop and reversed-swap shapes tried.
// CANDIDATE: MAIN 0x180215900
void ut0c::vf09()
{
    getModel(1)->flags |= 1;
    for (unsigned int i = 0; i < 16; ++i)
        m_order[i] = (unsigned char)i;
    for (int i = 0; i < 16; ++i)
        m_sensors[i].FUN_180167030();
    for (unsigned __int64 n = 30; n != 0; --n) {
        unsigned char a = FUN_1801bd480();
        unsigned char b = FUN_1801bd480();
        unsigned char tmp = m_order[a & 15];
        m_order[a & 15] = m_order[b & 15];
        m_order[b & 15] = tmp;
    }
    for (int i = 0; i < m_targetCount; ++i) {
        const unsigned short* target = g_unk_18067AAF0[m_order[i]];
        m_sensors[i].FUN_180167110(4, 0x200000, target[0], target[1], 12, &m_world, this);
    }
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// NONMATCHING: EQUIV; saved-register home slots/argument scheduling differ. Switch fall-through retained; effect depth is 22 despite the local z store of 12.
// CANDIDATE: MAIN 0x180215c90
void ut0c::delayedBurst()
{
    switch (m_motionStep) {
    case 0: {
        if (m_atariData)
            *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[4]), 4, 1.0f, 0);
        FUN_1804b9c80(this);
        m_motionStep = 1;
        m_E3C = 10;
        break;
    }
    case 1:
        if (m_E3C-- == 0) {
            wk::math::cVec pos;
            for (int i = 0; i < m_targetCount; ++i) {
                pos.z = 12.0f;
                pos.x = (float)(short)g_unk_18067AAF0[m_order[i]][0];
                pos.y = (float)(short)g_unk_18067AAF0[m_order[i]][1];
                FUN_18019c850(0x224, 1, this, pos.x, pos.y, 22.0f, 1.0f, -1);
            }
            m_motionStep = 2;
            m_E3C = 30;
        }
        break;
    case 2:
        if (m_E3C-- == 0) {
            char* dat = (char*)m_E80;
            FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[6]), 4, 1.0f, 0);
            m_motionStep = 3;
        }
    case 3:
        FUN_1804b9c80(this);
        break;
    }
}

// NONMATCHING: shuffle registers, loop alignment and sensor argument scheduling differ. Pointer countdown, indexed loop and reversed-swap shapes tried.
// CANDIDATE: MAIN 0x1802168c0
void ut0c::shuffleSensors()
{
    for (int i = 0; i < 16; ++i)
        m_sensors[i].FUN_180167030();
    for (unsigned __int64 n = 30; n != 0; --n) {
        unsigned char a = FUN_1801bd480();
        unsigned char b = FUN_1801bd480();
        unsigned char tmp = m_order[a & 15];
        m_order[a & 15] = m_order[b & 15];
        m_order[b & 15] = tmp;
    }
    for (int i = 0; i < m_targetCount; ++i) {
        const unsigned short* target = g_unk_18067AAF0[m_order[i]];
        m_sensors[i].FUN_180167110(4, 0x200000, target[0], target[1], 12, &m_world, this);
    }
}

