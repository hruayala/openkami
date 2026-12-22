// cCockLoading: the loading screen's footprint rhythm FUN_1804003d0 (a footprint every 10 frames, 8 per row; the
// button press on a footprint is the loading mini-game, counted in +0x39C). Raw offset style of src/main/auto.
#include "auto/d2auto.h"
#include "game/F6.h"
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

namespace ext {
extern u8 DAT_1807ab210[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac40[];
extern u8 DAT_180b6ad20[];
void FUN_180400330(); void FUN_1804965d0();
}

static __forceinline void FlagsOr(s64 self, u32 bits) { _InterlockedOr((long volatile *)(self + 0x74), (long)bits); }
static __forceinline void FlagsAnd(s64 self, u32 bits) { _InterlockedAnd((long volatile *)(self + 0x74), (long)bits); }

extern "C" void FUN_1804003d0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main
