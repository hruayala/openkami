// SPDX-License-Identifier: GPL-3.0-or-later
// Things in the world, floor switches, characters and cameras: timers, movement, turning and effects take the same time
// at 30 and 60 Hz.
// Every row starts one state of an update function and compares 12 frames of 1/30 s with 24 ticks of 1/60 s.
// F6UNIT_LINK: src/main/lifted/1801d0000_1801e0000.cpp src/main/lifted/180200000_180210000.cpp src/main/lifted/180210000_180220000.cpp src/main/lifted/180220000_180230000.cpp src/main/lifted/1802f0000_180300000.cpp src/main/lifted/180300000_180310000.cpp src/main/lifted/180310000_180320000.cpp src/main/lifted/180470000_180480000.cpp src/main/lifted/1804f0000_180500000.cpp src/main/lifted/180530000_180540000.cpp src/main/game/ObjectSpawn.cpp src/main/game/em8f.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp src/main/game/cEm.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_pair.h"

// Calls are counted in the world, so that a sound or an effect played twice as often is a difference too.
static void count(int i) { ++*(int *)(f6p::g_w.part[5] + 0x3e0 + 4 * i); }
extern "C" void *FUN_18044e3c0() { count(0); return nullptr; }
extern "C" void *FUN_18044e530() { count(1); return nullptr; }
extern "C" void *FUN_18044e470() { count(2); return nullptr; }
extern "C" void *FUN_1801989f0() { count(3); return nullptr; }
extern "C" void *FUN_18019c730() { count(4); return nullptr; }
extern "C" void FUN_1802df030(float *out, unsigned char *o, const float *) { const float *p = *(float **)(o + 0xa8); out[0] = p[0] + 3.0f; out[1] = p[1]; out[2] = p[2] + 4.0f; }

extern "C" void FUN_1801d6220(void *);
extern "C" void FUN_1801d7020(void *);
extern "C" void FUN_180208e90(void *);
extern "C" void FUN_180213fb0(void *);
extern "C" void FUN_180217020(void *);
extern "C" void FUN_180217f20(void *);
extern "C" void FUN_180219f90(void *);
extern "C" void FUN_18021aa80(void *);
extern "C" void FUN_18021be10(void *);
extern "C" void FUN_18021e850(void *);
extern "C" void FUN_18021f340(void *);
extern "C" void FUN_18021f6d0(void *);
extern "C" void FUN_180222500(void *);
extern "C" void FUN_180225f90(void *);
extern "C" void FUN_180228c90(void *);
extern "C" void FUN_18022afc0(void *);
extern "C" void FUN_1802f1aa0(void *);
extern "C" void FUN_180307340(void *);
extern "C" void FUN_180308340(void *);
extern "C" void FUN_18030ba30(void *);
extern "C" void FUN_18030cf50(void *);
extern "C" void FUN_180315e60(void *);
extern "C" void FUN_180472330(void *);
extern "C" void FUN_180478ef0(void *);
extern "C" void FUN_18047ec10(void *);
extern "C" void FUN_1804f0810(void *);
extern "C" void FUN_180539c70(void *);

int main(int argc, char **argv)
{
    const std::vector<f6p::Row> rows = {
        {"01d6220", FUN_1801d6220, 3, "f48 f 18", {}},
        {"01d6220", FUN_1801d6220, 2, "f48 f 36", {}},
        {"01d7020", FUN_1801d7020, 5, "f48 f 18", {}},
        {"0208e90", FUN_180208e90, 0, "", {}},
        {"0208e90", FUN_180208e90, 1, "", {}},
        {"0208e90", FUN_180208e90, 2, "e35 b 2,e36 b 0", {}},
        {"0208e90", FUN_180208e90, 4, "e35 b 4,e36 b 0", {}},
        {"0208e90", FUN_180208e90, 5, "e35 b 5,e36 b 0", {}},
        {"0213fb0", FUN_180213fb0, 3, "e35 b 3,e36 b 0", {}},
        {"0213fb0", FUN_180213fb0, 1, "e35 b 3,e3c h 40", {}},
        {"0217020", FUN_180217020, 2, "1080 f 1,f54 f 1,10a4 f 10", {}},
        {"0217020", FUN_180217020, 3, "1080 f 1,f54 f 1,10a4 f 1500", {}},
        {"0217f20", FUN_180217f20, 3, "1078 d 3,e36 b 0", {}},
        {"0217f20", FUN_180217f20, 1, "1078 d 1,e36 b 0", {}},
        {"0217f20", FUN_180217f20, 2, "1078 d 2,e36 b 0", {}},
        {"0217f20", FUN_180217f20, 0,
         "e3c h 3,e3e h 3,e40 h 3,1078 d 3,107c d 2,13f0 d 3,10e1 b 3,10e0 b 30,125e h 3,398 h 3,3a0 h 3,"
         "111c d 3,1074 b 0", {}},
        {"0217f20", FUN_180217f20, 4,
         "e3c h 3,e3e h 3,e40 h 3,1078 d 3,107c d 2,13f0 d 3,10e1 b 3,10e0 b 30,125e h 3,398 h 3,3a0 h 3,"
         "111c d 3,1074 b 0", {}},
        {"0219f90", FUN_180219f90, 0,
         "e3c h 3,e3e h 3,e40 h 3,1078 d 3,107c d 2,13f0 d 3,10e1 b 3,10e0 b 30,125e h 3,398 h 3,3a0 h 3,"
         "111c d 3,1074 b 0", {}},
        {"0219f90", FUN_180219f90, 1, "", {}},
        {"0219f90", FUN_180219f90, 2, "", {}},
        {"0219f90", FUN_180219f90, 3, "", {}},
        {"0219f90", FUN_180219f90, 4, "e35 b 4,e36 b 0", {}},
        {"021aa80", FUN_18021aa80, 2,
         "e3c h 3,e3e h 3,e40 h 3,1078 d 3,107c d 2,13f0 d 3,10e1 b 3,10e0 b 30,125e h 3,398 h 3,3a0 h 3,"
         "111c d 3,1074 b 0", {}},
        {"021aa80", FUN_18021aa80, 3, "", {}},
        {"021aa80", FUN_18021aa80, 0,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90", {}},
        {"021aa80", FUN_18021aa80, 1,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90", {}},
        {"021aa80", FUN_18021aa80, 4,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90,e35 b 4,e36 b 0", {}},
        {"021be10", FUN_18021be10, 0, "", {}},
        {"021be10", FUN_18021be10, 1, "", {}},
        {"021be10", FUN_18021be10, 2, "", {}},
        {"021be10", FUN_18021be10, 3, "", {}},
        {"021be10", FUN_18021be10, 4, "", {}},
        {"021e850", FUN_18021e850, 0, "", {}},
        {"021e850", FUN_18021e850, 1,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90,e35 b 1,e36 b 0", {}},
        {"021e850", FUN_18021e850, 3,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90,e35 b 3,e36 b 0", {}},
        {"021f340", FUN_18021f340, 0, "", {}},
        {"021f340", FUN_18021f340, 1,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90,e35 b 1,e36 b 0", {}},
        {"021f340", FUN_18021f340, 3,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90,e35 b 3,e36 b 0", {}},
        {"021f340", FUN_18021f340, 4,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90,e35 b 4,e36 b 0", {}},
        {"021f6d0", FUN_18021f6d0, 0, "", {}},
        {"021f6d0", FUN_18021f6d0, 1, "1080 f 1,f54 f 1,10a4 f 100,13f0 d 100,e35 b 4", {}},
        {"021f6d0", FUN_18021f6d0, 4, "1080 f 1,f54 f 1,10a4 f 10,13f0 d 100,13f8 d 5,e35 b 3", {}},
        {"021f6d0", FUN_18021f6d0, 3, "1080 f 1,f54 f 1,10a4 f 50,13f0 d 100,13f8 d 5,e35 b 4", {}},
        {"021f6d0", FUN_18021f6d0, 5, "1080 f 1,f54 f 1,10a4 f 1500,13f0 d 100,13f8 d 1,e35 b 4", {}},
        {"0222500", FUN_180222500, 1,
         "e3c h 3,e3e h 3,e40 h 3,1078 d 3,107c d 2,13f0 d 3,10e1 b 3,10e0 b 30,125e h 3,398 h 3,3a0 h 3,"
         "111c d 3,1074 b 0,1074 b 1,1075 b 1,1076 h 5,e36 b 0", {}},
        {"0222500", FUN_180222500, 4, "1080 f 1,f54 f 1,10a4 f 10,1075 b 1", {}},
        {"0222500", FUN_180222500, 0, "1080 f 1,f54 f 1,10a4 f 10,1075 b 1", {}},
        {"0222500", FUN_180222500, 3, "1080 f 1,f54 f 1,10a4 f 130,1075 b 1", {}},
        {"0222500", FUN_180222500, 2, "1080 f 1,f54 f 1,10a4 f 10,1075 b 1,e35 b 5", {}},
        {"0225f90", FUN_180225f90, 7,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90", {}},
        {"0225f90", FUN_180225f90, 8,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90", {}},
        {"0228c90", FUN_180228c90, 4, "1080 f 1,f54 f 1,10a4 f 75,e3c h 15,10e8 d 0,10c0 d 0,10ec b 1,e35 b 3", {}},
        {"0228c90", FUN_180228c90, 3, "e35 b 3,e36 b 0", {}},
        {"0228c90", FUN_180228c90, 1, "1080 f 1,f54 f 1,10a4 f 10,e3c h 60,e35 b 3", {}},
        {"0228c90", FUN_180228c90, 5, "1080 f 1,f54 f 1,10a4 f 10,10d8 d 1,e35 b 3", {}},
        {"0228c90", FUN_180228c90, 0, "1080 f 1,f54 f 1,10a4 f 130,10e8 d 0,e79 b 30,10ec b 0,e35 b 3", {}},
        {"022afc0", FUN_18022afc0, 1, "e35 b 1,e36 b 0", {}},
        {"022afc0", FUN_18022afc0, 2, "e35 b 2,e36 b 0", {}},
        {"022afc0", FUN_18022afc0, 4, "1080 f 1,f54 f 1,10a4 f 75,e35 b 1", {}},
        {"022afc0", FUN_18022afc0, 0, "1080 f 1,f54 f 1,10a4 f 75,e35 b 1", {}},
        {"022afc0", FUN_18022afc0, 3, "1080 f 1,f54 f 1,10a4 f 130,1074 d 1,e35 b 2", {}},
        {"02f1aa0", FUN_1802f1aa0, 4, "1080 f 1,f54 f 1,10a4 f 300", {}},
        {"02f1aa0", FUN_1802f1aa0, 2, "1080 f 1,f54 f 1,10a4 f 75,e35 b 1", {}},
        {"02f1aa0", FUN_1802f1aa0, 5, "1080 f 1,f54 f 1,10a4 f 10,c4 f 12", {}},
        {"02f1aa0", FUN_1802f1aa0, 1, "1080 f 1,f54 f 1,10a4 f 10,113e h 90", {}},
        {"02f1aa0", FUN_1802f1aa0, 0, "1080 f 1,f54 f 1,10a4 f 10,113c h 60", {}},
        {"0307340", FUN_180307340, 0, "e37 b 1,e30 d 8388608,e3c h 14,e40 h 40", {0x57ec}},
        {"0308340", FUN_180308340, 0, "", {}},
        {"0308340", FUN_180308340, 1, "", {}},
        {"0308340", FUN_180308340, 2, "", {}},
        {"0308340", FUN_180308340, 3, "", {}},
        {"0308340", FUN_180308340, 4, "", {}},
        {"030ba30", FUN_18030ba30, 0,
         "e3c h 3,e3e h 3,e40 h 3,1078 d 3,107c d 2,13f0 d 3,10e1 b 3,10e0 b 30,125e h 3,398 h 3,3a0 h 3,"
         "111c d 3,1074 b 0,e37 b 1", {}},
        {"030ba30", FUN_18030ba30, 1, "", {}},
        {"030ba30", FUN_18030ba30, 2, "", {}},
        {"030ba30", FUN_18030ba30, 3, "", {}},
        {"030ba30", FUN_18030ba30, 4, "", {}},
        {"030cf50", FUN_18030cf50, 0, "", {}},
        {"030cf50", FUN_18030cf50, 1, "", {}},
        {"030cf50", FUN_18030cf50, 2, "", {}},
        {"030cf50", FUN_18030cf50, 3, "", {}},
        {"030cf50", FUN_18030cf50, 4, "", {}},
        {"0315e60", FUN_180315e60, 0, "e37 b 1", {}},
        {"0472330", FUN_180472330, 0, "3110 p 0,182 b 1,398 h 40,3a0 h 40,3140 f 0", {}},
        {"0478ef0", FUN_180478ef0, 0, "182 b 1,200 f 30,1d0 f 20,@7a7c0c f 0,398 h 40", {}},
        {"0478ef0", FUN_180478ef0, 1, "", {}},
        {"0478ef0", FUN_180478ef0, 2, "", {}},
        {"0478ef0", FUN_180478ef0, 3, "", {}},
        {"0478ef0", FUN_180478ef0, 4, "", {}},
        {"047ec10", FUN_18047ec10, 0, "3110 p 0,182 b 1,398 h 40,3a0 h 40,3140 f 0", {0x214}},
        {"04f0810", FUN_1804f0810, 3, "1080 f 1,f54 f 1,10a4 f 10,10e8 f 45,10e0 f 25,10e4 f 20,e35 b 3", {}},
        {"04f0810", FUN_1804f0810, 2, "e35 b 2,e36 b 0", {}},
        {"04f0810", FUN_1804f0810, 0, "1080 f 1,f54 f 1,10a4 f 75,e35 b 3", {}},
        {"04f0810", FUN_1804f0810, 5, "1080 f 1,f54 f 1,10a4 f 130,e3c h 1,e35 b 3", {}},
        {"04f0810", FUN_1804f0810, 4, "1080 f 1,f54 f 1,10a4 f 10,e3c h 60,e35 b 2", {}},
        {"0539c70", FUN_180539c70, 1, "1080 f 1,f54 f 1,10a4 f 50,1078 d 1,e35 b 2", {}},
        {"0539c70", FUN_180539c70, 0, "1080 f 1,f54 f 1,10a4 f 75,1074 d 1,1078 d 100,e35 b 2", {}},
    };
    return f6p::run_rows("PROPS60", rows, nullptr, nullptr, argc, argv);
}
