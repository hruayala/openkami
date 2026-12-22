#include "auto/d2auto.h"
#include "game/layout/es01.h"
// Readable source of es01: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b7950[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_18052e6f0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020cf90(); void FUN_1802115d0(); void FUN_1803de3a0(); }
extern "C" u8 FUN_18052e730(layout::es01 *self);  // lifted (src/main/lifted); hand-written: src/candidates/main
