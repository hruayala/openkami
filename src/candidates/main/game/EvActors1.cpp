// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvActors1.cpp. Not built.

// NONMATCHING: register allocation of constant arguments.
// CANDIDATE: MAIN 0x1804ffb00
void cBamboo::update()
{
    FLD(this, unsigned char, 0x10da) = 0;
    FUN_1804b9c80(this);
    if (FLD(this, unsigned char, 0x10d9) != 0) return;
    if (FUN_1801674c0((unsigned char*)this + 0x1070)) {
        FLD(this, unsigned char, 0xe35) = 5;
        FUN_18044e3c0(&g_unk_180B4DFF0, 3, 0x35, this, 0, 0, 0);
        FLD(this, unsigned char, 0x10d8) = 1;
        FLD(this, unsigned char, 0x10da) = 1;
        FUN_180166f40((unsigned char*)this + 0x1070, 0);
        if (getE88() == 0x81c) {
            if (FLD(g_unk_180B205C0, unsigned char, 0x49c) & 1) g_unk_180AF7698 = 1;
        } else {
            FUN_180199500(this, 10, 2, 0x1e);
        }
    }
    if (FLD(this, unsigned char, 0x10d8) != 0) {
        if (FLD(this, unsigned char, 0xe35) != 0) {
            FLD(this, unsigned char, 0xe35)--;
            if (FLD(this, unsigned char, 0xe35) != 0) return;
            FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, g_unk_180679EE8, 1), 0, 0, 1.0f, 0, 0);
            return;
        }
        if (FLD(this, unsigned char, 0xe36) != 0) {
            if (FLD(this, unsigned char, 0xe36) == 1) FUN_18044e3c0(&g_unk_180B4DFF0, 3, 7, this, 0, 0, 0);
            FLD(this, unsigned char, 0xe36)--;
        }
    }
    if (getE88() != 0x81c && FLD(this, unsigned char, 0x10d8) != 0) {
        FLD(this, unsigned char, 0x10db)++;
        if (FLD(this, unsigned char, 0x10db) >= 0x5a) {
            unsigned char* rec = (unsigned char*)getModel(1);
            float f = FLD(rec, float, 0x5c) - 0.03f;
            FLD(rec, float, 0x5c) = f;
            if (f < 0.0f) {
                FLD(rec, float, 0x5c) = 0;
                FLD(this, unsigned char, 0x10d9) = 1;
                FUN_180166f40((unsigned char*)this + 0x1070, 0);
            }
        }
    }
}

