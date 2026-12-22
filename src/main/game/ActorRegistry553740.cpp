#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1809c6c18[]; void FUN_180553830(); }
extern "C" void FUN_180553740(int param_1, float param_2);

// NONMATCHING: unsigned three-value range test uses cmp 3/jae rather than cmp 2/ja.
// FUNCTION: MAIN 0x180553740
extern "C" void FUN_180553740(int param_1, float param_2)
{
  int iVar1;
  s64 *plVar2;
  s64 lVar3;
  float xin_XMM1_Da;
  xin_XMM1_Da = param_2;
  ((u64(*)(int, float))ext::FUN_180553830)((int)(param_1), (float)(xin_XMM1_Da));
  lVar3 = (s64)(0);
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))(*plVar2));
      if (iVar1 == 0x102) {
        lVar3 = (s64)(*plVar2);
        if (lVar3 != 0) {
          *(u32 *)(lVar3 + 0xd44) = *(u32 *)(lVar3 + 0xd44) & 0xfffffffd;
        }
        break;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  if ((param_1 - 0xfU < 3) && (lVar3 != 0)) {
    *(u32 *)(lVar3 + 0xd44) = *(u32 *)(lVar3 + 0xd44) | 2;
  }
  return;
}
