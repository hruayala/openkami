// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utf6.cpp. Not built.

// CANDIDATE: MAIN 0x180235a90
// NONMATCHING: Residual: rbp frame/register allocation, selected-id lifetime, reward cmov and decoded jump tables.
// Boolean-local and per-case event-test shapes tried. All nine states, early returns, timer widths,
// map-specific gates, player warp constants, local/world reward transforms and calls reviewed against asm.
void utf6::map208()
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = *m_worldPos - *player->m_worldPos; float distance = delta.squareMag();
    FUN_18045ae30(m_E38 - 16, 1);
    if (m_gate && !(m_gate->m_flags & 0x10000000)) FUN_180467bc0(m_E38 - 16, 1);
    switch (m_motionStep) {
    case 0: {
        m_motionStep = 1; m_E3C = 0; FUN_180467bc0(m_E38, 1); stopPeers(m_E38);
        if (m_gate) m_gate->close(); if (m_switch) m_switch->reset();
        if (m_E38 == 0xC1) {
            unsigned int count = m_attempts + 1; unsigned char position;
            if (count < 3) position = 0; else { position = 2; if (count < 5) position = 1; }
            relocate(0xC1, position);
        }
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0);
        switch (m_E38) {
        case 0xC0: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x4000)) goto idle; break;
        case 0xC1: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x2000)) goto idle; break;
        case 0xC2: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x1000)) goto idle; break;
        case 0xC3: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x800)) goto idle; break;
        case 0xC4: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x400)) goto idle; break;
        case 0xC5: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x200)) goto idle; break;
        case 0xC6: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x100)) goto idle; break;
        case 0xC7: if (!(*(unsigned char*)(g_unk_180B205C0 + 0x83C) & 0x80)) goto idle; break;
        case 0xCA: if (!(*(unsigned char*)(g_unk_180B205C0 + 0x83C) & 0x40)) goto idle; break;
        default: goto idle;
        }
        getBone(1)->m_localPos->y -= 4; m_motionStep = 7;
    }
    case 1:
    idle:
        m_color.x = 0.7f; m_color.y = 0.7f; m_color.z = 0.7f;
        getModel(1)->flags &= ~1u; if (m_display->isShown()) getModel(1)->flags |= 1;
        if (m_E38 == 0xCA && !FlagCheck(226)) {
            *(unsigned int*)((char*)FUN_1803f2e00(g_unk_1807A8CB0, 4) + 0x24) |= 0x8000;
            *(unsigned int*)((char*)FUN_1803f2e00(g_unk_1807A8CB0, 1) + 0x24) |= 0x8000;
            *(unsigned int*)((char*)FUN_1803f2e00(g_unk_1807A8CB0, 2) + 0x24) |= 0x8000;
        }
        if (m_E38 == 0xC2) FUN_180467bc0(0xF6, 1); if (m_E38 == 0xC3) FUN_180467bc0(0xF7, 1);
        if (distance < 400) {
            m_motionStep = 2; g_unk_180B4DFF0.FUN_18044e3c0(3, 0x83, this, 0, 0, 0);
            getBone(1)->m_localPos->y -= 4;
            if (m_E38 != 0xCA && m_gate) m_gate->open(); if (m_switch) m_switch->trigger();
            short extra = 0; if (m_attempts) extra = m_attempts * 30;
            if (m_display) m_display->play((unsigned char)(m_E38 + 0x40), m_E7A * 30 + 1 + extra);
            short duration = m_E7A * 30 + 1 + extra; m_E3C = duration; *(short*)&m_E3E[0] = duration;
            stopPeers(m_E38); startMarkers(m_E38, extra);
            ++m_attempts; unsigned char count = m_attempts; if (m_attempts > 100) count = 100; m_attempts = count;
            getModel(1)->flags |= 1; FUN_1801989f0(0x30E, 2, this, NULL, -1, -1);
            if (m_E38 == 0xC1) {
                unsigned char position; if (m_attempts < 3) position = 0;
                else { position = 2; if (m_attempts < 5) position = 1; } relocate(0xC1, position);
            }
            if (m_E38 == 0xC2) FUN_18045ae30(0xF6, 1); if (m_E38 == 0xC3) FUN_18045ae30(0xF7, 1);
            if (m_E38 == 0xCA) {
                int id;
                if (m_attempts < 3) { FUN_18023eb30(FUN_1803f2e00(g_unk_1807A8CB0, 4)); id = 4; }
                else if (m_attempts < 5) { FUN_18023eb30(FUN_1803f2e00(g_unk_1807A8CB0, 2)); id = 2; }
                else { FUN_18023eb30(FUN_1803f2e00(g_unk_1807A8CB0, 1)); id = 1; }
                FUN_1803f4e40(g_unk_1807A8CB0, id, 1);
            }
            FUN_180467bc0(m_E38, 1);
        }
        break;
    case 2:
        m_motionStep = 3; m_color.x = 1.1f; m_color.y = 1.1f; m_color.z = 1.1f; *(unsigned int*)&m_E3E[2] = 0;
    case 3: {
        float yaw = FUN_18013f2e0(getBone(1)->m_rot.y - 6.2831855f / (int)*(short*)&m_E3E[0]); getBone(1)->m_rot.y = yaw;
        if (FlagCheck(226) && *(short*)&m_E3E[4] == 0 && m_E38 == 0xCA && m_gate) {
            m_gate->open(); *(short*)&m_E3E[4] = 1; FUN_180170830(0x5A);
        }
        if (m_E3C && --m_E3C == 0) {
            m_motionStep = 4; m_E3C = 30; g_unk_1808909C0.FUN_18016aa00();
            if (m_gate) m_gate->close(); if (m_switch) { m_switch->reset(); m_E3C = 90; }
        }
        if ((int)*(short*)&m_E3E[2] == ((int)*(short*)&m_E3E[2] / 30) * 30)
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xAD, this, 0, 0, 0);
        ++*(short*)&m_E3E[2];
        if (m_completed && m_gate) { m_motionStep = 7; return; }
        if (FUN_1803ce550(player)) {
            m_motionStep = 4; m_E3C = 10; if (m_gate) m_gate->close(); if (m_switch) m_switch->reset(); getBone(1)->m_rot.y = 0;
        }
        if (m_E3C == 90 && !m_completed) g_unk_180B4DFF0.FUN_18044e470(3, 0x169, -1, -1, 0, 0, 0);
        if (m_E3C == 60 && !m_completed) g_unk_180B4DFF0.FUN_18044e470(3, 0x169, -1, -1, 0, 0, 0);
        if (m_E3C == 30) { if (m_completed) goto stepMotion; g_unk_180B4DFF0.FUN_18044e470(3, 0x169, -1, -1, 0, 0, 0); }
        break;
    }
    case 4:
        if (m_E3C-- == 0) { g_unk_1808909C0.FUN_18016aa00(); m_motionStep = 5; startPeers(m_E38); m_E3C = 15; }
        if (m_completed) { if (m_gate) m_motionStep = 7; break; }
        goto checkReward;
    case 5:
        if (m_E3C-- == 0) {
            g_unk_1808909C0.FUN_18016aa00(); m_motionStep = 6; m_E3C = 90; FUN_18045ae30(m_E38, 1); resetMarkers(m_E38);
            if (m_E38 == 0xC0 || m_E38 == 0xC1) m_E3C = 10;
        }
        break;
    case 6:
        if (m_E3C-- == 0 || m_completed) { m_motionStep = 0; getBone(1)->m_localPos->y += 4; }
        if (FUN_1803ce550(player)) {
            m_motionStep = 0; getBone(1)->m_localPos->y += 4;
            if (m_E38 == 0xC1) { wk::math::cVec p(1012, -349.5f, -765, 1); *(wk::math::cVec*)((char*)player + 0x1080) = p;
                *(unsigned int*)((char*)player + 0x1090) = 0xC029C91F; FUN_180481cc0(&g_unk_180B661E0, 0); FUN_180170650(31); }
            if (m_E38 == 0xC2) { wk::math::cVec p(998, 165.5f, -2194, 1); *(wk::math::cVec*)((char*)player + 0x1080) = p;
                *(float*)((char*)player + 0x1090) = 0; FUN_180481cc0(&g_unk_180B661E0, 0); FUN_180170650(31); }
            if (m_E38 == 0xC3) { wk::math::cVec p(799, 0.5f, -555, 1); *(wk::math::cVec*)((char*)player + 0x1080) = p;
                *(float*)((char*)player + 0x1090) = 3.1415927f; FUN_180481cc0(&g_unk_180B661E0, 0); FUN_180170650(31); }
            if (m_E38 == 0xC4) { wk::math::cVec p(1553, 0.5f, -2721, 1); *(wk::math::cVec*)((char*)player + 0x1080) = p;
                *(float*)((char*)player + 0x1090) = -1.5707964f; FUN_180481cc0(&g_unk_180B661E0, 0); FUN_180170650(31); }
            if (m_E38 == 0xC5) { wk::math::cVec p(-793, 350.5f, -1699, 1); *(wk::math::cVec*)((char*)player + 0x1080) = p;
                *(float*)((char*)player + 0x1090) = 0; FUN_180481cc0(&g_unk_180B661E0, 0); FUN_180170650(31); }
        }
        break;
    case 7:
        FUN_180467bc0(m_E38, 1); stopPeers(m_E38); m_motionStep = 8;
        if (m_gate) { m_gate->m_color.y = 5; m_gate->open(); } if (m_switch) m_switch->trigger();
        if (m_E38 == 0xC1) relocate(0xC1, 2);
        if (m_E38 == 0xC2) FUN_180467bc0(0xF6, 1); if (m_E38 == 0xC3) FUN_180467bc0(0xF7, 1);
        switch (m_E38) {
        case 0xC0: FUN_180170830(0x270011); break; case 0xC1: FUN_180170830(0x270012); break;
        case 0xC2: FUN_180170830(0x270013); break; case 0xC3: FUN_180170830(0x270014); break;
        case 0xC4: FUN_180170830(0x270015); break; case 0xC5: FUN_180170830(0x270016); break;
        case 0xC6: FUN_180170830(0x270017); break; case 0xC7: FUN_180170830(0x270018); break;
        case 0xCA: FUN_180170830(0x270019); break;
        }
        getModel(1)->flags |= 1; FUN_1801707c0(0x5A);
    case 8:
        m_color.x = 0.4f; m_color.y = 0.4f; m_color.z = 0.4f;
        if (m_E38 == 0xCA && !FlagCheck(226)) {
            *(unsigned int*)((char*)FUN_1803f2e00(g_unk_1807A8CB0, 4) + 0x24) |= 0x8000;
            *(unsigned int*)((char*)FUN_1803f2e00(g_unk_1807A8CB0, 1) + 0x24) |= 0x8000;
            *(unsigned int*)((char*)FUN_1803f2e00(g_unk_1807A8CB0, 2) + 0x24) |= 0x8000; FUN_1801707c0(0x5A);
        }
    }
    if (!m_completed) {
    checkReward:
        if (m_attempts && m_gate) {
            wk::math::cMatrix inverse; wk::math::cMatrix::Inverse(inverse, m_gate->m_world);
            wk::math::cVec p; p = *player->m_worldPos * inverse;
            wk::math::cVec reward(0, 10, -30, 1); reward = reward * m_gate->m_world;
            if (p.z < -0.0f && p.z > -50 && p.x < 40 && p.x > -40 && p.y < 150 && p.y > -5) {
                m_completed = 1; m_display->hide();
                int amount; if (m_attempts < 2) amount = 15000; else { amount = 10000; if (m_attempts > 3) amount = 5000; }
                FUN_18019db60(&reward, amount, 1); g_unk_180B4DFF0.FUN_18044e3c0(0, 0xB0, this, 0, 0, 0);
            }
        }
    }
stepMotion:
    FUN_1804b9c80(this);
}

// CANDIDATE: MAIN 0x180236a50
// NONMATCHING: Residual: reserved home slots, vector stack placement, address-bound path-table operands,
// reward cmov and jump-table bytes. If/local and switch/event-test shapes tried; all paths and widths reviewed.
void utf6::map20e()
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = *m_worldPos - *player->m_worldPos; float distance = delta.squareMag();
    int* counts = (int*)FUN_1804379a0(g_unk_180B321C0);
    switch (m_motionStep) {
    case 0: {
        m_motionStep = 1; m_E3C = 0; FUN_18045ae30(m_E38 - 8, 1); stopPeers(m_E38);
        if (m_gate) m_gate->close(); if (m_switch) m_switch->reset();
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0);
        switch (m_E38) {
        case 0xC8: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x8FC) & 0x400000)) goto idle; break;
        case 0xC9: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x8FC) & 0x200000)) goto idle; break;
        default: goto idle;
        }
        getBone(1)->m_localPos->y -= 4; m_motionStep = 7;
    }
    case 1:
    idle:
        m_color.x = 0.7f; m_color.y = 0.7f; m_color.z = 0.7f; getModel(1)->flags &= ~1u;
        if (distance < 400) {
            m_motionStep = 2; g_unk_180B4DFF0.FUN_18044e3c0(3, 0x83, this, 0, 0, 0); getBone(1)->m_localPos->y -= 4;
            if (m_gate) m_gate->open(); if (m_switch) m_switch->trigger();
            short extra = 0; if (m_attempts) extra = m_attempts * 30;
            if (m_display) m_display->play((unsigned char)(m_E38 + 0x40), m_E7A * 30 + 1 + extra);
            short duration = m_E7A * 30 + 1 + extra; m_E3C = duration; *(short*)&m_E3E[0] = duration;
            stopPeers(m_E38); startMarkers(m_E38, extra); ++m_attempts; if (m_attempts > 100) m_attempts = 100;
            FUN_18045ae30(m_E38 - 8, 1); getModel(1)->flags |= 1; FUN_1801989f0(0x30E, 2, this, NULL, -1, -1);
            if (m_E38 == 0xC8 && ++counts[1] < 7) {
                FUN_18019d030(); unsigned char index = 0, left = 21;
                do { FUN_18019d480(&g_unk_18079E3B0[index], 1);
                    wk::math::cVec p = g_unk_18079E3B0[index] + g_unk_18079E3B0[index + 1]; p *= 0.5f;
                    FUN_18019d480(&p, 1); ++index; --left;
                } while (left);
            }
            if (m_E38 == 0xC9 && ++counts[2] < 7) {
                FUN_18019d030(); unsigned char index = 0, left = 8;
                do { FUN_18019d480(&g_unk_18079E510[index], 1);
                    wk::math::cVec p = g_unk_18079E510[index] + g_unk_18079E510[index + 1]; p *= 0.5f;
                    FUN_18019d480(&p, 1); ++index; --left;
                } while (left);
            }
        }
        break;
    case 2:
        m_motionStep = 3; m_color.x = 1.1f; m_color.y = 1.1f; m_color.z = 1.1f; *(short*)&m_E3E[2] = 0;
    case 3: {
        float yaw = FUN_18013f2e0(getBone(1)->m_rot.y - 6.2831855f / (int)*(short*)&m_E3E[0]); getBone(1)->m_rot.y = yaw;
        if (m_E3C && --m_E3C == 0) { FUN_18019d030(); m_motionStep = 4; m_E3C = 10;
            if (m_gate) m_gate->close(); if (m_switch) m_switch->reset(); }
        if (m_completed && m_gate) { m_motionStep = 7; return; }
        if ((int)*(short*)&m_E3E[2] == ((int)*(short*)&m_E3E[2] / 30) * 30)
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xAD, this, 0, 0, 0);
        ++*(short*)&m_E3E[2];
        if (m_E3C == 90 && !m_completed) g_unk_180B4DFF0.FUN_18044e470(3, 0x169, -1, -1, 0, 0, 0);
        if (m_E3C == 60 && !m_completed) g_unk_180B4DFF0.FUN_18044e470(3, 0x169, -1, -1, 0, 0, 0);
        if (m_E3C == 30 && !m_completed) g_unk_180B4DFF0.FUN_18044e470(3, 0x169, -1, -1, 0, 0, 0);
        break;
    }
    case 4:
        if (m_E3C-- == 0) { m_motionStep = 5; startPeers(m_E38); m_E3C = 1; }
        if (m_completed && m_gate) m_motionStep = 7;
        break;
    case 5:
        if (player->m_state == 1 && player->m_motionMode <= 2) FUN_180467bc0(m_E38 - 8, 1);
        if (m_E3C-- == 0) { m_E3C = 30; m_motionStep = 6; FUN_18045ae30(m_E38, 1); resetMarkers(m_E38); }
        break;
    case 6:
        if (m_E3C-- == 0) { m_motionStep = 0; getBone(1)->m_localPos->y += 4; FUN_18045ae30(m_E38 - 8, 1); }
        if (FUN_1803ce550(player)) {
            m_motionStep = 0; getBone(1)->m_localPos->y += 4; FUN_18045ae30(m_E38 - 8, 1);
            if (m_E38 == 0xC8) { wk::math::cVec p(359, 175.5f, -1119, 1); *(wk::math::cVec*)((char*)player + 0x1080) = p;
                *(float*)((char*)player + 0x1090) = -1.5707964f; FUN_180481cc0(&g_unk_180B661E0, 0); FUN_180170650(31); }
            if (m_E38 == 0xC9) { wk::math::cVec p(54, 690.5f, -898, 1); *(wk::math::cVec*)((char*)player + 0x1080) = p;
                *(float*)((char*)player + 0x1090) = 0.034906585f; FUN_180481cc0(&g_unk_180B661E0, 0); FUN_180170650(31); }
        }
        break;
    case 7:
        FUN_18045ae30(m_E38, 1); stopPeers(m_E38); m_motionStep = 8;
        if (m_gate) { m_gate->m_color.y = 5; m_gate->open(); } if (m_switch) m_switch->trigger();
        switch (m_E38) { case 0xC8: FUN_180170830(0x2D0009); break; case 0xC9: FUN_180170830(0x2D000A); break; }
        getModel(1)->flags |= 1;
    case 8: m_color.x = 0.4f; m_color.y = 0.4f; m_color.z = 0.4f;
    }
    if (!m_completed && m_attempts && m_gate) {
        wk::math::cMatrix inverse; wk::math::cMatrix::Inverse(inverse, m_gate->m_world);
        wk::math::cVec p; p = *player->m_worldPos * inverse;
        wk::math::cVec reward(0, 10, -30, 1); reward = reward * m_gate->m_world;
        if (p.z < -0.0f && p.z > -50 && p.x < 40 && p.x > -40 && p.y < 150 && p.y > -5) {
            m_completed = 1; int amount; if (m_attempts < 2) amount = 15000;
            else { amount = 10000; if (m_attempts > 3) amount = 5000; }
            FUN_18019db60(&reward, amount, 1); g_unk_180B4DFF0.FUN_18044e3c0(0, 0xB0, this, 0, 0, 0);
        }
    }
    FUN_1804b9c80(this);
}

// CANDIDATE: MAIN 0x1802375a0
// NONMATCHING: EQUIV: home-slot/scheduling family; same live-list walk and byte arguments.
void utf6::relocate(unsigned int set, unsigned char position)
{
    for (cObj** it = g_unk_1809C6DB0->begin; it != g_unk_1809C6DB0->end; ++it)
        if ((*it)->getE88() == 0x8E3 && !((*it)->m_flags & 0xE0000000)) ((ute3*)*it)->relocate((void*)(unsigned __int64)(unsigned char)set, position);
}

// CANDIDATE: MAIN 0x180237620
// NONMATCHING: EQUIV: object and step registers swapped (rcx/rax); same three virtual id checks and byte range.
void utf6::stopPeers(int set)
{
    for (cObj** it = g_unk_1809C6DB0->begin; it != g_unk_1809C6DB0->end; ++it)
        if (((*it)->getE88() == 0x883 || (*it)->getE88() == 0x884 || (*it)->getE88() == 0x86B) &&
            (*it)->m_E38 == set && !((*it)->m_flags & 0xE0000000) && (unsigned char)((*it)->m_motionStep - 2) <= 1)
            (*it)->m_motionStep = 4;
}

