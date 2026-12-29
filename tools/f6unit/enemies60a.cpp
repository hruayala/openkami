// SPDX-License-Identifier: GPL-3.0-or-later
// Ordinary enemies, first half: waiting, turning, movement, growth and effects are the same at 30 and 60 Hz.
// Every row starts one state of an update function and compares 12 frames of 1/30 s with 24 ticks of 1/60 s.
// F6UNIT_LINK: src/main/lifted/180230000_180240000.cpp src/main/lifted/180240000_180250000.cpp src/main/lifted/180250000_180260000.cpp src/main/lifted/180260000_180270000.cpp src/main/lifted/180270000_180280000.cpp src/main/game/ObjectSpawn.cpp src/main/game/em8f.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp src/main/game/cEm.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_pair.h"

// Calls are counted in the world, so that a sound or an effect played twice as often is a difference too.
static void count(int i) { ++*(int *)(f6p::g_w.part[5] + 0x3e0 + 4 * i); }
extern "C" void *FUN_18044e3c0() { count(0); return nullptr; }
extern "C" void *FUN_18044e530() { count(1); return nullptr; }
extern "C" void *FUN_18044e470() { count(2); return nullptr; }
extern "C" void *FUN_1801989f0() { count(3); return nullptr; }
extern "C" void *FUN_18019c730() { count(4); return nullptr; }
extern "C" void FUN_1802df030(float *out, unsigned char *o, const float *) { const float *p = *(float **)(o + 0xa8); out[0] = p[0] + 3.0f; out[1] = p[1]; out[2] = p[2] + 4.0f; }

extern "C" void FUN_180235a90(void *);
extern "C" void FUN_180236a50(void *);
extern "C" void FUN_180243630(void *);
extern "C" void FUN_180243ee0(void *);
extern "C" void FUN_1802469a0(void *);
extern "C" void FUN_1802474e0(void *);
extern "C" void FUN_180247cf0(void *);
extern "C" void FUN_1802480a0(void *);
extern "C" void FUN_18024c380(void *);
extern "C" void FUN_18024cc60(void *);
extern "C" void FUN_18024d9b0(void *);
extern "C" void FUN_18024e230(void *);
extern "C" void FUN_18024e8e0(void *);
extern "C" void FUN_18024eb80(void *);
extern "C" void FUN_18024f370(void *);
extern "C" void FUN_1802529b0(void *);
extern "C" void FUN_180254f00(void *);
extern "C" void FUN_180255540(void *);
extern "C" void FUN_180255ed0(void *);
extern "C" void FUN_1802563f0(void *);
extern "C" void FUN_1802566f0(void *);
extern "C" void FUN_180257060(void *);
extern "C" void FUN_180258700(void *);
extern "C" void FUN_18025a510(void *);
extern "C" void FUN_18025cae0(void *);
extern "C" void FUN_18025d4e0(void *);
extern "C" void FUN_18025e4c0(void *);
extern "C" void FUN_1802614e0(void *);
extern "C" void FUN_180261cd0(void *);
extern "C" void FUN_180262ae0(void *);
extern "C" void FUN_180263040(void *);
extern "C" void FUN_180270db0(void *);

int main(int argc, char **argv)
{
    const std::vector<f6p::Row> rows = {
        {"0235a90", FUN_180235a90, 3,
         "e3e h 90,e3c h 92,e40 h 25,@9c6db0 q 20480,5000 q 20496,5008 q 20504,5010 p 0", {}},
        {"0235a90", FUN_180235a90, 4, "e3c h 5,@9c6db0 q 20480,5000 q 20496,5008 q 20504,5010 p 0", {}},
        {"0236a50", FUN_180236a50, 3,
         "e3e h 90,e3c h 92,e40 h 25,@9c6db0 q 20480,5000 q 20496,5008 q 20504,5010 p 0", {}},
        {"0236a50", FUN_180236a50, 4, "e3c h 5,@9c6db0 q 20480,5000 q 20496,5008 q 20504,5010 p 0", {}},
        {"0243630", FUN_180243630, 1, "", {}},
        {"0243630", FUN_180243630, 0, "", {}},
        {"0243630", FUN_180243630, 2, "e35 b 2,e36 b 0", {}},
        {"0243630", FUN_180243630, 3, "e35 b 3,e36 b 0", {}},
        {"0243630", FUN_180243630, 4, "e35 b 4,e36 b 0", {}},
        {"0243ee0", FUN_180243ee0, 0, "", {}},
        {"0243ee0", FUN_180243ee0, 1, "", {}},
        {"0243ee0", FUN_180243ee0, 2, "e35 b 2,e36 b 0", {}},
        {"0243ee0", FUN_180243ee0, 3, "e35 b 3,e36 b 0", {}},
        {"0243ee0", FUN_180243ee0, 4, "e35 b 4,e36 b 0", {}},
        {"02469a0", FUN_1802469a0, 2, "1080 f 1,f54 f 1,10a4 f 1500,e76 b 2,e72 h 1,c4 f 0,b4 f 0,e35 b 4", {}},
        {"02469a0", FUN_1802469a0, 1, "1080 f 1,f54 f 1,10a4 f 50,e54 d 6,c4 f 0,b4 f 12", {}},
        {"02474e0", FUN_1802474e0, 5, "1080 f 1,f54 f 1,10a4 f 75,f32 b 1", {}},
        {"02474e0", FUN_1802474e0, 3, "1080 f 1,f54 f 1,10a4 f 50,e35 b 1", {}},
        {"02474e0", FUN_1802474e0, 0, "1080 f 1,f54 f 1,10a4 f 50,e3c h 1", {}},
        {"02474e0", FUN_1802474e0, 2, "1080 f 1,f54 f 1,10a4 f 300,e35 b 5", {}},
        {"02474e0", FUN_1802474e0, 4, "1080 f 1,f54 f 1,10a4 f 100,e3e h 40", {}},
        {"0247cf0", FUN_180247cf0, 2, "1080 f 1,f54 f 1,10a4 f 300,e54 d 1,f34 b 2,e3c h 0,10c1 b 2,f48 f 25", {}},
        {"0247cf0", FUN_180247cf0, 2, "f48 f 21,10a4 f 75", {}},
        {"0247cf0", FUN_180247cf0, 3, "f48 f 21,10a4 f 75", {}},
        {"02480a0", FUN_1802480a0, 0,
         "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300,f48 f 45,10a4 f 20", {}},
        {"02480a0", FUN_1802480a0, 1,
         "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300,f48 f 45,10a4 f 20", {}},
        {"02480a0", FUN_1802480a0, 5,
         "1080 f 1,f54 f 1,10a4 f 10,e3c h 40,e54 d 5,e34 d 3,14be h 0,e37 b 0,12b9 b 43,12b5 b 0,e3e h 5,"
         "f48 f 45,e35 b 0", {}},
        {"024c380", FUN_18024c380, 2, "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300", {}},
        {"024c380", FUN_18024c380, 3, "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300", {}},
        {"024cc60", FUN_18024cc60, 2, "1080 f 1,f54 f 1,10a4 f 10,c4 f 0,e76 b 1", {}},
        {"024cc60", FUN_18024cc60, 1, "1080 f 1,f54 f 1,10a4 f 130,b4 f 0", {}},
        {"024d9b0", FUN_18024d9b0, 5, "1080 f 1,f54 f 1,10a4 f 50,e3e h 2,e34 d 1,12b0 f 25", {}},
        {"024d9b0", FUN_18024d9b0, 3, "1080 f 1,f54 f 1,10a4 f 50,101a h 1,14bc h 2", {}},
        {"024d9b0", FUN_18024d9b0, 0, "1080 f 1,f54 f 1,10a4 f 300,12ba b 1,e3e h 2,e3c h 90", {}},
        {"024d9b0", FUN_18024d9b0, 1, "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300", {}},
        {"024d9b0", FUN_18024d9b0, 2, "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300", {}},
        {"024e230", FUN_18024e230, 0, "1080 f 1,f54 f 1,10a4 f 75,12ba h 1,b4 f 3", {}},
        {"024e230", FUN_18024e230, 4, "1080 f 1,f54 f 1,10a4 f 10,10c1 b 1,e35 b 2", {}},
        {"024e230", FUN_18024e230, 3, "1080 f 1,f54 f 1,10a4 f 10,12ba h 1,f48 f 900", {}},
        {"024e230", FUN_18024e230, 2, "1080 f 1,f54 f 1,10a4 f 1500,10c1 b 1,101a h 1", {}},
        {"024e230", FUN_18024e230, 5, "1080 f 1,f54 f 1,10a4 f 10,e34 d 25,b4 f 0,e35 b 0", {}},
        {"024e8e0", FUN_18024e8e0, 2, "1080 f 1,f54 f 1,10a4 f 75,e38 b 1,c4 f 12", {}},
        {"024e8e0", FUN_18024e8e0, 1, "1080 f 1,f54 f 1,10a4 f 10,e54 d 1,e76 b 0,c4 f -1,b4 f 12", {}},
        {"024eb80", FUN_18024eb80, 5,
         "1080 f 1,f54 f 1,10a4 f 100,1154 f 90,1158 f 20,e34 d 3,14bc h 40,f48 f 45,e35 b 3", {}},
        {"024eb80", FUN_18024eb80, 0, "1080 f 1,f54 f 1,10a4 f 75,14bc h 90,e35 b 3", {}},
        {"024eb80", FUN_18024eb80, 1, "1080 f 1,f54 f 1,10a4 f 10,e34 d 1,f48 f 60,e35 b 2", {}},
        {"024eb80", FUN_18024eb80, 2, "1080 f 1,f54 f 1,10a4 f 1500,101a h 40,e3e h 0,e34 d 0", {}},
        {"024eb80", FUN_18024eb80, 3, "1080 f 1,f54 f 1,10a4 f 300,1150 f 90,e34 d 1,f48 f 40", {}},
        {"024f370", FUN_18024f370, 1, "1080 f 1,f54 f 1,10a4 f 300,c4 f 0,10c1 b 1,b4 f 60", {}},
        {"024f370", FUN_18024f370, 2, "1080 f 1,f54 f 1,10a4 f 50,c4 f 3,e72 h 1,10c1 b 0", {}},
        {"02529b0", FUN_1802529b0, 7, "e35 b 7,e36 b 0", {}},
        {"02529b0", FUN_1802529b0, 4, "1080 f 1,f54 f 1,10a4 f 300,1420 f 60,e35 b 10", {}},
        {"02529b0", FUN_1802529b0, 21, "1080 f 1,f54 f 1,10a4 f 300,1294 b 1,1420 f 40,e35 b 2", {}},
        {"02529b0", FUN_1802529b0, 6, "1080 f 1,f54 f 1,10a4 f 1500,e34 d 6,1420 f 12,e35 b 7", {}},
        {"02529b0", FUN_1802529b0, 5, "1080 f 1,f54 f 1,10a4 f 50,1294 b 30,1420 f 40,e35 b 10", {}},
        {"0254f00", FUN_180254f00, 5, "1080 f 1,f54 f 1,10a4 f 75,10a2 b 1,11a0 d 1,1420 f 20,14d1 b 0", {}},
        {"0254f00", FUN_180254f00, 3, "1080 f 1,f54 f 1,10a4 f 100,1420 f 45,e34 b 1", {}},
        {"0254f00", FUN_180254f00, 2, "1080 f 1,f54 f 1,10a4 f 50,1420 f 900,14d1 b 0", {}},
        {"0254f00", FUN_180254f00, 4, "1080 f 1,f54 f 1,10a4 f 1500,1420 f 150,e34 b 1", {}},
        {"0254f00", FUN_180254f00, 1, "1080 f 1,f54 f 1,10a4 f 130,11a0 d 636,1420 f 25", {}},
        {"0255540", FUN_180255540, 3, "1080 f 1,f54 f 1,10a4 f 75,1420 f 20,10a2 b 1,14d1 b 0,e35 b 0", {}},
        {"0255540", FUN_180255540, 0, "1080 f 1,f54 f 1,10a4 f 10,1420 f 900,e34 d 0", {}},
        {"0255540", FUN_180255540, 4, "1080 f 1,f54 f 1,10a4 f 300,1420 f 40,e35 b 0", {}},
        {"0255540", FUN_180255540, 2, "1080 f 1,f54 f 1,10a4 f 100,1420 f 900,14d1 b 0", {}},
        {"0255540", FUN_180255540, 1, "1080 f 1,f54 f 1,10a4 f 130,11a0 d 100,1420 f 40", {}},
        {"0255ed0", FUN_180255ed0, 0,
         "f48 f 45,398 h 40,3a0 h 40,13f0 d 40,111c d 8,10e1 b 50,125e h 30,107c d 0,1170 d 40,1080 f 1,"
         "d2c f 1,1130 f 0.1,10ec d 32768,1390 f 900,12e8 f 90,1078 d 0,e36 b 0", {}},
        {"0255ed0", FUN_180255ed0, 4, "", {}},
        {"0255ed0", FUN_180255ed0, 5, "", {}},
        {"0255ed0", FUN_180255ed0, 1, "1078 d 1,e36 b 0", {}},
        {"0255ed0", FUN_180255ed0, 2, "1078 d 2,e36 b 0", {}},
        {"02563f0", FUN_1802563f0, 0, "", {}},
        {"02563f0", FUN_1802563f0, 1, "", {}},
        {"02563f0", FUN_1802563f0, 2, "e35 b 2,e36 b 0", {}},
        {"02563f0", FUN_1802563f0, 3, "e35 b 3,e36 b 0", {}},
        {"02563f0", FUN_1802563f0, 4, "e35 b 4,e36 b 0", {}},
        {"02566f0", FUN_1802566f0, 3,
         "1080 f 1,f54 f 1,10a4 f 100,e37 b 1,1290 f 12,e72 h 1,1294 b 0,10a2 b 0,11a0 f 60", {}},
        {"02566f0", FUN_1802566f0, 2, "1080 f 1,f54 f 1,10a4 f 10,b4 f 60,10a2 b 0,e35 b 3", {}},
        {"0257060", FUN_180257060, 3, "1080 f 1,f54 f 1,10a4 f 75", {}},
        {"0257060", FUN_180257060, 2, "1080 f 1,f54 f 1,10a4 f 10", {}},
        {"0257060", FUN_180257060, 4, "1080 f 1,f54 f 1,10a4 f 75", {}},
        {"0258700", FUN_180258700, 0, "1080 f 1,f54 f 1,10a4 f 75", {0xe10, 0xe18}},
        {"025a510", FUN_18025a510, 2, "", {}},
        {"025a510", FUN_18025a510, 3, "", {}},
        {"025a510", FUN_18025a510, 4, "", {}},
        {"025cae0", FUN_18025cae0, 1,
         "1080 f 1,f54 f 1,10a4 f 300,138c h 90,1364 f 12,f48 f 12,e50 f 150,e35 b 5", {}},
        {"025cae0", FUN_18025cae0, 4, "1080 f 1,f54 f 1,10a4 f 10,e35 b 0", {}},
        {"025cae0", FUN_18025cae0, 2, "1080 f 1,f54 f 1,10a4 f 130,e34 d 1", {}},
        {"025cae0", FUN_18025cae0, 3, "1080 f 1,f54 f 1,10a4 f 1500,e35 b 2", {}},
        {"025cae0", FUN_18025cae0, 0, "1080 f 1,f54 f 1,10a4 f 300,1364 f 3", {}},
        {"025d4e0", FUN_18025d4e0, 0, "1080 f 1,f54 f 1,10a4 f 10,1360 f 3", {}},
        {"025d4e0", FUN_18025d4e0, 5, "1080 f 1,f54 f 1,10a4 f 75", {}},
        {"025d4e0", FUN_18025d4e0, 3, "1080 f 1,f54 f 1,10a4 f 100", {}},
        {"025d4e0", FUN_18025d4e0, 1, "1080 f 1,f54 f 1,10a4 f 300", {}},
        {"025d4e0", FUN_18025d4e0, 2, "1080 f 1,f54 f 1,10a4 f 10,e35 b 1", {}},
        {"025e4c0", FUN_18025e4c0, 5, "1080 f 1,f54 f 1,10a4 f 10,e34 b 1,11b3 b 1", {}},
        {"025e4c0", FUN_18025e4c0, 0, "", {}},
        {"025e4c0", FUN_18025e4c0, 1, "", {}},
        {"025e4c0", FUN_18025e4c0, 2, "", {}},
        {"025e4c0", FUN_18025e4c0, 3, "", {}},
        {"02614e0", FUN_1802614e0, 5, "1080 f 1,f54 f 1,10a4 f 10,e34 d 1", {}},
        {"02614e0", FUN_1802614e0, 1, "1080 f 1,f54 f 1,10a4 f 10,e34 d 1", {}},
        {"02614e0", FUN_1802614e0, 0, "1080 f 1,f54 f 1,10a4 f 10,f48 f 0,b4 f 20", {}},
        {"02614e0", FUN_1802614e0, 4, "1080 f 1,f54 f 1,10a4 f 100,e34 d 1,e35 b 5", {}},
        {"02614e0", FUN_1802614e0, 2, "1080 f 1,f54 f 1,10a4 f 10,e34 d 0,b4 f -1,e35 b 0", {}},
        {"0261cd0", FUN_180261cd0, 0, "1080 f 1,f54 f 1,10a4 f 10,ec0 d 0,ec8 d 16384", {}},
        {"0261cd0", FUN_180261cd0, 1, "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300", {}},
        {"0261cd0", FUN_180261cd0, 2,
         "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300,e36 b 0,f48 f 11,e35 b 1", {}},
        {"0261cd0", FUN_180261cd0, 3,
         "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300,e36 b 0,f48 f 11,e35 b 1", {}},
        {"0261cd0", FUN_180261cd0, 4,
         "1080 f 1,f54 f 1,e3c h 60,e3e h 60,e40 h 60,10a4 f 300,e36 b 0,f48 f 11,e35 b 1", {}},
        {"0262ae0", FUN_180262ae0, 1, "1080 f 1,f54 f 1,10a4 f 50,1010 d 16384,e34 b 0,12e0 d 9,e35 b 9", {}},
        {"0262ae0", FUN_180262ae0, 0,
         "1080 f 1,f54 f 1,10a4 f 75,12ec d 9,1010 d 16384,12e4 b 1,e34 b 2,b4 f 0.5,12e0 d 1,10aa b 2,"
         "e50 f 0.5", {}},
        {"0263040", FUN_180263040, 3,
         "1080 f 1,f54 f 1,10a4 f 50,12e8 f 12,e88 d 532,e38 d 532,12e0 f 0,b4 f 3", {}},
        {"0263040", FUN_180263040, 0, "", {}},
        {"0263040", FUN_180263040, 1, "", {}},
        {"0263040", FUN_180263040, 2, "e35 b 2,e36 b 0", {}},
        {"0263040", FUN_180263040, 4, "e35 b 4,e36 b 0", {}},
        {"0270db0", FUN_180270db0, 0, "1080 f 1,f54 f 1,10a4 f 130,11a0 d 1", {}},
        {"0270db0", FUN_180270db0, 1, "1080 f 1,f54 f 1,10a4 f 100,11a0 d 1,10a8 b 1", {}},
    };
    return f6p::run_rows("ENEMIES60A", rows, nullptr, nullptr, argc, argv);
}
