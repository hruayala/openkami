#include "auto/d2auto.h"
#include "game/layout/utf9.h"
// Readable source of utf9: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bbd70[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1805ab030
extern "C" u64 * FUN_1805ab030(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806bbd70);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x214]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x214]));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10c0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805ab0a0
extern "C" u64 FUN_1805ab0a0(layout::utf9 *self)
{
  u8 uVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(((s64)self))));
  if ((char)uVar2 == '\0') {
    return (u64)(uVar2);
  }
  self->m_e36 = 0;
  uVar1 = (u8)(self->m_e36);
  if (self->m_e38 == 2) {
    uVar1 = (u8)(1);
  }
  self->m_e36 = uVar1;
  return (u64)(1);
}
