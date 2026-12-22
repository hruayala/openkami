// cItemObj: an item lying in the world (kind 4, FUN_180484d40): it sticks to the floor below it, falls with
// gravity and counts its life in +0x120C (the blink/despawn states of +0x1209 look at 300 frames).
// Per-tick physics as in ItemPop.cpp: F6 gravity g * s^2 (the original g * AC38), life counted on 30 Hz ticks.
#include "auto/d2auto.h"
#include "wk/Math.h"
#include "game/F6.h"

#ifdef OPENKAMI_F6
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext {
extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6b2ac[];
void FUN_18045e610(); void FUN_18045fc40(); void FUN_1804871f0(); void FUN_1804873a0(); void FUN_1804b9c80();
}

extern "C" void FUN_180484d40(s64 *param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main
