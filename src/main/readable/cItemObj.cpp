#include "auto/d2auto.h"
#include "game/layout/cItemObj.h"
// Readable source of cItemObj: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180497640(); }
extern "C" u64 FUN_180359900(layout::cItemObj *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1804984e0(); }
extern "C" void FUN_1804979b0(layout::cItemObj *self);  // lifted (src/main/lifted); hand-written: src/candidates/main
