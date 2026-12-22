// F6 DISABLED 2026-11-04: in the 60 Hz build this conversion coincided with a rendering regression (brush
// shadow flicker / dialogue box without background); off until verified. Switch: OPENKAMI_F6_UNVERIFIED.
// Message window: the frame and tail of the dialogue box FUN_1801cd620 (the 4-cell border
// animation `(AC20 >> 2) & 3`). d2auto draft (pointer stores cast by hand) + F6.
#include "auto/d2auto.h"

#ifdef OPENKAMI_F6_UNVERIFIED
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext { extern u8 DAT_180670898[]; extern u8 DAT_18079bf80[]; extern u8 DAT_18079c088[]; extern u8 DAT_1809c16a0[]; extern u8 DAT_1809c16a8[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac40[]; void FUN_1801ce200(); }
extern "C" void FUN_1801cd620(s64 param_1, char param_2, u32 param_3);  // lifted (src/main/lifted); hand-written: src/candidates/main
