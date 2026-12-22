#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180803240[]; void FUN_1802df210(); }
// FUNCTION: MAIN 0x180170b00
extern "C" void FUN_180170b00(s64 param_1, u32 param_2, u64 param_3, int param_4)
{
  char cVar1;
  if ((*(u8 *)(((u8 **)ext::DAT_180803240)[param_4] + 0xd40) & 2) == 0) {
    cVar1 = (char)(((bool(*)(u64, float))ext::FUN_1802df210)((u64)(*(u64 *)(((u8 **)ext::DAT_180803240)[param_4] + 0xa8)), (float)(50.0f)));
    if (cVar1 != '\0') {
      *(u32 *)(param_1 + 0xc84) = param_2;
      *(u64 *)(param_1 + 0xc90) = param_3;
    }
  }
  return;
}

