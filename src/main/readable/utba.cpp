#include "auto/d2auto.h"
#include "game/layout/utba.h"
// Readable source of utba: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 FUN_1803494c0(layout::utba *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
