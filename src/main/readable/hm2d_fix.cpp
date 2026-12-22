#include "auto/d2auto.h"
// Readable source of hm2d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180671c08; void FUN_180300a70(s64, int, int, s64, int); void FUN_1803048b0(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }
// NONMATCHING: CAS bit set uses OR instead of BTS, and state increment uses a memory operand
// FUNCTION: MAIN 0x1803241a0
extern "C" void FUN_1803241a0(s64 *param_1)
{
  (**(void (**)(s64 *, u8))(*param_1 + 0x98))(param_1, 7);
  (**(void (**)(s64 *, u8))(*param_1 + 0xd8))(param_1, 6);
  *(u8 *)(param_1 + 600) = 1;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x80000000);
  auto &step = *(u8 *)((s64)param_1 + 0xe36);
  switch (step) {
  case 0:
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
    ++step;
  case 1:
    break;
  default:
    return;
  }
  if (*(short *)((s64)param_1 + 0xe3c) == 0) {
    ext::FUN_180300a70((s64)param_1, 3, 0x13f, (s64)param_1, 0);
  }
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + 1;
  if (*(short *)((s64)param_1 + 0xe3c) == 0x5a) {
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
  }
  ext::FUN_1803048b0((s64)param_1);
  ext::FUN_18030f230((s64)param_1, 4, 5, ext::DAT_180671c08, 0.0f, 0);
  return;
}
