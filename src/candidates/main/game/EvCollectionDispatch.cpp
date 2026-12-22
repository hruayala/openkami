// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvCollectionDispatch.cpp. Not built.

// CANDIDATE: MAIN 0x1804f7530
void FUN_1804f7530()
{
    if (field<unsigned char>(g_unk_180B205C0, 0x35c) & 8) {
        FUN_18044ae30(g_unk_180B4DFF0, 0, 8);
        return;
    }
    unsigned char* g = g_unk_180B205C0;
    for (unsigned char i = 0; i < 5; ++i) {
        if (!(field<unsigned char>(actor(i), 0xd40) & 2) && (i || (field<unsigned int>(g, 0x47c) & 0x08000000))) {
            void* player = FUN_1802dbac0();
            float distance = wk::math::cVec::GetDistance(*field<wk::math::cVec*>(actor(i), 0xa8), *field<wk::math::cVec*>(player, 0xa8));
            if (distance <= 200.0f) {
                if (!FUN_1803f3380(MGR, 0x1d, 0, 0)) {
                    FUN_18044ae30(g_unk_180B4DFF0, 1, 8);
                    if (!FlagCheck(97)) FUN_1804aed10(g_unk_180B699B0, -10.0f, 250.0f);
                    return;
                }
                break;
            }
            g = g_unk_180B205C0;
        }
    }
    FUN_18044ae30(g_unk_180B4DFF0, 0, 8);
    if (!FlagCheck(97)) FUN_1804aed00(g_unk_180B699B0);
}

