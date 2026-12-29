// SPDX-License-Identifier: GPL-3.0-or-later
// The animals' states: walking, fleeing, being hit, turning and their timers: the same movement and timing at 30 and
// 60 Hz. Every state is run as the game calls it, once per tick.
// F6UNIT_LINK: src/main/game/em8f.cpp src/main/lifted/180130000_180140000.cpp src/main/game/cEm.cpp src/main/game/ObjectSpawn.cpp src/main/game/an19.cpp src/main/game/an1a.cpp src/main/game/an1b.cpp src/main/game/an1e.cpp src/main/game/an1f.cpp src/main/game/an20.cpp src/main/game/cAnimal.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp src/main/lifted/1801d0000_1801e0000.cpp src/main/lifted/1801e0000_1801f0000.cpp src/main/lifted/1801f0000_180200000.cpp src/main/lifted/180200000_180210000.cpp src/main/readable/an01.cpp src/main/readable/an03.cpp src/main/readable/an04.cpp src/main/readable/an06.cpp src/main/readable/an07.cpp src/main/readable/an09.cpp src/main/readable/an0b.cpp src/main/readable/an0c.cpp src/main/readable/an18.cpp src/main/readable/cAnimal.cpp src/main/readable/misc_1801d0000_1801e0000.cpp src/main/readable/misc_1801e0000_1801f0000.cpp
#include "f6unit_pair.h"

extern "C" void FUN_1801d57b0(void *);
extern "C" void FUN_1801d5b40(void *);
extern "C" void FUN_1801d5dd0(void *);
extern "C" void FUN_1801d6da0(void *);
extern "C" void FUN_1801d72b0(void *);
extern "C" void FUN_1801d7990(void *);
extern "C" void FUN_1801d7e10(void *);
extern "C" void FUN_1801d7ff0(void *);
extern "C" void FUN_1801d8200(void *);
extern "C" void FUN_1801d83a0(void *);
extern "C" void FUN_1801d8560(void *);
extern "C" void FUN_1801d8b20(void *);
extern "C" void FUN_1801d8e70(void *);
extern "C" void FUN_1801d9100(void *);
extern "C" void FUN_1801da1e0(void *);
extern "C" void FUN_1801da750(void *);
extern "C" void FUN_1801daeb0(void *);
extern "C" void FUN_1801db240(void *);
extern "C" void FUN_1801db460(void *);
extern "C" void FUN_1801db670(void *);
extern "C" void FUN_1801db9c0(void *);
extern "C" void FUN_1801dc280(void *);
extern "C" void FUN_1801dd060(void *);
extern "C" void FUN_1801dd230(void *);
extern "C" void FUN_1801dd4e0(void *);
extern "C" void FUN_1801dd7c0(void *);
extern "C" void FUN_1801de4c0(void *);
extern "C" void FUN_1801de770(void *);
extern "C" void FUN_1801de9f0(void *);
extern "C" void FUN_1801df040(void *);
extern "C" void FUN_1801df330(void *);
extern "C" void FUN_1801df520(void *);
extern "C" void FUN_1801df730(void *);
extern "C" void FUN_1801dfc70(void *);
extern "C" void FUN_1801e0750(void *);
extern "C" void FUN_1801e0aa0(void *);
extern "C" void FUN_1801e0d60(void *);
extern "C" void FUN_1801e1050(void *);
extern "C" void FUN_1801e1b90(void *);
extern "C" void FUN_1801e1e50(void *);
extern "C" void FUN_1801e2040(void *);
extern "C" void FUN_1801e2790(void *);
extern "C" void FUN_1801e29c0(void *);
extern "C" void FUN_1801e2ba0(void *);
extern "C" void FUN_1801e2db0(void *);
extern "C" void FUN_1801e2fe0(void *);
extern "C" void FUN_1801e3550(void *);
extern "C" void FUN_1801e3700(void *);
extern "C" void FUN_1801e39d0(void *);
extern "C" void FUN_1801e3ca0(void *);
extern "C" void FUN_1801e3e40(void *);
extern "C" void FUN_1801e47e0(void *);
extern "C" void FUN_1801e4d70(void *);
extern "C" void FUN_1801e5480(void *);
extern "C" void FUN_1801e5620(void *);
extern "C" void FUN_1801e5820(void *);
extern "C" void FUN_1801e5fc0(void *);
extern "C" void FUN_1801e6d20(void *);
extern "C" void FUN_1801e7000(void *);
extern "C" void FUN_1801e7260(void *);
extern "C" void FUN_1801e7520(void *);
extern "C" void FUN_1801e8000(void *);
extern "C" void FUN_1801e85d0(void *);
extern "C" void FUN_1801e8bf0(void *);
extern "C" void FUN_1801e8ea0(void *);
extern "C" void FUN_1801e9070(void *);
extern "C" void FUN_1801e9340(void *);
extern "C" void FUN_1801e9b00(void *);
extern "C" void FUN_1801e9e90(void *);
extern "C" void FUN_1801ea100(void *);
extern "C" void FUN_1801ea390(void *);
extern "C" void FUN_1801eafa0(void *);
extern "C" void FUN_1801eb1b0(void *);
extern "C" void FUN_1801eb7f0(void *);
extern "C" void FUN_1801ec110(void *);
extern "C" void FUN_1801ec2c0(void *);
extern "C" void FUN_1801ec980(void *);
extern "C" void FUN_1801ecf50(void *);
extern "C" void FUN_1801ed300(void *);
extern "C" void FUN_1801ed4c0(void *);
extern "C" void FUN_1801ed8a0(void *);
extern "C" void FUN_1801edb60(void *);
extern "C" void FUN_1801ee130(void *);
extern "C" void FUN_1801ee670(void *);
extern "C" void FUN_1801eef50(void *);
extern "C" void FUN_1801ef120(void *);
extern "C" void FUN_1801ef300(void *);
extern "C" void FUN_1801ef560(void *);
extern "C" void FUN_1801ef700(void *);
extern "C" void FUN_1801efe30(void *);
extern "C" void FUN_1801f07a0(void *);
extern "C" void FUN_1801f0b40(void *);
extern "C" void FUN_1801f0db0(void *);
extern "C" void FUN_1801f1140(void *);
extern "C" void FUN_1801f12c0(void *);
extern "C" void FUN_1801f1710(void *);
extern "C" void FUN_1801f1b10(void *);
extern "C" void FUN_1801f1da0(void *);
extern "C" void FUN_1801f1fd0(void *);
extern "C" void FUN_1801f2540(void *);
extern "C" void FUN_1801f2770(void *);
extern "C" void FUN_1801f2f40(void *);
extern "C" void FUN_1801f3140(void *);
extern "C" void FUN_1801f3310(void *);
extern "C" void FUN_1801f34e0(void *);
extern "C" void FUN_1801f38d0(void *);
extern "C" void FUN_1801f4610(void *);
extern "C" void FUN_1801f48f0(void *);
extern "C" void FUN_1801f4ba0(void *);
extern "C" void FUN_1801f50e0(void *);
extern "C" void FUN_1801f5960(void *);
extern "C" void FUN_1801f5f20(void *);
extern "C" void FUN_1801f7450(void *);
extern "C" void FUN_1801f8310(void *);
extern "C" void FUN_1801f8890(void *);
extern "C" void FUN_1801f8d20(void *);
extern "C" void FUN_1801f9530(void *);
extern "C" void FUN_1801facf0(void *);
extern "C" void FUN_1801faf80(void *);
extern "C" void FUN_1801fbbb0(void *);
extern "C" void FUN_1801fc080(void *);
extern "C" void FUN_1801fd6f0(void *);
extern "C" void FUN_1801fe2c0(void *);
extern "C" void FUN_1801fe600(void *);
extern "C" void FUN_1801fe8a0(void *);
extern "C" void FUN_1801ff560(void *);
extern "C" void FUN_1801ff800(void *);
extern "C" void FUN_1801ffa50(void *);
extern "C" void FUN_1802004f0(void *);
void FUN_1801f6570(class cObj *);
void FUN_1801f6830(class cObj *);
void FUN_1801f6d10(class cObj *);
void FUN_1801f7290(class cObj *);
void FUN_1801f9140(class cObj *);
void FUN_1801f9e50(class cObj *);
void FUN_1801fa390(class cObj *);
void FUN_1801fb360(class cObj *);
void FUN_1801fcc10(class cObj *);
void FUN_1801fdcf0(class cObj *);
void FUN_180200320(class cObj *);
void FUN_180200840(class cObj *);


// "is this sound still playing?": yes, so that a singing or shaking animal goes on
extern "C" int FUN_180168f50() { return 1; }
// cObj::turnToward under its original name, as code that is not yet in classes calls it: a turn of at most maxStep
extern "C" void FUN_18020e210(unsigned char *o, const float *position, float maxStep)
{
    const float *p = *(float **)(o + 0xa8);
    float &angle = *(float *)(o + 0xb4);
    float d = std::remainder(std::atan2(position[0] - p[0], position[2] - p[2]) - angle, 6.2831855f);
    angle += d < -maxStep ? -maxStep : d > maxStep ? maxStep : d;
}

static f6p::Update hand(void (*f)(cObj *)) { return reinterpret_cast<f6p::Update>(f); }

int main(int argc, char **argv)
{
    const std::vector<f6p::Row> rows = {
        // function, state, changes to the usual start, fields left out
        {"01d57b0", FUN_1801d57b0, 0, "e37 b 0", {}},
        {"01d57b0", FUN_1801d57b0, 1, "e37 b 0", {}},
        {"01d57b0", FUN_1801d57b0, 2, "e37 b 0", {}},
        {"01d5b40", FUN_1801d5b40, 0, "e37 b 0", {}},
        {"01d5b40", FUN_1801d5b40, 1, "e37 b 0", {}},
        {"01d5b40", FUN_1801d5b40, 2, "e37 b 0", {}},
        {"01d5dd0", FUN_1801d5dd0, 4, "e37 b 0", {}},
        {"01d5dd0", FUN_1801d5dd0, 5, "e37 b 0", {}},
        {"01d6da0", FUN_1801d6da0, 0, "e37 b 0", {}},
        {"01d6da0", FUN_1801d6da0, 1, "e37 b 0", {}},
        {"01d6da0", FUN_1801d6da0, 2, "e37 b 0", {}},
        {"01d72b0", FUN_1801d72b0, 2, "e37 b 0", {}},
        {"01d7ff0", FUN_1801d7ff0, 2, "e37 b 0", {}},
        {"01d7ff0", FUN_1801d7ff0, 3, "e37 b 0", {}},
        {"01d83a0", FUN_1801d83a0, 0, "e37 b 0", {}},
        {"01d83a0", FUN_1801d83a0, 1, "e37 b 0", {}},
        {"01d83a0", FUN_1801d83a0, 2, "e37 b 0", {}},
        {"01d8560", FUN_1801d8560, 0, "e37 b 0", {}},
        {"01d8560", FUN_1801d8560, 1, "e37 b 0", {}},
        {"01d8560", FUN_1801d8560, 2, "e37 b 0", {}},
        {"01d8b20", FUN_1801d8b20, 0, "e37 b 0", {}},
        {"01d8b20", FUN_1801d8b20, 1, "e37 b 0", {}},
        {"01d8b20", FUN_1801d8b20, 2, "e37 b 0", {}},
        {"01d8e70", FUN_1801d8e70, 0, "e37 b 0", {}},
        {"01d8e70", FUN_1801d8e70, 1, "e37 b 0", {}},
        {"01d8e70", FUN_1801d8e70, 2, "e37 b 0", {}},
        {"01d9100", FUN_1801d9100, 4, "e37 b 0", {}},
        {"01d9100", FUN_1801d9100, 5, "e37 b 0,e3c h 3,e3e h 3,e40 h 3,1170 d 3,e48 f -2", {}},
        {"01da1e0", FUN_1801da1e0, 0, "e37 b 0", {}},
        {"01da1e0", FUN_1801da1e0, 1, "e37 b 0", {}},
        {"01da1e0", FUN_1801da1e0, 2, "e37 b 0", {}},
        {"01da750", FUN_1801da750, 2, "e37 b 0", {}},
        {"01daeb0", FUN_1801daeb0, 0, "e37 b 0", {}},
        {"01daeb0", FUN_1801daeb0, 1, "e37 b 0", {}},
        {"01daeb0", FUN_1801daeb0, 2, "e37 b 0", {}},
        {"01db460", FUN_1801db460, 2, "e37 b 0", {}},
        {"01db460", FUN_1801db460, 3, "e37 b 0", {}},
        {"01db670", FUN_1801db670, 0, "e37 b 0", {}},
        {"01dc280", FUN_1801dc280, 0, "e37 b 0", {}},
        {"01dc280", FUN_1801dc280, 1, "e37 b 0", {}},
        {"01dc280", FUN_1801dc280, 2, "e37 b 0", {}},
        {"01dd060", FUN_1801dd060, 0, "e37 b 0", {}},
        {"01dd060", FUN_1801dd060, 1, "e37 b 0", {}},
        {"01dd230", FUN_1801dd230, 0, "e37 b 0", {}},
        {"01dd230", FUN_1801dd230, 1, "e37 b 0", {}},
        {"01dd230", FUN_1801dd230, 2, "e37 b 0", {}},
        {"01dd4e0", FUN_1801dd4e0, 4, "e37 b 0", {}},
        {"01dd4e0", FUN_1801dd4e0, 5, "e37 b 0", {}},
        {"01dd7c0", FUN_1801dd7c0, 0, "e37 b 0", {}},
        {"01dd7c0", FUN_1801dd7c0, 1, "e37 b 0", {}},
        {"01de4c0", FUN_1801de4c0, 0, "e37 b 0", {}},
        {"01de4c0", FUN_1801de4c0, 1, "e37 b 0", {}},
        {"01de4c0", FUN_1801de4c0, 2, "e37 b 0", {}},
        {"01de770", FUN_1801de770, 0, "e37 b 0", {}},
        {"01de770", FUN_1801de770, 1, "e37 b 0", {}},
        {"01de770", FUN_1801de770, 2, "e37 b 0", {}},
        {"01de9f0", FUN_1801de9f0, 2, "e37 b 0", {}},
        {"01df040", FUN_1801df040, 0, "e37 b 0", {}},
        {"01df040", FUN_1801df040, 1, "e37 b 0", {}},
        {"01df520", FUN_1801df520, 2, "e37 b 0", {}},
        {"01df520", FUN_1801df520, 3, "e37 b 0", {}},
        {"01df730", FUN_1801df730, 0, "e37 b 0", {}},
        {"01df730", FUN_1801df730, 1, "e37 b 0", {}},
        {"01df730", FUN_1801df730, 2, "e37 b 0", {}},
        {"01e0750", FUN_1801e0750, 0, "e37 b 0", {}},
        {"01e0750", FUN_1801e0750, 1, "e37 b 0", {}},
        {"01e0750", FUN_1801e0750, 2, "e37 b 0", {}},
        {"01e0aa0", FUN_1801e0aa0, 0, "e37 b 0", {}},
        {"01e0aa0", FUN_1801e0aa0, 1, "e37 b 0", {}},
        {"01e0aa0", FUN_1801e0aa0, 2, "e37 b 0", {}},
        {"01e0d60", FUN_1801e0d60, 4, "e37 b 0", {}},
        {"01e0d60", FUN_1801e0d60, 5, "e37 b 0", {}},
        {"01e1050", FUN_1801e1050, 0, "e37 b 0", {}},
        {"01e1050", FUN_1801e1050, 1, "e37 b 0", {}},
        {"01e1050", FUN_1801e1050, 2, "e37 b 0", {}},
        {"01e1b90", FUN_1801e1b90, 0, "e37 b 0", {}},
        {"01e1b90", FUN_1801e1b90, 1, "e37 b 0", {}},
        {"01e1b90", FUN_1801e1b90, 2, "e37 b 0", {}},
        {"01e1e50", FUN_1801e1e50, 0, "e37 b 0", {}},
        {"01e1e50", FUN_1801e1e50, 1, "e37 b 0", {}},
        {"01e1e50", FUN_1801e1e50, 2, "e37 b 0", {}},
        {"01e2040", FUN_1801e2040, 2, "e37 b 0", {}},
        {"01e2790", FUN_1801e2790, 0, "e37 b 0", {}},
        {"01e2790", FUN_1801e2790, 1, "e37 b 0", {}},
        {"01e2ba0", FUN_1801e2ba0, 2, "e37 b 0", {}},
        {"01e2ba0", FUN_1801e2ba0, 3, "e37 b 0", {}},
        {"01e2db0", FUN_1801e2db0, 0, "e37 b 0", {}},
        {"01e3550", FUN_1801e3550, 0, "e37 b 0", {}},
        {"01e3550", FUN_1801e3550, 1, "e37 b 0", {}},
        {"01e3700", FUN_1801e3700, 0, "e37 b 0", {}},
        {"01e3700", FUN_1801e3700, 1, "e37 b 0", {}},
        {"01e3700", FUN_1801e3700, 2, "e37 b 0", {}},
        {"01e39d0", FUN_1801e39d0, 4, "e37 b 0", {}},
        {"01e39d0", FUN_1801e39d0, 5, "e37 b 0", {}},
        {"01e3ca0", FUN_1801e3ca0, 0, "e37 b 0", {}},
        {"01e3ca0", FUN_1801e3ca0, 1, "e37 b 0", {}},
        {"01e3ca0", FUN_1801e3ca0, 2, "e37 b 0", {}},
        {"01e47e0", FUN_1801e47e0, 0, "e37 b 0", {}},
        {"01e47e0", FUN_1801e47e0, 1, "e37 b 0", {}},
        {"01e47e0", FUN_1801e47e0, 2, "e37 b 0", {}},
        {"01e5480", FUN_1801e5480, 2, "e37 b 0", {}},
        {"01e5480", FUN_1801e5480, 3, "e37 b 0", {}},
        {"01e5480", FUN_1801e5480, 4, "e37 b 0", {}},
        {"01e5620", FUN_1801e5620, 2, "e37 b 0", {}},
        {"01e5620", FUN_1801e5620, 3, "e37 b 0", {}},
        {"01e5820", FUN_1801e5820, 4, "e37 b 0", {}},
        {"01e5820", FUN_1801e5820, 5, "e37 b 0", {}},
        {"01e6d20", FUN_1801e6d20, 0, "e37 b 0", {}},
        {"01e6d20", FUN_1801e6d20, 1, "e37 b 0", {}},
        {"01e6d20", FUN_1801e6d20, 2, "e37 b 0", {}},
        {"01e7000", FUN_1801e7000, 0, "e37 b 0", {}},
        {"01e7000", FUN_1801e7000, 1, "e37 b 0", {}},
        {"01e7000", FUN_1801e7000, 2, "e37 b 0", {}},
        {"01e7260", FUN_1801e7260, 4, "e37 b 0", {}},
        {"01e7260", FUN_1801e7260, 5, "e37 b 0", {}},
        {"01e7520", FUN_1801e7520, 0, "e37 b 0", {}},
        {"01e7520", FUN_1801e7520, 1, "e37 b 0", {}},
        {"01e7520", FUN_1801e7520, 4, "e37 b 0", {}},
        {"01e8000", FUN_1801e8000, 0, "e37 b 0", {}},
        {"01e8000", FUN_1801e8000, 1, "e37 b 0", {}},
        {"01e8000", FUN_1801e8000, 2, "e37 b 0", {}},
        {"01e85d0", FUN_1801e85d0, 2, "e37 b 2", {}},
        {"01e8bf0", FUN_1801e8bf0, 0, "e37 b 0", {}},
        {"01e8bf0", FUN_1801e8bf0, 1, "e37 b 0", {}},
        {"01e9070", FUN_1801e9070, 2, "e37 b 0", {}},
        {"01e9070", FUN_1801e9070, 3, "e37 b 0", {}},
        {"01e9b00", FUN_1801e9b00, 0, "e37 b 0", {}},
        {"01e9b00", FUN_1801e9b00, 1, "e37 b 0", {}},
        {"01e9b00", FUN_1801e9b00, 2, "e37 b 0", {}},
        {"01e9e90", FUN_1801e9e90, 0, "e37 b 0", {}},
        {"01e9e90", FUN_1801e9e90, 1, "e37 b 0", {}},
        {"01e9e90", FUN_1801e9e90, 2, "e37 b 0", {}},
        {"01ea100", FUN_1801ea100, 0, "e37 b 0", {}},
        {"01ea100", FUN_1801ea100, 1, "e37 b 0", {}},
        {"01ea390", FUN_1801ea390, 2, "e37 b 0", {}},
        {"01ea390", FUN_1801ea390, 3, "e37 b 0", {}},
        {"01eafa0", FUN_1801eafa0, 0, "e37 b 0", {}},
        {"01eafa0", FUN_1801eafa0, 2, "e37 b 0", {}},
        {"01eafa0", FUN_1801eafa0, 3, "e37 b 0", {}},
        {"01eb1b0", FUN_1801eb1b0, 0, "e37 b 0", {}},
        {"01eb1b0", FUN_1801eb1b0, 1, "e37 b 0", {}},
        {"01eb1b0", FUN_1801eb1b0, 2, "e37 b 0", {}},
        {"01eb7f0", FUN_1801eb7f0, 2, "e37 b 2", {}},
        {"01ec110", FUN_1801ec110, 0, "e37 b 0", {}},
        {"01ec110", FUN_1801ec110, 1, "e37 b 0", {}},
        {"01ec110", FUN_1801ec110, 2, "e37 b 0", {}},
        {"01ec980", FUN_1801ec980, 0, "e37 b 0", {}},
        {"01ec980", FUN_1801ec980, 1, "e37 b 0", {}},
        {"01ec980", FUN_1801ec980, 2, "e37 b 0", {}},
        {"01ecf50", FUN_1801ecf50, 0, "e37 b 0", {}},
        {"01ecf50", FUN_1801ecf50, 1, "e37 b 0", {}},
        {"01ecf50", FUN_1801ecf50, 2, "e37 b 0", {}},
        {"01ed300", FUN_1801ed300, 0, "e37 b 0", {}},
        {"01ed300", FUN_1801ed300, 1, "e37 b 0", {}},
        {"01ed300", FUN_1801ed300, 2, "e37 b 0", {}},
        {"01ed4c0", FUN_1801ed4c0, 0, "e37 b 0", {}},
        {"01ed4c0", FUN_1801ed4c0, 1, "e37 b 0", {}},
        {"01ed4c0", FUN_1801ed4c0, 2, "e37 b 0", {}},
        {"01ed8a0", FUN_1801ed8a0, 0, "e37 b 0", {}},
        {"01ed8a0", FUN_1801ed8a0, 1, "e37 b 0", {}},
        {"01ed8a0", FUN_1801ed8a0, 4, "e37 b 0", {}},
        {"01edb60", FUN_1801edb60, 0, "e37 b 0", {}},
        {"01edb60", FUN_1801edb60, 1, "e37 b 0", {}},
        {"01ee130", FUN_1801ee130, 0, "e37 b 0", {}},
        {"01ee130", FUN_1801ee130, 1, "e37 b 0", {}},
        {"01ee130", FUN_1801ee130, 2, "e37 b 0", {}},
        {"01ee670", FUN_1801ee670, 0, "e37 b 0", {}},
        {"01ee670", FUN_1801ee670, 1, "e37 b 0", {}},
        {"01ee670", FUN_1801ee670, 2, "e37 b 0", {}},
        {"01eef50", FUN_1801eef50, 0, "e37 b 0", {}},
        {"01eef50", FUN_1801eef50, 1, "e37 b 0", {}},
        {"01eef50", FUN_1801eef50, 2, "e37 b 0", {}},
        {"01ef120", FUN_1801ef120, 0, "e37 b 0", {}},
        {"01ef120", FUN_1801ef120, 1, "e37 b 0", {}},
        {"01ef120", FUN_1801ef120, 2, "e37 b 0", {}},
        {"01ef300", FUN_1801ef300, 2, "e37 b 0", {}},
        {"01ef300", FUN_1801ef300, 3, "e37 b 0", {}},
        {"01ef560", FUN_1801ef560, 0, "e37 b 0", {}},
        {"01ef560", FUN_1801ef560, 1, "e37 b 0", {}},
        {"01ef700", FUN_1801ef700, 0, "e37 b 0", {}},
        {"01ef700", FUN_1801ef700, 1, "e37 b 0", {}},
        {"01ef700", FUN_1801ef700, 2, "e37 b 0", {}},
        {"01f07a0", FUN_1801f07a0, 0, "e37 b 0", {}},
        {"01f07a0", FUN_1801f07a0, 1, "e37 b 0", {}},
        {"01f07a0", FUN_1801f07a0, 2, "e37 b 0", {}},
        {"01f0b40", FUN_1801f0b40, 0, "e37 b 0", {}},
        {"01f0b40", FUN_1801f0b40, 1, "e37 b 0", {}},
        {"01f0b40", FUN_1801f0b40, 2, "e37 b 0", {}},
        {"01f0db0", FUN_1801f0db0, 3, "e37 b 0", {}},
        {"01f0db0", FUN_1801f0db0, 6, "e37 b 0", {}},
        {"01f0db0", FUN_1801f0db0, 7, "e37 b 0", {}},
        {"01f1140", FUN_1801f1140, 0, "e37 b 0", {}},
        {"01f1140", FUN_1801f1140, 1, "e37 b 0", {}},
        {"01f1140", FUN_1801f1140, 2, "e37 b 0", {}},
        {"01f12c0", FUN_1801f12c0, 3, "e37 b 0", {}},
        {"01f1710", FUN_1801f1710, 0, "e37 b 0", {}},
        {"01f1710", FUN_1801f1710, 1, "e37 b 0", {}},
        {"01f1710", FUN_1801f1710, 2, "e37 b 0", {}},
        {"01f1b10", FUN_1801f1b10, 0, "e37 b 0", {}},
        {"01f1b10", FUN_1801f1b10, 1, "e37 b 0", {}},
        {"01f1b10", FUN_1801f1b10, 2, "e37 b 0", {}},
        {"01f1da0", FUN_1801f1da0, 0, "e37 b 0", {}},
        {"01f1da0", FUN_1801f1da0, 1, "e37 b 0", {}},
        {"01f1da0", FUN_1801f1da0, 2, "e37 b 0", {}},
        {"01f1fd0", FUN_1801f1fd0, 2, "e37 b 2", {}},
        {"01f2540", FUN_1801f2540, 0, "e37 b 0", {}},
        {"01f2770", FUN_1801f2770, 4, "e37 b 0", {}},
        {"01f2770", FUN_1801f2770, 5, "e37 b 0", {}},
        {"01f2f40", FUN_1801f2f40, 1, "e37 b 0", {}},
        {"01f2f40", FUN_1801f2f40, 2, "e37 b 0", {}},
        {"01f2f40", FUN_1801f2f40, 3, "e37 b 0", {}},
        {"01f3140", FUN_1801f3140, 4, "e37 b 0", {}},
        {"01f3140", FUN_1801f3140, 5, "e37 b 0", {}},
        {"01f3310", FUN_1801f3310, 3, "e37 b 0", {}},
        {"01f34e0", FUN_1801f34e0, 0, "e37 b 0", {}},
        {"01f34e0", FUN_1801f34e0, 1, "e37 b 0", {}},
        {"01f34e0", FUN_1801f34e0, 2, "e37 b 0", {}},
        {"01f38d0", FUN_1801f38d0, 0, "e37 b 0", {}},
        {"01f38d0", FUN_1801f38d0, 1, "e37 b 0", {}},
        {"01f38d0", FUN_1801f38d0, 2, "e37 b 0", {}},
        {"01f4610", FUN_1801f4610, 0, "e37 b 0", {}},
        {"01f4610", FUN_1801f4610, 1, "e37 b 0", {}},
        {"01f4610", FUN_1801f4610, 2, "e37 b 0", {}},
        {"01f48f0", FUN_1801f48f0, 0, "e37 b 0", {}},
        {"01f48f0", FUN_1801f48f0, 1, "e37 b 0", {}},
        {"01f48f0", FUN_1801f48f0, 2, "e37 b 0", {}},
        {"01f4ba0", FUN_1801f4ba0, 4, "e37 b 0", {}},
        {"01f4ba0", FUN_1801f4ba0, 5, "e37 b 0", {}},
        {"01f50e0", FUN_1801f50e0, 2, "e37 b 0", {}},
        {"01f50e0", FUN_1801f50e0, 3, "e37 b 0", {}},
        {"01f5960", FUN_1801f5960, 0, "e37 b 0", {}},
        {"01f5960", FUN_1801f5960, 1, "e37 b 0", {}},
        {"01f5960", FUN_1801f5960, 2, "e37 b 0", {}},
        {"01f5f20", FUN_1801f5f20, 2, "e37 b 2", {}},
        {"01f6570", hand(FUN_1801f6570), 0, "e37 b 0", {}},
        {"01f6570", hand(FUN_1801f6570), 1, "e37 b 0", {}},
        {"01f7290", hand(FUN_1801f7290), 0, "e37 b 0", {}},
        {"01f7290", hand(FUN_1801f7290), 1, "e37 b 0", {}},
        {"01f7450", FUN_1801f7450, 0, "e37 b 0", {}},
        {"01f7450", FUN_1801f7450, 1, "e37 b 0", {}},
        {"01f7450", FUN_1801f7450, 2, "e37 b 0", {}},
        {"01f8310", FUN_1801f8310, 0, "e37 b 0", {}},
        {"01f8310", FUN_1801f8310, 1, "e37 b 0", {}},
        {"01f8310", FUN_1801f8310, 2, "e37 b 0", {}},
        {"01f8d20", FUN_1801f8d20, 0, "e37 b 0", {}},
        {"01f8d20", FUN_1801f8d20, 1, "e37 b 0", {}},
        {"01f9140", hand(FUN_1801f9140), 0, "e37 b 0", {}},
        {"01f9140", hand(FUN_1801f9140), 1, "e37 b 0", {}},
        {"01f9140", hand(FUN_1801f9140), 2, "e37 b 0", {}},
        {"01f9530", FUN_1801f9530, 0, "e37 b 0", {}},
        {"01f9530", FUN_1801f9530, 1, "e37 b 0", {}},
        {"01f9530", FUN_1801f9530, 2, "e37 b 0", {}},
        {"01fa390", hand(FUN_1801fa390), 0, "e37 b 0", {}},
        {"01fa390", hand(FUN_1801fa390), 1, "e37 b 0", {}},
        {"01facf0", FUN_1801facf0, 0, "e37 b 0", {}},
        {"01facf0", FUN_1801facf0, 1, "e37 b 0", {}},
        {"01facf0", FUN_1801facf0, 2, "e37 b 0", {}},
        {"01faf80", FUN_1801faf80, 0, "e37 b 0", {}},
        {"01faf80", FUN_1801faf80, 5, "e37 b 0", {}},
        {"01fbbb0", FUN_1801fbbb0, 0, "e37 b 0", {}},
        {"01fbbb0", FUN_1801fbbb0, 1, "e37 b 0", {}},
        {"01fbbb0", FUN_1801fbbb0, 2, "e37 b 0", {}},
        {"01fc080", FUN_1801fc080, 2, "e37 b 0", {}},
        {"01fdcf0", hand(FUN_1801fdcf0), 0, "e37 b 0", {}},
        {"01fdcf0", hand(FUN_1801fdcf0), 1, "e37 b 0", {}},
        {"01fe2c0", FUN_1801fe2c0, 0, "e37 b 0", {}},
        {"01fe2c0", FUN_1801fe2c0, 1, "e37 b 0", {}},
        {"01fe2c0", FUN_1801fe2c0, 2, "e37 b 0", {}},
        {"01fe600", FUN_1801fe600, 0, "e37 b 0", {}},
        {"01fe600", FUN_1801fe600, 1, "e37 b 0", {}},
        {"01fe600", FUN_1801fe600, 2, "e37 b 0", {}},
        {"01fe8a0", FUN_1801fe8a0, 4, "e37 b 0", {}},
        {"01fe8a0", FUN_1801fe8a0, 5, "e37 b 0", {}},
        {"01ff560", FUN_1801ff560, 0, "e37 b 0", {}},
        {"01ff560", FUN_1801ff560, 1, "e37 b 0", {}},
        {"01ff560", FUN_1801ff560, 2, "e37 b 0", {}},
        {"01ff800", FUN_1801ff800, 0, "e37 b 0", {}},
        {"01ff800", FUN_1801ff800, 1, "e37 b 0", {}},
        {"01ff800", FUN_1801ff800, 2, "e37 b 0", {}},
        {"01ffa50", FUN_1801ffa50, 2, "e37 b 0", {}},
        {"0200320", hand(FUN_180200320), 0, "e37 b 0", {}},
        {"0200320", hand(FUN_180200320), 2, "e37 b 0", {}},
        {"0200320", hand(FUN_180200320), 3, "e37 b 0", {}},
        {"02004f0", FUN_1802004f0, 2, "e37 b 0", {}},
        {"02004f0", FUN_1802004f0, 3, "e37 b 0", {}},
        {"01d7e10", FUN_1801d7e10, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01db240", FUN_1801db240, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01db9c0", FUN_1801db9c0, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01df330", FUN_1801df330, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01dfc70", FUN_1801dfc70, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01e29c0", FUN_1801e29c0, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01e2fe0", FUN_1801e2fe0, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01e5fc0", FUN_1801e5fc0, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01e8ea0", FUN_1801e8ea0, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01e9340", FUN_1801e9340, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01efe30", FUN_1801efe30, 8, "e37 b 0,1230 b 40,1170 d 40,e54 f 3,e10 f 4,e18 f 4", {}},
        {"01efe30", FUN_1801efe30, 7, "e37 b 0,1230 b 40,1170 d 40,e54 f 3,e10 f 4,e18 f 4", {}},
        {"01efe30", FUN_1801efe30, 6, "e37 b 0,1230 b 40,1170 d 40,e54 f 3,e10 f 4,e18 f 4", {}},
        {"01efe30", FUN_1801efe30, 5, "e37 b 0,1230 b 40,1170 d 40,e54 f 3,e10 f 4,e18 f 4", {}},
        {"01efe30", FUN_1801efe30, 4, "e37 b 0,1230 b 40,1170 d 40,e54 f 3,e10 f 4,e18 f 4", {}},
        {"01efe30", FUN_1801efe30, 3, "e37 b 0,1230 b 40,1170 d 40,e54 f 3,e10 f 4,e18 f 4", {}},
        {"01efe30", FUN_1801efe30, 2, "e37 b 0,1230 b 40,1170 d 40,e54 f 3,e10 f 4,e18 f 4", {}},
        {"01efe30", FUN_1801efe30, 1, "e37 b 0,1230 b 40,1170 d 40,e54 f 3,e10 f 4,e18 f 4", {}},
        {"01efe30", FUN_1801efe30, 0, "e37 b 0,1230 b 40,1170 d 40,e54 f 3,e10 f 4,e18 f 4", {}},
        {"01fcc10", hand(FUN_1801fcc10), 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01fd6f0", FUN_1801fd6f0, 1, "e37 b 0,1170 d 40,e3c h 40,e3e h 40,e40 h 40", {}},
        {"01d7990", FUN_1801d7990, 1, "1160 f 500,1168 f -300", {}},
        {"01d7990", FUN_1801d7990, 1, "1160 f -500,1168 f 300", {}},
        {"01d8200", FUN_1801d8200, 1, "f48 f 3,6010 f 500,6018 f -300", {}},
        {"01d8200", FUN_1801d8200, 1, "f48 f 3,6010 f -500,6018 f 300", {}},
        {"01e3e40", FUN_1801e3e40, 0, "e37 b 1,f48 f 10", {}},
        {"01e3e40", FUN_1801e3e40, 0, "e37 b 2,f48 f 10", {}},
        {"01e3e40", FUN_1801e3e40, 1, "e37 b 1,f48 f 10", {}},
        {"01e3e40", FUN_1801e3e40, 1, "e37 b 2,f48 f 10", {}},
        {"01e4d70", FUN_1801e4d70, 1, "e37 b 1,e14 f 3.1415927,e3e h 1,e48 f -6", {}},
        {"01f8890", FUN_1801f8890, 1, "e37 b 1,e14 f 3.1415927,e3e h 1,e48 f -6", {}},
        {"01ec2c0", FUN_1801ec2c0, 1, "e3c h 60,e3e h 0,1160 f 500,1168 f -300,1170 d 60,6010 f 10,6014 f 500,6018 f 20", {}},
        {"01f6830", hand(FUN_1801f6830), 1, "1160 f 500,1168 f -300", {}},
        {"01f6830", hand(FUN_1801f6830), 1, "1160 f -500,1168 f 300", {}},
        {"01f6d10", hand(FUN_1801f6d10), 1, "1160 f 500,1168 f -300", {}},
        {"01f6d10", hand(FUN_1801f6d10), 1, "1160 f -500,1168 f 300", {}},
        {"01f9e50", hand(FUN_1801f9e50), 1, "1160 f 500,1168 f -300", {}},
        {"01f9e50", hand(FUN_1801f9e50), 1, "1160 f -500,1168 f 300", {}},
        {"01fb360", hand(FUN_1801fb360), 1, "1160 f 500,1168 f -300", {}},
        {"01fb360", hand(FUN_1801fb360), 1, "1160 f -500,1168 f 300", {}},
        {"0200840", hand(FUN_180200840), 1, "1160 f 500,1168 f -300", {}},
        {"0200840", hand(FUN_180200840), 1, "1160 f -500,1168 f 300", {}},
    };
    return f6p::run_rows("ANIMALS60", rows, nullptr, nullptr, argc, argv);
}
