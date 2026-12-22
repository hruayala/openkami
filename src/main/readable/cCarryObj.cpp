#include "auto/d2auto.h"
#include "game/layout/cCarryObj.h"
// Readable source of cCarryObj: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180af75a0[]; void FUN_18020e1b0(); void FUN_18020e320(); void FUN_18020e750(); void FUN_18033cb60(); void FUN_18033d7c0(); void FUN_1803ec750(); void FUN_1803ec760(); void FUN_1803ec7d0(); void FUN_1803ed2b0(); void FUN_1803ed7d0(); }
// FUNCTION: MAIN 0x18033c9a0
extern "C" u8 FUN_18033c9a0(layout::cCarryObj *self)
{
  u64 uVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(((u8 *)self))));
  if ((char)uVar1 == '\0') {
    return (u8)(uVar1);
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.0f), (float)(-20.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(void *, u32, u32, u32))ext::FUN_1803ed2b0)((void *)(((u8 *)self) + 0x1070), 6, 1, 8);
  ((u64(*)(s64, u32, u32))ext::FUN_1803ec750)((s64)((s64)(((u8 *)self) + 0x1070)), 5, 0xf);
  ((u64(*)(s64, float *, float, float, int))ext::FUN_1803ec7d0)((s64)((s64)(((u8 *)self) + 0x1070)), (float *)((float *)local_18), (float)(50.0f), 40.0f, '\x02');
  ((u64(*)(s64, u64, u64, u64, u64))ext::FUN_1803ed7d0)((s64)((s64)(((u8 *)self) + 0x1070)), (u64)(((u64)ext::FUN_18033d7c0)), (u64)(((u8 *)self)), 0, 0);
  ((u64(*)(s64, u64 *, int, u64, u32))ext::FUN_1803ec760)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), (u64 *)((u64 *)(((u8 *)self) + 0x1070)), 0xb, (u64)(((u8 *)self)), 0xffff);
  ((u64(*)(u64, u64, u32, u32, u32, u32, int, int, int, u32))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x1120)), (u64)(((u8 *)self)), 0xff, '\x05', '\x05', 1, 0, 5, 0, '\x05');
  ((u64(*)(u64, int))ext::FUN_18020e1b0)((u64)(((u8 *)self)), '\0');
  if (1 < (u8)self->m_d76) {
    self->m_d40 = self->m_d40 | 0x800000;
  }
  self->m_d40 = self->m_d40 | 2;
  self->m_f80 = 0x41200000;
  self->m_f84 = 0x41200000;
  self->m_11d8 = 0x3f800000;
  self->m_11d4 = 0x3f800000;
  self->m_11d0 = 0x3f800000;
  self->m_11cc = 0x3dcccccd;
  ((u64(*)(s64 *))ext::FUN_18033cb60)((s64 *)((s64 *)((u8 *)self)));
  return (u8)((1));
}

namespace ext { void FUN_18033d850(); void FUN_18033da50(); void FUN_18033de40(); void FUN_18033dfb0(); void FUN_18033e150(); void FUN_18033e190(); }
// FUNCTION: MAIN 0x18033d050
extern "C" void FUN_18033d050(s64 param_1)
{
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_18033d850)((s64)(param_1));
    return;
  case 1:
    ((u64(*)(s64))ext::FUN_18033e150)((s64)(param_1));
    return;
  case 2:
    ((u64(*)(s64))ext::FUN_18033da50)((s64)(param_1));
    return;
  case 3:
    ((u64(*)(s64 *))ext::FUN_18033dfb0)((s64 *)((s64 *)param_1));
    return;
  case 4:
    ((u64(*)(s64))ext::FUN_18033e190)((s64)(param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_18033de40)((s64)(param_1));
    return;
  case 6:
  case 7:
  case 8:
    *(u64 *)(param_1 + 0x11cc) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af8780[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_1803ed790(); void FUN_1803f0ec0(); }
// FUNCTION: MAIN 0x18033d0c0
extern "C" void FUN_18033d0c0(s64 *param_1)
{
  int iVar1;
  u32 uVar2;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x394) {
    uVar2 = (u32)(0x416);
  }
  else {
    if (iVar1 != 0x397) goto LAB_18033d0f3;
    uVar2 = (u32)(0x438);
  }
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), (u32)(uVar2));
LAB_18033d0f3:
  if ((*(u32 *)(param_1 + 0x238) >> 8 & 1) != 0) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x227)));
  }
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)((s64)param_1));
  ((u64(*)(s64, u64 *))ext::FUN_1803ed790)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), (u64 *)((u64 *)(param_1 + 0x20e)));
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1803559f0
extern "C" s64 FUN_1803559f0(layout::cCarryObj *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1210));
  self->m_11e0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1138));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1120)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x12c0);
  }
  return (s64)(((s64)self));
}
