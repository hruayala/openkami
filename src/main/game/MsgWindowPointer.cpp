// Message window: the pointer from the dialogue box to the speaker FUN_1801cdc90 (its 4-cell
// animation `(AC20 >> 2) & 3`). Returns true when it drew the pointer. Raw offset style of src/main/auto.
#include "auto/d2auto.h"
#include "m2/Platform.h"
#include <math.h>

#ifdef OPENKAMI_F6
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext {
extern u8 DAT_180679990[]; extern u8 DAT_180679994[]; extern u8 DAT_1809c1698[]; extern u8 DAT_180b661e0[];
extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac30[]; extern u8 DAT_180b6ac40[];
void FUN_1801b16c0(); void FUN_18020cfd0(); void FUN_1803e8d00(); void FUN_1804754e0();
}

extern "C" bool FUN_1801cdc90(s64 param_1, u32 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
