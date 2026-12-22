// cCockCombo: the combo counter (main.dll code 0x1803fa8a0..0x1803fae00, see include/game/Cock.h).
#include "game/Cock.h"
#include "game/GameFlags.h"

struct UnkEffectParam;
void FUN_1801989f0(int a, int b, void* owner, UnkEffectParam* param, int d, __int64 e);
void* FUN_1802dbac0();
char FUN_18043a9d0();               // current combo level
short FUN_18043a9c0();

// FUNCTION: MAIN 0x1803fadb0
void cCockCombo::draw()
{
    if (COCK_AT(char, 0x7C) == 0 &&
        (g_unk_18079BA00[0x2C] == 0 || COCK_FLAG(3, 0x1A) || COCK_FLAG(0, 7) || !COCK_FLAG(7, 0x1D)))
        return;
    FUN_1801b8260(m_layout);
}

// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// FUNCTION: MAIN 0x1803fabf0
void cCockCombo::reset()
{
    cCockBase::reset();
    COCK_AT(short, 0x70) = 0;
    m_frames = 9;
    COCK_AT(int, 0x74) = 0;
    COCK_AT(char, 0x7C) = 0;
    m_x0 = 160.0f;
    m_y0 = 380.0f;
    m_x1 = 60.0f;
    m_y1 = 380.0f;
}

// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// FUNCTION: MAIN 0x1803fac40
void cCockCombo::showLevel(int level)
{
    void* layout = m_layout;
    FUN_1801b63b0(layout, 1, false);
    FUN_1801b63b0(layout, 2, false);
    FUN_1801b63b0(layout, 3, false);
    FUN_1801b63b0(layout, 4, false);
    FUN_1801b63b0(layout, 5, false);
    int id;
    if (level == 0) {
        id = 1;
    } else if (level == 2) {
        FUN_1801b63b0(layout, 2, true);
        id = 3;
    } else if (level == 3) {
        FUN_1801b63b0(layout, 2, true);
        id = 4;
    } else if (level == 4) {
        FUN_1801b63b0(layout, 2, true);
        id = 5;
    } else {
        return;
    }
    FUN_1801b63b0(layout, id, true);
}

// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// FUNCTION: MAIN 0x1803fad20
void cCockCombo::init()
{
    cCockBase::init();
    FUN_1801b5380(m_layout, 1, 0xF);
    if (*(const bool*)&g_unk_180B6AC5C)
        *(float*)(FUN_1801b4a00(m_layout, 0) + 0x20) -= 76.0f;
    FUN_1801b61a0(m_layout, 1);
    COCK_AT(short, 0x70) = 0;
    COCK_AT(short, 0x6C) = 0;
    COCK_AT(int, 0x74) = 0;
    COCK_AT(char, 0x68) = 0;
    COCK_AT(char, 0x7C) = 0;
    COCK_AT(short, 0x69) = 0;
    COCK_AT(char, 0x6B) = 0;
    COCK_AT(char, 0x7D) = *(const char*)&g_unk_180B6AC5C;
}
