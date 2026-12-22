// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cCockBase.cpp. Not built.

// Slides the part between its start and end offsets (Hermite step over m_frames frames).
// CANDIDATE: MAIN 0x1803f6660
void cCockBase::move()
{
    if (m_hold != 0 || m_sliding == 0)
        return;
    short frame = m_frame;
    if (m_open == 0) {
        if (frame > 0)
            m_frame = frame - 1;
        frame = m_frame;
        if (frame == 0)
            m_sliding = 0;
    } else {
        if (frame < m_frames)
            m_frame = frame + 1;
        frame = m_frame;
        if (frame == m_frames)
            m_sliding = 0;
    }
    float t;
    if (m_frames == 0)
        t = 0.0f;
    else
        t = (float)frame / (float)m_frames;
    cVec from(0.0f, 0.0f, 0.0f, 1.0f);
    cVec to(m_x1 - m_x0, m_y1 - m_y0, 0.0f, 1.0f);
    cVec out;
    FUN_1801bb690(&out, &from, &to, t, 0.0f, 0.0f);
    m_x = out.x;
    m_y = out.y;
}

