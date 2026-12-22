// Scene dispatch, distance visibility, and player color transition.
#include "game/EvScript.h"
#include "game/cObj.h"
#include "game/Camera.h"
#include "game/UnknownSystems.h"

using wk::math::cVec;
extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_180B759C8;
extern unsigned char g_unk_180B65270[], g_unk_180B6A9B0[], g_unk_180AF75A0[];
extern unsigned int g_unk_180B6B2AC, g_unk_180B6B2B4, g_unk_180B6B2C4[];
extern unsigned int g_unk_180B66574;
extern int g_unk_180B20830;
extern unsigned short g_unk_180B6B240;
extern void* g_unk_1807A9E10;
extern const char g_unk_1806B4794[];

void FUN_1804569f0(void*);
void FUN_180657a80();
void FUN_180657b00();
void FUN_180657460();
void FUN_180657500();
void FUN_1806579b0();
void FUN_180657580();
cObj* FUN_1803f5a80(void*, int);
void FUN_1802e0280(void*);
void FUN_1802e04c0(void*);
unsigned char FUN_1804af530(void*);
int FUN_1804af380(void*, int);
void FUN_1802dfe00(int, bool);
void FUN_1803ef6d0(void*, int, int);
void FUN_18044ae30(void*, unsigned char, int);
void FUN_1804c0cd0(void*, void*);
void FUN_1806566a0();
void FUN_18044c200(void*, int, unsigned short);
cObj* FUN_1802df660(int, unsigned char, int);
void FUN_180345a50(void*, unsigned char);
void FUN_1803edf90(void*, unsigned short);
void FUN_1803ee0a0(void*, unsigned short);
void FUN_180443250(void*, int);
void FUN_18030f660(void*, unsigned char);
float FUN_18065d72a(float);
void FUN_180481490(cCamera*, void*, cVec, float, cVec, float);
cObj* FUN_1803ef6e0(void*, int, int);
void FUN_180482240(void*, void*, unsigned char);
void FUN_18030f970(void*);
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned short, unsigned char);
bool FUN_180345a80(void*);

// FUNCTION: MAIN 0x180656530
void FUN_180656530()
{
    FUN_1804569f0(g_unk_180B65270);
    FUN_180657a80();
    FUN_180657b00();
    FUN_180657460();
    FUN_180657500();
    FUN_1806579b0();
    FUN_180657580();
    cObj* object = FUN_1803f5a80(MGR, 8);
    if (object) {
        cVec position(*object->m_worldPos);
        cVec player(*FUN_1802dbac0()->m_worldPos);
        player.y = position.y;
        float distance = cVec::GetDistance(position, player);
        if (distance > 500.0f) {
            if (!(g_unk_180B6B2C4[0] & 0x800000)) FUN_1802e0280(object);
            AtomicOrWord(g_unk_180B6B2C4, 0x800000);
            return;
        }
        if (g_unk_180B6B2C4[0] & 0x800000) FUN_1802e04c0(object);
        AtomicAndWord(g_unk_180B6B2C4, 0xff7fffff);
    }
}

void FUN_180656640();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180656730
void FUN_180656730()
{
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    if (g_unk_180B759C8[0] == 0) {
        FUN_1803ef6d0(g_unk_180AF7EE0, 3, 4);
        switch ((signed char)g_unk_180B759C8[1]) {
        case 0:
            FUN_18044ae30(&g_unk_180B4DFF0, 0, 1);
        case 1:
            FUN_1804c0cd0(MGR + 0x20, (void*)FUN_1806566a0);
            FUN_18044c200(&g_unk_180B4DFF0, 0x10, g_unk_180B6B240);
            break;
        }
        cObj* player = FUN_1802dbac0();
        FUN_1803f3bc0(MGR, player, 3000.88f, -9990.5f, 394.52f, 2.99f);
        player->m_flags &= 0xfffffffd;
        cObj* partner = *(cObj**)(MGR + 0x1b0);
        cObj* other = FUN_1802df660(0x877, 0, 0);
        cVec white(1.0f, 1.0f, 1.0f, 1.0f);
        player->m_color = white;
        partner->m_color = white;
        other->m_color = white;
        FUN_180345a50(partner, 0);
        partner->m_flags |= 2;
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x364), 4);
        g_unk_180B759C8[0] = 2;
        FUN_1803edf90(g_unk_180AF75A0, 14);
        FUN_1803ee0a0(g_unk_180AF75A0, 18);
        FUN_1803ee0a0(g_unk_180AF75A0, 13);
        FUN_1803edf90(g_unk_180AF75A0, 19);
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd20), 0x800000);
    }
    FUN_180481b20(&g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_180656990();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: the common gate id is materialized separately on each tail-call path.
// FUNCTION: MAIN 0x180656640
void FUN_180656640()
{
    if (!FUN_1804af530(g_unk_180B6A9B0)) return;
    if (FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) == 1 &&
        (*(unsigned int*)(g_unk_180B205C0 + 0x9dc) & 0x40000000)) {
        FUN_1802dfe00(10, true);
        return;
    }
    FUN_1802dfe00(10, false);
}
