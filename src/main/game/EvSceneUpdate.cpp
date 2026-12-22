// Per-frame scene events and completion at 0x1804fe290..0x1804feb10.
#include "game/EvScript.h"
#include "game/UnknownSystems.h"
#include "game/UnknownEffect.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_180B6D778;
extern unsigned char g_unk_180AF75A0[], g_unk_180B699B0[], g_unk_180B6A9B0[], g_unk_1807B4FB8[];
extern int g_unk_180B20830;
void* FUN_1802dbac0();
void* FUN_1802df660(int, unsigned char, int);
int FUN_18044b8f0(void*, int);
void FUN_18044ae30(void*, unsigned char, int);
unsigned char FUN_1803ceb10(void*);
void FUN_1803edef0(void*, short, void*, unsigned __int64);
unsigned char FUN_180436530(void*, int);
int FUN_1804af380(void*, int);
void FUN_1801707c0(unsigned int);
void FUN_1803edf90(void*, short);
void FUN_1803ee0a0(void*, short);
void FUN_1803ed470(void*, short, void*, short, int);
void FUN_1804a5030(void*);
void FUN_1801bcfa0(wk::math::cMatrix*, const wk::math::cVec*, int);
unsigned char FUN_1803eecc0(void*, short, int, unsigned char);
void FUN_1804ad5d0(void*);
void FUN_1804ad5a0(void*, int);
float FUN_1804b9c70(void*);
unsigned char FUN_1804af530(void*);
void FUN_180228a30(void*, int);
void FUN_1803ef370(void*, short, unsigned __int64);
void FUN_1804fce80();
void FUN_1804fd0c0();
void FUN_1804f89f0();
void FUN_1804f8b60();
void FUN_1804f85a0();
void FUN_1804f7870();
void FUN_1804f8820();
void FUN_1804f89c0();
void FUN_1804f7280();
void FUN_1804f8aa0();
void FUN_1804f83a0();
void FUN_1804f8510();
void FUN_1804fcf60();
void FUN_1804f7530();
void FUN_1804f7aa0();
void FUN_1804fbbb0();
void FUN_1804f7470();
void FUN_1804f7770();
void FUN_1804f7c00();

#define FLAGS(off) (*(unsigned int*)(g_unk_180B205C0 + (off)))
#define FLAGWORD(off) ((volatile unsigned int*)(g_unk_180B205C0 + (off)))
#define WORK(type, off) (*(type*)(g_unk_180B6D778 + (off)))

void FUN_1804fe290();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804fe900();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804fe900
void FUN_1804fe900()
{
    if (!(FLAGS(0x47c) & 0x400) && FUN_1803f3380(MGR, 0x68f, 0, 0))
        FUN_1804ad5a0(g_unk_180B699B0, 0x1f);
    if (!FUN_1804af530(g_unk_180B6A9B0)) return;
    if (FLAGS(0x47c) & 0x100000) {
        FUN_180170830(0x90040);
        FUN_180170830(0x9000d);
        FUN_18044ae30(&g_unk_180B4DFF0, 1, 8);
        FUN_18044ae30(&g_unk_180B4DFF0, 0, 1);
    }
    AtomicAndWord(FLAGWORD(0x488), 0xffff7fff);
    if (FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) == 1) {
        FUN_1801707c0(0x90039);
        FUN_1801707c0(0x90027);
        FUN_1801707c0(0x90028);
        FUN_1801707c0(0x90038);
        FUN_1801707c0(0x90047);
        if (FLAGS(0x47c) & 0x20000000) FUN_1801707c0(0x9000e);
    } else {
        FUN_180170830(0x90039);
        FUN_1801707c0(0x90027);
        FUN_1801707c0(0x90028);
        FUN_1801707c0(0x90038);
        FUN_1801707c0(0x90047);
        if (FLAGS(0x47c) & 0x20000000) FUN_180170830(0x9000e);
    }
    if ((int)FLAGS(0x480) < 0 && !(FLAGS(0x484) & 0x10000000)) {
        FUN_180170830(0x90043);
        FUN_180228a30(FUN_1802df660(0x894, 0, 0), 2);
    }
    if (FLAGS(0x45c) & 0x40000000) FUN_1803ef370(g_unk_180AF75A0, 0x80, 0);
    FUN_1803ef370(g_unk_180AF75A0, 0x81, 0);
}
