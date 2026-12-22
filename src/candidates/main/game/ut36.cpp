// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut36.cpp. Not built.

// CANDIDATE: MAIN 0x180219f90
// NONMATCHING: saved registers, block layout and call setup differ in the
// twelve-state controller. Tried conditional vs branch speed stores and both
// collision-branch orders; bitwise hit aggregation reproduces the original ORs.
// Raw assembly checked for thresholds, flags, motion indices and player fixup.
void ut36::proximityMotion()
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = *player->m_worldPos - *m_worldPos;
    delta.y = 0.0f;
    float distanceSq = delta.squareMag();
    wk::math::cMatrix inverse;
    wk::math::cMatrix::Inverse(inverse, m_world);
    wk::math::cVec position;
    position = *player->m_worldPos * inverse;
    unsigned short& hit = *(unsigned short*)&m_E3E[0];
    short& done = *(short*)&m_E3E[2];
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[3]), NULL, 4, 1.0f, 0.0f, 0);
        // fall through
    case 1:
        if (FUN_18023b750(g_unk_1809C1F50))
            m_motionSpeed = 0.2f;
        else
            m_motionSpeed = 1.0f;
        FUN_1804b9c80(this);
        if (m_E38 == 0) {
            if ((*(unsigned int*)(g_unk_180B205C0 + 0x81C) & 0x100) && distanceSq < 22500.0f)
                m_motionStep = 2;
            if (g_unk_180B6B2A0[9] & 0x4000000)
                m_motionStep = 6;
        } else if (distanceSq < 22500.0f) {
            m_motionStep = 2;
        }
        break;
    case 2:
        m_motionStep = 3;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[4]), NULL, 4, 1.5f, 0.0f, 0);
        *(unsigned int*)m_E3E = 0;
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x158, this, 0, 0, 0);
        // fall through
    case 3: {
        if (FUN_18023b750(g_unk_1809C1F50)) {
            m_motionSpeed = 0.05f;
            if (done)
                m_motionStep = 6;
        } else {
            m_motionSpeed = 1.5f;
        }
        if (FUN_1804b9c80(this) && !done) {
            done = 1;
            FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[7]), NULL, 0x10, 1.0f, 0.0f, 0);
            if (g_unk_180B6B240 == 0x207 && (*(unsigned int*)(g_unk_180B205C0 + 0x824) & 0x4000000))
                FUN_180170830(0x260046);
        }
        if (distanceSq > 28900.0f) {
            m_motionStep = 4;
            if (g_unk_180B6B240 == 0x207 && !FlagCheck(97) &&
                (*(unsigned int*)(g_unk_180B205C0 + 0x81C) & 0x100))
                FUN_180170830(0x260045);
        }
        if (m_E38 == 0 && (g_unk_180B6B2A0[9] & 0x4000000))
            m_motionStep = 6;
        if (position.z > 40.0f) {
            int a = FUN_1802dc7b0(0, getBone(14)->m_worldPos, 35.0f, 0, 150, 0x80, 35, 0);
            int b = FUN_1802dc7b0(0, getBone(15)->m_worldPos, 35.0f, 0, 150, 0x80, 35, 0);
            int c = FUN_1802dc7b0(0, getBone(3)->m_worldPos, 35.0f, 0, 150, 0x80, 35, 0);
            int d = FUN_1802dc7b0(0, getBone(9)->m_worldPos, 35.0f, 0, 150, 0x80, 35, 0);
            if ((a | b | c | d) != 0) {
                if (position.z < 50.0f) {
                    wk::math::cMatrix::Inverse(inverse, m_world);
                    position.z = 50.0f;
                    position = position * m_world;
                    player->m_worldPos->x = position.x;
                    player->m_worldPos->z = position.z;
                    ((cObjBase*)player)->m_lastPos.x = position.x;
                    ((cObjBase*)player)->m_lastPos.z = position.z;
                }
                if (g_unk_180B6B240 == 0x20E) {
                    hit = 1;
                    m_motionStep = 4;
                }
            }
        } else {
            hit |= FUN_1802dc7b0(0, getBone(14)->m_worldPos, 25.0f, 0, 150, 0x80, 60, 0);
            hit |= FUN_1802dc7b0(0, getBone(15)->m_worldPos, 25.0f, 0, 150, 0x80, 60, 0);
            hit |= FUN_1802dc7b0(0, getBone(3)->m_worldPos, 25.0f, 0, 150, 0x80, 60, 0);
            hit |= FUN_1802dc7b0(0, getBone(9)->m_worldPos, 25.0f, 0, 150, 0x80, 60, 0);
            if (hit)
                m_motionStep = 4;
        }
        break;
    }
    case 4:
        m_motionStep = 5;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[5]), NULL, 4, 1.0f, 0.0f, 0);
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x158, this, 0, 0, 0);
        // fall through
    case 5:
        if (FUN_18023b750(g_unk_1809C1F50)) {
            m_motionSpeed = 0.05f;
        } else {
            m_motionSpeed = 1.0f;
            if (!hit && distanceSq < 22500.0f)
                m_motionStep = 2;
        }
        if (FUN_1804b9c80(this))
            m_motionStep = 0;
        if (m_E38 == 0 && (g_unk_180B6B2A0[9] & 0x4000000))
            m_motionStep = 6;
        return;
    case 6:
        m_motionStep = 7;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[4]), NULL, 8, 2.0f, 0.0f, 0);
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x158, this, 0, 0, 0);
        // fall through
    case 7:
        if (FUN_18023b750(g_unk_1809C1F50))
            m_motionSpeed = 0.2f;
        else
            m_motionSpeed = 2.0f;
        if (FUN_1804b9c80(this))
            m_motionStep = 8;
        if (!(g_unk_180B6B2A0[9] & 0x4000000))
            m_motionStep = 4;
        return;
    case 8:
        m_motionStep = 9;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[7]), NULL, 8, 2.0f, 0.0f, 0);
        // fall through
    case 9:
        if (FUN_18023b750(g_unk_1809C1F50))
            m_motionSpeed = 0.2f;
        else
            m_motionSpeed = 2.0f;
        if (FUN_1804b9c80(this))
            m_motionStep = 10;
        if (!(g_unk_180B6B2A0[9] & 0x4000000))
            m_motionStep = 4;
        break;
    case 10:
        m_motionStep = 11;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[5]), NULL, 8, 2.0f, 0.0f, 0);
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x158, this, 0, 0, 0);
        // fall through
    case 11:
        if (FUN_18023b750(g_unk_1809C1F50))
            m_motionSpeed = 0.2f;
        else
            m_motionSpeed = 2.0f;
        if (FUN_1804b9c80(this))
            m_motionStep = 6;
        if (!(g_unk_180B6B2A0[9] & 0x4000000))
            m_motionStep = 4;
        return;
    default:
        return;
    }
    if ((m_soundTimer & 31) == 0 && !FlagCheck(98))
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xD4, this, 0, 0, 0);
    ++m_soundTimer;
}

// CANDIDATE: MAIN 0x18021aa80
// NONMATCHING: registers, block layout and switch-table bytes differ. Compared
// conditional/branch speed stores and reversed collision branches; thresholds,
// cooldown, hit aggregation and motion transitions checked in raw assembly.
void ut36::cooldownMotion()
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = *player->m_worldPos - *m_worldPos;
    delta.y = 0.0f;
    float distanceSq = delta.squareMag();
    wk::math::cMatrix inverse;
    wk::math::cMatrix::Inverse(inverse, m_world);
    wk::math::cVec position;
    position = *player->m_worldPos * inverse;
    unsigned short& hit = *(unsigned short*)&m_E3E[0];
    short& done = *(short*)&m_E3E[2];
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[3]), NULL, 4, 1.0f, 0.0f, 0);
        // fall through
    case 1:
        if (FUN_18023b750(g_unk_1809C1F50))
            m_motionSpeed = 0.2f;
        else
            m_motionSpeed = 1.0f;
        FUN_1804b9c80(this);
        if (!m_cooldown) {
            if (distanceSq < 22500.0f)
                m_motionStep = 2;
        } else {
            --m_cooldown;
        }
        if ((m_soundTimer & 31) == 0 && !FlagCheck(98))
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xD4, this, 0, 0, 0);
        ++m_soundTimer;
        break;
    case 2:
        m_motionStep = 3;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[4]), NULL, 4, 1.5f, 0.0f, 0);
        *(unsigned int*)m_E3E = 0;
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x158, this, 0, 0, 0);
        // fall through
    case 3: {
        if (FUN_18023b750(g_unk_1809C1F50)) {
            m_motionSpeed = 0.05f;
            if (done)
                m_motionStep = 4;
        } else {
            m_motionSpeed = 1.5f;
        }
        if (FUN_1804b9c80(this) && !done) {
            done = 1;
            FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[7]), NULL, 0x10, 1.0f, 0.0f, 0);
        }
        if ((m_soundTimer & 31) == 0 && !FlagCheck(98))
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xD4, this, 0, 0, 0);
        ++m_soundTimer;
        if (distanceSq > 28900.0f)
            m_motionStep = 4;
        if (position.z > 40.0f) {
            int a = FUN_1802dc7b0(0, getBone(14)->m_worldPos, 35.0f, 0, 150, 0x80, 35, 0);
            int b = FUN_1802dc7b0(0, getBone(15)->m_worldPos, 35.0f, 0, 150, 0x80, 35, 0);
            int c = FUN_1802dc7b0(0, getBone(3)->m_worldPos, 35.0f, 0, 150, 0x80, 35, 0);
            int d = FUN_1802dc7b0(0, getBone(9)->m_worldPos, 35.0f, 0, 150, 0x80, 35, 0);
            if ((a | b | c | d) == 0)
                return;
            if (g_unk_180B6B240 != 0x20E)
                return;
            hit = 1;
        } else {
            hit |= FUN_1802dc7b0(0, getBone(14)->m_worldPos, 25.0f, 0, 150, 0x80, 60, 0);
            hit |= FUN_1802dc7b0(0, getBone(15)->m_worldPos, 25.0f, 0, 150, 0x80, 60, 0);
            hit |= FUN_1802dc7b0(0, getBone(3)->m_worldPos, 25.0f, 0, 150, 0x80, 60, 0);
            hit |= FUN_1802dc7b0(0, getBone(9)->m_worldPos, 25.0f, 0, 150, 0x80, 60, 0);
            if (!hit)
                return;
        }
        m_motionStep = 4;
        break;
    }
    case 4:
        m_motionStep = 5;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[5]), NULL, 4, 1.0f, 0.0f, 0);
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x158, this, 0, 0, 0);
        // fall through
    case 5:
        if (hit)
            m_cooldown = 90;
        if (FUN_18023b750(g_unk_1809C1F50)) {
            m_motionSpeed = 0.05f;
        } else {
            m_motionSpeed = 1.0f;
            if (!hit && distanceSq < 22500.0f)
                m_motionStep = 2;
        }
        if (FUN_1804b9c80(this))
            m_motionStep = 0;
        break;
    }
}

