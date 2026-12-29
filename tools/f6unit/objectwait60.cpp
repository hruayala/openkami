// SPDX-License-Identifier: GPL-3.0-or-later
// A thing that waits, drops and disappears again: the same time and height at 30 and 60 Hz.
// Every row starts one state of an update function and compares 12 frames of 1/30 s with 24 ticks of 1/60 s.
// F6UNIT_LINK: src/main/lifted_shadow/180200000_180210000.cpp src/main/game/ObjectSpawn.cpp src/main/game/em8f.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp src/main/game/cEm.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_pair.h"

// Calls are counted in the world, so that a sound or an effect played twice as often is a difference too.
static void count(int i) { ++*(int *)(f6p::g_w.part[5] + 0x3e0 + 4 * i); }
extern "C" void *FUN_18044e3c0() { count(0); return nullptr; }
extern "C" void *FUN_18044e530() { count(1); return nullptr; }
extern "C" void *FUN_18044e470() { count(2); return nullptr; }
extern "C" void *FUN_1801989f0() { count(3); return nullptr; }
extern "C" void *FUN_18019c730() { count(4); return nullptr; }
extern "C" void FUN_1802df030(float *out, unsigned char *o, const float *) { const float *p = *(float **)(o + 0xa8); out[0] = p[0] + 3.0f; out[1] = p[1]; out[2] = p[2] + 4.0f; }

extern "C" void FUN_1802097c0(void *);

int main(int argc, char **argv)
{
    const std::vector<f6p::Row> rows = {
        {"02097c0", FUN_1802097c0, 3, "e50 f 600,e54 f 0", {}},
        {"02097c0", FUN_1802097c0, 4, "", {}},
    };
    return f6p::run_rows("OBJECTWAIT60", rows, nullptr, nullptr, argc, argv);
}
