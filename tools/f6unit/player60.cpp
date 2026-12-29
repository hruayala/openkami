// SPDX-License-Identifier: GPL-3.0-or-later
// The player's attack, dodge, dive and wall states: the same distance, turn and timing at 30 and 60 Hz.
// F6UNIT_LINK: src/main/game/ObjectSpawn.cpp src/main/game/PlwpState.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp src/main/game/em8f.cpp src/main/lifted/180130000_180140000.cpp src/main/lifted/1803a0000_1803b0000.cpp src/main/lifted/1803b0000_1803c0000.cpp src/main/lifted/1803c0000_1803d0000.cpp src/main/readable/misc_1802d0000_1802e0000.cpp
#include "f6unit_pair.h"

extern "C" void FUN_1803a51f0(void *);
extern "C" void FUN_1803b71b0(void *);
extern "C" void FUN_1803b7320(void *);
extern "C" void FUN_1803b8540(void *);
extern "C" void FUN_1803b9a70(void *);
extern "C" void FUN_1803bc300(void *);
extern "C" void FUN_1803bc710(void *);
extern "C" void FUN_1803bd890(void *);
extern "C" void FUN_1803bdcb0(void *);
extern "C" void FUN_1803be480(void *);
extern "C" void FUN_1803beb40(void *);
extern "C" void FUN_1803beee0(void *);
extern "C" void FUN_1803c0da0(void *);
extern "C" void FUN_1803c38c0(void *);
extern "C" void FUN_1803c4d90(void *);
extern "C" void FUN_1803c5350(void *);
extern "C" void FUN_1803c6080(void *);
extern "C" void FUN_1803c68c0(void *);
extern "C" void FUN_1803c84b0(void *);
extern "C" void FUN_1803c96a0(void *);
extern "C" void FUN_1803ca320(void *);

// 0xe48 is the speed per tick in these states: compared per 1/30 s
static f6p::Update g_state;
static void perTick(void *o)
{
    float s = f6u::ref<float>(0x180b6ac38ull), &v = *(float *)((char *)o + 0xe48);
    v *= s;
    g_state(o);
    v /= s;
    *(float *)((char *)o + 0xec8) = 0.0f;      // the step of this tick, already in the position
}

// the animation step: no movement of its own, and it never ends
extern "C" char FUN_1804b9c80(unsigned char *o) { *(float *)(o + 0xec0) = *(float *)(o + 0xec8) = 0.0f; return 0; }
extern "C" void FUN_1802da3d0(unsigned char *o) { f6p::vAdd(*(float **)(o + 0xa8), (float *)(o + 0xec0)); }

int main(int argc, char **argv)
{
    const std::vector<f6p::Row> rows = {
        // function, state, changes to the usual start, fields left out
        {"03a51f0", FUN_1803a51f0, 2, "", {}},
        {"03b71b0", FUN_1803b71b0, 0, "", {}},
        {"03b7320", FUN_1803b7320, 0, "", {}},
        {"03b7320", FUN_1803b7320, 1, "", {}},
        {"03b7320", FUN_1803b7320, 8, "", {}},
        {"03b7320", FUN_1803b7320, 9, "", {}},
        {"03b7320", FUN_1803b7320, 10, "", {}},
        {"03b7320", FUN_1803b7320, 11, "", {}},
        {"03b8540", FUN_1803b8540, 0, "", {0x10e0}},
        {"03b8540", FUN_1803b8540, 2, "", {}},
        {"03b9a70", FUN_1803b9a70, 0, "", {}},
        {"03b9a70", FUN_1803b9a70, 12, "", {}},
        {"03bc300", FUN_1803bc300, 2, "", {}},
        {"03bc300", FUN_1803bc300, 3, "", {}},
        {"03bc710", FUN_1803bc710, 0, "", {}},
        {"03bc710", FUN_1803bc710, 1, "", {}},
        {"03bc710", FUN_1803bc710, 2, "", {}},
        {"03bc710", FUN_1803bc710, 3, "", {}},
        {"03bc710", FUN_1803bc710, 4, "", {}},
        {"03bc710", FUN_1803bc710, 5, "", {}},
        {"03bd890", FUN_1803bd890, 0, "1110 p 0", {}},
        {"03bdcb0", FUN_1803bdcb0, 0, "1130 p 0", {}},
        {"03bdcb0", FUN_1803bdcb0, 1, "1130 p 0", {}},
        {"03bdcb0", FUN_1803bdcb0, 2, "1130 p 0", {}},
        {"03be480", FUN_1803be480, 0, "", {}},
        {"03be480", FUN_1803be480, 1, "", {}},
        {"03beb40", FUN_1803beb40, 0, "1138 p 0", {}},
        {"03beee0", FUN_1803beee0, 0, "", {}},
        {"03beee0", FUN_1803beee0, 2, "", {}},
        {"03beee0", FUN_1803beee0, 3, "", {}},
        {"03beee0", FUN_1803beee0, 6, "", {}},
        {"03beee0", FUN_1803beee0, 7, "", {}},
        {"03c0da0", FUN_1803c0da0, 0, "", {}},
        {"03c38c0", FUN_1803c38c0, 0, "1138 p 0", {0xe18}},
        {"03c4d90", FUN_1803c4d90, 4, "10b8 f 3,1014 d 16384,e58 d 16384,e48 f 0.5", {}},
        {"03c5350", FUN_1803c5350, 1, "e58 d 16384", {}},
        {"03c6080", FUN_1803c6080, 1, "", {}},
        {"03c6080", FUN_1803c6080, 2, "", {}},
        {"03c68c0", FUN_1803c68c0, 0, "", {}},
        {"03c68c0", FUN_1803c68c0, 1, "", {}},
        {"03c84b0", FUN_1803c84b0, 0, "1110 p 0", {}},
        {"03c84b0", FUN_1803c84b0, 2, "1110 p 0", {}},
        {"03c84b0", FUN_1803c84b0, 4, "1110 p 0", {0xe34, 0xe3c, 0xf48, 0xf50, 0x1150}},
        {"03c96a0", FUN_1803c96a0, 0, "", {}},
        {"03c96a0", FUN_1803c96a0, 1, "", {}},
        {"03ca320", FUN_1803ca320, 2, "", {}},
        {"03ca320", FUN_1803ca320, 3, "", {}},
        {"03ca320", FUN_1803ca320, 10, "", {}},
        {"03ca320", FUN_1803ca320, 11, "", {}},
    };
    return f6p::run_rows("PLAYER60", rows, perTick, &g_state, argc, argv);
}
