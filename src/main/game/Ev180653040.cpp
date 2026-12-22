// Scene work, sensors, archive pointers, and event task installation.
#include "game/EvScript.h"
#include "game/UnknownSystems.h"

extern unsigned char* g_unk_180B759B8;
extern unsigned char* g_unk_180B205C0;
extern void* g_unk_180B759C0;
extern unsigned int* g_unk_180B6B238;
extern void* g_unk_180AF8070;
extern void* g_unk_180AF8078;
extern void* g_unk_180AF8080;
extern void* g_unk_180AF8088;
extern unsigned char g_unk_180B321C0[], g_unk_180B6A9B0[], g_unk_180799B50[], g_unk_180AF75A0[];
extern unsigned char g_unk_1807D6380[], g_unk_1807D60E0[];
extern unsigned short g_unk_1807D63F8[];
extern const char g_unk_1806B48B0[];

void FUN_180170cf0(void*, int);
void FUN_180167030(void*);
void* FUN_1803f30b0(void*, int);
void* FUN_1804379a0(void*);
void FUN_1803f1e20(void*, void*, int);
void FUN_1803f0c10(void*, void*);
void FUN_1803f5430(void*, void*);
void* FindCmpEntry(const char*);
void FUN_1804afcf0(void*, void*, void*);
void FUN_1803f50f0(void*, int, unsigned char, unsigned __int64);
void FUN_180213a80(void*, int);
void FUN_180213a40(void*, unsigned char);
void FUN_1802f4ea0(void*, int);
void FUN_180167110(void*, unsigned char, unsigned int, unsigned short, short, unsigned short, void*, void*);
void FUN_1801993f0(void*, int, unsigned char);
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void FUN_180654130();
void FUN_1803edf90(void*, unsigned short);
void FUN_1803ed0e0(void*, int, int, unsigned char, void*, unsigned __int64, int);
void FUN_1806546a0();
void FUN_1806547f0();
void FUN_1802dfe00(int, bool);
void FUN_18045ae30(int, int);

template<class T> static __forceinline T& Field(void* p, unsigned int offset)
{
    return *(T*)((unsigned char*)p + offset);
}
#define FLAGS(off) Field<unsigned int>(g_unk_180B205C0, off)

static __forceinline void* ArchiveEntry(unsigned int offset)
{
    unsigned int* archive = g_unk_180B6B238;
    unsigned char* base = (unsigned char*)archive;
    return base + Field<unsigned __int64>(base + archive[*archive], offset);
}

// FUNCTION: MAIN 0x180652fe0
void FUN_180652fe0()
{
    FUN_180170cf0(&g_unk_1808909C0, 0);
    unsigned char* sensor = g_unk_180B759B8 + 0x18;
    unsigned char* end = sensor + 0x138;
    for (; sensor != end; sensor += 0x68) FUN_180167030(sensor);
    g_unk_180B759B8 = 0;
}

void FUN_180653040();  // lifted (src/main/lifted); hand-written: src/candidates/main
