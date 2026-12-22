// cCockBattleResult: the battle result window (time, damage, money) after a fight (main.dll code
// 0x1803f7480..0x1803fa8a0, see include/game/Cock.h). The result steps (0x1803f9280.., 0x1803f9750..,
// 0x1803f9bd0.., 0x1803f9d10..) are not written yet.
#include <string.h>

#include "game/Cock.h"
#include "game/GameFlags.h"

void FUN_1803f9280(cCockBattleResult* self);
void FUN_1803f9750(cCockBattleResult* self);
void FUN_1803f9bd0(cCockBattleResult* self);
void FUN_1803f9d10(cCockBattleResult* self);

// Draw request of the 2D renderer (TODO(names)).
struct Unk_1803e0260 {
    unsigned char m_00[0x38];
    int m_38;
    short m_3C;
    int m_40;
    int m_44;
    int m_48;
};
void FUN_1803e0260(Unk_1803e0260* request);
void FUN_1803dff60(Unk_1803e0260* request, int a, int b);

// FUNCTION: MAIN 0x1803f9fb0
void cCockBattleResult::reset()
{
    cCockBase::reset();
}

// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// FUNCTION: MAIN 0x1803fa620
void cCockBattleResult::init()
{
    cCockBase::init();
    FUN_1801b5360(&COCK_AT(unsigned char, 0x120));
    COCK_AT(unsigned int, 0x19B) = 0;
    COCK_AT(char, 0x19A) = 0;
    COCK_AT(unsigned __int64, 0x17C) = 0;
    COCK_AT(unsigned __int64, 0x184) = 0;
    COCK_AT(int, 0x190) = 0;
    COCK_AT(int, 0x196) = 0;
    COCK_AT(unsigned __int64, 0x168) = 0;
    COCK_AT(int, 0x170) = 0;
    COCK_AT(unsigned __int64, 0x68) = 0;
    COCK_AT(int, 0x70) = 0;
    COCK_AT(int, 0x118) = 0;
    COCK_AT(char, 0xDC) = 0;
    COCK_AT(char, 0x116) = 0;
    COCK_AT(char, 0x160) = 0;
    COCK_AT(int, 0x164) = 0;
    COCK_AT(unsigned __int64, 0x150) = 0;
    COCK_AT(int, 0x15C) = -2;
    *(unsigned int*)m_61 = 0;
    memset(&COCK_AT(unsigned char, 0x74), 0, 0x68);
    COCK_AT(unsigned __int64, 0xDE) = 0;
    COCK_AT(unsigned __int64, 0xE6) = 0;
    COCK_AT(unsigned __int64, 0xEE) = 0;
    COCK_AT(unsigned __int64, 0xF6) = 0;
    COCK_AT(unsigned __int64, 0xFE) = 0;
    COCK_AT(unsigned __int64, 0x106) = 0;
    COCK_AT(unsigned __int64, 0x10E) = 0;
}
