// Common game helpers (main.dll object 0x1801b1550..0x1801b23e0, see include/game/Common.h).
#include <string.h>

#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/Unknown.h"

// FUNCTION: MAIN 0x1801b1550
unsigned int ResolveFileId(unsigned int id)
{
    if (id == 0x1000)
        return -1;
    if (id == 0)
        return -1;
    if (id == 0x91E)
        return -1;
    if (id == 0x9FC)
        return -1;
    if (id == 0x9FD)
        return -1;
    if (id == 0x9FF)
        return -1;
    if (id == 0xE0B)
        return -1;
    if (id == 0xE39)
        return -1;
    const unsigned int type = id & 0xFF00;
    if (type == 0x700)
        return -1;
    if (type == 0xD00)
        return -1;
    if (type >= 0x1000)
        return -1;
    if (type == 0x400 && g_unk_1809C5250.FUN_180313450(id))
        return id | 0x20000000;
    return id | 0x40000000;
}

char* MakeFileName(char* name, int id);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801b16c0
void* DatGetEntry(const void* dat, unsigned int index)
{
    const unsigned int* header = (const unsigned int*)dat;
    const char* rof = (const char*)dat + header[header[0]];
    if (strncmp(rof, "RUNOFS64", 8) == 0)
        return (char*)dat + ((const unsigned __int64*)rof)[index];
    return (char*)dat + header[index];
}

// FUNCTION: MAIN 0x1801b1730
bool DatIsRunOfs64(const void* dat)
{
    const unsigned int* header = (const unsigned int*)dat;
    return strncmp((const char*)dat + header[header[0]], "RUNOFS64", 8) == 0;
}

// FUNCTION: MAIN 0x1801b1760
void* DatFindEntry(const void* dat, const char* type, int n)
{
    return DatFind(dat, type, n);
}

// FUNCTION: MAIN 0x1801b1770
void* DatFindEntry2(const void* dat, const char* type, int n)
{
    return DatFind(dat, type, n);
}

// FUNCTION: MAIN 0x1801b1780
int DatCountType(const void* dat, const char* type)
{
    if (dat == NULL)
        return 0;
    const unsigned int* header = (const unsigned int*)dat;
    const unsigned int count = header[0];
    const unsigned int* entryType = header + count;
    int found = 0;
    for (unsigned int i = 1; i <= count; i++) {
        ++entryType;
        if (strcmp((const char*)entryType, type) == 0)
            found++;
    }
    return found;
}

// FUNCTION: MAIN 0x1801b17f0
void* DatFindDDP(const void* dat, int n, unsigned char mode, unsigned char* found)
{
    return DatFind(dat, "DDP", n);
}

// FUNCTION: MAIN 0x1801b1800
void* DatFind(const void* dat, const char* type1, const char* type2, int n)
{
    if (dat == NULL)
        return NULL;
    const unsigned int* header = (const unsigned int*)dat;
    const unsigned int count = header[0];
    const unsigned int* entryType = header + count;
    int found = 0;
    for (unsigned int i = 1; i <= count; i++) {
        ++entryType;
        if ((strcmp((const char*)entryType, type1) == 0 || strcmp((const char*)entryType, type2) == 0) && found++ == n)
            return DatGetEntry(dat, i);
    }
    return NULL;
}

// FUNCTION: MAIN 0x1801b1900
void* DatFind(const void* dat, const char* type, int n)
{
    if (dat == NULL)
        return NULL;
    const unsigned int* header = (const unsigned int*)dat;
    const unsigned int count = header[0];
    const unsigned int* entryType = header + count;
    int found = 0;
    for (unsigned int i = 1; i <= count; i++) {
        ++entryType;
        if (strcmp((const char*)entryType, type) == 0 && found++ == n)
            return DatGetEntry(dat, i);
    }
    return NULL;
}

// FUNCTION: MAIN 0x1801b19e0
void* FindCmpEntry(const char* type)
{
    void* cmp = DatFind(g_unk_180B6B230, "CMP", 0);
    if (cmp == NULL)
        return NULL;
    return DatFind(cmp, type, 0);
}

// FUNCTION: MAIN 0x1801b1a20
bool cSystemFlags::checkState1()
{
    if (FlagCheck(219))
        return false;
    if (FlagCheck(204))
        return false;
    if (FlagCheck(7))
        return false;
    if (FlagCheck(106))
        return false;
    if (FlagCheck(114))
        return false;
    if (FlagCheck(133))
        return false;
    if (FlagCheck(119))
        return false;
    if (FlagCheck(129))
        return false;
    if (FlagCheck(130))
        return false;
    if (FlagCheck(110))
        return false;
    if (FlagCheck(98))
        return false;
    if (FlagCheck(121))
        return false;
    if (FlagCheck(102))
        return false;
    if (FlagCheck(118))
        return false;
    if (FlagCheck(120))
        return false;
    if (FlagCheck(101))
        return false;
    if (g_unk_1807A9040->FUN_180403d20())
        return false;
    if (g_unk_1807A9C20->m_25)
        return false;
    return !FlagCheck(100);
}

// FUNCTION: MAIN 0x1801b1b10
bool cSystemFlags::checkState2()
{
    if (g_unk_180B6B240 == 0xC00)
        return false;
    if (FlagCheck(99))
        return false;
    if (FlagCheck(113))
        return false;
    if (FlagCheck(98))
        return false;
    if (FlagCheck(121))
        return false;
    if (FlagCheck(97))
        return false;
    if (FlagCheck(100))
        return false;
    if (FlagCheck(140))
        return false;
    if (FlagCheck(129))
        return false;
    if (FlagCheck(106))
        return false;
    if (FlagCheck(114))
        return false;
    if (FlagCheck(133))
        return false;
    if (FlagCheck(102))
        return false;
    if (FlagCheck(115))
        return false;
    if (FlagCheck(110))
        return false;
    if (FlagCheck(219))
        return false;
    return !FlagCheck(204);
}

// FUNCTION: MAIN 0x1801b1bd0
bool cSystemFlags::checkState3()
{
    if (!FUN_1802dbac0()->FUN_1803cea00())
        return false;
    if (FlagCheck(100))
        return false;
    if (FlagCheck(140))
        return false;
    if (FlagCheck(129))
        return false;
    if (FlagCheck(130))
        return false;
    if (FlagCheck(119))
        return false;
    if (FlagCheck(110))
        return false;
    if (FlagCheck(104))
        return false;
    if (FlagCheck(98))
        return false;
    if (FlagCheck(102))
        return false;
    if (FlagCheck(118))
        return false;
    if (FlagCheck(101))
        return false;
    return !FlagCheck(103);
}

// FUNCTION: MAIN 0x1801b1c70
bool cSystemFlags::checkState4()
{
    if (!FUN_1802dbac0()->FUN_1803cea00())
        return false;
    if (FlagCheck(106))
        return false;
    if (FlagCheck(114))
        return false;
    if (FlagCheck(133))
        return false;
    if (FlagCheck(119))
        return false;
    if (FlagCheck(129))
        return false;
    if (FlagCheck(130))
        return false;
    if (FlagCheck(110))
        return false;
    if (FlagCheck(104))
        return false;
    if (FlagCheck(98))
        return false;
    if (FlagCheck(121))
        return false;
    if (FlagCheck(102))
        return false;
    if (FlagCheck(118))
        return false;
    if (FlagCheck(120))
        return false;
    if (FlagCheck(101))
        return false;
    if (FlagCheck(103))
        return false;
    if (FlagCheck(154))
        return false;
    if (g_unk_1807A90B8->m_A2 > 0)
        return false;
    if (g_unk_1807A9040->FUN_180403d20())
        return false;
    return !g_unk_1807A9C20->m_25;
}

// FUNCTION: MAIN 0x1801b1d80
bool cSystemFlags::checkStateTrue()
{
    return true;
}

// FUNCTION: MAIN 0x1801b1d90
bool cSystemFlags::checkState5()
{
    if (FlagCheck(106))
        return false;
    if (FlagCheck(114))
        return false;
    if (FlagCheck(133))
        return false;
    if (FlagCheck(100))
        return false;
    if (FlagCheck(140))
        return false;
    if (FlagCheck(129))
        return false;
    if (FlagCheck(119))
        return false;
    if (FlagCheck(110))
        return false;
    if (FlagCheck(104))
        return false;
    if (FlagCheck(98))
        return false;
    if (FlagCheck(121))
        return false;
    if (FlagCheck(102))
        return false;
    if (FlagCheck(118))
        return false;
    if (FlagCheck(120))
        return false;
    if (FlagCheck(101))
        return false;
    return !FlagCheck(103);
}

// FUNCTION: MAIN 0x1801b1f90
void cSystemFlags::popFlags2()
{
    m_depth2--;
    g_unk_180B6B2A0[2] = m_stack2[m_depth2];
}

// FUNCTION: MAIN 0x1801b1fb0
void cSystemFlags::popFlags01()
{
    m_depth01--;
    *(SystemFlags01*)g_unk_180B6B2A0 = m_stack01[m_depth01];
}

// FUNCTION: MAIN 0x1801b23c0
void cSystemFlags::reset()
{
    memset(m_stack01, 0, sizeof(m_stack01));
    m_stack2[0] = 0;
    m_stack2[1] = 0;
    m_stack2[2] = 0;
    m_depth01 = 0;
    m_depth2 = 0;
    m_2C = 0;
    m_2E = false;
}

// FUNCTION: MAIN 0x1801b15f0
char* MakeFileName(char* name, int id)
{
    const unsigned int type = id >> 8;
    if ((id & 0xFF00) == 0x400 && g_unk_1809C5250.FUN_180313450(id)) {
        name[0] = 'h';
        name[1] = 'l';
        name[2] = '/';
        name[3] = 'h';
        name[4] = 'l';
    } else {
        const char* prefix = g_unk_18079B980[type];
        name[0] = prefix[0];
        name[1] = prefix[1];
        name[2] = '/';
        name[3] = prefix[0];
        name[4] = prefix[1];
    }
    name[7] = '.';
    name[8] = 'd';
    name[9] = 'a';
    name[10] = 't';
    name[11] = 0;
    name[5] = g_unk_18079B968[(id >> 4) & 0xF];
    name[6] = g_unk_18079B968[id & 0xF];
    return name;
}

// NONMATCHING: ours loads flag word 0 with a 64-bit mov for the last two word-0 tests (register use only).
// FUNCTION: MAIN 0x1801b1e40
bool cSystemFlags::checkState6()
{
    if (!FUN_1802dbac0()->FUN_1803cea00())
        return false;
    if (m_2E)
        return false;
    if (g_unk_180B6B240 == 0xC00)
        return false;
    if (FlagCheck(47))
        return false;
    if (FlagCheck(106))
        return false;
    if (FlagCheck(114))
        return false;
    if (FlagCheck(133))
        return false;
    if (FlagCheck(130))
        return false;
    if (FlagCheck(100))
        return false;
    if (FlagCheck(140))
        return false;
    if (FlagCheck(129))
        return false;
    if (FlagCheck(101))
        return false;
    if (FlagCheck(102))
        return false;
    if (FlagCheck(103))
        return false;
    if (FlagCheck(97))
        return false;
    if (FlagCheck(98))
        return false;
    if (FlagCheck(121))
        return false;
    if (FlagCheck(110))
        return false;
    if (FlagCheck(115))
        return false;
    if (FlagCheck(118))
        return false;
    if (FlagCheck(120))
        return false;
    if (FlagCheck(6))
        return false;
    if (FlagCheck(24))
        return false;
    if (FlagCheck(226))
        return false;
    return g_unk_18079BEF8->m_18 == NULL;
}

// The original computes the slot address before reading the flag word (memcpy gives that; register choice differs).
// FUNCTION: MAIN 0x1801b1fd0
void cSystemFlags::pushFlags2()
{
    memcpy(&m_stack2[m_depth2++], &g_unk_180B6B2A0[2], sizeof(m_stack2[0]));
}

// NONMATCHING: the original computes the slot address (lea r8) before the movsd load; four shapes tried
// (index first, memcpy, slot pointer, struct type).
// FUNCTION: MAIN 0x1801b1ff0
void cSystemFlags::pushFlags01()
{
    const int depth = m_depth01++;
    m_stack01[depth] = *(SystemFlags01*)g_unk_180B6B2A0;
}

// NONMATCHING: the original stores immediates; ours shares a zero register.
// FUNCTION: MAIN 0x1801b2010
void cSystemFlags::clear2C()
{
    m_2C = 0;
    m_2E = false;
}

// NONMATCHING: same CAS-loop difference as pushAndSetA.
// FUNCTION: MAIN 0x1801b2260
void cSystemFlags::pushAndSetB()
{
    pushFlags01();
    FlagOn(8);
    FlagOn(9);
    FlagOn(14);
    FlagOn(7);
    FlagOn(11);
    FlagOn(16);
    FlagOn(13);
    FlagOn(17);
    FlagOn(34);
    FlagOn(20);
}
