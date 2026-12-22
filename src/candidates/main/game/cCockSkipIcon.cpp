// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cCockSkipIcon.cpp. Not built.

// CANDIDATE: MAIN 0x1804068b0
void cCockSkipIcon::move()
{
    cCockBase::move();
    bool wasZero = m_68 == 0;
    m_68 = 0;
    COCK_AT(char, 0x35) = wasZero;
    m_visible = wasZero;
    FUN_1801b54e0(m_layout);
    int device = lastDevice();
    UnkIconQuery q;
    if (device != m_70) {
        m_70 = device;
        q.m_pad = g_unk_180B6AC48;
        q.m_controlType = GetGlobalPad().m_controlType;
        q.m_layout = m_layout;
        FUN_180145350(&q, 0xF0, 0x1A);
    }
    q.m_pad = g_unk_180B6AC48;
    q.m_controlType = GetGlobalPad().m_controlType;
    q.m_layout = m_layout;
    short icon = FUN_1801452b0(&q, 0x1A);
    if (icon != m_74) {
        FUN_180145350(&q, 0xF0, 0x1A);
        m_74 = (unsigned char)icon;
    }
    if (m_6C != GetGlobalPad().m_controlType) {
        m_6C = GetGlobalPad().m_controlType;
        q.m_pad = g_unk_180B6AC48;
        q.m_controlType = GetGlobalPad().m_controlType;
        q.m_layout = m_layout;
        FUN_180145350(&q, 0xF0, 0x1A);
    }
    unsigned char respect = *(unsigned char*)&g_unk_180B6AC5C;
    if (m_76 != respect) {
        m_76 = respect;
        if (*(unsigned char*)&g_unk_180B6AC5C == 0) {
            float* p = (float*)(FUN_1801b4af0(m_layout, 0) + 0x20);
            *p = *p - 64.0f;
        } else {
            float* p = (float*)(FUN_1801b4af0(m_layout, 0) + 0x20);
            *p = *p + 64.0f;
        }
    }
}

