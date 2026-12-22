#include "auto/d2auto.h"
#include "game/layout/wp30.h"
// Readable source of wp30: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180396e30(); }
extern "C" u64 FUN_18034ad30(layout::wp30 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
