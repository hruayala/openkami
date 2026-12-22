// Scene-event trigger dispatch immediately before ut21.
#include "game/EvScript.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char g_unk_180AF75A0[], g_unk_1808909C0[];
extern "C" int FUN_1801680d0(unsigned char*, int);
void FUN_1803edf90(void*, int);
void FUN_1804e9ba0();
void FUN_1804eaae0();
void FUN_1804ed8d0();
void FUN_1804e9840();
void FUN_1804e9cc0();
void FUN_1804ee300();
void FUN_1804ee3b0();
void FUN_1804e95f0();
void FUN_1804e9680();
void FUN_1804e9720();
void FUN_1804ed9f0();
void FUN_1804ed960();
void FUN_1804e9920();
void FUN_1804edb00();
void FUN_1804eb4a0();
void FUN_1804eb680();

namespace {
__forceinline unsigned int flags(unsigned int offset) {
    return *(unsigned int*)(g_unk_180B205C0 + offset);
}
__forceinline void task(void* fn) {
    unsigned char* mgr = MGR;
    unsigned int id = FUN_1803ef3c0(mgr + 0x20, fn, -1);
    FUN_1803f3170(mgr, id);
}
}

void FUN_1804f0470();  // lifted (src/main/lifted); hand-written: src/candidates/main
