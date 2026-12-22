// Event-sequence completion and timed object activation.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_180B6D778;
extern unsigned char* g_unk_1807A9C20;
extern unsigned char g_unk_180B661E0[];
extern unsigned char g_unk_180B6A9B0[];
extern unsigned char g_unk_180799B50[];
extern const char g_unk_1806B4794[];
extern unsigned int g_unk_180B66574;
extern int g_unk_180B20830;

unsigned char FUN_1804a0900(void*, unsigned char, unsigned char);
void FUN_180482200(void*);
void FUN_180481570(void*, void*, wk::math::cVec, float);
void FUN_1802dfe00(unsigned int, unsigned char);
void FUN_1802dfe60(unsigned int, unsigned char);
void FUN_18045ae30(unsigned int, int);
void FUN_180467bc0(unsigned int, int);
void FUN_1804f6970();
void FUN_1804fbbb0();
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, int, int, float, int, unsigned char);
void FUN_1801993f0(void*, int, unsigned char);
int FUN_1804af380(void*, int);
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_1804567b0(void*);
void FUN_180456520(void*);

#define SEQWORD(off) ((volatile unsigned int*)(g_unk_180B205C0 + (off)))

void FUN_1804fc7f0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804fca00();  // lifted (src/main/lifted); hand-written: src/candidates/main
