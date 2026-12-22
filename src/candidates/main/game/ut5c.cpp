// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut5c.cpp. Not built.

// CANDIDATE: MAIN 0x18021e850
// NONMATCHING: same calls, stores, constants and state transitions (raw audit). The original builds this frame on
// rbp (push rbp/rsi/rdi) and keeps the sound call's b32 temporary at an EH-tracked slot with a pointer to it; ours
// is rsp-based and passes the value directly. A by-value b32 overload of FUN_18044e530 did not reproduce the
// pointer slot and was reverted. case 2's null-record test is the else branch; the bit-31 wait flag goes through bool.
void ut5c::think0()
{
    typedef wk::math::cVec::Array4 Position;
    cModelRecord* record = getModel(0);
    UnkEffectParam param1;
    UnkEffectParam param2;
    FUN_1804b9c80(this);
    switch (m_motionMode) {
    case 0:
        m_timer = 10;
        m_color.w = 4.0f;
        if (!(g_unk_180B205C0[0x364] & 1))
            g_unk_180B4DFF0.FUN_18044e530(3, 0x15B,
                reinterpret_cast<const wk::math::cVec*>(&m_worldPos->operator Position&()), 0, 0, hx::b32(0));
        param1.m_40 = m_scale.x;
        param1.m_pos = *m_worldPos;
        param2.m_40 = m_scale.x;
        FUN_1801989f0(0x274, 1, this, &param1, -1, -1);
        FUN_1801989f0(0x274, 2, this, &param2, -1, -1);
        playMotion(0);
        m_motionMode++;
        break;
    case 1:
        if (--m_timer < 0) {
            m_motionMode++;
            m_sensors[0].FUN_180166f40(1);
            m_sensors[1].FUN_180166f40(1);
            m_sensors[2].FUN_180166f40(1);
            m_sensors[3].FUN_180166f40(1);
            m_sensors[4].FUN_180166f40(1);
            m_sensors[5].FUN_180166f40(1);
            m_sensors[6].FUN_180166f40(1);
        }
        break;
    case 2:
        m_flags &= ~2u;
        if (record != NULL) {
            record->scrollV += 0.1f;
            if (record->scrollV > 0.5f) {
                record->scrollV = 0.5f;
                m_timer = 20;
                m_color.w = 1.0f;
                m_motionMode++;
            }
        } else {
            m_motionMode++;
        }
        break;
    case 3:
        if (--m_timer < 0) {
            FUN_18035a780(this);
            m_state = 3;
            m_motionMode = 0;
            m_motionStep = 0;
            m_E37 = 0;
        } else {
            m_color.w -= 0.05f;
        }
        break;
    }
}

// CANDIDATE: MAIN 0x18021ebd0
// NONMATCHING: same calls, stores, constants and state transitions (raw audit). The original builds this frame on
// rbp (push rbp/rsi/rdi) and keeps the sound call's b32 temporary at an EH-tracked slot with a pointer to it; ours
// is rsp-based and passes the value directly. A by-value b32 overload of FUN_18044e530 did not reproduce the
// pointer slot and was reverted. case 2's null-record test is the else branch; the bit-31 wait flag goes through bool.
void ut5c::thinkB()
{
    typedef wk::math::cVec::Array4 Position;
    cModelRecord* record = getModel(0);
    UnkEffectParam param1;
    UnkEffectParam param2;
    switch (m_motionMode) {
    case 0:
        m_motionMode++;
        if (record != NULL)
            record->scrollV = 0.0f;
        m_color.w = 3.0f;
        if (!(g_unk_180B205C0[0x364] & 1))
            g_unk_180B4DFF0.FUN_18044e530(3, 0x15B,
                reinterpret_cast<const wk::math::cVec*>(&m_worldPos->operator Position&()), 0, 0, hx::b32(0));
        param2.m_40 = m_scale.x;
        FUN_1801989f0(0x274, 2, this, &param2, -1, -1);
        m_color.w = 1.0f;
        if (m_withEffect) {
            m_timer = 10;
            param1.m_40 = m_scale.x;
            param1.m_pos = *m_worldPos;
            FUN_1801989f0(0x274, 1, this, &param1, -1, -1);
        }
        break;
    case 1:
        m_color.w = (0.0f - m_color.w) * 0.3f + m_color.w;
        if (m_timer == 7)
            m_color.w = 1.0f;
        if (m_timer == 4)
            m_color.w = 1.0f;
        if (--m_timer < 0) {
            m_motionMode++;
            m_sensors[0].FUN_180166f40(1);
            m_sensors[1].FUN_180166f40(1);
            m_sensors[2].FUN_180166f40(1);
            m_sensors[3].FUN_180166f40(1);
            m_sensors[4].FUN_180166f40(1);
            m_sensors[5].FUN_180166f40(1);
            m_sensors[6].FUN_180166f40(1);
        }
        break;
    case 2:
        m_flags &= ~2u;
        if (record != NULL) {
            record->scrollV += 0.1f;
            if (record->scrollV > 0.5f) {
                record->scrollV = 0.5f;
                param1.m_40 = m_scale.x;
                m_timer = (FUN_1801bd480() & 7) + 10;
                m_motionMode++;
            }
        } else {
            m_motionMode++;
        }
        break;
    case 3:
        if (--m_timer < 0)
            m_motionMode = 0;
        break;
    }
}

// CANDIDATE: MAIN 0x18021ef90
// NONMATCHING: same calls, stores, constants and state transitions (raw audit). The original builds this frame on
// rbp (push rbp/rsi/rdi) and keeps the sound call's b32 temporary at an EH-tracked slot with a pointer to it; ours
// is rsp-based and passes the value directly. A by-value b32 overload of FUN_18044e530 did not reproduce the
// pointer slot and was reverted. case 2's null-record test is the else branch; the bit-31 wait flag goes through bool.
void ut5c::thinkC()
{
    typedef wk::math::cVec::Array4 Position;
    cModelRecord* record = getModel(0);
    UnkEffectParam param1;
    UnkEffectParam param2;
    switch (m_motionMode) {
    case 0:
        if (record != NULL)
            record->scrollV = 0.0f;
        if (!(g_unk_180B205C0[0x364] & 1))
            g_unk_180B4DFF0.FUN_18044e530(3, 0x15B,
                reinterpret_cast<const wk::math::cVec*>(&m_worldPos->operator Position&()), 0, 0, hx::b32(0));
        param2.m_40 = m_scale.x;
        FUN_1801989f0(0x274, 2, this, &param2, -1, -1);
        m_color.w = 1.0f;
        m_motionMode++;
        if (m_withEffect) {
            m_timer = 15;
            param1.m_40 = m_scale.x;
            param1.m_pos = *m_worldPos;
            FUN_1801989f0(0x274, 1, this, &param1, -1, -1);
        }
        break;
    case 1:
        m_color.w = (0.0f - m_color.w) * 0.3f + m_color.w;
        if (m_timer == 7)
            m_color.w = 1.0f;
        if (m_timer == 4)
            m_color.w = 1.0f;
        if (--m_timer < 0) {
            m_motionMode++;
            m_sensors[0].FUN_180166f40(1);
            m_sensors[1].FUN_180166f40(1);
            m_sensors[2].FUN_180166f40(1);
            m_sensors[3].FUN_180166f40(1);
            m_sensors[4].FUN_180166f40(1);
            m_sensors[5].FUN_180166f40(1);
            m_sensors[6].FUN_180166f40(1);
        }
        break;
    case 2:
        m_flags &= ~2u;
        if (record != NULL) {
            record->scrollV += 0.1f;
            if (record->scrollV > 0.5f) {
                record->scrollV = 0.5f;
                param1.m_40 = m_scale.x;
                m_timer = (FUN_1801bd480() & 0xF) + 15;
                m_motionMode++;
            }
        } else {
            m_motionMode++;
        }
        break;
    case 3:
        if (--m_timer < 0)
            m_motionMode = 0;
        break;
    }
}

// CANDIDATE: MAIN 0x18021f340
// NONMATCHING: same calls, stores, constants and state transitions (raw audit). The original builds this frame on
// rbp (push rbp/rsi/rdi) and keeps the sound call's b32 temporary at an EH-tracked slot with a pointer to it; ours
// is rsp-based and passes the value directly. A by-value b32 overload of FUN_18044e530 did not reproduce the
// pointer slot and was reverted. case 2's null-record test is the else branch; the bit-31 wait flag goes through bool.
void ut5c::think1()
{
    typedef wk::math::cVec::Array4 Position;
    cModelRecord* record = getModel(0);
    UnkEffectParam param;
    FUN_1804b9c80(this);
    switch (m_motionMode) {
    case 0:
        m_timer = 10;
        m_color.w = 1.7f;
        if (record != NULL)
            record->scrollV = 0.0f;
        if (!(g_unk_180B205C0[0x364] & 1) || FlagCheck(98))
            g_unk_180B4DFF0.FUN_18044e530(3, 0x15B,
                reinterpret_cast<const wk::math::cVec*>(&m_worldPos->operator Position&()), 0, 0, hx::b32(0));
        param.m_40 = m_scale.x;
        FUN_1801989f0(0x274, 2, this, &param, -1, -1);
        playMotion(0);
        m_motionMode++;
        break;
    case 1:
        if (--m_timer < 0) {
            m_motionMode++;
            m_sensors[0].FUN_180166f40(1);
            m_sensors[1].FUN_180166f40(1);
            m_sensors[2].FUN_180166f40(1);
            m_sensors[3].FUN_180166f40(1);
            m_sensors[4].FUN_180166f40(1);
            m_sensors[5].FUN_180166f40(1);
            m_sensors[6].FUN_180166f40(1);
        }
        break;
    case 2:
        m_flags &= ~2u;
        if (record != NULL) {
            record->scrollV += 0.1f;
            if (record->scrollV > 0.5f) {
                record->scrollV = 0.5f;
                m_timer = 20;
                m_color.w = 1.0f;
                m_motionMode++;
            }
        } else {
            m_motionMode++;
        }
        break;
    case 3:
        if (--m_timer < 0) {
            m_timer = (FUN_1801bd480() & 0x1F) + 5;
            m_sensors[0].FUN_180166f40(0);
            m_sensors[1].FUN_180166f40(0);
            m_sensors[2].FUN_180166f40(0);
            m_sensors[3].FUN_180166f40(0);
            m_sensors[4].FUN_180166f40(0);
            m_sensors[5].FUN_180166f40(0);
            m_sensors[6].FUN_180166f40(0);
            m_color.w = 1.0f;
            disableSensors();
            m_motionMode++;
        } else {
            m_color.w -= 0.05f;
        }
        break;
    case 4:
        if (--m_timer < 0)
            m_motionMode = (bool)m_wait ? 5 : 0;
        break;
    case 5:
        if (!(bool)m_wait)
            m_motionMode = 0;
        break;
    }
}

// CANDIDATE: MAIN 0x18021f6d0
// NONMATCHING: same calls, stores, constants and state transitions (raw audit). The original builds this frame on
// rbp (push rbp/rsi/rdi) and keeps the sound call's b32 temporary at an EH-tracked slot with a pointer to it; ours
// is rsp-based and passes the value directly. A by-value b32 overload of FUN_18044e530 did not reproduce the
// pointer slot and was reverted. case 2's null-record test is the else branch; the bit-31 wait flag goes through bool.
void ut5c::think5()
{
    typedef wk::math::cVec::Array4 Position;
    cModelRecord* record = getModel(0);
    UnkEffectParam param;
    FUN_1804b9c80(this);
    switch (m_motionMode) {
    case 0:
        m_timer = 10;
        m_color.w = 1.7f;
        if (record != NULL)
            record->scrollV = 0.0f;
        if (!(g_unk_180B205C0[0x364] & 1) || FlagCheck(98))
            g_unk_180B4DFF0.FUN_18044e530(3, 0x15B,
                reinterpret_cast<const wk::math::cVec*>(&m_worldPos->operator Position&()), 0, 0, hx::b32(0));
        param.m_40 = m_scale.x;
        FUN_1801989f0(0x274, 2, this, &param, -1, -1);
        playMotion(0);
        m_motionMode++;
        break;
    case 1:
        if (--m_timer < 0) {
            m_motionMode++;
            m_sensors[0].FUN_180166f40(1);
            m_sensors[1].FUN_180166f40(1);
            m_sensors[2].FUN_180166f40(1);
        }
        break;
    case 2:
        m_flags &= ~2u;
        if (record != NULL) {
            record->scrollV += 0.1f;
            if (record->scrollV > 0.5f) {
                record->scrollV = 0.5f;
                m_timer = 20;
                m_color.w = 1.0f;
                m_motionMode++;
            }
        } else {
            m_motionMode++;
        }
        break;
    case 3:
        if (--m_timer < 0) {
            m_timer = (FUN_1801bd480() & 0x1F) + 5;
            m_sensors[0].FUN_180166f40(0);
            m_sensors[1].FUN_180166f40(0);
            m_sensors[2].FUN_180166f40(0);
            m_color.w = 1.0f;
            disableSensors();
            m_motionMode++;
        } else {
            m_color.w -= 0.05f;
        }
        break;
    case 4:
        if (--m_timer < 0)
            m_motionMode = (bool)m_wait ? 5 : 0;
        break;
    case 5:
        if (!(bool)m_wait)
            m_motionMode = 0;
        break;
    }
}

