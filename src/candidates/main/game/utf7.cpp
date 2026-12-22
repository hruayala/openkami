// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utf7.cpp. Not built.

// CANDIDATE: MAIN 0x180237a10
// NONMATCHING: Residual: map-word load/register selection, shared byte-test exits and jump-table data.
// Boolean-local and per-case early-return shapes tried; both map event masks and step writes reviewed.
void utf7::open()
{
    if (m_motionStep != 1) m_motionStep = 0;
    if (g_unk_180B6B240 == 0x208) {
        switch (m_E38) {
        case 0xC0: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x4000)) return; break;
        case 0xC1: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x2000)) return; break;
        case 0xC2: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x1000)) return; break;
        case 0xC3: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x800)) return; break;
        case 0xC4: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x400)) return; break;
        case 0xC5: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x200)) return; break;
        case 0xC6: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x100)) return; break;
        case 0xC7: if (!(*(unsigned char*)(g_unk_180B205C0 + 0x83C) & 0x80)) return; break;
        case 0xCA: if (!(*(unsigned char*)(g_unk_180B205C0 + 0x83C) & 0x40)) return; break;
        default: return;
        }
        m_motionStep = 5;
    }
    if (g_unk_180B6B240 == 0x20E) {
        switch (m_E38) {
        case 0xC8: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x8FC) & 0x400000)) return; break;
        case 0xC9: if (!(*(unsigned int*)(g_unk_180B205C0 + 0x8FC) & 0x200000)) return; break;
        default: return;
        }
        m_motionStep = 5;
    }
}

// CANDIDATE: MAIN 0x180237bd0
// NONMATCHING: Residual: reserved home slots, archive/length lookup scheduling and decoded jump-table bytes.
void utf7::think()
{
    switch (m_motionStep) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 1;
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 4, 1, 0, 0);
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xAB, this, 0, 0, 0); FUN_1804b9c80(this); return;
    }
    case 2: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 3;
        FUN_1804ba080(this, dat + DatRof64(dat)[5], NULL, 4, 1, 0, 0);
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xAC, this, 0, 0, 0);
    }
    case 3:
        if (FUN_1804b9c80(this)) { *(unsigned int*)((char*)m_atariData + 0x64) |= 1; m_motionStep = 4; }
        break;
    case 4:
        *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
        if (m_flags & 0x10000000) *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        break;
    case 5: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 6;
        float length = FUN_1804b9c70(dat + DatRof64(dat)[4]);
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 1, length, 0);
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    }
    case 1: case 6: FUN_1804b9c80(this);
    }
}

