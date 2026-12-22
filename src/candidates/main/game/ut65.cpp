// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut65.cpp. Not built.

// A straight beam from bone `index` (2 or 3), stretched up to `length` and stopped by the ground.
// CANDIDATE: MAIN 0x180221190
// NONMATCHING: same calls, constants and stores (raw audit). The original pushes rsi/rdi and keeps the
// parameter home slots free; ours saves them in home slots, which shifts the frame. Sibling scopes for
// the two beam-end computations reproduce the shared stack slots; the 1/(scale*10) product operand order
// differs (compound and explicit-temporary forms tried).
void ut65::beam(unsigned char index, unsigned char* state, short* timer, float length)
{
    typedef wk::math::cVec::Array4 Position;
    cObj* player = FUN_1802dbac0();
    cParts* bone = getBone(index);
    switch (*state) {
    case 0:
        *state = 0;
        bone->m_scale.x = 0.0f;
        bone->m_scale.y = 0.0f;
        bone->m_scale.z = 3.5f;
        bone->m_rot.x = 1.4660766f;
        *timer = 0;
        m_beamEnd[index - 2] = *bone->m_worldPos;
        break;
    case 1: {
        if (*timer == (*timer / 6) * 6 && *timer >= 18)
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x9E, this, 0, 0, 0);
        ++*timer;
        bone->m_scale.z = length;
        bone->m_scale.x = (1.0f - bone->m_scale.x) * 0.05f + bone->m_scale.x;
        bone->m_scale.y = (1.0f - bone->m_scale.y) * 0.05f + bone->m_scale.y;
        wk::math::cMatrix rotation;
        {
            wk::math::cVec end(0.0f, 0.0f, m_scale.z * 100.0f * length, 1.0f);
            wk::math::cVec rot(bone->m_rot);
            rot.y = FUN_18013f2e0(rot.y + m_rot.y + getBone(1)->m_E0.y);
            FUN_1801bcfa0(&rotation, &rot, 0);
            end *= rotation;
            end += *bone->m_worldPos;
            if (FUN_18045b640(&end, bone->m_worldPos, &end, 0, NULL, NULL)) {
                UnkEffectParam param;
                param.m_pos = end;
                FUN_1801989f0(0x27D, 1, NULL, &param, -1, -1);
                if (*timer == (*timer / 6) * 6)
                    g_unk_180B4DFF0.FUN_18044e530(3, 0xA4,
                        reinterpret_cast<const wk::math::cVec*>(&end.operator Position&()), 0, 0, 0);
            }
            const wk::math::cVec* from = bone->m_worldPos;
            const float distance = sqrtf((end.x - from->x) * (end.x - from->x) + (end.y - from->y) * (end.y - from->y) +
                                         (end.z - from->z) * (end.z - from->z));
            bone->m_scale.z = distance / 10.0f;
            bone->m_scale.z *= 1.0f / (m_scale.z * 10.0f);
            if (bone->m_scale.z > length)
                bone->m_scale.z = length;
        }
        bone->m_rot.x = FUN_18013f2e0(bone->m_rot.x - 0.02617994f);
        if (g_unk_180B6B240 == 0x208) {
            if (-0.17453292f > bone->m_rot.x)
                *state = 2;
        } else {
            if (-0.34906584f > bone->m_rot.x)
                *state = 2;
        }
        {
            wk::math::cVec end(0.0f, 0.0f, m_scale.z * 100.0f * bone->m_scale.z, 1.0f);
            wk::math::cVec rot(bone->m_rot);
            rot.y = FUN_18013f2e0(rot.y + m_rot.y + getBone(1)->m_E0.y);
            FUN_1801bcfa0(&rotation, &rot, 0);
            end *= rotation;
            end += *bone->m_worldPos;
            FUN_1802dd1a0(this, bone->m_worldPos, &end, 6.0f, 2, 300, 0x80, 10);
            wk::math::cVec* last = &m_beamEnd[index - 2];
            wk::math::cVec step = end - *last;
            step *= 0.333f;
            if (bone->m_rot.x > 0.0f) {
                wk::math::cVec to(end);
                to.y = player->m_worldPos->y + 2.0f;
                if (to.y > end.y + 30.0f)
                    to.y = end.y + 30.0f;
                wk::math::cVec from(*last);
                from.y = player->m_worldPos->y + 2.0f;
                if (from.y > end.y + 30.0f)
                    from.y = end.y + 30.0f;
                FUN_1802dd1a0(this, &from, &to, 6.0f, 2, 300, 0x80, 10);
            }
            *last = end;
        }
        break;
    }
    case 2:
        *state = 3;
    case 3:
        bone->m_scale.x = (0.0f - bone->m_scale.x) * 0.2f + bone->m_scale.x;
        bone->m_scale.y = (0.0f - bone->m_scale.y) * 0.2f + bone->m_scale.y;
        bone->m_scale.z = (0.0f - bone->m_scale.z) * 0.2f + bone->m_scale.z;
        if (bone->m_scale.z < 0.01f)
            *state = 0;
        break;
    }
}

// A beam that starts aimed at the player and sweeps by `*angle` (down to -120 degrees).
// CANDIDATE: MAIN 0x1802217f0
// NONMATCHING: same calls, constants and stores (raw audit); frame layout (rbp offset, saved xmm6 slot)
// and stack-slot assignment of the target/rotation locals differ.
void ut65::sweepBeam(unsigned char index, unsigned char* state, short* timer, float* angle)
{
    typedef wk::math::cVec::Array4 Position;
    cObj* player = FUN_1802dbac0();
    cParts* bone = getBone(index);
    wk::math::cVec target;
    switch (*state) {
    case 0: {
        *state = 0;
        bone->m_scale.x = 0.0f;
        bone->m_scale.y = 0.0f;
        bone->m_scale.z = 3.5f;
        target = *player->getBone(0)->m_worldPos;
        target.y = m_worldPos->y;
        float yaw;
        float pitch;
        FUN_1802de0a0(bone->m_worldPos, 0.0f, 0.0f, &target, 3.1415927f, 1.4835298f, &yaw, &pitch);
        bone->m_rot.x = pitch;
        bone->m_rot.y = FUN_18013f2e0(yaw + 1.0471976f - m_rot.y - getBone(1)->m_E0.y);
        *angle = 0.0f;
        *timer = 0;
        break;
    }
    case 1: {
        if (*timer == (*timer / 6) * 6 && *timer >= 18)
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x9E, this, 0, 0, 0);
        ++*timer;
        bone->m_scale.z = 6.5f;
        bone->m_scale.x = (1.0f - bone->m_scale.x) * 0.1f + bone->m_scale.x;
        bone->m_scale.y = (1.0f - bone->m_scale.y) * 0.1f + bone->m_scale.y;
        wk::math::cMatrix rotation;
        {
            wk::math::cVec end(0.0f, 0.0f, m_scale.z * 100.0f * 6.5f, 1.0f);
            wk::math::cVec rot(bone->m_rot);
            rot.y = FUN_18013f2e0(rot.y + m_rot.y + getBone(1)->m_E0.y);
            FUN_1801bcfa0(&rotation, &rot, 0);
            end *= rotation;
            end += *bone->m_worldPos;
            if (FUN_18045b640(&end, bone->m_worldPos, &end, 0, NULL, NULL)) {
                UnkEffectParam param;
                param.m_pos = end;
                FUN_1801989f0(0x27D, 1, NULL, &param, -1, -1);
                if (*timer == (*timer / 6) * 6)
                    g_unk_180B4DFF0.FUN_18044e530(3, 0xA4,
                        reinterpret_cast<const wk::math::cVec*>(&end.operator Position&()), 0, 0, 0);
            }
            const wk::math::cVec* from = bone->m_worldPos;
            const float distance = sqrtf((end.x - from->x) * (end.x - from->x) + (end.y - from->y) * (end.y - from->y) +
                                         (end.z - from->z) * (end.z - from->z));
            bone->m_scale.z = distance / 10.0f;
            bone->m_scale.z *= 1.0f / (m_scale.z * 10.0f);
            if (bone->m_scale.z > 6.5f)
                bone->m_scale.z = 6.5f;
        }
        bone->m_rot.y = FUN_18013f2e0(bone->m_rot.y - 0.015707962f);
        *angle -= 0.015707962f;
        if (*angle < -2.0943952f)
            *state = 2;
        {
            wk::math::cVec end(0.0f, 0.0f, m_scale.z * 100.0f * bone->m_scale.z, 1.0f);
            wk::math::cVec rot(bone->m_rot);
            rot.y = FUN_18013f2e0(rot.y + m_rot.y + getBone(1)->m_E0.y);
            FUN_1801bcfa0(&rotation, &rot, 0);
            end *= rotation;
            end += *bone->m_worldPos;
            FUN_1802dd1a0(this, bone->m_worldPos, &end, 2.0f, 2, 150, 0x80, 10);
        }
        break;
    }
    case 2:
        *state = 3;
    case 3:
        bone->m_scale.x = (0.0f - bone->m_scale.x) * 0.2f + bone->m_scale.x;
        bone->m_scale.y = (0.0f - bone->m_scale.y) * 0.2f + bone->m_scale.y;
        bone->m_scale.z = (0.0f - bone->m_scale.z) * 0.2f + bone->m_scale.z;
        if (bone->m_scale.z < 0.01f)
            *state = 0;
        break;
    }
}

// CANDIDATE: MAIN 0x180222040
// NONMATCHING: EQUIV; the `or` of m_flags is scheduled one instruction earlier.
void ut65::deathMotion()
{
    switch (m_motionStep) {
    case 0: {
        m_motionStep = 1;
        m_beamState[0] = 2;
        m_beamState[1] = 2;
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[5]), NULL, 0, 1.0f, 0.0f, 0);
        m_sensor.FUN_180166f40(0);
        m_flags &= ~0x100u;
    }
    case 1:
        if (FUN_1804b9c80(this))
            m_motionStep = 2;
        break;
    case 2:
        m_color.w -= 0.05f;
        if (m_color.w < 0.0f) {
            m_motionStep = 3;
            m_flags |= 2;
            m_color.w = 0.0f;
        }
        break;
    }
}

// Type 2: turn bone 1 toward the player (300 units), fire the second beam once aimed.
// CANDIDATE: MAIN 0x180222500
// NONMATCHING: EQUIV; rbx saved in home slot +0x18 (original +0x20).
void ut65::think2()
{
    wk::math::cVec position(getBone(1)->m_world.v[3]);
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = position - *player->m_worldPos;
    const float distanceSq = delta.squareMag();
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        m_E3C = 0;
    case 1:
        m_motionStep = 2;
    case 2:
        if (FUN_1802dacb0(m_worldPos, m_rot.y, player->m_worldPos, 1.3962634f) && distanceSq < 90000.0f) {
            float yaw;
            float pitch;
            FUN_1802de0a0(&position, m_rot.y, m_rot.x, player->m_worldPos, 3.1415927f, 3.1415927f, &yaw, &pitch);
            if (yaw < -1.2217305f)
                yaw = -1.2217305f;
            else if (yaw > 1.2217305f)
                yaw = 1.2217305f;
            if (pitch < -0.7853982f)
                pitch = -0.7853982f;
            else if (pitch > 0.7853982f)
                pitch = 0.7853982f;
            const float turn = FUN_1802da570(yaw, getBone(1)->m_E0.y, 0.3f, 0.006981317f);
            getBone(1)->m_E0.y = turn;
            if (FUN_1802dacb0(&position, FUN_18013f2e0(getBone(1)->m_E0.y + m_rot.y), player->m_worldPos,
                              0.017453292f))
                m_motionStep = 3;
        }
        break;
    case 3:
        m_motionStep = 4;
        if (m_beamState[1])
            break;
        m_beamState[1] = 1;
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA3, this, 0, 0, 0);
    case 4:
        if (!m_beamState[1])
            m_motionStep = 1;
        break;
    }
    beam(2, &m_beamState[0], &m_beamTimer[0], 8.0f);
    beam(3, &m_beamState[1], &m_beamTimer[1], 8.0f);
}

