// Common game helpers (main.dll object 0x1801b1550..0x1801b23e0): file ids and names, data archive ("DAT")
// access with the RUNOFS64 offset table, and cSystemFlags (game state checks + a stack of saved system flags).
// TODO(names): every name in this file is ours.
#pragma once
#include "ok_nonzero_bool.h"

// ---- file ids ----

// Resource id of a file id (id | 0x40000000; | 0x20000000 for the "hl" variant of type 0x4xx), or -1 for ids
// that have no file.
unsigned int ResolveFileId(unsigned int id);
// Writes "<type>/<type><nn>.dat" for a file id (type = id >> 8, nn = low byte in hex) and returns `name`.
char* MakeFileName(char* name, int id);

// ---- data archives ----
// Layout: u32 count; u32 offset[count]; char type[count][4]; entries...
// The last entry is "ROF": when it starts with "RUNOFS64" it holds 64-bit offsets (index 1 = first entry)
// that replace the 32-bit table. Entry indices are 1-based.

void* DatGetEntry(const void* dat, unsigned int index);
bool DatIsRunOfs64(const void* dat);
void* DatFindEntry(const void* dat, const char* type, int n);
void* DatFindEntry2(const void* dat, const char* type, int n);
int DatCountType(const void* dat, const char* type);
// The RUNOFS64 offset table of an archive (in the last entry; index 1 = first entry). The actors inline this and
// read entries as `(char*)dat + table[index]` (no 32-bit fallback).
inline const unsigned __int64* DatRof64(const void* dat)
{
    const unsigned int* header = (const unsigned int*)dat;
    return (const unsigned __int64*)((const char*)dat + header[header[0]]);
}
// The n-th DDP entry. `mode` and `found` are not used (cModel::loadDat passes them).
void* DatFindDDP(const void* dat, int n, unsigned char mode = 0, unsigned char* found = 0);
// The n-th entry whose type is `type1` or `type2`.
void* DatFind(const void* dat, const char* type1, const char* type2, int n);
// The n-th entry of type `type` (n counts from 0), or NULL.
void* DatFind(const void* dat, const char* type, int n);
// Entry `type` inside the "CMP" entry of the current map archive (g_unk_180B6B230).
void* FindCmpEntry(const char* type);

// ---- system flags ----

// Flag words 0-1 are saved and restored as one 64-bit value through a double (movsd), as the original does.
typedef double SystemFlags01;

class cSystemFlags {
public:
    // Game state checks: true when none of a set of system flags is raised (TODO(names): what each one allows).
    bool checkState1();
    bool checkState2();
    bool checkState3();
    bool checkState4();
    bool checkStateTrue();
    bool checkState5();
    bool checkState6();
    void popFlags2();
    void popFlags01();
    void pushFlags2();
    void pushFlags01();
    void clear2C();
    // Saves flag words 0-1, then raises a set of flags.
    void pushAndSetA();
    void pushAndSetB();
    void reset();

    int m_depth01;                  // +0x00
    int m_depth2;                   // +0x04
    SystemFlags01 m_stack01[3];     // +0x08 saved flag words 0-1
    unsigned int m_stack2[3];       // +0x20 saved flag word 2
    short m_2C;                     // +0x2C
    OK_BOOL_FIELD m_2E;                      // +0x2E
};

// The instance (at 0x1809A6BD0).
extern cSystemFlags* g_systemFlags;

// Tables in this object's .data (0x18079b950..): kept as address placeholders for now.
extern const char* g_unk_18079B950[];   // { NULL, "etc/core.dat", "etc/core_20.bin" }
extern char g_unk_18079B968[];          // "0123456789abcdef" (17; no size: only 8-byte aligned)
extern const char* g_unk_18079B980[16];   // file type prefixes by id >> 8: "scr", "pl", "em", ..., "us"
