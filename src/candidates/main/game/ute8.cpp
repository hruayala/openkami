// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ute8.cpp. Not built.

// CANDIDATE: MAIN 0x180233a90
// NONMATCHING: EQUIV: vf09 register family; this/table pointers assigned rbx/rdi in the opposite order.
void ute8::vf09()
{
    m_sensor.FUN_180167110(28, 0x200000, 0, 17, 0, &m_world, this); m_sensor.m_40 |= 0x7007;
    m_sensor.FUN_180167240(0, 50, 0, 0); m_hit.Set_EX(this, 0, 30, 30, 1, 0, -30, 0, 30);
    m_flags |= 0x800100;
    if (m_E88 == 0x8E8) { m_model = 6; getModel(6)->flags |= 1; }
    else if (m_E88 == 0x8D4) {
        const unsigned char* model = g_unk_18079E3A8;
        for (unsigned __int64 count = 5; count != 0; --count) getModel(*model++)->flags |= 1;
        unsigned char random = FUN_1801bd480() & 15;
        if (random == 0) m_model = 3; else m_model = 7 - (unsigned int)(random < 7);
    }
    m_breakFlags = 0; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
}

// CANDIDATE: MAIN 0x180233be0
// NONMATCHING: Residual: zero register rdi vs rsi, model/bit-mask scheduling and duplicated final fade epilogue.
// Direct and reloaded-flag/model-local shapes tried; sensor priority, motion cases, masks and unordered fade paths reviewed.
void ute8::think()
{
    if (m_sensor.FUN_1801674c0()) { m_state = 1; m_motionMode = 5; m_motionStep = 0; m_E37 = 0; }
    else if (m_sensor.m_50 & 0x4000) { m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0; }
    else if (m_sensor.m_50 & 0x3000) { m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0; }
    else {
        unsigned int flags = m_E58;
        if (flags & 0x2000000) {
            flags &= ~0x2000000u;
            m_state = 1; m_motionMode = 4; m_motionStep = 0; m_E37 = 0; m_E58 = flags;
        }
    }
    switch (m_motionMode) {
    case 1:
        FUN_1801989f0(m_bank, 15, this, NULL, -1, -1);
        FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 1), NULL, 0, 1, 0, 0);
        FUN_1804b9c80(this); m_motionMode = 2; break;
    case 2:
        if (FUN_1804b9c80(this)) { m_flags |= 2; m_motionMode = 3; } break;
    case 4:
        FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 0, 1, 0, 0);
        FUN_1804b9c80(this); m_motionMode = 6; break;
    case 5: {
        FUN_1801989f0(m_bank, 3, this, NULL, -1, -1);
        FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 0, 1, 0, 0);
        FUN_1804b9c80(this);
        unsigned int flags = m_breakFlags;
        if (!(flags & 0x10)) {
            int model = m_model;
            if (model == 3) { getModel(model)->flags &= ~1u; getModel(4)->flags &= ~1u; model = 5; }
            getModel(model)->flags &= ~1u; m_breakFlags |= 0x11; m_motionMode = 6;
        } else if (!(flags & 0x20)) { m_motionMode = 6; m_breakFlags = flags | 0x22; }
        else { if (!(flags & 0x40)) { m_breakFlags = flags | 0x44; m_sensor.m_40 &= ~7ull; } m_motionMode = 6; }
        break;
    }
    case 6: if (FUN_1804b9c80(this)) m_motionMode = 0;
    }
    if (*(unsigned char*)&m_breakFlags & 1) {
        cModelRecord* model = getModel(0);
        if (model->color2.w > 0) model->color2.w -= 0.05f;
        else { m_breakFlags &= ~1u; model->color2.w = 0; }
    }
    if (*(unsigned char*)&m_breakFlags & 2) {
        cModelRecord* model = getModel(1);
        if (model->color2.w > 0) model->color2.w -= 0.05f;
        else { m_breakFlags &= ~2u; model->color2.w = 0; }
    }
    if (*(unsigned char*)&m_breakFlags & 4) {
        cModelRecord* model = getModel(2);
        if (model->color2.w > 0) model->color2.w -= 0.05f;
        else { m_breakFlags &= ~4u; model->color2.w = 0; }
    }
}

