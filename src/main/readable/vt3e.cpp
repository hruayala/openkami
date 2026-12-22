#include "auto/d2auto.h"
#include "game/layout/vt3e.h"
// Readable source of vt3e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180365190(); }
extern "C" u64 FUN_1803504d0(layout::vt3e *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
