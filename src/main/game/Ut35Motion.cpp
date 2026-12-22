// ut35 motion step and cleanup.
#include "game/cObjSimple.h"
#include "game/EvScript.h"
#include "game/UnknownEffect.h"
#include "game/F6Hand.h"
#include "wk/mem/Heap.h"
extern float g_unk_1807A8160[], g_unk_1807A8240[], g_unk_1807A8330[];
extern unsigned char g_unk_180799B50[], g_unk_180AF75A0[];
extern unsigned int g_unk_180B6B2B0;
float FUN_1802da510(float, float, float);
void FUN_1802da460(void*, float, float);
void FUN_180199eb0(void*, int);
void FUN_1803ed790(void*, void*);
void FUN_18045b050(void*);
template<class T> static T& field(void* p, unsigned int offset) {
    return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + offset);
}

void FUN_180651dc0(cObjBase* self);

// FUNCTION: MAIN 0x180651f70
void FUN_180651f70(cObjBase* self) {
    FUN_180199eb0(g_unk_180799B50, 0x24d);
    FUN_1803ed790(g_unk_180AF75A0, &field<unsigned char>(self, 0x1078));
    if (field<void*>(self, 0x1128)) {
        FUN_18045b050(field<void*>(self, 0x1128));
        wk::mem::_MemoryFree(field<void*>(self, 0x1128));
    }
    AtomicAndWord(&g_unk_180B6B2B0, ~0x8000u);
}

// NONMATCHING: motion-step branches duplicate the call site; table addressing and register scheduling differ.
// FUNCTION: MAIN 0x180651dc0
void FUN_180651dc0(cObjBase* self) {
    if (field<unsigned char>(self, 0xe37) == 0) {
        unsigned char* archive = static_cast<unsigned char*>(self->m_E80);
        field<unsigned short>(self, 0xe40) = 0;
        unsigned int table = reinterpret_cast<unsigned int*>(archive)[*reinterpret_cast<unsigned int*>(archive)];
        unsigned char* first = archive + *reinterpret_cast<unsigned __int64*>(archive + table + 0x38);
        void* second = archive + *reinterpret_cast<unsigned __int64*>(archive + table + 0x40);
        FUN_1804b9b70(self, first, second, 10, 1.0f, 0.0f, 0);
        field<unsigned short>(self, 0xe3c) = 0;
        field<unsigned char>(self, 0xe37) = 1;
        field<signed char>(self, 0x11a9) = 2;
        FUN_1804b9c80(self);
    } else if (field<unsigned char>(self, 0xe37) == 1) {
        FUN_1804b9c80(self);
    }
    if (!FlagCheck(6)) {
        float speed = g_unk_1807A8160[static_cast<int>(g_unk_180B6AC45) - 1] * field<float>(self, 0xe48);
        field<float>(self, 0xe48) = speed;
        field<float>(self, 0xb8) = g_unk_1807A8240[static_cast<int>(g_unk_180B6AC45) - 1] * field<float>(self, 0xb8);
        field<float>(self, 0xe48) = g_unk_180B6AC38 * 0.0019999999f + speed;
        float angle = FUN_1802da510(field<float>(self, 0xb4), field<float>(self, 0xe14),
            g_unk_1807A8330[static_cast<int>(g_unk_180B6AC45) - 1] - 1.0f);
        field<float>(self, 0xe14) = angle;
        FUN_1802da460(self, field<float>(self, 0xe48), angle);
#if defined(OPENKAMI_F6) || defined(__clang__)
        if (F6HS1() || F6CN30() != 0) {   // F6: ut35 wake effect 3-frame interval at 30 Hz
#endif
        signed char timer = field<signed char>(self, 0x11a9);
        field<signed char>(self, 0x11a9) = static_cast<signed char>(timer - 1);
        if (timer < 0) {
            field<signed char>(self, 0x11a9) = 2;
            FUN_1801989f0(0x24d, 3, self, 0, -1, -1);
        }
#if defined(OPENKAMI_F6) || defined(__clang__)
        }
#endif
    }
}
