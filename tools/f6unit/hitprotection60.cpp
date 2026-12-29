// SPDX-License-Identifier: GPL-3.0-or-later
// The time an enemy or a thing cannot be hit again after a hit: the same number of 30 Hz frames at 30 and 60 Hz.
// Every row starts one state of an update function and compares 12 frames of 1/30 s with 24 ticks of 1/60 s.
// F6UNIT_LINK: src/main/lifted/180240000_180250000.cpp src/main/lifted/180250000_180260000.cpp src/main/lifted/180260000_180270000.cpp src/main/lifted/180270000_180280000.cpp src/main/lifted/180280000_180290000.cpp src/main/lifted/180290000_1802a0000.cpp src/main/lifted/1802a0000_1802b0000.cpp src/main/lifted/1802b0000_1802c0000.cpp src/main/lifted/1802c0000_1802d0000.cpp src/main/lifted/1802d0000_1802e0000.cpp src/main/lifted/1802f0000_180300000.cpp src/main/lifted/180380000_180390000.cpp src/main/lifted/1803a0000_1803b0000.cpp src/main/lifted/1805c0000_1805d0000.cpp src/main/lifted/1805d0000_1805e0000.cpp src/main/lifted/1805e0000_1805f0000.cpp src/main/readable/cEnemyObj.cpp src/main/readable/em0f.cpp src/main/readable/em2c.cpp src/main/readable/et65.cpp src/main/readable/ut67.cpp src/main/readable/ut68.cpp src/main/readable/utb5.cpp src/main/readable/utd9.cpp src/main/readable/wp11.cpp src/main/readable/wp12.cpp src/main/readable/wp1d.cpp src/main/readable/wp55.cpp src/main/readable/wp5e.cpp src/main/readable/wp5f.cpp src/main/game/ObjectSpawn.cpp src/main/game/em8f.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp src/main/game/cEm.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_pair.h"

// Calls are counted in the world, so that a sound or an effect played twice as often is a difference too.
static void count(int i) { ++*(int *)(f6p::g_w.part[5] + 0x3e0 + 4 * i); }
extern "C" void *FUN_18044e3c0() { count(0); return nullptr; }
extern "C" void *FUN_18044e530() { count(1); return nullptr; }
extern "C" void *FUN_18044e470() { count(2); return nullptr; }
extern "C" void *FUN_1801989f0() { count(3); return nullptr; }
extern "C" void *FUN_18019c730() { count(4); return nullptr; }
extern "C" void FUN_1802df030(float *out, unsigned char *o, const float *) { const float *p = *(float **)(o + 0xa8); out[0] = p[0] + 3.0f; out[1] = p[1]; out[2] = p[2] + 4.0f; }

extern "C" void FUN_1802230b0(void *);
extern "C" void FUN_180223430(void *);
extern "C" void FUN_180231800(void *);
extern "C" void FUN_180240190(void *);
extern "C" void FUN_180250140(void *);
extern "C" void FUN_180259de0(void *);
extern "C" void FUN_18025aba0(void *);
extern "C" void FUN_18025e9e0(void *);
extern "C" void FUN_18026cdd0(void *);
extern "C" void FUN_18026e440(void *);
extern "C" void FUN_180273bf0(void *);
extern "C" void FUN_180278e30(void *);
extern "C" void FUN_18027a3f0(void *);
extern "C" void FUN_1802853d0(void *);
extern "C" void FUN_180288220(void *);
extern "C" void FUN_18028ed60(void *);
extern "C" void FUN_180290020(void *);
extern "C" void FUN_180292510(void *);
extern "C" void FUN_18029d830(void *);
extern "C" void FUN_1802a8820(void *);
extern "C" void FUN_1802b67e0(void *);
extern "C" void FUN_1802bfcf0(void *);
extern "C" void FUN_1802ca9c0(void *);
extern "C" void FUN_1802cd6a0(void *);
extern "C" void FUN_1802d56d0(void *);
extern "C" void FUN_1802f0940(void *);
extern "C" void FUN_1802f3210(void *);
extern "C" void FUN_180340030(void *);
extern "C" void FUN_1803402f0(void *);
extern "C" void FUN_180386930(void *);
extern "C" void FUN_18038bd80(void *);
extern "C" void FUN_18038c770(void *);
extern "C" void FUN_18038f990(void *);
extern "C" void FUN_18039f9a0(void *);
extern "C" void FUN_1803a1410(void *);
extern "C" void FUN_1803a21a0(void *);
extern "C" void FUN_1803a80f0(void *);
extern "C" void FUN_18056de90(void *);
extern "C" void FUN_1805c5dd0(void *);
extern "C" void FUN_1805d5110(void *);
extern "C" void FUN_1805deed0(void *);
extern "C" void FUN_1805eb7b0(void *);

int main(int argc, char **argv)
{
    const std::vector<f6p::Row> rows = {
        {"02230b0", FUN_1802230b0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"0223430", FUN_180223430, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"0231800", FUN_180231800, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"0240190", FUN_180240190, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"0240190", FUN_180240190, 11,
         "1080 f 1,f54 f 1,10a4 f 75,e44 d 1,1130 b 6,14a0 b 6,14a4 b 6,14a8 b 0,14a2 b 4,14a6 b 0,14a7 b 5,"
         "14b1 b 9,e76 b 6,e38 b 0", {}},
        {"0240190", FUN_180240190, 6,
         "1080 f 1,f54 f 1,10a4 f 75,e72 b 49,12b5 b 64,10c0 b 0,e34 d 9,1150 d 39,1154 d 5,1158 d 6,"
         "14a1 b 4,14a5 b 39,14a6 b 0,e76 b 3,e38 b 3,e35 b 4", {}},
        {"0240190", FUN_180240190, 4,
         "1080 f 1,f54 f 1,10a4 f 75,e72 b 12,e44 d 4,10c0 b 1,14a4 b 6,1150 d 55,1154 d 240,1158 d 0,"
         "14a1 b 6,14a5 b 0,14b5 b 0,14a2 b 5,14a7 b 0,e76 b 6,e50 f 150", {}},
        {"0240190", FUN_180240190, 3,
         "1080 f 1,f54 f 1,10a4 f 300,14b6 b 0,e72 b 6,e68 d 0,1130 b 0,e34 d 11,14a0 b 4,12ba b 0,14a8 b 0,"
         "14a5 b 5,14a6 b 4,e76 b 10,e54 f 61,e38 b 9,14b7 b 2,e50 f -1", {}},
        {"0250140", FUN_180250140, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"0250140", FUN_180250140, 5,
         "1080 f 1,f54 f 1,10a4 f 300,e72 h 2,e44 d 7,10c0 b 2,1288 b 2,128c b 240,128d b 1,1158 d 0,"
         "e76 b 7,e54 f 150,1296 b 2,e35 b 4", {}},
        {"0250140", FUN_180250140, 1,
         "1080 f 1,f54 f 1,10a4 f 10,e72 h 0,e44 d 521,e34 b 1,1130 b 1,1288 b 128,128d b 0,1150 d 9,"
         "128a b 0,e76 b 55,e54 f 40,1295 b 0", {}},
        {"0250140", FUN_180250140, 9,
         "1080 f 1,f54 f 1,10a4 f 75,e72 h 9,e44 d 1,e34 b 1,1130 b 0,10c0 b 0,128c b 0,1150 d 521,1154 d 0,"
         "128a b 0,e76 b 55,e54 f 150,128f b 7,e35 b 0", {}},
        {"0250140", FUN_180250140, 7,
         "1080 f 1,f54 f 1,10a4 f 130,1130 b 1,10c0 b 0,1288 b 0,1289 b 0,128d b 128,1150 d 521,1154 d 0,"
         "e76 b 2,e54 f 20,1296 b 0,128b b 0,1297 b 0,e35 b 1", {}},
        {"0259de0", FUN_180259de0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"025aba0", FUN_18025aba0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"025aba0", FUN_18025aba0, 4, "1080 f 1,f54 f 1,10a4 f 50,1130 b 0,11b2 b 1,e44 d 1,1369 b 3,e76 b 3", {}},
        {"025aba0", FUN_18025aba0, 1,
         "1080 f 1,f54 f 1,10a4 f 300,11b2 b 3,1158 d 7,e72 h 0,1391 b 2,e76 b 3,136a b 39,e35 b 3", {}},
        {"025aba0", FUN_18025aba0, 2,
         "1080 f 1,f54 f 1,10a4 f 10,11b2 b 56,10c0 b 2,1368 b 0,1158 d 100,1369 b 1,e76 b 3,e50 f 20", {}},
        {"025aba0", FUN_18025aba0, 7,
         "1080 f 1,f54 f 1,10a4 f 130,11b0 h 40,1368 b 2,e44 d 0,1369 b 39,1391 b 0,e76 b 30,136a b 3,"
         "1392 b 3", {}},
        {"025e9e0", FUN_18025e9e0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"025e9e0", FUN_18025e9e0, 4,
         "1080 f 1,f54 f 1,10a4 f 300,11ad b 1,10c0 b 2,1154 d 1,1158 d 0,e76 b 56,11aa b 0,e35 b 5", {}},
        {"025e9e0", FUN_18025e9e0, 2,
         "1080 f 1,f54 f 1,10a4 f 75,e34 d 1,10c0 b 0,1158 d 1,e76 b 4,e72 b 1,11aa b 1,11ac b 1,e35 b 1", {}},
        {"025e9e0", FUN_18025e9e0, 1,
         "1080 f 1,f54 f 1,10a4 f 10,e34 d 4,10c0 b 128,11b0 h 0,11a8 b 1,1154 d 0,e76 b 4,e68 d 1,11aa b 4", {}},
        {"025e9e0", FUN_18025e9e0, 3,
         "1080 f 1,f54 f 1,10a4 f 130,11ad b 0,11b0 h 1,11a9 b 1,e76 b 7,e72 b 128,e68 d 16384,11aa b 1,"
         "e35 b 5", {}},
        {"026cdd0", FUN_18026cdd0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"026cdd0", FUN_18026cdd0, 2,
         "1080 f 1,f54 f 1,10a4 f 130,1130 b 0,1288 b 1,e44 d 636,11a8 d 0,128d b 0,e76 b 55,1296 b 240,"
         "128b b 4,1295 b 0,e35 b 2", {}},
        {"026cdd0", FUN_18026cdd0, 1,
         "1080 f 1,f54 f 1,10a4 f 300,e72 h 0,10c0 b 55,e44 d 639,128c b 0,128d b 0,1150 d 636,1158 d 543,"
         "128a b 2,e76 b 39,e54 f -1,1296 b 0", {}},
        {"026cdd0", FUN_18026cdd0, 4,
         "1080 f 1,f54 f 1,10a4 f 1500,e34 d 2,1130 b 2,10c0 b 0,1288 b 0,128d b 0,1154 d 637,1158 d 521,"
         "e76 b 4,e68 d 1,128f b 0,1295 b 1,e38 d 2", {}},
        {"026cdd0", FUN_18026cdd0, 5,
         "1080 f 1,f54 f 1,10a4 f 75,e72 h 1,1130 b 2,1288 b 0,128c b 0,128d b 0,1154 d 636,1158 d 2,"
         "128a b 128,e76 b 2,e68 d 543,e54 f 0.5,e38 d 2,e35 b 5", {}},
        {"026e440", FUN_18026e440, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"026e440", FUN_18026e440, 4,
         "1080 f 1,f54 f 1,10a4 f 10,e72 h 60,1130 b 7,10c0 b 0,e44 d 3,11ad b 7,11a8 b 56,11ac b 1,"
         "e76 b 30,11b8 f 60,e35 b 5", {}},
        {"026e440", FUN_18026e440, 3,
         "1080 f 1,f54 f 1,10a4 f 10,e34 d 1,11aa b 2,1150 d 551,11a0 d 7,e76 b 55,1434 b 3,1432 b 2,"
         "1433 b 3,11ae b 0,11b4 f 3,e35 b 5", {}},
        {"026e440", FUN_18026e440, 2,
         "1080 f 1,f54 f 1,10a4 f 10,1130 b 0,11aa b 0,1150 d 1,11a8 b 2,11ac b 1,e76 b 56,e68 b 1,11ab b 3,"
         "11ae b 0,11b8 f 45,11b4 f 20", {}},
        {"026e440", FUN_18026e440, 5,
         "1080 f 1,f54 f 1,10a4 f 10,e72 h 1,10c0 b 1,11aa b 7,1430 h 1,11ad b 2,11a8 b 2,11ac b 1,1418 h 0,"
         "e76 b 2,e68 b 0,1432 b 0,11b8 f 20,11b4 f 25", {}},
        {"0273bf0", FUN_180273bf0, 0, "e76 b 20", {}},
        {"0273bf0", FUN_180273bf0, 1, "1080 f 1,f54 f 1,10a4 f 10,e76 b 2,19b2 b 2,e50 f 40", {}},
        {"0273bf0", FUN_180273bf0, 3, "1080 f 1,f54 f 1,10a4 f 75,e34 d 100,e76 b 128,1395 b 0", {}},
        {"0273bf0", FUN_180273bf0, 4, "1080 f 1,f54 f 1,10a4 f 100,e72 h 1,e68 d 128,e76 b 2,19b2 b 1", {}},
        {"0273bf0", FUN_180273bf0, 5, "1080 f 1,f54 f 1,10a4 f 1500,e34 d 1,e76 b 128,19b2 b 1,e35 b 0", {}},
        {"0278e30", FUN_180278e30, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"027a3f0", FUN_18027a3f0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"027a3f0", FUN_18027a3f0, 5, "1080 f 1,f54 f 1,10a4 f 75,e76 b 2", {}},
        {"027a3f0", FUN_18027a3f0, 3, "1080 f 1,f54 f 1,10a4 f 300,e72 b 0,e76 b 2", {}},
        {"027a3f0", FUN_18027a3f0, 8, "1080 f 1,f54 f 1,10a4 f 10,e72 b 1,e76 b 3,e35 b 1", {}},
        {"027a3f0", FUN_18027a3f0, 1, "1080 f 1,f54 f 1,10a4 f 50,e68 d 2,e76 b 54,e35 b 1", {}},
        {"02853d0", FUN_1802853d0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"02853d0", FUN_1802853d0, 1, "1080 f 1,f54 f 1,10a4 f 10,e34 d 8,e76 b 7", {}},
        {"02853d0", FUN_1802853d0, 2, "1080 f 1,f54 f 1,10a4 f 50,e38 b 1,e34 d 8,e76 b 8", {}},
        {"02853d0", FUN_1802853d0, 7, "1080 f 1,f54 f 1,10a4 f 50,e72 b 1,e38 b 1,e76 b 8", {}},
        {"02853d0", FUN_1802853d0, 4, "1080 f 1,f54 f 1,10a4 f 75,1130 b 1,e76 b 2,e35 b 7", {}},
        {"0288220", FUN_180288220, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"0288220", FUN_180288220, 4,
         "1080 f 1,f54 f 1,10a4 f 130,e72 h 90,10c0 b 0,1234 b 1,e76 b 240,1262 h 8,1269 b 1,1237 b 56,"
         "e35 b 3", {}},
        {"0288220", FUN_180288220, 5,
         "1080 f 1,f54 f 1,10a4 f 75,1240 d 8,1150 d 1,1158 d 39,e76 b 8,1260 h 128,1262 h 128,1237 b 2,"
         "e50 f 0", {}},
        {"0288220", FUN_180288220, 7,
         "1080 f 1,f54 f 1,10a4 f 10,1232 b 1,e44 d 2,1236 b 7,e34 d 2,e76 b 2,1260 h 49,1269 b 1,1233 b 2,"
         "e50 f 40,e35 b 8", {}},
        {"0288220", FUN_180288220, 1,
         "1080 f 1,f54 f 1,10a4 f 75,1232 b 1,1236 b 1,1240 d 1,e34 d 39,1150 d 2,1154 d 2,1158 d 39,"
         "e76 b 2,1233 b 1,e50 f 900", {}},
        {"028ed60", FUN_18028ed60, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"028ed60", FUN_18028ed60, 2,
         "1080 f 1,f54 f 1,10a4 f 1500,1238 d 56,1230 b 0,e44 d 1,1234 b 8,e76 b 55,e38 d 0,1237 b 0,e35 b 7", {}},
        {"028ed60", FUN_18028ed60, 3,
         "1080 f 1,f54 f 1,10a4 f 1500,e72 h 0,e34 d 0,1230 b 30,e44 d 55,1150 d 100,e76 b 128,e38 d 1627,"
         "1233 b 1", {}},
        {"028ed60", FUN_18028ed60, 8,
         "1080 f 1,f54 f 1,10a4 f 300,e68 d 0,10c0 b 0,e44 d 1,1154 d 1,e76 b 2,1262 h 55,1233 b 55,"
         "1237 b 0,e35 b 0", {}},
        {"028ed60", FUN_18028ed60, 7,
         "1080 f 1,f54 f 1,10a4 f 100,1240 d 1627,1130 b 49,e34 d 1,10c0 b 128,1150 d 0,1154 d 0,1158 d 1,"
         "e76 b 128,e35 b 8", {}},
        {"0290020", FUN_180290020, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"0292510", FUN_180292510, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"029d830", FUN_18029d830, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"029d830", FUN_18029d830, 2,
         "1080 f 1,f54 f 1,10a4 f 50,e34 b 0,1130 b 2,10c0 b 1,e44 d 1,1150 d 10,1158 d 2,e76 b 4,13c0 b 0", {}},
        {"029d830", FUN_18029d830, 12,
         "1080 f 1,f54 f 1,10a4 f 10,e34 b 10,10c0 b 0,13c1 b 0,13bf b 2,13bd b 10,13c2 b 2,e76 b 10,"
         "13c5 b 4,e35 b 9", {}},
        {"029d830", FUN_18029d830, 15,
         "1080 f 1,f54 f 1,10a4 f 10,e34 b 7,13ce h 2,13bc b 10,13c1 b 0,13bf b 2,e72 h 7,13bd b 240,"
         "13c2 b 156,e76 b 11,e68 b 2", {}},
        {"029d830", FUN_18029d830, 3,
         "1080 f 1,f54 f 1,10a4 f 1500,1130 b 30,e88 d 601,13c1 b 12,1150 d 599,13c4 b 0,13be b 10,"
         "e76 b 156,1020 d 600,e50 f 61,e35 b 7", {}},
        {"02a8820", FUN_1802a8820, 8,
         "1080 f 1,f54 f 1,10a4 f 100,e88 d 547,11a8 d 56,e76 b 16,1530 f 40,1548 b 1,e35 b 5", {}},
        {"02a8820", FUN_1802a8820, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"02a8820", FUN_1802a8820, 16, "1080 f 1,f54 f 1,10a4 f 300,11a8 d 1,e76 b 55,1530 f 90,e35 b 8", {}},
        {"02a8820", FUN_1802a8820, 2, "1080 f 1,f54 f 1,10a4 f 75,11a8 d 2,e76 b 16,1638 d 0,1548 b 128", {}},
        {"02a8820", FUN_1802a8820, 3, "1080 f 1,f54 f 1,10a4 f 50,e34 d 1,11a8 d 0,e76 b 2,1548 b 0,e35 b 5", {}},
        {"02b67e0", FUN_1802b67e0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"02b67e0", FUN_1802b67e0, 5, "1080 f 1,f54 f 1,10a4 f 1500,1130 b 4,e76 b 2,e72 b 0", {}},
        {"02b67e0", FUN_1802b67e0, 3, "1080 f 1,f54 f 1,10a4 f 1500,1418 b 1,e76 b 39,e68 d 100,144b b 1", {}},
        {"02b67e0", FUN_1802b67e0, 7, "1080 f 1,f54 f 1,10a4 f 50,1418 b 0,10c0 b 1,e76 b 2,e68 d 4,1444 f -1", {}},
        {"02b67e0", FUN_1802b67e0, 2, "1080 f 1,f54 f 1,10a4 f 300,1408 d 0,1400 d 0,e34 d 100,e76 b 4,e35 b 3", {}},
        {"02bfcf0", FUN_1802bfcf0, 16,
         "1080 f 1,f54 f 1,10a4 f 75,e72 b 1,e88 d 529,1758 b 1,174c f 0,1741 b 2,1734 f 12,e76 b 16,"
         "1730 b 1,11bb b 8,16b0 f 3,1754 d 1", {}},
        {"02bfcf0", FUN_1802bfcf0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"02bfcf0", FUN_1802bfcf0, 3,
         "1080 f 1,f54 f 1,10a4 f 10,e34 b 3,122a h 16,1758 b 8,1740 b 0,1760 b 1,e76 b 30,1754 d 529,"
         "16b4 f 20,e35 b 3", {}},
        {"02bfcf0", FUN_1802bfcf0, 5,
         "1080 f 1,f54 f 1,10a4 f 300,e88 d 56,e68 d 8,122a h 56,11a0 d 529,171a b 1,e76 b 128,1730 b 8,"
         "11bb b 128,1742 b 1,16b4 f 45", {}},
        {"02bfcf0", FUN_1802bfcf0, 8,
         "1080 f 1,f54 f 1,10a4 f 300,122a h 40,1758 b 15,1741 b 15,171a b 55,e76 b 2,16b0 f 0.5,1754 d 529,"
         "1742 b 1,1738 f 12,16b4 f -1", {}},
        {"02ca9c0", FUN_1802ca9c0, 1,
         "1080 f 1,f54 f 1,10a4 f 130,124a b 1,124c f 90,1238 f 150,1240 f 20,e44 d 2,e76 b 0,123c f 150,"
         "e35 b 16", {}},
        {"02ca9c0", FUN_1802ca9c0, 5,
         "1080 f 1,f54 f 1,10a4 f 10,124a b 128,11cb b 0,e44 d 100,e76 b 32,e35 b 0", {}},
        {"02ca9c0", FUN_1802ca9c0, 2, "1080 f 1,f54 f 1,10a4 f 75,124a b 4,11cb b 1,e35 b 5", {}},
        {"02ca9c0", FUN_1802ca9c0, 0, "1080 f 1,f54 f 1,10a4 f 50,124a b 1,e72 h 1,11cb b 16,e34 d 0,e35 b 0", {}},
        {"02ca9c0", FUN_1802ca9c0, 16, "1080 f 1,f54 f 1,10a4 f 10,124a b 1,1248 b 1,1240 f 20,e44 d 2,e35 b 3", {}},
        {"02cd6a0", FUN_1802cd6a0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"02cd6a0", FUN_1802cd6a0, 5, "1080 f 1,f54 f 1,10a4 f 1500,1130 b 2,e76 b 32,e35 b 4", {}},
        {"02cd6a0", FUN_1802cd6a0, 9, "1080 f 1,f54 f 1,10a4 f 75,1130 b 12,e76 b 2,e68 d 32,e35 b 1", {}},
        {"02cd6a0", FUN_1802cd6a0, 2, "1080 f 1,f54 f 1,10a4 f 75,e34 d 7,e38 d 5,1291 b 2,e76 b 8,e35 b 1", {}},
        {"02cd6a0", FUN_1802cd6a0, 4, "1080 f 1,f54 f 1,10a4 f 50,1240 d 2,10c0 b 1,1291 b 2,e76 b 32,e35 b 5", {}},
        {"02d56d0", FUN_1802d56d0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"02d56d0", FUN_1802d56d0, 5,
         "1080 f 1,f54 f 1,10a4 f 50,e34 d 0,10c0 b 39,e44 d 637,128d b 56,1150 d 55,1154 d 639,128a b 30,"
         "e76 b 2,128b b 0,e38 d 39", {}},
        {"02d56d0", FUN_1802d56d0, 1,
         "1080 f 1,f54 f 1,10a4 f 50,e34 d 0,1130 b 0,10c0 b 0,128c b 0,11a8 d 0,128a b 4,e76 b 7,e54 f 40,"
         "128f b 0,1295 b 56,e38 d 521", {}},
        {"02d56d0", FUN_1802d56d0, 2,
         "1080 f 1,f54 f 1,10a4 f 75,e72 h 7,10c0 b 0,e44 d 636,128c b 0,1154 d 1,1158 d 0,e76 b 2,1296 b 0,"
         "128b b 2,128f b 0,1295 b 240", {}},
        {"02d56d0", FUN_1802d56d0, 3,
         "1080 f 1,f54 f 1,10a4 f 50,e34 d 636,e44 d 2,1289 b 39,1150 d 636,1154 d 639,e76 b 128,e68 d 2,"
         "1296 b 55,128b b 0,128f b 2,e35 b 0", {}},
        {"02f0940", FUN_1802f0940, 0, "e76 b 20,@b6b2bc d 1073741824", {}},
        {"02f3210", FUN_1802f3210, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"02f3210", FUN_1802f3210, 2, "1080 f 1,f54 f 1,10a4 f 300,e76 b 2", {}},
        {"02f3210", FUN_1802f3210, 3, "1080 f 1,f54 f 1,10a4 f 10,e76 b 2,e35 b 2", {}},
        {"02f3210", FUN_1802f3210, 4, "1080 f 1,f54 f 1,10a4 f 50,e72 h 1,e76 b 2", {}},
        {"02f3210", FUN_1802f3210, 16, "1080 f 1,f54 f 1,10a4 f 100,e76 b 3,e35 b 3", {}},
        {"0340030", FUN_180340030, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"03402f0", FUN_1803402f0, 0, "e76 b 20,e38 d 1", {}},
        {"0386930", FUN_180386930, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"0386930", FUN_180386930, 5, "1080 f 1,f54 f 1,10a4 f 130,e76 b 30", {}},
        {"0386930", FUN_180386930, 1, "1080 f 1,f54 f 1,10a4 f 10,e76 b 30,e72 b 0,e35 b 0", {}},
        {"0386930", FUN_180386930, 4, "1080 f 1,f54 f 1,10a4 f 1500,e76 b 128,e68 d 60,e35 b 1", {}},
        {"0386930", FUN_180386930, 2, "1080 f 1,f54 f 1,10a4 f 100,e76 b 2,10f8 d 60,111c b 1,e35 b 4", {}},
        {"038bd80", FUN_18038bd80, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"038c770", FUN_18038c770, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"038f990", FUN_18038f990, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"039f9a0", FUN_18039f9a0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"03a1410", FUN_1803a1410, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"03a21a0", FUN_1803a21a0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"03a80f0", FUN_1803a80f0, 4,
         "1080 f 1,f54 f 1,10a4 f 75,e34 b 1,115a h 64,e76 b 32,11b0 h 3,f94 d 16,e35 b 1", {}},
        {"03a80f0", FUN_1803a80f0, 3,
         "1080 f 1,f54 f 1,10a4 f 300,e34 b 0,1156 h 29,e76 b 16,14ce b 1,f90 d 8192,e35 b 2", {}},
        {"03a80f0", FUN_1803a80f0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"03a80f0", FUN_1803a80f0, 5, "1080 f 1,f54 f 1,10a4 f 75,f90 d 32,e50 f -1,e35 b 4", {}},
        {"03a80f0", FUN_1803a80f0, 2, "1080 f 1,f54 f 1,10a4 f 300,1171 b 5,e72 b 1,1010 d 4,f94 d 5", {}},
        {"056de90", FUN_18056de90, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"05c5dd0", FUN_1805c5dd0, 4,
         "1080 f 1,f54 f 1,10a4 f 10,e76 b 16,11f0 b 128,e68 d 8,1330 f 900,121b b 1,e35 b 4", {}},
        {"05c5dd0", FUN_1805c5dd0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"05c5dd0", FUN_1805c5dd0, 8, "1080 f 1,f54 f 1,10a4 f 130,e76 b 128,128a h 1,1020 d 8,e35 b 0", {}},
        {"05c5dd0", FUN_1805c5dd0, 5,
         "1080 f 1,f54 f 1,10a4 f 50,e76 b 128,128a h 8,e34 d 1,121b b 16,1020 d 8", {}},
        {"05c5dd0", FUN_1805c5dd0, 16,
         "1080 f 1,f54 f 1,10a4 f 100,e76 b 128,e68 d 0,11b3 b 1,121b b 128,e35 b 3", {}},
        {"05d5110", FUN_1805d5110, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"05deed0", FUN_1805deed0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"05deed0", FUN_1805deed0, 1, "1080 f 1,f54 f 1,10a4 f 50,e76 b 30", {}},
        {"05deed0", FUN_1805deed0, 8, "1080 f 1,f54 f 1,10a4 f 100,e76 b 240,1208 d 0,11a0 d 768", {}},
        {"05deed0", FUN_1805deed0, 4, "1080 f 1,f54 f 1,10a4 f 130,e68 d 0,e76 b 2,e34 b 1,e35 b 0", {}},
        {"05deed0", FUN_1805deed0, 2, "1080 f 1,f54 f 1,10a4 f 10,e68 d 1,e76 b 16,e34 b 8,11a0 d 240,e35 b 5", {}},
        {"05eb7b0", FUN_1805eb7b0, 18,
         "1080 f 1,f54 f 1,10a4 f 300,e72 b 128,e76 b 18,e68 d 0,e34 d 1,12fa h 1,128b b 4", {}},
        {"05eb7b0", FUN_1805eb7b0, 0, "e76 b 2,3e76 b 20,34c0 p", {}},
        {"05eb7b0", FUN_1805eb7b0, 1, "1080 f 1,f54 f 1,10a4 f 50,e76 b 4,11a0 b 2,1020 d 4,e35 b 7", {}},
        {"05eb7b0", FUN_1805eb7b0, 4, "1080 f 1,f54 f 1,10a4 f 100,e72 b 2,e76 b 240,12c8 d 240,11bb b 2", {}},
        {"05eb7b0", FUN_1805eb7b0, 8,
         "1080 f 1,f54 f 1,10a4 f 300,e76 b 240,e68 d 18,1020 d 18,11f8 d 1,e35 b 7", {}},
    };
    return f6p::run_rows("HITPROTECTION60", rows, nullptr, nullptr, argc, argv);
}
