#include "auto/d2auto.h"
#include "game/layout/wp20.h"
// Readable source of wp20: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180392f40(); }
extern "C" u64 FUN_180348500(layout::wp20 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
