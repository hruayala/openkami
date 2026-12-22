// main.dll 0x180503590..0x180503a20: cutscene events.
#include "game/SetPieces.h"
#include "game/EvScript.h"

extern unsigned char* g_unk_18079BEF8;
extern unsigned char* g_unk_180B6D788;
extern unsigned char g_unk_180AF75A0[];
extern const char g_unk_18067D59C[];
extern const char g_unk_1806B4798[];
extern unsigned int g_unk_180B66574;
void* FindCmpEntry(const char*);
void FUN_180481b20(void*);
void FUN_1801c9460(void*, int);
void FUN_1805038f0();
void FUN_180501c10();

#define DIALOG ((ut1a*)*(unsigned char**)(g_unk_180B6D788 + 0x28))

void FUN_180503590();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180503940
void FUN_180503940()
{
    FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    FUN_1803f0110(g_unk_180AF7EE0, 9, 0);
    FUN_1803edf90(g_unk_180AF75A0, 0xf);
    FUN_1803f5170(MGR, 1, (void*)FUN_180501c10, 0, -1, 1);
    FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
    FUN_1803f35f0(MGR, 0x1011, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481b20((&g_unk_180B661E0));
    FUN_1803f48d0(MGR, 1);
}