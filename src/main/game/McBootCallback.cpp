// Out-of-line erased-callable operations of McBootThread's save-data callback.
#include "game/McBootCallback.h"
#include "game/cMcBoot.h"

extern unsigned char g_unk_1806BD2E0[];
extern unsigned char g_unk_180679778[];
extern unsigned char g_unk_1807E4BE0[];
void FUN_1801be0b0(void*);

// FUNCTION: MAIN 0x1805ff020
McBootCallback* McBootCallback::FUN_1805ff020(McBootCallback* target)
{
    if (target) {
        target->m_vtable = g_unk_1806BD2E0;
        target->m_boot = m_boot;
    }
    return target;
}

// FUNCTION: MAIN 0x1805ff040
void McBootCallback::FUN_1805ff040(bool deallocate)
{
    m_vtable = g_unk_180679778;
    if (deallocate) FUN_1801be0b0(this);
}

// FUNCTION: MAIN 0x1805ff060
void McBootCallback::FUN_1805ff060() { m_boot->FUN_1801c5850(); }

// FUNCTION: MAIN 0x1805ff070
void* McBootCallback::FUN_1805ff070() { return &m_boot; }

// FUNCTION: MAIN 0x1805ff080
McBootCallback* McBootCallback::FUN_1805ff080(McBootCallback* target)
{
    if (target) {
        target->m_vtable = g_unk_1806BD2E0;
        target->m_boot = m_boot;
    }
    return target;
}

// FUNCTION: MAIN 0x1805ff0a0
const void* McBootCallback::FUN_1805ff0a0() { return g_unk_1807E4BE0; }
