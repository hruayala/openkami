// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut1a.cpp. Not built.

// NONMATCHING: prologue register saves and b32 temporary/home-slot scheduling differ. Named position,
// nested explicit vector conversion, and b32-parameter hypothesis tried; latter altered ut12 code and was reverted.
// Explicit operator Array4& call is required: C-style reference casts produced an extra pointer dereference.
// CANDIDATE: MAIN 0x180217c80
void ut1a::playMotion(int index, unsigned char sound)
{
    FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", index), NULL, 0, 1.0f, 0.0f, 0);
    m_playing = 1;
    m_done = 0;
    if (index != 2) {
        if (sound && m_soundEnabled) {
            typedef wk::math::cVec::Array4 Position;
            g_unk_180B4DFF0.FUN_18044e530(3, m_sound,
                reinterpret_cast<const wk::math::cVec*>(&m_worldPos->operator Position&()), 0, 0, hx::b32(0));
        }
        if (m_effectLoaded)
            FUN_180198bb0(m_effectId, 1, this, NULL, -1);
    }
}

