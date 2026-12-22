// plwp (the player wolf): FUN_1803c18b0, state 0x29 of the state dispatch FUN_1803af020 (TODO(names): an action
// repeated on button 0x65); one outcome knocks the player back (state 0x2B). Raw offset style of src/main/auto.
#include "auto/d2auto.h"

#ifdef OPENKAMI_F6
#define F6_VSTEP 1.0f   // F6: e54 is in 30 Hz units; AC38 * 9 halved the knockback at 60 Hz
#else
#define F6_VSTEP (*(float *)ext::DAT_180b6ac38)
#endif

namespace ext {
extern u8 DAT_180b65a70[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[];
extern u8 DAT_180b6b129[];
void FUN_1803ae7f0(); void FUN_1803cd0a0(); void FUN_1803cfd70(); void FUN_180459d90(); void FUN_18045abb0();
}

extern "C" void FUN_1803c18b0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main
