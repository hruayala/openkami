// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut26.cpp. Not built.

// NONMATCHING: byte bit-7 test becomes a signed compare; switch-table relocation differs.
// CANDIDATE: MAIN 0x1804f2c70
void ut26::updateSequence()
{
    unsigned char& state = field<unsigned char>(this, 0xe35);
    switch (state) {
    case 0:
        state = 1;
        if (g_unk_180B205C0[0x45c] & 0x40) state = 9;
        break;
    case 1:
        state = 2;
    case 2:
        if (field<unsigned int>(g_unk_180B205C0, 0x45c) & 0x100) {
            FUN_1801707c0(0x80018);
            state = 3;
        }
        break;
    case 3:
        motion(this, 0x20, 0x48);
        state = 4;
    case 4:
        if (FUN_1804b9c80(this)) state = 5;
        break;
    case 5:
        motion(this, 0x30, 0);
        state = 6;
    case 6:
        FUN_1804b9c80(this);
        if (g_unk_180B205C0[0x45c] & 0x80) state = 7;
        break;
    case 7:
        motion(this, 0x18, 0x40);
        state = 8;
    case 8:
        if (FUN_1804b9c80(this)) {
            FUN_180170830(0x80019);
            state = 9;
        }
        break;
    case 9:
        motion(this, 0x28, 0x50);
        state = 10;
    case 10:
        FUN_1804b9c80(this);
    }
}

