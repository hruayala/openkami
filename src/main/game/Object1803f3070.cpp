#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807ad9b0[]; }
extern "C" u64 FUN_1803f3070(u64 param_1, u16 param_2);

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b322b0[]; void FUN_1803f3070(); }
// FUNCTION: MAIN 0x1804379c0
extern "C" u8 * FUN_1804379c0(u64 param_1, u16 param_2)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, short))ext::FUN_1803f3070)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (short)(param_2)));
  if ((lVar1 != 0) && (*(short *)(lVar1 + 2) != -1)) {
    return (u8 *)(ext::DAT_180b322b0 + (s64)*(short *)(lVar1 + 2) * 0xe4);
  }
  return (u8 *)((u8 *)0);
}

// FUNCTION: MAIN 0x1803f3070
extern "C" u64 FUN_1803f3070(u64 param_1, u16 param_2)
{
  u16 sVar1;
  u16 *puVar2;
  puVar2 = (u16 *)(((u8 *)ext::DAT_1807ad9b0));
  sVar1 = (u16)((*(u16*)ext::DAT_1807ad9b0));
  while( true ) {
    if (sVar1 == 0xffff) {
      return (u64)(0);
    }
    if (sVar1 == param_2) break;
    sVar1 = (u16)(puVar2[0x18]);
    puVar2 = (u16 *)(puVar2 + 0x18);
  }
  return (u64)(puVar2);
}
