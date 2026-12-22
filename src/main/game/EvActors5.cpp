// main.dll 0x180515040..0x180516200: es12, es13, et8b and helpers.
#include "game/EvActors.h"

extern float g_unk_180B66394;
void FUN_1802117f0(cObj*);
void FUN_1801ba350(void* p, int a, float b);
void FUN_180171080(void* tbl, int a, int b);
void FUN_180170830(unsigned int v);
bool FUN_1803f3380(void* mgr, int a, int b, unsigned char c);
void FUN_180516380();
void FUN_1805164c0();
void FUN_180516850();
cModelRecord* FUN_18020cfd0(cModel*, int);

class es12 : public cObjSimple {
public:
    virtual void vf08();
};

class es13 : public cObjSimple {
public:
    virtual void vf09();
};

class et8b : public cObjBase {
public:
    virtual void vf09();
};

// FUNCTION: MAIN 0x180515850
void es12::vf08()
{
    FUN_1802117f0(this);
    FUN_1801ba350((unsigned char*)this + 0x1070, 0, 0);
    FUN_1801ba350((unsigned char*)this + 0x1110, 0, 0);
    FUN_1801ba350((unsigned char*)this + 0x11b0, 0, 0);
    FUN_1801ba350((unsigned char*)this + 0x1250, 0, 0);
}

// FUNCTION: MAIN 0x180515b90
void es13::vf09()
{
    cModelRecord* rec = FUN_18020cfd0(this, 7);
    FUN_180167110((unsigned char*)this + 0x1070, 0x23, 0x200000, 0, 0, 0, (unsigned char*)rec + 0x50, this);
    FLD(this, unsigned __int64, 0x10b0) = 0x3307;
}

// FUNCTION: MAIN 0x180515ed0
void et8b::vf09()
{
    float v = g_unk_180B66394;
    FLD(this, float, 0xb4) = v;
    FUN_180212140(this, 4);
    if (FLD(this, int, 0xe38) == 0) {
        FLD(this, float, 0xc0) = 5.0f;
        FLD(this, float, 0xc4) = 5.0f;
        FLD(this, float, 200) = 5.0f;
    }
    updateBones();
    FUN_180171080(&g_unk_1808909C0, 10, 10);
    FLD(this, unsigned int, 0xd40) |= 0x800;
    FLD(this, unsigned short, 0xe70) = 1;
}

// FUNCTION: MAIN 0x180516060
void FUN_180516060()
{
    if (!(FLD(g_unk_180B205C0, unsigned int, 0x51c) & 0x40000000)) {
        if (FUN_1803f3380(MGR, 1, 0, 1)) {
            FUN_180170830(0xe0001);
            unsigned char* m = MGR;
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180516380, -1));
        }
    }
}

// FUNCTION: MAIN 0x1805160e0
void FUN_1805160e0()
{
    unsigned int f = FLD(g_unk_180B205C0, unsigned int, 0x51c);
    if (!((f >> 0x1d) & 1) && ((FLD(g_unk_180B205C0, unsigned int, 0x51c) >> 0x1e) & 1)) {
        if (FUN_1803f3380(MGR, 2, 0, 1)) {
            FUN_180170830(0xe0002);
            unsigned char* m = MGR;
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_1805164c0, -1));
        }
    }
}

void FUN_180516160();

void FUN_180516200();
void FUN_1802f7990();

// FUNCTION: MAIN 0x1805167d0
void FUN_1805167d0()
{
    FUN_1803f4900(MGR);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -4239.09f, 205.5f, -1315.49f, -1.5707964f);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_180516200();
    FUN_1802f7990();
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180516160
void FUN_180516160()
{
    unsigned char* g = g_unk_180B205C0;
    if (FLD(g_unk_180B205C0, unsigned int, 0x51c) & 0x4000000) AtomicOrWord((volatile unsigned int*)(g + 0x51c), 0x8000000);
    if (!((FLD(g_unk_180B205C0, unsigned int, 0x51c) >> 0x1c) & 1) && ((FLD(g_unk_180B205C0, unsigned int, 0x51c) >> 0x1b) & 1)) {
        FUN_180170830(0xe0003);
        unsigned char* m = MGR;
        FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180516850, -1));
    }
}
