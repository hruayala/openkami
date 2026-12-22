// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/m2/RespectControl.cpp. Not built.

// NONMATCHING (reset and setRespectMode): same blocks, calls and merged tail as the original. Left:
// device/swapChain live in rdi/rbp in the original and rbp/rdi in ours, and the band float stores are
// scheduled through xmm0 only in the original (xmm0/xmm1 in ours; store order in the source, or
// separate globals instead of one struct, change nothing).
// CANDIDATE: MAIN 0x180152cd0
void RespectControl::reset()
{
    applyRespectMode(m_respectMode);
}

// CANDIDATE: MAIN 0x180152ff0
void RespectControl::setRespectMode(bool respect)
{
    applyRespectMode(respect);
    m_respectMode = respect;
}

// Draws the black bands left and right of the 4:3 picture (in the game's 512x448 2D space).
// NONMATCHING: only the block layout of the two `arg4 = 6` cases differs (the original keeps the copy
// after the bit-19 test and jumps back to it from the bit-27 test; ours the reverse). Five layouts tried.
// CANDIDATE: MAIN 0x180153330
void RespectControl::transBlackBand()
{
    if (g_unk_180B6AC5C.m_00)
        return;
    const unsigned int flags = g_unk_180B6B2AC;
    int arg5 = 1;
    if (isFlagSet(flags, 14))
        return;
    if (isFlagSet(g_unk_180B6B2B0, 0))
        return;
    int arg4;
    if (isFlagSet(g_unk_180B6B2B0, 19)) {
        arg4 = 6;
    } else if (isFlagSet(flags, 27)) {
        arg4 = 6;
    } else if (isFlagSet(flags, 30)) {
        arg5 = 7;
        arg4 = 7;
    } else if (isFlagSet(flags, 7)) {
        arg4 = 7;
        arg5 = 3;
    } else {
        arg4 = 8;
    }
    {
        const float left[4][4] = {
            {0.0f, -16.0f, 65535.0f, 1.0f},
            {-84.0f, -16.0f, 65535.0f, 1.0f},
            {0.0f, 464.0f, 65535.0f, 1.0f},
            {-84.0f, 464.0f, 65535.0f, 1.0f},
        };
        FUN_1803e86d0(left, 0xFF000000, 1, 0, arg4, arg5);
    }
    {
        const float right[4][4] = {
            {512.0f, -16.0f, 65535.0f, 1.0f},
            {596.0f, -16.0f, 65535.0f, 1.0f},
            {512.0f, 464.0f, 65535.0f, 1.0f},
            {596.0f, 464.0f, 65535.0f, 1.0f},
        };
        FUN_1803e86d0(right, 0xFF000000, 1, 0, arg4, arg5);
    }
}

