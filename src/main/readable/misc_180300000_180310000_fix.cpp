#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180300000_180310000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b4dff0[]; u32 FUN_18044e470(void *, int, u16, short, short, int, int, int); }
// FUNCTION: MAIN 0x180300ac0
extern "C" void FUN_180300ac0(s64 param_1, int param_2, u16 param_3, int param_4)
{
  if ((~(u8)(*(volatile u32 *)(param_1 + 0x11e8) >> 0x15) & 1) != 0) {
    ext::FUN_18044e470(ext::DAT_180b4dff0, param_2, param_3, -1, -1, 0, 0, param_4);
  }
  return;
}

namespace ext { void FUN_1804b9c80(); }
// NONMATCHING: Flag test instructions and stack layout differ
// FUNCTION: MAIN 0x180307840
extern "C" bool FUN_180307840(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(*(u64 *)(param_1 + 0xf40));
  volatile u32 flags = *(volatile u32 *)(param_1 + 0x11e8);
  if (((flags >> 0xe) & 1) || ((flags >> 0x15) & 1)) {
    *(u64 *)(param_1 + 0xf40) = 0;
  }
  bool result = reinterpret_cast<bool (*)(s64)>(static_cast<void (*)()>(ext::FUN_1804b9c80))(param_1);
  *(u64 *)(param_1 + 0xf40) = uVar1;
  return result;
}
