// plwp (the player wolf): swim state 0x3C FUN_1803c4a30. Air is +0x1156 (time in the water, frames): drowning at 450 (300 for
// some states), the cockpit air gauge shows it (FUN_1803cddd0 / FUN_1803cdfc0). d2auto draft + F6.
#include "auto/d2auto.h"
#include "game/F6.h"
#include <math.h>

#ifdef OPENKAMI_F6
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext { extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; void FUN_18013f2e0(); void FUN_180169700(); void FUN_18020def0(); void FUN_1802dae60(); void FUN_1803ce820(); void FUN_1803cf200(); void FUN_1803cfd70(); void FUN_180404670(); void FUN_180413b60(); void FUN_18045b640(); }
extern "C" void FUN_1803c4a30(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main
