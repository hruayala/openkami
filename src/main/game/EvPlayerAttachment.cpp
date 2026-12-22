// Scripted player attachment, motion selection and release.
#include "game/cObjBase.h"
#include "game/EvScript.h"

extern unsigned int g_unk_180B6B2B0, g_unk_180B6B2B8;
void FUN_180467bc0(int, int);
void FUN_18045ae30(int, int);
void FUN_1803ec750(void*, int, int);
void FUN_1803aeb50(cObj*);
template<class T> static T& field(void* p, unsigned int offset) {
    return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + offset);
}
static void* motion(cObj* player, unsigned int offset) {
    unsigned char* archive = static_cast<unsigned char*>(player->getE80());
    unsigned int index = *reinterpret_cast<unsigned int*>(archive);
    unsigned int table = reinterpret_cast<unsigned int*>(archive)[index];
    return archive + *reinterpret_cast<unsigned __int64*>(archive + table + offset);
}

void FUN_180652160(cObjBase* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180652290(cObjBase* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180652320
void FUN_180652320(cObjBase* self) {
    cObj* player = FUN_1802dbac0();
    cParts* bone = self->getBone(0x28);
    wk::math::cVec pos(*field<wk::math::cVec*>(bone, 0xa8));
    FUN_1803f3bc0(g_unk_1807A8CB0, player, pos.x, pos.y, pos.z, field<float>(self, 0xb4));
}

// FUNCTION: MAIN 0x1806523e0
void FUN_1806523e0(cObjBase* self, unsigned char attach, unsigned char movePlayer) {
    cObj* player = FUN_1802dbac0();
    if (attach) {
        field<unsigned char>(self, 0x11b1) = 0;
        field<unsigned char>(self, 0x1070) = 1;
        field<unsigned int>(self, 0xe34) = 0x101;
        FUN_180467bc0(field<unsigned char>(self, 0x11a8), 1);
        field<cParts*>(self, 0x1198) = self->getBone(0x28);
        if (movePlayer) {
            field<unsigned int>(player, 0xe34) = 0x5701;
            wk::math::cMatrix::Copy(field<wk::math::cMatrix>(player, 0x50),
                field<wk::math::cMatrix>(field<void*>(self, 0x1198), 0x50));
            player->updateBones();
            AtomicOrWord(&g_unk_180B6B2B8, 0x2000000);
        }
        FUN_1803ec750(&field<unsigned char>(self, 0x1078), 0, 0xe);
        AtomicOrWord(&g_unk_180B6B2B0, 0x8000);
    } else {
        field<unsigned char>(self, 0x11b1) = 1;
        field<unsigned char>(self, 0x1070) = 0;
        field<unsigned int>(self, 0xe34) = 1;
        if (movePlayer) {
            cParts* bone = self->getBone(0x28);
            wk::math::cVec pos(*field<wk::math::cVec*>(bone, 0xa8));
            cObj* currentPlayer = FUN_1802dbac0();
            FUN_1803f3bc0(g_unk_1807A8CB0, currentPlayer, pos.x, pos.y, pos.z, field<float>(self, 0xb4));
            field<unsigned int>(player, 0xe58) &= ~1u;
            FUN_1803aeb50(player);
            AtomicAndWord(&g_unk_180B6B2B8, ~0x2000000u);
        }
        FUN_18045ae30(field<unsigned char>(self, 0x11a8), 1);
        FUN_1803ec750(&field<unsigned char>(self, 0x1078), 0, 0xf);
        AtomicAndWord(&g_unk_180B6B2B0, ~0x8000u);
    }
}

// NONMATCHING: sign test and atomic high-bit set use cmp/or instead of shr/test/bts.
// FUNCTION: MAIN 0x180652290
void FUN_180652290(cObjBase* self) {
    if (field<int>(self, 0x11ac) >= 0) {
        field<unsigned char>(self, 0x11aa) = 0x1e;
        AtomicOrWord(&field<unsigned int>(self, 0x11ac), 0x80000000);
        field<unsigned int>(self, 0xe34) = 2;
    }
}
