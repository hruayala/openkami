// Scene event installation and completion callbacks.
#include "game/EvScript.h"
#include "game/SetPieces.h"
#include "game/UnknownSystems.h"

extern int* g_unk_180B759D0;
extern void* g_unk_180B759D8;
extern void* g_unk_18079BEF8;
extern void* g_unk_1807AB210;
extern unsigned int* g_unk_180B6B238;
extern unsigned int g_unk_180B6B2AC;
extern unsigned short g_unk_180B6B274;
extern void* g_unk_180AF8070;
extern unsigned char g_unk_180B321C0[], g_unk_1807D75D0[], g_unk_1807D6DA0[];
extern unsigned char g_unk_180AF75A0[], g_unk_180799B50[], g_unk_180B699B0[];
extern const char g_unk_1806B48B0[];

void* FUN_1803f30b0(void*, int);
void FUN_1803f1e20(void*, void*, int);
void FUN_1806587d0();
void FUN_1803f0c10(void*, void*);
void FUN_1803f5430(void*, void*);
void* FindCmpEntry(const char*);
void FUN_1804afcf0(void*, void*, void*);
void FUN_1802dfe60(unsigned int, unsigned char);
void FUN_1803ed0e0(void*, int, int, unsigned char, void*, unsigned __int64, int);
void FUN_180659700();
void FUN_180659f50();
void FUN_18065a470();
void FUN_18065a270();
void FUN_180659400();
void FUN_180659450();
void FUN_180497170(void*, int, void*);
void FUN_1801993f0(void*, int, unsigned char);
void FUN_1804aec20(void*, unsigned char, unsigned char, unsigned char);
void FUN_180446490(unsigned char, int);
void FUN_1803ef340(void*, int, unsigned char);
void FUN_18044ae30(void*, unsigned char, int);
void FUN_18044c200(void*, int, unsigned short);
void FUN_1803edef0(void*, short, void*, unsigned __int64);
void FUN_1803ee160(void*, short, int);
unsigned char FUN_1804af530(void*);
void FUN_1803ee0a0(void*, unsigned short);
void FUN_1803f4730(void*, int);
void FUN_1803ed010(void*, int);
void FUN_1803ed1c0(void*, int);
void FUN_180305180(void*);

#define SCENE_FLAGS(off) (*(unsigned int*)(g_unk_180B205C0 + (off)))

static __forceinline void* SceneArchiveEntry(unsigned int offset)
{
    unsigned int* archive = g_unk_180B6B238;
    unsigned char* base = (unsigned char*)archive;
    return base + *(unsigned __int64*)(base + archive[*archive] + offset);
}

void FUN_180658800();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180658dd0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180658e30(unsigned char cancelled);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180658f50(unsigned char completed);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: the common gate id is materialized separately on each tail-call path.
// FUNCTION: MAIN 0x180658dd0
void FUN_180658dd0()
{
    if (!FUN_1804af530(g_unk_180B6A9B0)) return;
    if (FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) == 1 && (SCENE_FLAGS(0x9dc) & 0x40000000)) {
        FUN_1802dfe00(7, true);
        return;
    }
    FUN_1802dfe00(7, false);
}
