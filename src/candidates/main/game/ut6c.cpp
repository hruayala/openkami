// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut6c.cpp. Not built.

// NONMATCHING: switch table placement, timer branches and constant register allocation differ.
// CANDIDATE: MAIN 0x1804f3340
void ut6c::updateVisit()
{
    switch (field<unsigned char>(this, 0xe35)) {
    case 2:
        setFlag2000();
        FUN_1804ba080(this, entry(this, 0x20), 0, 0, 1.0f, 0.0f, 0);
        FUN_18044e470(g_unk_180B4DFF0, 3, 0x1a0, -1, 0xffff, 0, 0, 0);
        field<unsigned char>(this, 0xe35) = 3;
    case 3:
        if (FUN_1804b9c80(this)) field<unsigned char>(this, 0xe35) = 4;
        break;
    case 4:
        FUN_180170830(0x80028);
        field<unsigned char>(this, 0xe35) = 5;
        field<short>(this, 0xe3c) = 5;
    case 5: {
        short timer = field<short>(this, 0xe3c);
        if (timer > 0) {
            --timer;
            field<short>(this, 0xe3c) = timer;
            if (timer == 0) {
                field<unsigned int>(this, 0xd40) |= 2;
                field<unsigned char>(this, 0xe35) = 6;
            }
        }
        break;
    }
    case 6: break;
    default:
        field<unsigned char>(this, 0xe35) = 1;
        FUN_1801989f0(0x284, 1, this, 0, 0, -1);
    case 1:
        if (field<unsigned int>(g_unk_180B205C0, 0x460) & 0x400000) {
            FUN_180199500(this, 0, 2, 1);
            field<unsigned char>(this, 0xe35) = 4;
            return;
        }
        if (field<unsigned int>(g_unk_180B205C0, 0x460) & 0x1000000) {
            FUN_180199500(this, 0, 2, 10);
            FUN_1801989f0(0x284, 2, this, 0, -1, -1);
            field<unsigned char>(this, 0xe35) = 2;
        }
    }
}

