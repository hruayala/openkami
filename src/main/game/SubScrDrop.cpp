// cSubScrBase: the pause/sub-screen drop-in FUN_180415b30: the screen falls in and bounces,
// `v += 6; p += 2v; on p > 0: p = 0, v *= -0.43, stop when |v| < 3` (v = +0x90, p = +0x8C), then switches the game
// to AC45 = 1. Raw offset style of src/main/auto (d2auto draft + F6).
#include "auto/d2auto.h"
#include "game/F6.h"

#ifdef OPENKAMI_F6
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext { extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6acc4[]; }

extern "C" void FUN_180415b30(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main
