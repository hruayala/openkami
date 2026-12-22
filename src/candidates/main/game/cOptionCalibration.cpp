// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cOptionCalibration.cpp. Not built.

// CANDIDATE: MAIN 0x180147200
bool cOptionCalibration::quit()
{
    switch (m_quitStep) {
    case 0:
        if (FlagCheck(161)) {
            releaseInput();
            GetGlobalPad().m_work->FUN_18013c350();
            m_quitStep = 1;
            return false;
        }
        break;
    case 1:
        if (g_unk_1808909C0.FUN_18017ec90())
            return false;
        setSuspend(false);
        break;
    case 2: {
        *(unsigned __int64*)g_unk_180B6B2A0 = m_savedFlags;
        g_unk_1808909C0.FUN_180170bb0(m_savedSound);
        m_layout.m_38 = 0;
        m_layout.FUN_1801b55a0();
        Unk_18079BA28* table = g_unk_18079BA28;
        table[m_id].m_08 = NULL;
        table[m_id].m_00 = NULL;
        FlagOff(160);
        return true;
    }
    default:
        return false;
    }
    m_quitStep = 2;
    return false;
}

// CANDIDATE: MAIN 0x1801460a0
void cOptionCalibration::drawEffect(int arg, float x, float y)
{
    const unsigned int handle = g_unk_180B4DFF0.FUN_18044e470(0, 0x1A, 0x200, -1, 0, 0, 0);
    g_unk_180B4DFF0.FUN_18044fc70(handle, 4);
    g_unk_180B4DFF0.FUN_18044fca0(handle, 0x80000);

    UnkPoint2 point;
    wk::math::cVec pos;
    UnkEffectParam param;
    float scale = 230.0f;
    if (g_unk_180B663B0 > 1.1920929e-07f)
        scale = 65.0f / g_unk_180B663B0 * 230.0f;
    FUN_18013c3b0(x, y, &point);
    pos.x = point.x;
    pos.y = point.y;
    pos.z = 0.0f;
    pos.w = scale;
    pos = FUN_18017eae0(pos);
    param.m_pos = pos;
    param.m_flags = 0x101;      // m_48 = m_49 = true as one word
    FUN_1801989f0(2, 2, 0, &param, -1, -1);
}

// CANDIDATE: MAIN 0x1801463b0
void cOptionCalibration::moveCancel()
{
    cPadWork* work = GetGlobalPad().m_work;
    switch (m_subStep) {
    case 0:
        g_unk_180B4DFF0.FUN_18044e470(0, 0x85, -1, -1, 0, 0, 0);
        setVisible(0x28, true);
        setVisible(0x25, false);
        setVisible(0x26, false);
        setVisible(0x27, false);
        setVisible(0x24, true);
        setMessage(0x24, 0x2BA);
        m_counter = 0;
        m_subStep = 1;
        break;
    case 1:
        if (work->m_trigger & ActionBits((JOY_ACTIDX)0x4A)) {
            m_subStep = 2;
        } else if (work->m_trigger & ActionBits((JOY_ACTIDX)0x4B)) {
            m_subStep = 3;
        }
        break;
    case 2:
        g_unk_180B4DFF0.FUN_18044e470(0, 0x84, -1, -1, 0, 0, 0);
        work->FUN_18013c350();
        m_prevState = m_state;
        m_state = STATE_EXIT;
        m_subStep = 0;
        break;
    case 3: {
        g_unk_180B4DFF0.FUN_18044e470(0, 0x85, -1, -1, 0, 0, 0);
        setVisible(0x28, false);
        const unsigned char prev = m_prevState;
        m_prevState = m_state;
        m_state = prev;
        m_subStep = 0;
        m_A6 = 0;
        break;
    }
    }
}

// CANDIDATE: MAIN 0x1801467b0
void cOptionCalibration::moveHelp()
{
    cPad& pad = GetGlobalPad();
    switch (m_subStep) {
    case 0:
        GetGlobalPad().m_work->FUN_18013c350();
        m_calibrated = false;
        g_unk_180B4DFF0.FUN_18044e470(0, 0x95, -1, -1, 0, 0, 0);
        dispGuide(0x2B7);
        m_subStep = 1;
        break;
    case 1:
        if (waitKey(pad.m_work->m_trigger)) {
            setVisible(0x28, false);
            m_prevState = m_state;
            m_state = STATE_BASE;
            m_subStep = 0;
        }
        break;
    }
}

// CANDIDATE: MAIN 0x1801468f0
void cOptionCalibration::moveMeasure()
{
    cPadWork* work = GetGlobalPad().m_work;
    if (moveCheckCancel())
        return;
    switch (m_step) {
    case 0:
        if (!(work->m_hold & ActionBits((JOY_ACTIDX)0x59)))
            m_step = 1;
        break;
    case 1:
        if (!!(work->m_hold & ActionBits((JOY_ACTIDX)0x59))) {
            const unsigned int handle = g_unk_180B4DFF0.FUN_18044e470(0, 0x84, 0x200, -1, 0, 0, 0);
            g_unk_180B4DFF0.FUN_18044fc70(handle, 4);
            work->FUN_18013c510(false);
            m_step = 2;
        }
        break;
    case 2:
        if (++m_timer > 15) {
            m_timer = 0;
            setVisible(5, false);
            setVisible(0xD, false);
            m_step = 3;
        }
        break;
    case 3:
        if (++m_timer > 30) {
            m_timer = 0;
            setVisible(5, true);
            setVisible(0xD, true);
            drawEffect(1, 0.92f, 0.9f);
            if (SCGetAspectRatio()) {
                setAnim(5, 0xF);
                setAnim(0xD, 0xF);
            } else {
                setAnim(5, 7);
                setAnim(0xD, 7);
            }
            m_step = 4;
        }
        break;
    case 4:
        if (work->m_trigger & ActionBits((JOY_ACTIDX)0x59)) {
            work->FUN_18013c510(true);
            work->m_2C0.FUN_18013c6d0();
            const unsigned int handle = g_unk_180B4DFF0.FUN_18044e470(0, 0x84, 0x200, -1, 0, 0, 0);
            g_unk_180B4DFF0.FUN_18044fc70(handle, 4);
            m_step = 5;
        }
        break;
    case 5:
        if (++m_timer > 15) {
            m_timer = 0;
            m_prevState = m_state;
            m_step = 0;
            m_subStep = 0;
            m_state = STATE_SAVE;
        }
        break;
    }
}

// CANDIDATE: MAIN 0x180146c00
void cOptionCalibration::moveSave()
{
    cPadWork* work = GetGlobalPad().m_work;
    switch (m_step) {
    case 0:
        g_unk_1808909C0.FUN_180170bb0(0);
        FlagOff(6);
        setSuspend(true);
        dispGuide(0x2B9);
        m_step = 1;
        m_timer = 0;
        g_unk_180B6B0A0 |= ActionBits((JOY_ACTIDX)0x5E);
        g_unk_180B6B0D0 |= ActionBits((JOY_ACTIDX)0x5E);
        break;
    case 1:
        if (++m_timer >= 180) {
            m_timer = 0;
            setVisible(0x28, false);
            m_step = 2;
        }
        break;
    case 2:
        if (work->m_trigger & ActionBits((JOY_ACTIDX)0x59)) {
            releaseInput();
            m_step = 3;
        } else if (g_unk_180B6AD20 & ActionBits((JOY_ACTIDX)0x4B)) {
            releaseInput();
            m_step = 5;
        }
        break;
    case 3:
        if (!g_unk_1808909C0.FUN_18017ec90()) {
            setSuspend(false);
            GetGlobalPad().m_work->FUN_18013c350();
            m_step = 4;
            m_timer = 0;
        }
        break;
    case 4:
        if (++m_timer >= 15) {
            g_unk_180B4DFF0.FUN_18044e470(0, 0x84, -1, -1, 0, 0, 0);
            dispGuide(0x2B6);
            m_calibrated = true;
            work->m_2C0.FUN_18013c730();
            m_prevState = m_state;
            m_state = STATE_BASE;
            m_step = 0;
            m_subStep = 0;
            m_timer = 0;
        }
        break;
    case 5:
        if (!g_unk_1808909C0.FUN_18017ec90()) {
            setSuspend(false);
            m_prevState = m_state;
            m_state = STATE_EXIT;
            m_subStep = 0;
        }
        break;
    }
}

// CANDIDATE: MAIN 0x180147120
void cOptionCalibration::proc()
{
    if (!updatePadCheck()) {
        switch (m_state) {
        case STATE_BASE:
            moveBase();
            break;
        case STATE_MEASURE:
            moveMeasure();
            break;
        case STATE_CANCEL:
            moveCancel();
            break;
        case STATE_HELP:
            moveHelp();
            break;
        case STATE_SAVE:
            moveSave();
            break;
        case STATE_EXIT:
            moveExit();
            break;
        }
    }
    updateDisp();
}

