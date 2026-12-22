// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/et10.cpp. Not built.

// NONMATCHING: the state switch is folded differently and the sound call registers differ.
// CANDIDATE: MAIN 0x1802e6160
void FUN_1802e6160(unsigned char* self)
{
    if (*(int*)(self + 0xE38) != 0) {
        switch (self[0xE35]) {
        case 0:
            self[0xE35] = self[0xE35] + 1;
            *(short*)(self + 0xE3C) = 300;
            FUN_18019c730(2, 0x14, 0, *(wk::math::cVec**)(self + 0xA8), 1.0f, 0x103);
            g_unk_180B4DFF0.FUN_18044e470(0, 0x3B, -1, -1, 0, 0, 0);
        case 1: {
            short timer = *(short*)(self + 0xE3C);
            *(short*)(self + 0xE3C) = timer - 1;
            if (timer == 0) {
                int v = FUN_18016a060(&g_unk_1808909C0, -1);
                FUN_18016a060(&g_unk_1808909C0, v - 1);
                *(unsigned __int64*)(self + 0xE34) = 1;
            }
            break;
        }
        default:
            return;
        }
    }
}

