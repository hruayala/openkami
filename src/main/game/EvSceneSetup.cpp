// Scene-work initialization at 0x1804fd1f0.
#include "game/EvScript.h"
#include "game/UnknownSystems.h"
#include "wk/Math.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_180B6D778;
extern unsigned char* g_unk_180B6D780;
extern unsigned char* g_unk_180B6B238;
extern unsigned short g_unk_180B6B240;
extern unsigned char g_unk_180B65F60[], g_unk_180B321C0[], g_unk_180B6A9B0[];
extern unsigned char g_unk_1807B4DB0[], g_unk_1807B4120[], g_unk_1807B5098[];
extern unsigned char g_unk_180799B50[], g_unk_180AF75A0[];
extern const char g_unk_1806B48B0[];
extern unsigned char g_unk_1807B5200[], g_unk_1807B53B0[], g_unk_1807B5410[], g_unk_1807B5560[];
extern unsigned char g_unk_1807B55C0[], g_unk_1807B5710[], g_unk_1807B5770[], g_unk_1807B58C0[];
extern unsigned char g_unk_1807B5920[], g_unk_1807B5A40[];
extern void* g_unk_180AF8070;
extern void* g_unk_180AF8078;
extern void* g_unk_180AF8080;
extern void* g_unk_180AF8088;
extern void* g_unk_180AF8090;
extern void* g_unk_180AF8098;
extern void* g_unk_180AF80A0;
extern void* g_unk_180AF80A8;
extern void* g_unk_180AF80B0;

void FUN_180495090(void*, int, int);
void FUN_1803f1e20(void*, void*, int);
void* FUN_1803f30b0(void*, int);
void* FUN_1804379a0(void*);
void FUN_1803f0c10(void*, void*);
void FUN_1803f5430(void*, void*);
void FUN_1804a0540(void*, int);
void FUN_1804a06f0(void*, void*);
void FUN_1802df760(int, unsigned char, int);
void FUN_1802dfe60(unsigned int, unsigned char);
void FUN_1802dfe00(unsigned int, unsigned char);
void FUN_180467bc0(unsigned int, unsigned int);
void FUN_18045ae30(unsigned int, unsigned int);
void FUN_180214440(void*, unsigned int, int, int, int, int);
void FUN_1802168a0(void*, int);
void* FUN_1802dbac0();
void* FUN_1802df660(int, unsigned char, int);
void FUN_1804a01b0(void*, unsigned char, int, int, int);
void FUN_1803f50f0(void*, int, int, int);
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void FUN_1804ff2d0(void*);
void FUN_1804fecf0(void*);
void FUN_1804f86c0();
void* FindCmpEntry(const char*);
void FUN_1804afcf0(void*, void*, void*);
void FUN_1802f7990();
void FUN_1801993f0(void*, int, unsigned char);
void FUN_18044c200(void*, int, unsigned short);
void FUN_18044ae30(void*, unsigned char, int);
void FUN_180228a30(void*, int);
void FUN_1801bcfa0(wk::math::cMatrix*, const wk::math::cVec*, int);
void FUN_18020d1d0(void*);
void FUN_1802eaa80(void*, unsigned char);
void FUN_1803ed170(void*, int);
void FUN_1804f79a0();
void FUN_1804fc7f0();
void FUN_1804f94f0();
void FUN_1804fa450();
void FUN_1804fa820();

#define FLAGS(off) (*(unsigned int*)(g_unk_180B205C0 + (off)))
#define FLAGWORD(off) ((volatile unsigned int*)(g_unk_180B205C0 + (off)))
#define WORK(type, off) (*(type*)(g_unk_180B6D778 + (off)))

void FUN_1804fd1f0();  // lifted (src/main/lifted); hand-written: src/candidates/main
