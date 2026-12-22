#include "auto/d2auto.h"
// Readable source of cHuman: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { s64 FUN_1802dbac0(); }
// NONMATCHING: Compiler folds the two accepted state cases into one unsigned range check.
// FUNCTION: MAIN 0x1803036e0
extern "C" bool FUN_1803036e0(s64 *obj, int state)
{
  if (state != 0 && state != 1)
    return false;
  obj[0x240] = ext::FUN_1802dbac0();
  return (*(bool (**)(s64 *, u8))(*obj + 0xc8))(obj, 0x11);
}

// NONMATCHING: flag bit reads: original loads ecx once and shifts; ours test-imm
// FUNCTION: MAIN 0x180305480
extern "C" bool FUN_180305480(long long param_1)
{
  if (*(char *)(param_1 + 0xe34) == 1 && *(char *)(param_1 + 0xe35) == 2) {
    unsigned int u = *(volatile unsigned int *)(param_1 + 0x11ec);
    if (((u >> 3) & 1) != 0) return true;
    return (unsigned char)(u >> 4) & 1;
  }
  return false;
}

namespace ext { extern unsigned char DAT_180671368[]; void FUN_1804b9c80(long long); }
// NONMATCHING: single volatile load of the flag word split into two shr tests; test-imm folding
// FUNCTION: MAIN 0x180305c50
extern "C" void FUN_180305c50(long long param_1)
{
  switch (*(unsigned char *)(param_1 + 0xe37)) {
  case 0:
    ((void (*)(long long, float, float, float))*(void **)ext::DAT_180671368)(*(long long *)(param_1 + 0xa8), 0.0f, 0.0f, 0.0f);
    ((void (*)(long long, float, float, float))*(void **)ext::DAT_180671368)(param_1 + 0x1030, 0.0f, 0.0f, 0.0f);
    *(char *)(param_1 + 0xe37) += 1;
  case 1: {
    unsigned long long saved = *(unsigned long long *)(param_1 + 0xf40);
    unsigned int w = *(volatile unsigned int *)(param_1 + 0x11e8);
    unsigned int a = w >> 14;
    unsigned int b;
    if ((a & 1) != 0 || (b = w >> 21, (b & 1) != 0))
      *(unsigned long long *)(param_1 + 0xf40) = 0;
    ext::FUN_1804b9c80(param_1);
    *(unsigned long long *)(param_1 + 0xf40) = saved;
  }
  }
}

namespace ext { extern float DAT_180671c08; bool FUN_18030f230(s64, int, int, float, float, u16); void FUN_1804aa840(s64); }
// NONMATCHING: Bit-31 CAS uses OR instead of BTS and loop padding differs
// FUNCTION: MAIN 0x180305e70
extern "C" void FUN_180305e70(s64 *param_1)
{
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x100000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x80000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x80000000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40000000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x20000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x200000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x400000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x4000000);
  (**(void (**)(s64 *, u8))(*param_1 + 0x98))(param_1, 1);
  (**(void (**)(s64 *, u8))(*param_1 + 0xd8))(param_1, 2);
  *(u8 *)(param_1 + 600) = 1;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x251), 0x20000000);
  if (param_1[0x1d0] == 0) {
    ext::FUN_18030f230((s64)param_1, 0, 0, ext::DAT_180671c08, 0.0f, 0);
  }
  if (param_1[0x243] == 0) {
    return;
  }
  ext::FUN_1804aa840(param_1[0x243]);
  return;
}

namespace ext { extern unsigned char DAT_1808909c0[]; int FUN_180169ec0(void *); void FUN_1804aa840(long long); bool FUN_18030f230(long long, int, int, float, float, unsigned short); }
// NONMATCHING: register allocation (ecx/edx) of the state-byte switch
// FUNCTION: MAIN 0x18030b480
extern "C" void FUN_18030b480(long long *param_1)
{
  *(unsigned char *)(param_1 + 600) = 5;
  if (param_1[0x243] != 0) ext::FUN_1804aa840(param_1[0x243]);
  switch (*(unsigned char *)((long long)param_1 + 0xe37)) {
  case 0: *(unsigned char *)((long long)param_1 + 0xe37) = 1;
  case 1:
    ext::FUN_18030f230((long long)param_1, 0, 5, 1.0f, 0.0f, 0);
    if (ext::FUN_180169ec0(ext::DAT_1808909c0) != 0xe)
      (**(void (**)(long long *, char))(*param_1 + 0x80))(param_1, 0);
  }
}

namespace ext { void FUN_18030e2e0(); void FUN_18030e3b0(); }
// FUNCTION: MAIN 0x18030e2c0
extern "C" void FUN_18030e2c0(s64 self, u32 arg2, u32 arg3)
{
  if ((*(const u32*)(self + 0x11e8) & 0x4000) != 0) {
    ((void (*)(s64))ext::FUN_18030e3b0)(self);
  } else {
    ((void (*)(s64, u32, u32))ext::FUN_18030e2e0)(self, arg2, arg3);
  }
}
