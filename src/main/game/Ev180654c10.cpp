// Scene dialogue, camera transitions, and timed actor effects.
#include "game/EvScript.h"
#include "game/cObj.h"
#include "game/UnknownSystems.h"

using wk::math::cVec;
extern unsigned char g_unk_180B661E0[];
extern unsigned int g_unk_180B66574;
extern void* g_unk_1806BE658;
extern void* g_unk_1807AB210;
extern unsigned short g_unk_180B6B240;
extern const char g_unk_1806B4798[];
void FUN_180653b20();
void FUN_180655200(int);
void FUN_18044c200(void*, int, unsigned short);
void FUN_1801989f0(int, int, int, int, int, __int64);
void FUN_180198670(int, int, int);
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned short, unsigned char);
void FUN_1802dfe00(int, bool);
void FUN_18045ae30(int, int);
void FUN_180467bc0(int, int);
void FUN_180482240(void*, void*, unsigned char);
float FUN_18013f2e0(float);
void FUN_1804971c0(void*, int, const cVec*, float, float, float);

template<class T> static __forceinline T& Field(void* p, unsigned int offset)
{
    return *(T*)((unsigned char*)p + offset);
}

static __forceinline unsigned char* ActorArchive(void* actor)
{
    return (*(unsigned char* (**)(void*))(*(void***)actor + 14))(actor);
}

static __forceinline void* Entry(unsigned char* archive, unsigned int offset)
{
    unsigned int* table = (unsigned int*)archive;
    return archive + Field<unsigned __int64>(archive + table[*table], offset);
}

void FUN_180654c10();  // lifted (src/main/lifted); hand-written: src/candidates/main
