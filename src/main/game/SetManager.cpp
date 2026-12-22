// cSetManager: the map's set tables (main.dll object 0x18020fae0..0x180210840, see include/game/SetManager.h).
#include <math.h>
#include <string.h>

#include "game/SetManager.h"
#include "game/Common.h"
#include "game/GameFlags.h"

extern unsigned short g_unk_180B6B240;   // current map id

// Bit `bit` of the flag word g_unk_180B661D4.
static __forceinline bool Flag661D4(int bit)
{
    return (g_unk_180B661D4 >> bit) & 1;
}

// FUNCTION: MAIN 0x18020fae0
cSetManager::cSetManager()
{
}

// FUNCTION: MAIN 0x18020faf0
cSetManager::~cSetManager()
{
}

// Loads the shared data (0x36F), then the ECT object pair, then runs the ANS entries.
// FUNCTION: MAIN 0x18020fb00
void cSetManager::exec()
{
    switch (m_state) {
    case 0:
        m_busy = 1;
        if (!Flag661D4(29) && !FUN_1801892e0(g_unk_180899FB0, 0x36F)) {
            FUN_18018a1e0(g_unk_180899FB0, 0x36F, false);
            m_state = 1;
            return;
        }
        m_state = 2;
        return;
    case 1:
        m_busy = 1;
        if (FUN_1801892e0(g_unk_180899FB0, 0x36F))
            m_state = 2;
        return;
    case 2: {
        m_busy = 1;
        if (FlagCheck(37)) {
            m_state = 5;
            return;
        }
        const unsigned char area = (unsigned char)(g_unk_180B6B240 >> 8);
        if (((unsigned char)(area - 1) <= 10 || area >= 14) && DatFindEntry2(g_unk_180B6B238, "ECT", 0) != NULL
            && !Flag661D4(28)) {
            FUN_180189430(g_unk_180899FB0, 0x30D, 0);
            FUN_180189430(g_unk_180899FB0, 0x30F, 0);
            m_state = 3;
            return;
        }
        m_state = 4;
        return;
    }
    case 3:
        m_busy = 1;
        if (FlagCheck(37)) {
            FUN_1801885b0(g_unk_180899FB0, 0x30D);
            FUN_1801885b0(g_unk_180899FB0, 0x30F);
            m_state = 5;
        } else if (FUN_180189170(g_unk_180899FB0, 0x30D) && FUN_180189170(g_unk_180899FB0, 0x30F)) {
            wk::math::cVec zero(0.0f, 0.0f, 0.0f, 1.0f);
            for (int i = 0; i < 4; i++)
                m_ectA[i] = FUN_1802da050(0x30D, &zero, &zero, i, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, NULL);
            for (int i = 0; i < 4; i++)
                m_ectB[i] = FUN_1802da050(0x30F, &zero, &zero, i, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, NULL);
            m_state = 4;
        }
        return;
    case 4: {
        cSetTable* table = m_ans;
        if (table != NULL) {
            unsigned short count = table->count;
            cSetEntry* entry = table->entries;
            do {
                entry->updateAns();
                entry++;
            } while (--count);
        }
        return;
    }
    }
}

// FUNCTION: MAIN 0x180210000
void cSetManager::update()
{
    if (FlagCheck(27))
        return;
    m_busy = 0;
    if (!FlagCheck(29)) {
        cSetTable** tables = &m_tre[3];
        for (unsigned int n = 4; n != 0; n--, tables--) {
            cSetTable* table = *tables;
            if (table != NULL) {
                unsigned short count = table->count;
                cSetEntry* entry = table->entries;
                do {
                    if (entry->id != 0 && entry->id != 0xFFFF)
                        entry->updateTre();
                    entry++;
                } while (--count);
            }
        }
    }
    if (!FlagCheck(30))
        exec();
    cSetTable* table = m_tat;
    if (table != NULL) {
        unsigned short count = table->count;
        cSetEntry* entry = table->entries;
        do {
            entry->updateTat();
            entry++;
        } while (--count);
    }
}

// FUNCTION: MAIN 0x180210100
void cSetManager::findMotions()
{
    cSetTable* table = m_tat;
    if (table != NULL) {
        unsigned short count = table->count;
        cSetEntry* entry = table->entries;
        do {
            entry->findMotionIf101();
            entry++;
        } while (--count);
    }
}

// FUNCTION: MAIN 0x180210150
void cSetManager::updateTat()
{
    cSetTable* table = m_tat;
    if (table != NULL) {
        unsigned short count = table->count;
        cSetEntry* entry = table->entries;
        do {
            entry->updateTat();
            entry++;
        } while (--count);
    }
}

// FUNCTION: MAIN 0x180210480
void cSetManager::countSpecial()
{
    m_special = 0;
    cSetTable** tables = m_tre;
    for (int i = 0; i < 4; i++, tables++) {
        cSetTable* table = *tables;
        if (table != NULL) {
            cSetEntry* entry = table->entries;
            const int count = table->count;
            for (int j = 0; j < count; j++, entry++) {
                switch (entry->id) {
                case 0xB04:
                case 0xB16:
                case 0xB21:
                case 0xB2B:
                case 0xBB1:
                    m_special++;
                }
            }
        }
    }
    int n = 0;
    for (cSetTable* table = (cSetTable*)DatFindEntry2(g_unk_180B6B230, "TSC", 0); table != NULL;
         table = (cSetTable*)DatFindEntry2(g_unk_180B6B230, "TSC", ++n)) {
        cSetEntry* entry = table->entries;
        const int count = table->count;
        for (int j = 0; j < count; j++, entry++) {
            switch (entry->id) {
            case 0xB04:
            case 0xB16:
            case 0xB21:
            case 0xB2B:
            case 0xBB1:
                m_special++;
            }
        }
    }
}

// True when no ANS entry is busy for 4 calls in a row (and, with waitPool 1, the pool has nothing pending).
// FUNCTION: MAIN 0x180210580
bool cSetManager::waitAns(int waitPool)
{
    cSetTable* table = m_ans;
    if (table != NULL) {
        unsigned short count = table->count;
        cSetEntry* entry = table->entries;
        do {
            if (entry->isActive()) {
                m_ansWait = 0;
                return false;
            }
            entry++;
        } while (--count);
    }
    if (m_ansWait <= 3) {
        m_ansWait++;
        return false;
    }
    if (waitPool == 1 && !FUN_1801890b0(g_unk_180899FB0))
        return false;
    return true;
}

// FUNCTION: MAIN 0x180210630
bool cSetManager::isIdle()
{
    return ~(unsigned char)m_busy & 1;
}

// FUNCTION: MAIN 0x180210640
bool cSetManager::waitTre(int waitPool)
{
    for (unsigned int n = 4, index = 3; n != 0; n--, index--) {
        cSetTable* table = m_tre[index];
        if (table != NULL) {
            unsigned short count = table->count;
            cSetEntry* entry = table->entries;
            do {
                if (entry->isBusy()) {
                    m_treWait = 0;
                    return false;
                }
                entry++;
            } while (--count);
        }
    }
    if (m_treWait <= 5) {
        m_treWait++;
        return false;
    }
    if (waitPool == 1 && !FUN_1801890b0(g_unk_18089BAD0))
        return false;
    return true;
}

// NONMATCHING: the CAS loop (see cancelEct).
// FUNCTION: MAIN 0x180210750
void cSetManager::clearFlag39()
{
    FlagOff(39);
}

// NONMATCHING: the CAS loop (see cancelEct).
// FUNCTION: MAIN 0x180210770
void cSetManager::removeEctObjects()
{
    FlagOn(37);
    for (int i = 0; i < 4; i++) {
        if (m_ectA[i] != NULL) {
            FUN_18035a780(m_ectA[i]);
            m_ectA[i] = NULL;
        }
    }
    for (int i = 0; i < 4; i++) {
        if (m_ectB[i] != NULL) {
            FUN_18035a780(m_ectB[i]);
            m_ectB[i] = NULL;
        }
    }
}

// NONMATCHING: the CAS loop (see cancelEct).
// FUNCTION: MAIN 0x180210820
void cSetManager::setFlag39()
{
    FlagOn(39);
}
