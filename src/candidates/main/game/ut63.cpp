// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut63.cpp. Not built.

// CANDIDATE: MAIN 0x1802209e0
// NONMATCHING: only rbx/rsi are saved in home slots +0x08/+0x10 (original +0x10/+0x18). A by-value hx::b32
// last parameter of FUN_18044e3c0 makes this MATCH but worsens most other sound callers; reverted.
void ut63::think()
{
    cObj* player = FUN_1802dbac0();
    cModelRecord* record = getModel(0);
    wk::math::cVec delta = *m_worldPos - *player->m_worldPos;
    const float distanceSq = delta.squareMag();
    switch (m_motionMode) {
    case 0:
        if (g_unk_180AF8798 != NULL && g_unk_180AF8798->getE88() == 0x397 && distanceSq < 8100.0f) {
            m_motionMode = 1;
            *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x80, this, 0, 0, 0);
        }
        break;
    case 1:
        for (int i = 0; i < 4; i++)
            record->color2.f[i] += 0.2f;
        if (record->color2.x >= 1.0f) {
            record->color2.x = 1.0f;
            record->color2.y = 1.0f;
            record->color2.z = 1.0f;
            record->color2.w = 1.0f;
            m_motionMode = 2;
            m_timer = 90;
        }
        break;
    case 2:
        if (g_unk_180AF8798 == NULL || distanceSq > 12100.0f) {
            m_motionMode = 3;
            *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        }
        break;
    case 3:
        for (int i = 0; i < 4; i++)
            record->color2.f[i] -= 0.1f;
        if (record->color2.x <= 0.0f) {
            record->color2.x = 0.0f;
            record->color2.y = 0.0f;
            record->color2.z = 0.0f;
            record->color2.w = 0.0f;
            m_motionMode = 0;
        }
        break;
    }
    cModelRecord* other = getModel(1);
    other->color2.x = record->color2.x;
    other->color2.y = record->color2.y;
    other->color2.z = record->color2.z;
    other->color2.w = record->color2.w;
    other = getModel(2);
    other->color2.x = record->color2.x;
    other->color2.y = record->color2.y;
    other->color2.z = record->color2.z;
    other->color2.w = record->color2.w;
    other = getModel(4);
    other->color2.x = record->color2.x;
    other->color2.y = record->color2.y;
    other->color2.z = record->color2.z;
    other->color2.w = record->color2.w;
    switch (m_E37) {
    case 0:
        m_color.x += 0.1f;
        m_color.y += 0.1f;
        m_color.z += 0.1f;
        if (m_color.x >= 2.0f)
            m_E37 = 1;
        break;
    case 1:
        m_color.x -= 0.1f;
        m_color.y -= 0.1f;
        m_color.z -= 0.1f;
        if (m_color.x <= 0.5f)
            m_E37 = 0;
        break;
    }
}

