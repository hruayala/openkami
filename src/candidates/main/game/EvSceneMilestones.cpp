// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneMilestones.cpp. Not built.

// CANDIDATE: MAIN 0x1804f83a0
void FUN_1804f83a0()
{
    if (!FUN_1803f3380(MGR, 0x1d, 0, 0))
        AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x480), 0xfffffffe);
    if (flags(0x47c) & 0x40000000) {
        if ((int)flags(0x484) < 0) {
            if ((flags(0x480) & 0x40000000) && FUN_1803f3380(MGR, 0x17, 0, 1)) {
                FUN_1801707c0(0x90021);
                FUN_1801707c0(0x90022);
                FUN_180170830(0x90025);
            }
        } else {
            wk::math::cVec pos;
            pos.x = -1789.38f;
            pos.z = 3199.53f;
            pos.y = 400.75f;
            if (!(flags(0x47c) & 0x800)) {
                void* obj = *(void**)(g_unk_180B6D778 + 0xa8);
                float distance = wk::math::cVec::GetDistance(**(wk::math::cVec**)((unsigned char*)obj + 0xa8), pos);
                if (!(1500.0f > distance) && !FUN_1803f3380(MGR, 0x1d, 0, 1)) {
                    FUN_180170830(0x90040);
                    FUN_1801707c0(0x90021);
                    FUN_1801707c0(0x90022);
                }
            }
        }
    }
}

