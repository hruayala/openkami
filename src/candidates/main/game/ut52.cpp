// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut52.cpp. Not built.

// CANDIDATE: MAIN 0x18021d750
// NONMATCHING: EQUIV; saved registers use home slots +0x10/+0x18 (ours +0x08/+0x10) and the sound calls order
// their r9/stack argument stores differently. Case 3 written before case 2 makes case 3 own the shared timeout tail;
// the m_E38 checks are switches; the null-partner store is the else branch.
void ut52::update()
{
    if (m_partner != NULL) {
        int state = FUN_180334120(m_partner);
        if (m_partnerState != state) {
            switch (state) {
            case 0:
                if (m_partnerState == 4 && m_motionMode == 4)
                    FUN_180334560(m_partner, 1);
                break;
            case 1:
                m_motionMode = 4;
                break;
            case 2:
                m_timer = 90;
                m_motionMode = 2;
                break;
            }
        }
        m_partnerState = state;
    } else {
        m_partnerState = 4;
    }
    m_scroll = 0.0f;
    switch (m_motionMode) {
    case 0:
        m_motionMode = 1;
        break;
    case 1:
        if (m_worldPos->y > m_topY)
            m_worldPos->y = m_topY;
        break;
    case 3:
        if (--m_timer < 0) {
            if (m_partner != NULL)
                FUN_180334560(m_partner, 1);
            m_timer = 0;
            m_scroll = 0.0f;
            m_motionMode = 4;
            break;
        }
        goto done;
    case 2:
        if (-0.3f > m_velocityY)
            m_velocityY = -0.3f;
        fall(1.5f);
        m_scroll = m_velocityY * 1.5f / 200.0f;
        if (m_bottomY > m_worldPos->y) {
            if (m_partner != NULL) {
                FUN_180334650(m_partner);
                FUN_180334560(m_partner, 0);
            }
            g_unk_180B663D4 = 0.0f;
            g_unk_180B663C8 = 5.0f;
            g_unk_180B663D0 = 0.9f;
            g_unk_180B663CC = 1.0471976f;
            g_unk_180B663D8 = 5;
            m_worldPos->y = m_bottomY;
            m_timer = 30;
            m_scroll = 0.0f;
            m_velocityY = 0.0f;
            m_soundOn = 0;
            g_unk_180B4DFF0.FUN_18044e470(3, 0x167, -1, -1, 0, 0, 0);
            g_unk_180B4DFF0.FUN_18044e470(3, 0xEF, -1, -1, 0, 0, 0);
            m_motionMode = 3;
            goto done;
        }
        if (--m_timer < 0) {
            if (m_partner != NULL) {
                FUN_180334650(m_partner);
                FUN_180334560(m_partner, 1);
            }
            m_timer = 0;
            m_scroll = 0.0f;
            m_motionMode = 4;
            break;
        }
        if (m_soundOn == 0) {
            m_soundTimer = 30;
            m_soundOn = 1;
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x165, this, 0, 0, 0);
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x166, this, 0, 0, 0);
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xFF, this, 0, 0, 0);
            FUN_180170830(0x10006A);
        }
        if (--m_soundTimer < 0) {
            m_soundTimer = 30;
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x166, this, 0, 0, 0);
        }
        switch (m_E38) {
        case 0:
            if (g_unk_180B6B240 == 0x110)
                FUN_180170830(0x10006E);
            break;
        case 1:
            if (g_unk_180B6B240 == 0x110)
                FUN_180170830(0x10006F);
            break;
        }
        goto done;
    case 4:
        if (m_partnerState != 3) {
            m_worldPos->y += 1.0f;
            m_scroll = 0.005f;
        }
        if (m_worldPos->y > m_topY) {
            if (m_partner != NULL)
                FUN_180334560(m_partner, 0);
            m_worldPos->y = m_topY;
            m_scroll = 0.0f;
            m_velocityY = 0.0f;
            m_soundOn = 0;
            if (m_topY != m_bottomY)
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0x167, this, 0, 0, 0);
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xEF, this, 0, 0, 0);
            m_motionMode = 1;
            switch (m_E38) {
            case 0:
                if (g_unk_180B6B240 == 0x110)
                    FUN_1801707c0(0x100032);
                break;
            case 1:
                if (g_unk_180B6B240 == 0x110)
                    FUN_1801707c0(0x100035);
                break;
            }
        } else {
            if (m_soundOn == 0) {
                m_soundTimer = 30;
                m_soundOn = 1;
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0x165, this, 0, 0, 0);
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0x166, this, 0, 0, 0);
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0xEE, this, 0, 0, 0);
            }
            if (--m_soundTimer < 0) {
                m_soundTimer = 30;
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0x166, this, 0, 0, 0);
            }
            switch (m_E38) {
            case 0:
                if (g_unk_180B6B240 == 0x110)
                    FUN_180170830(0x100032);
                break;
            case 1:
                if (g_unk_180B6B240 == 0x110)
                    FUN_180170830(0x100035);
                break;
            }
        }
        goto done;
    default:
        goto done;
    }
    m_velocityY = 0.0f;
done:
    scrollUvs();
}

