// SPDX-License-Identifier: GPL-3.0-or-later
// Enemies, animals, plants, items and props whose timers, turns or moves were counted once per tick: the same movement
// and the same timing at 30 and 60 Hz.
// F6UNIT_LINK: src/main/game/ObjectSpawn.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp src/main/game/em8f.cpp src/main/lifted/180130000_180140000.cpp src/main/lifted/1801d0000_1801e0000.cpp src/main/lifted/180200000_180210000.cpp src/main/lifted/180250000_180260000.cpp src/main/lifted/1802e0000_1802f0000.cpp src/main/lifted/180310000_180320000.cpp src/main/lifted/180320000_180330000.cpp src/main/lifted/180330000_180340000.cpp src/main/lifted/180350000_180360000.cpp src/main/lifted/180480000_180490000.cpp src/main/lifted/180490000_1804a0000.cpp src/main/lifted/1804a0000_1804b0000.cpp src/main/lifted/180550000_180560000.cpp src/main/lifted/180560000_180570000.cpp src/main/lifted/180570000_180580000.cpp src/main/lifted/1805a0000_1805b0000.cpp src/main/readable/misc_1802d0000_1802e0000.cpp src/main/readable/misc_180560000_180570000.cpp
#include "f6unit_pair.h"

extern "C" void FUN_1801d2700(void *);
extern "C" void FUN_1801d34a0(void *);
extern "C" void FUN_180203410(void *);
extern "C" void FUN_180205310(void *);
extern "C" void FUN_180206a10(void *);
extern "C" void FUN_1802538d0(void *);
extern "C" void FUN_1802e83e0(void *);
extern "C" void FUN_180310f00(void *);
extern "C" void FUN_180311280(void *);
extern "C" void FUN_180311be0(void *);
extern "C" void FUN_1803121a0(void *);
extern "C" void FUN_18032a910(void *);
extern "C" void FUN_18032ee00(void *);
extern "C" void FUN_18033bb20(void *);
extern "C" void FUN_18035c790(void *);
extern "C" void FUN_18035d0e0(void *);
extern "C" void FUN_180484d40(void *);
extern "C" void FUN_1804860d0(void *);
extern "C" void FUN_1804867f0(void *);
extern "C" void FUN_180487650(void *);
extern "C" void FUN_1804915e0(void *);
extern "C" void FUN_180498640(void *);
extern "C" void FUN_1804995a0(void *);
extern "C" void FUN_1804a23c0(void *);
extern "C" void FUN_1804aaa70(void *);
extern "C" void FUN_1804aac20(void *);
extern "C" void FUN_1804ab830(void *);
extern "C" void FUN_1805607a0(void *);
extern "C" void FUN_180560bd0(void *);
extern "C" void FUN_1805616c0(void *);
extern "C" void FUN_180562410(void *);
extern "C" void FUN_1805658c0(void *);
extern "C" void FUN_180566200(void *);
extern "C" void FUN_18057ac60(void *);
extern "C" void FUN_1805a9510(void *);

int main(int argc, char **argv)
{
    const std::vector<f6p::Row> rows = {
        // function, state, changes to the usual start, fields left out
        {"01d2700", FUN_1801d2700, 5, "57 b 3,1283 b 3", {}},
        {"01d34a0", FUN_1801d34a0, 0, "", {}},
        {"0203410", FUN_180203410, 0, "e34 b 2,e76 b 20", {}},
        {"0205310", FUN_180205310, 0, "", {}},
        {"0205310", FUN_180205310, 2, "", {}},
        {"0205310", FUN_180205310, 3, "", {}},
        {"0206a10", FUN_180206a10, 0, "78 p 0,e76 b 20,1158 d 16384", {}},
        {"02538d0", FUN_1802538d0, 0, "", {}},
        {"02538d0", FUN_1802538d0, 1, "", {}},
        {"02e83e0", FUN_1802e83e0, 0, "", {}},
        {"0310f00", FUN_180310f00, 0, "", {}},
        {"0311280", FUN_180311280, 0, "", {}},
        {"0311280", FUN_180311280, 1, "", {}},
        {"0311280", FUN_180311280, 2, "", {}},
        {"0311280", FUN_180311280, 3, "", {}},
        {"0311280", FUN_180311280, 4, "", {}},
        {"0311280", FUN_180311280, 5, "", {}},
        {"0311280", FUN_180311280, 6, "", {}},
        {"0311280", FUN_180311280, 7, "", {}},
        {"0311280", FUN_180311280, 8, "", {}},
        {"0311280", FUN_180311280, 9, "", {}},
        {"0311280", FUN_180311280, 10, "", {}},
        {"0311280", FUN_180311280, 11, "", {}},
        {"0311280", FUN_180311280, 12, "", {}},
        {"0311280", FUN_180311280, 13, "", {}},
        {"0311280", FUN_180311280, 14, "", {}},
        {"0311280", FUN_180311280, 15, "", {}},
        {"0311be0", FUN_180311be0, 5, "10 p 0,e37 b 1", {}},
        {"03121a0", FUN_1803121a0, 5, "10 p 0,e37 b 1", {}},
        {"032a910", FUN_18032a910, 0, "", {}},
        {"032ee00", FUN_18032ee00, 0, "", {}},
        {"033bb20", FUN_18033bb20, 1, "e50 f -5000,1128 f 0.95,1120 f 10", {}},
        {"033bb20", FUN_18033bb20, 1, "e50 f 5000,fe0 f 1,fe8 f 1,1130 f 2,1128 f 0.95,1120 f 10", {}},
        {"033bb20", FUN_18033bb20, 1, "d40 b 8,e42 h 0,e40 h 0,e50 f -5000,1128 f 0.95,1120 f 10", {}},
        {"035c790", FUN_18035c790, 5, "", {}},
        {"035d0e0", FUN_18035d0e0, 4, "", {}},
        {"035d0e0", FUN_18035d0e0, 6, "", {}},
        {"035d0e0", FUN_18035d0e0, 7, "", {}},
        {"0484d40", FUN_180484d40, 4, "e54 f 3,11fc d 4", {}},
        {"0484d40", FUN_180484d40, 7, "a8 p 0,11fc d 4", {}},
        {"04860d0", FUN_1804860d0, 0, "e35 b 3", {}},
        {"04867f0", FUN_1804867f0, 0, "", {}},
        {"04867f0", FUN_1804867f0, 1, "", {}},
        {"04867f0", FUN_1804867f0, 2, "", {}},
        {"04867f0", FUN_1804867f0, 3, "", {}},
        {"04867f0", FUN_1804867f0, 4, "", {}},
        {"04867f0", FUN_1804867f0, 5, "", {}},
        {"04867f0", FUN_1804867f0, 6, "", {}},
        {"04867f0", FUN_1804867f0, 7, "", {}},
        {"04867f0", FUN_1804867f0, 8, "", {}},
        {"04867f0", FUN_1804867f0, 9, "", {}},
        {"04867f0", FUN_1804867f0, 10, "", {}},
        {"04867f0", FUN_1804867f0, 11, "", {}},
        {"04867f0", FUN_1804867f0, 12, "", {}},
        {"04867f0", FUN_1804867f0, 13, "", {}},
        {"04867f0", FUN_1804867f0, 14, "", {}},
        {"04867f0", FUN_1804867f0, 15, "", {}},
        {"0487650", FUN_180487650, 3, "1202 b 20,b4 f 1", {}},
        {"04915e0", FUN_1804915e0, 0, "", {}},
        {"0498640", FUN_180498640, 0, "", {}},
        {"0498640", FUN_180498640, 1, "", {}},
        {"04995a0", FUN_1804995a0, 0, "", {}},
        {"04995a0", FUN_1804995a0, 1, "", {}},
        {"04a23c0", FUN_1804a23c0, 0, "1078 d 4,6010 f 10,6014 f 500,6018 f 20", {}},
        {"04aaa70", FUN_1804aaa70, 0, "e37 b 2", {}},
        {"04aac20", FUN_1804aac20, 0, "", {}},
        {"04ab830", FUN_1804ab830, 0, "", {}},
        {"05607a0", FUN_1805607a0, 0, "", {0xe40}},
        {"0560bd0", FUN_180560bd0, 0, "", {0xe3c}},
        {"05616c0", FUN_1805616c0, 0, "", {0xe40, 0x10f8}},
        {"0562410", FUN_180562410, 6, "30 d 0,e36 b 2,e50 f 3", {}},
        {"05658c0", FUN_1805658c0, 0, "", {}},
        {"05658c0", FUN_1805658c0, 1, "", {0xe3c}},
        {"05658c0", FUN_1805658c0, 2, "", {}},
        {"0566200", FUN_180566200, 2, "", {}},
        {"0566200", FUN_180566200, 3, "e36 b 3", {}},
        {"057ac60", FUN_18057ac60, 8, "", {0xe34, 0xe3c}},
        {"057ac60", FUN_18057ac60, 9, "", {}},
        {"057ac60", FUN_18057ac60, 10, "", {}},
        {"05a9510", FUN_1805a9510, 0, "1111 b 1,1114 b 2", {}},
    };
    return f6p::run_rows("WORLD60", rows, nullptr, nullptr, argc, argv);
}
