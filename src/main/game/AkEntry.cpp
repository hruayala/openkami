// Relocation and accessors of the map archive's "AK" collision-entry list.
#include "game/AkEntry.h"
#include "game/Common.h"
#include "game/Unknown.h"
#include <stddef.h>

// FUNCTION: MAIN 0x180467890
AkEntry* FUN_180467890(int n)
{
    AkEntry* entry = g_unk_180B65BA8;
    if (n != 0) {
        do {
            entry = entry->next;
            --n;
        } while (entry != NULL && n != 0);
    }
    return entry;
}

// FUNCTION: MAIN 0x1804678b0
float FUN_1804678b0(const unsigned char* p)
{
    return *(const float*)(p + 0x48);
}

// FUNCTION: MAIN 0x1804678c0
float FUN_1804678c0(const unsigned char* p)
{
    return *(const float*)(p + 0x44);
}

// FUNCTION: MAIN 0x180467bc0
void FUN_180467bc0(unsigned int id, unsigned int mask)
{
    for (AkEntry* entry = g_unk_180B65BA8; entry != NULL; entry = entry->next) {
        if (entry->m_60[0] == id)
            entry->flags |= mask;
    }
}

void FUN_180467c20(int n, unsigned int mask);

// FUNCTION: MAIN 0x180467c50
bool FUN_180467c50(const AkEntry* entry)
{
    if (entry != NULL && (entry->flags & 0x80000080) == 0x80000080)
        return true;
    return false;
}

static inline void AkRelocate(AkEntry* e)
{
    if ((e->flags & 4) == 0) {
        e->next = NULL;
        e->flags |= 4;
        e->m_08[0] += (long long)e;
        e->m_08[1] += (long long)e;
        e->m_08[2] += (long long)e;
        e->m_08[3] += (long long)e;
        e->m_70 += (long long)e;
        e->m_68 = NULL;
        e->m_58 = NULL;
        e->m_78 = NULL;
        e->m_80 = NULL;
    }
}

// FUNCTION: MAIN 0x180464230
void FUN_180464230()
{
    void* akt = DatFindEntry2(g_unk_180B6B230, "AKT", 0);
    g_unk_180B65BA8 = NULL;
    if (akt == NULL)
        return;
    g_unk_180B65BA8 = (AkEntry*)DatFindEntry(akt, "AK", 0);
    if (g_unk_180B65BA8 != NULL) {
        g_unk_180B65BA8->flags = 1;
        AkRelocate(g_unk_180B65BA8);
        g_unk_180B65BB0 = g_unk_180B65BA8;
        g_unk_180B65BA8->next = NULL;
    }
    int i = 1;
    AkEntry* e = (AkEntry*)DatFindEntry(akt, "AK", i);
    while (e != NULL) {
        e->flags = 1;
        g_unk_180B65BB0->next = e;
        AkRelocate(e);
        e->next = NULL;
        i++;
        g_unk_180B65BB0 = e;
        e = (AkEntry*)DatFindEntry(akt, "AK", i);
    }
}

// FUNCTION: MAIN 0x180464380
void FUN_180464380()
{
    for (AkEntry* e = g_unk_180B65BA8; e != NULL; e = e->next) {
        if (e->flags & 1)
            e->flags &= ~0x40u;
    }
}

void FUN_180467bf0(int n, unsigned int mask);


// FUNCTION: MAIN 0x180465790
void FUN_180465790()
{
    volatile AkEntry* entry = g_unk_180B65BA8;
    if (entry != NULL) {
        entry = entry->next;
        while (entry != NULL)
            entry = entry->next;
    }
}

// Clears `mask` in the flags of the n-th entry.
// NONMATCHING: loop layout differs (index test placement); same semantics.
// FUNCTION: MAIN 0x180467bf0
void FUN_180467bf0(int n, unsigned int mask)
{
    AkEntry* e = g_unk_180B65BA8;
    do {
        if (n == 0) {
            if (e != NULL)
                e->flags &= ~mask;
            return;
        }
        e = e->next;
        n--;
    } while (e != NULL);
}

// NONMATCHING: index-loop branch layout differs.
// FUNCTION: MAIN 0x180467c20
void FUN_180467c20(int n, unsigned int mask)
{
    AkEntry* entry = g_unk_180B65BA8;
    do {
        if (n == 0) {
            if (entry != NULL)
                entry->flags |= mask;
            return;
        }
        entry = entry->next;
        --n;
    } while (entry != NULL);
}
