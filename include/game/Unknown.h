// Placeholders for main.dll game-side symbols that are not identified yet. Each one is named after its
// address in the original main.dll. Rename them when the code that owns them is decompiled; the
// comparer learns symbols by name, so a rename needs no other change.
#pragma once

#include "game/UnknownSystems.h"

struct Unk_1809CF240;
struct Unk_1809C8BE0;
extern Unk_1809CF240 g_unk_1809CF240;
extern Unk_1809C8BE0 g_unk_1809C8BE0;

void FUN_1803e6650(Unk_1809CF240* self);
void FUN_1803da8c0(Unk_1809C8BE0* self);

// Game state flag words (part of a large, much-used block at 0x180B6B2A0).
extern unsigned int g_unk_180B6B2AC;
extern unsigned int g_unk_180B6B2B0;

// Draws a flat-coloured quad from four (x, y, z, w) vertices in the game's 2D coordinates.
void FUN_1803e86d0(const float (*vertices)[4], unsigned int color, int arg2, const void* arg3, int arg4, int arg5);
// ---- used by the cOption screens (cOptionCalibration) ----

// Game system flag words (a bit array, bit 0 = 0x80000000 of word 0), updated with CAS loops.
// g_unk_180B6B2AC / g_unk_180B6B2B0 above are words 3 and 4 of it.
extern unsigned int g_unk_180B6B2A0[];



struct Unk_1808917F0 {
    unsigned char m_000[0xD40];
    unsigned int m_flags;   // +0xD40
};
extern Unk_1808917F0* g_unk_1808917F0;



struct Unk_1807A90B8 {
    unsigned char m_00[0xA2];
    short m_A2;
};
extern Unk_1807A90B8* g_unk_1807A90B8;

// Per-screen entries (16 bytes), indexed by cOptionBase::m_id.
struct Unk_18079BA28 {
    void* m_00;
    void* m_08;
};
extern Unk_18079BA28* g_unk_18079BA28;

extern int g_unk_180B6AC48;         // compared with 4 (TODO(names): language?)
extern float g_unk_180B663B0;
extern float g_unk_180799360;
extern float g_unk_180799364;

// ---- used by dbClass (debug file helpers) ----

// Name of the resource root whose files are ciphered (depends on ResourceReadConfig::GetUseResourceType()).
const char* FUN_1801af1a0();

// { NULL, "etc/core.dat", "etc/core_20.bin" }, also read by flower_tick's object.
extern const char* g_unk_18079B950[];

// ---- used by dbEffErr (effect debug messages) ----

// Writes the effect group name for `id` ("EFF_CORE", "EFF_ROOM", ..., "EFF_EM%02x", ...).
void FUN_18019a280(char* name, int id);

// An effect object (TODO(names)): group id and number, as printed by dbEffErr::print.
struct UnkEffObj {
    unsigned char m_00[0x268];
    short m_group;          // +0x268
    unsigned short m_no;    // +0x26A
};

// ---- used by FileLoader ----

namespace wk {
namespace mem {
class cHeap;
}
} // namespace wk

// Resource sub-directory appended to hx::GetPathFileRoot() (depends on the resource type, like FUN_1801af1a0).
const char* FUN_1801af1d0();

// File table (object around 0x1801ad000): lookup and size/path of a file.
struct Unk_18079A420 {
    void* FUN_1801ad580(const char* name, bool a, void* b, int c);
    unsigned int FUN_1801addc0(const char* name, unsigned int* size, int a, char* path, int pathSize);
};
extern Unk_18079A420 g_unk_18079A420;

// config/flower.cip and the static password that deciphers it (pointers in .data). Never copy the password.
extern const char* g_unk_18079A4A0;
extern const char* g_unk_18079A4A8;

// Heap for the decrypt copies.
extern wk::mem::cHeap g_unk_1809A9D10;

// Game task system: FUN_1804567c0 yields to other tasks.
struct Unk_180B6C500 {
    void FUN_1804567c0(int a);
};
extern Unk_180B6C500* g_unk_180B6C500;

// Busy indicator ("now loading") shown while many files are queued.
struct Unk_1807A9C08 {
    void FUN_180437030();
    void FUN_180437210();
};
extern Unk_1807A9C08* g_unk_1807A9C08;


// CRI File System (statically linked CRIWARE library, C functions). Names in the comments are the likely
// CRI API functions, inferred from the argument shapes [H].
extern "C" {
typedef void* (*UnkCriMallocFunc)(void* obj, unsigned int size);
typedef void (*UnkCriFreeFunc)(void* obj, void* ptr);
void FUN_180086cc8();                                                   // criFs_ExecuteMain
void FUN_180087890(UnkCriMallocFunc func, void* obj);                   // allocator setup
void FUN_18008787c(UnkCriFreeFunc func, void* obj);
void FUN_18008ae00(UnkCriMallocFunc alloc, UnkCriFreeFunc free, void* obj);
int FUN_180088ad4(void** binder);                                       // criFsBinder_Create
int FUN_180088bd8(void* binder);                                        // criFsBinder_Destroy
int FUN_18008858c(void* binder, void* srcBinder, const char* path, void* work, int workSize,
                  unsigned int* bindId);                                // criFsBinder_BindCpk
int FUN_180089dec(void* binder, int id, __int64* size);                 // criFsBinder_GetFileSizeById
int FUN_18008a230(unsigned int bindId, int* status);                    // criFsBinder_GetStatus
int FUN_18008af84(unsigned int bindId);                                 // criFsBinder_Unbind
int FUN_18008ef74(void** loader);                                       // criFsLoader_Create
int FUN_18008ef9c(void* loader);                                        // criFsLoader_Destroy
int FUN_18008f480(void* loader, int* status);                           // criFsLoader_GetStatus
int FUN_18008f588(void* loader, void* binder, const char* path, __int64 offset, __int64 size, void* buffer,
                  __int64 bufferSize);                                  // criFsLoader_Load
int FUN_18008f6d4(void* loader, void* binder, int id, __int64 offset, __int64 size, void* buffer,
                  __int64 bufferSize);                                  // criFsLoader_LoadById
int FUN_18008fb10(void* loader);                                        // criFsLoader_Stop
}

// ---- used by Common.cpp (file ids, archives, cSystemFlags) ----

// Set of file ids that use the "hl" archive variant (FUN_180313450 tests one).
struct Unk_1809C5250 {
    bool FUN_180313450(unsigned int id);
};
extern Unk_1809C5250 g_unk_1809C5250;

// Current map archive (the one holding "CMP").
extern void* g_unk_180B6B230;
// Current map id (0xC00 during the title/intro).
extern unsigned short g_unk_180B6B240;

struct Unk_1802dbac0 {
    bool FUN_1803cea00();
};
Unk_1802dbac0* FUN_1802dbac0();

struct Unk_1807A9040 {
    bool FUN_180403d20();
};
extern Unk_1807A9040* g_unk_1807A9040;

struct Unk_18079BEF8 {
    unsigned char m_00[0x18];
    void* m_18;
};
extern Unk_18079BEF8* g_unk_18079BEF8;
