// cFudesetModel and neighbours (main.dll code 0x180167ae0..0x180170fd0). Raw-offset members: the class layout is
// not recovered yet, so functions take the object as a byte pointer.
#include "game/cObj.h"

// Placement construction without the null check of the standard placement new.
struct Loc { void* p; };
inline void* operator new(size_t, Loc l) { return l.p; }
inline void operator delete(void*, Loc) {}
#define NEWV(addr) new (Loc{(void*)(addr)}) cVec()

using wk::math::cVec;
using wk::math::cMatrix;


extern short g_unk_180888DCC;
extern short g_unk_180888E0C;
extern unsigned char g_unk_1808035A4[];
extern unsigned char g_unk_180803650[];
extern unsigned char g_unk_180845650[];
extern unsigned char g_unk_180887650[];
extern unsigned char g_unk_180888C50[];
extern float g_unk_180799368;
extern float g_unk_180799360;
extern float g_unk_180799364;
extern float g_unk_1807E71A8;
extern float g_unk_1807E71AC;
extern float g_unk_1807E71B0;
extern int g_unk_1807E71E4;
extern long long g_unk_1807E71E8;
extern int g_unk_180888C58;
extern unsigned char g_unk_180888C50[];
float FUN_1802e3210(void* obj);
void* FUN_180166f70(void* obj);

// Members of the Fudeset object work on raw offsets until the layout is recovered.
struct Fudeset {
    cVec vecAt(int idx);
    cVec copyVec(const cVec& v);
};
#define SELF_P unsigned char* p = (unsigned char*)this

#define AT(T, off) (*(T*)(p + (off)))

// Constructor blob 1: a large state object with cVec members (size >= 0x2218).
struct Unk_180167AE0 {
    unsigned char pad0[0x20];
    cVec m20;
    unsigned char pad1[0x200];
    cVec m230[0x40];
    unsigned char pad2[0x210];
    cVec m840[0x40];
    unsigned char m_C40[0x100];
    cVec mD40;
    unsigned char pad3[0x20];
    cVec mD70;
    unsigned char pad4[0x70];
    cVec mDF0[3];
    unsigned char pad5[0x50];
    cVec mE70[0x100];
    unsigned char pad6[0x90];
    cVec m1F00;
    unsigned char pad7[0x10];
    cVec m1F20;
    cVec m1F30;
    cVec m1F40;
    cVec m1F50;
    unsigned char pad8[0x140];
    cVec m20A0[7];
    unsigned char pad9[0x60];
    cVec m2170;
    unsigned char padA[0x10];
    cVec m2190;
    cVec m21A0;
    unsigned char padB[0x64];
    unsigned char m2214;
    Unk_180167AE0();
};

struct Unk_180167CB0 {
    unsigned char pad0[0xB00];
    cVec mB00[0x600];
    unsigned char pad1[0x10];
    cVec m7110;
    unsigned char pad2[0x20];
    cVec m7140;
    unsigned char pad3[0x210];
    cVec m7360[0x20];
    cVec m7560[0x20];
    Unk_180167CB0();
};

extern "C" unsigned long long FUN_180167dd0(unsigned char* p, cVec* v);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_180167f10();  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" unsigned long long FUN_180168000(void*, float* pt);  // lifted (src/main/lifted); hand-written: src/candidates/main
// FUNCTION: MAIN 0x1801680c0
extern "C" int FUN_1801680c0(unsigned char* p)
{
    return AT(int, 0xC80) == 2;
}

// FUNCTION: MAIN 0x1801680d0
extern "C" int FUN_1801680d0(unsigned char* p, int n)
{
    return (AT(unsigned long long, 0x70) & (1u << (n % 32))) != 0;
}

// FUNCTION: MAIN 0x180168100
extern "C" int FUN_180168100(unsigned char* p, int n)
{
    return (AT(unsigned long long, 0x70) & (1u << (n % 32))) != 0;
}

// FUNCTION: MAIN 0x180168130
extern "C" unsigned char FUN_180168130(unsigned char* p, int n)
{
    return (p + n)[0x80];
}

// FUNCTION: MAIN 0x180169300
extern "C" int FUN_180169300(unsigned char* p, int e)
{
    if (e)
        return AT(int, 0xC84);
    if (AT(int, 0xCB0) != 0)
        return AT(int, 0xC84);
    return -1;
}

// FUNCTION: MAIN 0x180169320
extern "C" float FUN_180169320(unsigned char* p)
{
    return AT(float, 0x1ED8);
}

// FUNCTION: MAIN 0x180169330
extern "C" int FUN_180169330()
{
    return *(int*)g_unk_180888C50 == 0x22;
}

// FUNCTION: MAIN 0x180169340
extern "C" int FUN_180169340(unsigned char* p)
{
    int e = AT(int, 0xE20);
    if (e == 1)
        return AT(int, 0xCB8);
    return e ? -2 : -1;
}

extern "C" long long FUN_180169390(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" int FUN_180169400(void*, int* out, int idx);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180169570
extern "C" int FUN_180169570(void*, int idx)
{
    if (idx >= g_unk_180888C58)
        return -1;
    long long i = idx;
    return *(short*)(g_unk_180888C50 + 0x1BC + i * 2) - *(short*)(g_unk_180888C50 + 0x17C + i * 2) + 1;
}

// FUNCTION: MAIN 0x1801695b0
extern "C" float FUN_1801695b0(unsigned char* p)
{
    return AT(float, 0x1E80);
}

// FUNCTION: MAIN 0x1801695c0
extern "C" int FUN_1801695c0(unsigned char* p)
{
    return AT(int, 0x18);
}

// FUNCTION: MAIN 0x180169610
extern "C" float FUN_180169610(unsigned char* p)
{
    return AT(float, 0x30);
}

// FUNCTION: MAIN 0x180169660
extern "C" int FUN_180169660(unsigned char* p)
{
    int n = 0;
    for (int i = 0; i < 8; i++) {
        unsigned int w = AT(unsigned int, 0x1F60 + i * 4);
        for (int j = 0; j < 32; j += 2) {
            if ((w >> j) & 1)
                n++;
            if ((w >> (j + 1)) & 1)
                n++;
        }
    }
    return n;
}

// FUNCTION: MAIN 0x1801696e0
extern "C" cVec& FUN_1801696e0(unsigned char* p, cVec* v)
{
    return *v = *(cVec*)(p + 0x1F20);
}

// FUNCTION: MAIN 0x180169700
extern "C" int FUN_180169700(unsigned char* p, cVec* v)
{
    if (AT(int, 0x216C)) {
        *v = *(cVec*)(p + 0x2170);
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN 0x180169780
extern "C" float FUN_180169780(unsigned char* p)
{
    if (AT(int, 0x216C)) {
        void* o = AT(void*, 0x2180);
        if (o != NULL)
            return FUN_1802e3210(o);
    }
    return 1.5f;
}
// TODO D2: 0x180169860 not written yet (needs the camera ray helper FUN_180475590 signature).

extern "C" long long FUN_180169bd0(unsigned char* p, void* q);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180169c10
extern "C" int FUN_180169c10()
{
    int g = *(int*)g_unk_180888C50;
    if (g == 4)
        return 2;
    if (g == 5)
        return 0;
    return g == 6 ? 1 : -1;
}

// FUNCTION: MAIN 0x180169c50
extern "C" int FUN_180169c50()
{
    return *(int*)g_unk_180888C50 == 3;
}

// FUNCTION: MAIN 0x180169ca0
extern "C" float FUN_180169ca0(unsigned char* p, int idx)
{
    return ((float*)(p + 0x2110))[idx];
}

// FUNCTION: MAIN 0x180169cb0
extern "C" int FUN_180169cb0()
{
    int g = *(int*)g_unk_180888C50;
    if (g == 0x22)
        return 1;
    return g == 0 ? 2 : 0;
}

// FUNCTION: MAIN 0x180169cd0
extern "C" int FUN_180169cd0(unsigned char* p, int idx)
{
    if (AT(unsigned int, 0x108) & 0x200000)
        return ((int*)(p + 0xCC0))[idx];
    return 0;
}

extern "C" unsigned char* FUN_180169d20(unsigned char* p, cVec* pos, float r);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180169e00
extern "C" int FUN_180169e00(unsigned char* p)
{
    return AT(int, 0x60);
}

// FUNCTION: MAIN 0x180169e10
extern "C" int FUN_180169e10(unsigned char* p)
{
    return AT(int, 0x64);
}

// FUNCTION: MAIN 0x180169eb0
extern "C" float FUN_180169eb0(unsigned char* p)
{
    return AT(float, 0xE24);
}

// FUNCTION: MAIN 0x180169ed0
extern "C" int FUN_180169ed0(unsigned char* p)
{
    return AT(int, 0x108);
}

// FUNCTION: MAIN 0x180169ee0
cVec Fudeset::copyVec(const cVec& v)
{
    return v;
}

extern "C" int FUN_180169f00(unsigned char* p, int k);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void* FUN_180169fb0(unsigned char* p, int k);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180169ff0
extern "C" int FUN_180169ff0()
{
    return *(int*)g_unk_180888C50;
}

// FUNCTION: MAIN 0x18016a000
extern "C" int FUN_18016a000()
{
    return g_unk_180888C58;
}

// FUNCTION: MAIN 0x18016a010
extern "C" int FUN_18016a010()
{
    return *(int*)g_unk_180888C50;
}

// FUNCTION: MAIN 0x18016a020
extern "C" int FUN_18016a020(unsigned char* p, int v)
{
    if (v >= 0) {
        AT(int, 0xCD8) = v;
        return v;
    }
    return AT(int, 0xCD8);
}

// FUNCTION: MAIN 0x18016a040
extern "C" int FUN_18016a040(unsigned char* p, int v)
{
    if (v >= 0) {
        AT(int, 0xD80) = v;
        return v;
    }
    return AT(int, 0xD80);
}

// FUNCTION: MAIN 0x18016a060
extern "C" int FUN_18016a060(unsigned char* p, int v)
{
    if (v >= 0) {
        AT(int, 0xD20) = v;
        return v;
    }
    return AT(int, 0xD20);
}

// FUNCTION: MAIN 0x18016a080
extern "C" int FUN_18016a080(unsigned char* p, int v)
{
    if (v >= 0) {
        AT(int, 0xDE0) = v;
        return v;
    }
    return AT(int, 0xDE0);
}

// NONMATCHING: base register and loop shape of the clearing loops.
// FUNCTION: MAIN 0x180167f10
extern "C" void FUN_180167f10()
{
    g_unk_180799368 = 21.0f;
    g_unk_1807E71E8 = 0;
    g_unk_1807E71B0 = 0.0f;
    g_unk_1807E71E4 = 0;
    *(unsigned int*)&g_unk_180799360 = 0x43800000;
    *(unsigned int*)&g_unk_1807E71A8 = 0x43800000;
    *(unsigned int*)&g_unk_180799364 = 0x43600000;
    *(unsigned int*)&g_unk_1807E71AC = 0x43600000;
    for (long long i = 0; i < 0x42000; i += 0xB0) {
        // (was &__ImageBase + i + RVA: the data must be reachable by symbol once it moves)
        *(unsigned short*)(g_unk_180803650 + i) = 0;
        *(unsigned short*)(g_unk_180845650 + i) = 0;
    }
    for (unsigned char* q = g_unk_180887650; q < g_unk_180888C50; q += 0xB0)
        *(unsigned short*)q = 0;
}

// NONMATCHING: bt on the flag word vs test.
// FUNCTION: MAIN 0x180169390
extern "C" long long FUN_180169390(unsigned char* p)
{
    if (((unsigned long long)AT(unsigned int, 0x110) >> 27) & 1)
        return AT(long long, 0x1E88);
    return 0;
}

// NONMATCHING: index widened to 64 bits in the NULL branch.
// FUNCTION: MAIN 0x180167dd0
extern "C" unsigned long long FUN_180167dd0(unsigned char* p, cVec* v)
{
    int i = 0;
    if (v == NULL) {
        for (; i < AT(int, 0x21C8); i++) {
            unsigned char* o = AT(unsigned char*, 0xD58 + i * 8);
            if (*(int*)(o + 0xE38) != 0 && *(long long*)(o + 0xA8) != 0 && *(char*)(o + 0xE34) == 0 &&
                *(char*)(o + 0xE35) == 3) {
                *(cVec*)(p + 0xD70) = **(cVec**)(o + 0xA8);
                return 1;
            }
        }
        return 0;
    }
    for (; i < AT(int, 0x21C8); i++) {
        unsigned char* o = AT(unsigned char*, 0xD58 + i * 8);
        if (*(int*)(o + 0xE38) != 0 && v != *(cVec**)(o + 0xA8) && *(char*)(o + 0xE34) == 0 &&
            *(char*)(o + 0xE35) == 3) {
            cVec d = **(cVec**)(o + 0xA8) - *v;
            if (d.magnitude() < 80.0f)
                return 1;
        }
    }
    return 0;
}
