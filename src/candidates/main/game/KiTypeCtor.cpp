// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/KiTypeCtor.cpp. Not built.

// CANDIDATE: MAIN 0x18036f740
vt0c::vt0c()
{
    std::memset(m_pad11E0, 0, 8); // The field immediately after m_atari at +0x11D8.
}

// CANDIDATE: MAIN 0x180370890
vt21::vt21()
{
    new (m_pad11D0 + 0x18) wk::math::cVec; // +0x11E0
}

