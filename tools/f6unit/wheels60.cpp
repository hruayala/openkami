// SPDX-License-Identifier: GPL-3.0-or-later
// The wheel demons (em56 to em59) circle, roll, are thrown back and wait as fast at 60 Hz as at 30 Hz.
// Every row starts one state of an update function and compares 12 frames of 1/30 s with 24 ticks of 1/60 s. Their readable
// sources had no 60 Hz form at all until 2027-01-02 (a player: "they felt awkwardly fast").
// F6UNIT_LINK: src/main/lifted/180130000_180140000.cpp src/main/game/ObjectSpawn.cpp src/main/game/em8f.cpp src/main/readable/em56.cpp src/main/readable/em57.cpp src/main/readable/em58.cpp src/main/lifted/180290000_1802a0000.cpp src/main/lifted/1802a0000_1802b0000.cpp src/main/game/cEm.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp
#include "f6unit_pair.h"

// Calls are counted in the world, so that a sound or an effect played twice as often is a difference too.
static void count(int i) { ++*(int *)(f6p::g_w.part[5] + 0x3e0 + 4 * i); }
extern "C" void *FUN_18044e3c0() { count(0); return nullptr; }
extern "C" void *FUN_1801989f0() { count(3); return nullptr; }
// away from the player: a fixed direction
extern "C" void FUN_1802df030(float *out, unsigned char *o, const float *) { const float *p = *(float **)(o + 0xa8); out[0] = p[0] + 3.0f; out[1] = p[1]; out[2] = p[2] + 4.0f; }
// the animation: `f54` 9 in the start state means that it has ended and is held
extern "C" unsigned char FUN_180239420(unsigned char *o) { return *(float *)(o + 0xf54) == 9.0f; }

extern "C" void FUN_18029d3b0(void *);
extern "C" void FUN_18029eb00(void *);
extern "C" void FUN_1802a0a70(void *);
extern "C" void FUN_1802a0f40(void *);
extern "C" void FUN_1802a1260(void *);
extern "C" void FUN_1802a1570(void *);
extern "C" void FUN_1802a1710(void *);
extern "C" void FUN_1802a2940(void *);
extern "C" void FUN_1802a2b40(void *);
extern "C" void FUN_1802a3600(void *);
extern "C" void FUN_1802a4ba0(void *);
extern "C" void FUN_1802a5190(void *);
extern "C" void FUN_1802a5730(void *);
extern "C" void FUN_1802a58a0(void *);
extern "C" void FUN_1802a7150(void *);
extern "C" void FUN_1802a8030(void *);

int main(int argc, char **argv)
{
    const std::vector<f6p::Row> rows = {
        {"029d3b0", FUN_18029d3b0, 0, "1080 f 1,15c0 f 30,e50 f 430", {}},
        {"029d3b0", FUN_18029d3b0, 1, "1080 f 1,13cc b 1,e50 f 500", {}},
        {"029d3b0", FUN_18029d3b0, 2, "1080 f 1,13cc b 2,e50 f 300", {}},
        {"029d3b0", FUN_18029d3b0, 3, "1080 f 1,13cc b 3,e50 f 300", {}},
        {"029d3b0", FUN_18029d3b0, 4, "1080 f 1,13cc b 4,15c0 f 30", {}},
        {"029eb00", FUN_18029eb00, 0, "1080 f 1,13cc b 1,e50 f 500", {}},
        {"029eb00", FUN_18029eb00, 1, "1080 f 1,13cc b 2,e50 f 300", {}},
        {"02a0a70", FUN_1802a0a70, 2, "1080 f 1", {}},
        {"02a0a70", FUN_1802a0a70, 3, "1080 f 1", {}},
        {"02a0f40", FUN_1802a0f40, 2, "1080 f 1,13ba h 40", {}},
        {"02a0f40", FUN_1802a0f40, 3, "1080 f 1,13ba h 40", {}},
        {"02a1260", FUN_1802a1260, 1, "1080 f 1,e48 f -40", {}},
        {"02a1260", FUN_1802a1260, 3, "1080 f 1,e48 f -40", {}},
        {"02a1260", FUN_1802a1260, 5, "1080 f 1,e48 f -40,e37 b 40,f54 f 9", {}},
        {"02a1260", FUN_1802a1260, 7, "1080 f 1,e48 f -40", {}},
        {"02a1570", FUN_1802a1570, 1, "1080 f 1,e48 f -20", {}},
        {"02a1710", FUN_1802a1710, 1, "1080 f 1", {}},
        {"02a1710", FUN_1802a1710, 3, "1080 f 1", {}},
        {"02a1710", FUN_1802a1710, 5, "1080 f 1", {}},
        {"02a1710", FUN_1802a1710, 7, "1080 f 1,e48 f 3,e50 f -900", {}},
        {"02a2940", FUN_1802a2940, 1, "1080 f 1,1388 f 90", {}},
        {"02a2b40", FUN_1802a2b40, 0, "1080 f 1,10a4 f 100", {}},
        {"02a2b40", FUN_1802a2b40, 1, "1080 f 1,10a4 f 100,13b4 f 20,1146 b 2", {}},
        {"02a2b40", FUN_1802a2b40, 1, "1080 f 1,10a4 f 300,13b4 f 90,1146 b 1", {}},
        {"02a2b40", FUN_1802a2b40, 1, "1080 f 1,10a4 f 100,13b4 f 90,13c9 b 1", {}},
        {"02a3600", FUN_1802a3600, 1, "1080 f 1", {}},
        {"02a4ba0", FUN_1802a4ba0, 5, "1080 f 1,10a4 f 300", {}},
        {"02a5190", FUN_1802a5190, 3, "1080 f 1,e37 b 20,f54 f 9", {}},
        {"02a5730", FUN_1802a5730, 1, "1080 f 1,e48 f 2", {}},
        {"02a58a0", FUN_1802a58a0, 1, "1080 f 1,1388 f 90", {}},
        {"02a58a0", FUN_1802a58a0, 3, "1080 f 1,1388 f 90,e37 b 40,f54 f 9", {}},
        {"02a7150", FUN_1802a7150, 1, "1080 f 1,e48 f -40", {}},
        {"02a7150", FUN_1802a7150, 3, "1080 f 1,e48 f -40,e37 b 2", {}},
        // a speed factor of 0.25 (slow motion) is no second 60 Hz factor
        {"02a2b40", FUN_1802a2b40, 1, "1080 f 0.25,10a4 f 100,13b4 f 20,1146 b 2", {}},
        {"02a1570", FUN_1802a1570, 1, "1080 f 0.25,e48 f -20", {}},
    };
    return f6p::run_rows("WHEELS60", rows, nullptr, nullptr, argc, argv);
}
