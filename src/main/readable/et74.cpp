#include "auto/d2auto.h"
#include "game/layout/et74.h"
// Readable source of et74: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180685e48[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f6690
extern "C" u64 * FUN_1802f6690(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180685e48);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x3fb, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1090);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1809c4914[]; void FUN_180199e50(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1802f6730
extern "C" u64 FUN_1802f6730(layout::et74 *self)
{
  u32 *puVar1;
  u64 uVar2;
  puVar1 = (u32 *)(self->m_e80);
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x3fb, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)));
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(((s64)self))));
  if ((char)uVar2 == '\0') {
    return (u64)(uVar2);
  }
  (*(u16*)ext::DAT_1809c4914) = 10;
  return (u64)(1);
}

namespace ext { extern u8 DAT_180670c58[]; extern u8 DAT_180670dc0[]; }
// FUNCTION: MAIN 0x1802f6840
extern "C" void FUN_1802f6840(layout::et74 *self)
{
  float fVar1;
  self->m_1083 = 0;
  self->m_1082 = 0;
  self->m_1087 = 0;
  fVar1 = (float)(sinf(self->m_b4));
  self->m_1070 = fVar1;
  fVar1 = (float)(cosf(self->m_b4));
  self->m_1078 = fVar1;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((u8 *)(((s64)self) + 0x1070)), (u64)((u8 *)(((s64)self) + 0x1070)));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)((u8 *)(((s64)self) + 0x1070)), (u64)((u8 *)(((s64)self) + 0x1070)), (float)(25.0f));
  self->m_e34 = 1;
  return;
}
