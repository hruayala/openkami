// Event dialogue branches and paired-actor movement.
#include "game/EvScript.h"
#include "game/SetPieces.h"
#include "game/UnknownSystems.h"

extern unsigned char g_unk_180AF75A0[], g_unk_180B65ED0[];
extern unsigned int g_unk_180B6B2AC;
extern unsigned short g_unk_180B66658;
extern int* g_unk_180B759D0;
extern void* g_unk_18079BEF8;
extern void* g_unk_1807AB210;
extern const char g_unk_1806B42AC[];

void FUN_1803ed010(void*, int);
void FUN_1803ed1c0(void*, int);
void FUN_1803f4730(void*, int);
void FUN_1804965d0(void*, int, int);
void FUN_18048c720(void*, int);
void FUN_18044c200(void*, int, unsigned short);
void* FindCmpEntry(const char*);
void FUN_180658e30(unsigned char);
void FUN_180658f50(unsigned char);
void FUN_180659260();
void FUN_180659880();

static __forceinline unsigned char* MotionEntry(cObj* object, unsigned int offset)
{
    unsigned int* archive = (unsigned int*)object->getE80();
    unsigned char* base = (unsigned char*)archive;
    return base + *(unsigned __int64*)(base + archive[*archive] + offset);
}

static __forceinline float EventFloat(unsigned int bits)
{
    union { unsigned int u; float f; } value;
    value.u = bits;
    return value.f;
}

// FUNCTION: MAIN 0x1806590a0
void FUN_1806590a0(unsigned char cancelled)
{
    if (!cancelled) {
        AtomicOrWord(&g_unk_180B6ACC4, 0x100);
        AtomicOrWord(&g_unk_180B6B2AC, 0x20);
    }
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803ed010(g_unk_180AF75A0, 1);
    FUN_1803ed1c0(g_unk_180AF75A0, 1);
    FUN_1803f4730(MGR, 0);
    FUN_1804561d0(*(void**)(MGR + 0x30));
}

void FUN_180659140();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180659290
void FUN_180659290()
{
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd40), 0x20000000);
    FUN_1804965d0(g_unk_1807AB210, 99, 1);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_180659380();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1806594a0
void FUN_1806594a0()
{
    if ((*(unsigned int*)(g_unk_180B205C0 + 0x9dc) & 0x40000000) &&
        !(*(unsigned int*)(g_unk_180B205C0 + 0xd3c) & 0x10000000) &&
        !(g_unk_180B6B2C4[0] & 0x40000000)) {
        if (FUN_1803f3380(MGR, 6, 0, 1)) {
            utd9::setBrushFlag(0xf130001);
            unsigned char* mgr = MGR;
            FUN_1803f4900(mgr);
            unsigned int index = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_180659880, -1);
            FUN_1803f3170(mgr, index);
            return;
        }
    }
}

void FUN_180659700();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180659880();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180659f50
void FUN_180659f50()
{
    FUN_1803f4900(MGR);
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    FUN_1803edf90(g_unk_180AF75A0, 1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd3c), 0x20000000);
    FUN_1803f5170(MGR, 1, (void*)FUN_1806590a0, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x1001, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803ed010(g_unk_180AF75A0, 1);
    FUN_1803ed1c0(g_unk_180AF75A0, 1);
    FUN_1803f4730(MGR, 0);
    FUN_1804561d0(*(void**)(MGR + 0x30));
}

void FUN_18065a080();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18065a1d0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18065a320
void FUN_18065a320()
{
    FUN_1804567c0(*(void**)(MGR + 0x30), 60);
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -2.0f, 62.5f, 91.9f, 3.11f);
    FUN_1803f5170(MGR, 1, (void*)FUN_180659260, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x100c, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x18065a470
void FUN_18065a470()
{
    FUN_1803f4900(MGR);
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, 12.7f, 4.5f, 587.0f, -2.78f);
    FUN_1803f5170(MGR, 1, (void*)FUN_180659380, 0, -1, 1);
    FUN_18048c720(g_unk_180B65ED0, 0xb1);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180659380();
}

// NONMATCHING: the exact heading bits are materialized through a stack float instead of rdata.
// FUNCTION: MAIN 0x180659380
void FUN_180659380()
{
    ((ute9*)*(void**)(MGR + 0x198))->visible(1);
    FUN_1803f3bc0(MGR, *(void**)(MGR + 0x198), 504.0f, 279.769f, -2530.332f, EventFloat(0xbfda1384));
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: dialogue selection branches and saved registers differ.
// FUNCTION: MAIN 0x180659700
void FUN_180659700()
{
    unsigned short dialogue = 0;
    if (!(g_unk_180B205C0[0xb5c] & 0x20)) {
        unsigned int flags = *(unsigned int*)(g_unk_180B205C0 + 0xd3c);
        if (flags & 0x8000000) {
            dialogue = 0x100e;
            *g_unk_180B759D0 = 2;
            goto selected;
        }
        unsigned int ready = *(unsigned int*)(g_unk_180B205C0 + 0x9dc) & 0x40000000;
        if (ready && (flags & 0x100000)) {
            dialogue = 0x100d;
            *g_unk_180B759D0 = 1;
            FUN_1801c9460(G9BEF8, 0);
            goto selected;
        }
        if (ready) {
            dialogue = 0x100b;
            *g_unk_180B759D0 = 0;
            FUN_1801c9460(G9BEF8, 0);
            goto selected;
        }
    }
    *g_unk_180B759D0 = -1;
selected:
    if (*g_unk_180B759D0 < 0) {
        FUN_1803ed010(g_unk_180AF75A0, 0);
        FUN_1803ed1c0(g_unk_180AF75A0, 0);
        FUN_1804561d0(*(void**)(MGR + 0x30));
        return;
    }
    FUN_1803edf90(g_unk_180AF75A0, 0);
    FUN_1803f4900(MGR);
    FUN_1804567c0(*(void**)(MGR + 0x30), 60);
    FUN_1803f5170(MGR, 1, (void*)FUN_180658e30, 0, -1, 1);
    FUN_1803f35f0(MGR, dialogue, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180658e30(1);
}

// NONMATCHING: dialogue selection uses cmov and retains a 16-bit temporary.
// FUNCTION: MAIN 0x18065a080
void FUN_18065a080()
{
    FUN_180481cc0(&g_unk_180B661E0, 0);
    unsigned short dialogue = 0x1004;
    if (*(unsigned int*)(g_unk_180B205C0 + 0xd3c) & 0x800000) dialogue = 0x1008;
    FUN_1803f35f0(MGR, dialogue, 0, 0, 0);
    if (!G9BEF8[0x2dc]) {
        FUN_1803f5170(MGR, 1, (void*)FUN_180659140, 0, -1, 1);
        dialogue = 0x1005;
    } else {
        AtomicOrWord(g_unk_180B6B2C4, 0x20000000);
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd3c), 0x800000);
        FUN_1803f5170(MGR, 1, (void*)FUN_180659140, 0, -1, 1);
        dialogue = 0x1006;
    }
    FUN_1803f35f0(MGR, dialogue, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180659140();
}

// NONMATCHING: dialogue selection is folded into shift/mask arithmetic.
// FUNCTION: MAIN 0x18065a1d0
void FUN_18065a1d0()
{
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    FUN_1803f5170(MGR, 1, (void*)FUN_18065a080, 0, -1, 1);
    unsigned short dialogue = 0x1003;
    if (*(unsigned int*)(g_unk_180B205C0 + 0xd3c) & 0x800000) dialogue = 0x1007;
    FUN_1803f35f0(MGR, dialogue, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_18065a080();
}
