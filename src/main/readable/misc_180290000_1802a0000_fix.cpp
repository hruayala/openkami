#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180290000_1802a0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166f40(long long, int); void FUN_1801989f0(unsigned, int, long long, long long, int, long long); void FUN_180239810(long long *); void FUN_180239930(long long *, int); }
// FUNCTION: MAIN 0x1802964d0
extern "C" void FUN_1802964d0(long long *param_1)
{
  ext::FUN_180166f40((long long)(param_1 + 0x238), 0);
  switch (*(unsigned char *)((long long)param_1 + 0xe36)) {
  case 0:
    *(unsigned char *)(param_1 + 0x225) = 1;
    ext::FUN_180239930(param_1, 0);
    *(unsigned int *)(param_1 + 0x1a8) |= 2;
    *(unsigned short *)((long long)param_1 + 0xe36) = 1;
    *(unsigned long long *)((long long)param_1 + 0x1254) = 0;
  case 2:
    ext::FUN_1801989f0(0xaa, 0x15, (long long)param_1, 0, -1, -1);
    ext::FUN_180239810(param_1);
    *(unsigned short *)((long long)param_1 + 0xe36) = 3;
    *(unsigned long long *)((long long)param_1 + 0x1254) = 0;
  case 3:
    *(unsigned short *)((long long)param_1 + 0xe36) = 4;
    *(unsigned long long *)((long long)param_1 + 0x1254) = 0;
    return;
  case 4:
    if ((void (*)(long long *))param_1[0x234] != 0) {
      ((void (*)(long long *))param_1[0x234])(param_1);
      param_1[0x234] = 0;
    }
    *(unsigned short *)((long long)param_1 + 0xe35) = 0;
    *(unsigned short *)((long long)param_1 + 0x1242) &= 0xfff7;
    *(unsigned char *)((long long)param_1 + 0xe37) = 0;
  }
}

namespace ext { extern float DAT_180671c08; void FUN_1801989f0(u32, int, s64, s64, int, s64); bool FUN_180239420(s64); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }
// NONMATCHING: State stores use register operands and the prologue saves another register
// FUNCTION: MAIN 0x1802965e0
extern "C" void FUN_1802965e0(s64 param_1)
{
  s64 lVar1;
  *(u8 *)(param_1 + 0x12d8) = 0;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    lVar1 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ext::FUN_1804ba080(param_1, lVar1 + *(u32 *)(lVar1 + 0x14),
                     lVar1 + *(u32 *)(lVar1 + 0xac), 5, ext::DAT_180671c08, 0.0f, 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1254) = 0;
    *(u32 *)(param_1 + 0x12c4) = 0;
    ext::FUN_1801989f0(0xaa, 0x2b, param_1, 0, -1, -1);
  case 1:
    break;
  default:
    return;
  }
  if (ext::FUN_180239420(param_1)) {
    auto callback = *(void (**)(s64))(param_1 + 0x11a0);
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (callback) {
      callback(param_1);
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 3;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u32 *)(param_1 + 0x12c0) = 0;
  }
  return;
}
