#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180230000_180240000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x18023d5a0
extern "C" void FUN_18023d5a0(s64 *param_1, int *param_2, char param_3)
{
  s64 lVar1;
  s64 lVar2;
  *(u32 *)(param_1 + 9) = 0xbf800000;
  *(u64 *)((s64)param_1 + 0x24) = 0;
  param_1[1] = 0;
  *(u64 *)((s64)param_1 + 0x1c) = 0;
  *(u64 *)((s64)param_1 + 0x14) = 0;
  *(u32 *)(param_1 + 2) = 0;
  *(u8 *)((s64)param_1 + 0x3c) = 0;
  *(u64 *)((s64)param_1 + 0x2c) = 0;
  *(u64 *)((s64)param_1 + 0x34) = 0;
  *(u32 *)((s64)param_1 + 0x24) = *(u32 *)((s64)param_1 + 0x24) | 0x80000000;
  if (param_2 != (int *)0x0) {
    *param_1 = (s64)param_2;
    if (*param_2 == 2) {
      lVar2 = (s64)(0x48);
      do {
        lVar1 = (s64)(*param_1);
        if (*(char *)(lVar2 + 0x21 + lVar1) == '\0') {
          *(u8 *)(lVar2 + 0x21 + lVar1) = *(u8 *)(lVar2 + 0x20 + lVar1);
        }
        lVar2 = (s64)(lVar2 + -0x18);
      } while (lVar2 != -0x18);
    }
    *(u32 *)((s64)param_1 + 0x24) = *(u32 *)((s64)param_1 + 0x24) | param_2[3];
    if (param_3 != '\0') {
      *(u32 *)((s64)param_1 + 0x24) = *(u32 *)((s64)param_1 + 0x24) | 0x40000000;
    }
  }
  return;
}

namespace ext { extern u8 DAT_18067ea38[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_18023f1f0 { B_18023f1f0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18023f1f0(); }; struct D_18023f1f0 : B_18023f1f0 { D_18023f1f0(); }; }
// FUNCTION: MAIN 0x18023f1f0
d2eh::D_18023f1f0::D_18023f1f0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18067ea38);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x236)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x239));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x246));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 600));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x26c));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x280));
}

namespace ext { extern u8 DAT_18067ea38[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_18035a780(); }
namespace d2eh { struct B_18023f270 { ~B_18023f270() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18023f270 : B_18023f270 { ~D_18023f270(); }; }
// FUNCTION: MAIN 0x18023f270
d2eh::D_18023f270::~D_18023f270()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18067ea38);
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x58);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x239)));
  if ((s64 *)param_1[0x253] != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1[0x253]));
    param_1[0x253] = 0;
  }
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x280));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x26c));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 600));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x246));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x239));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x236)));
  return;
}
