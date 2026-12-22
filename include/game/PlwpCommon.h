// Shared helpers of the hand-written plwp (player wolf) functions: typed raw-offset idioms (see PlwpState.cpp).
#pragma once
#include "auto/d2auto.h"
#include "game/cPad.h"
#include "game/GameFlags.h"
#include "game/UnknownEffect.h"
extern int g_unk_180B6AC40;
namespace ext { void FUN_1804ba080(); void FUN_18044e3c0(); void FUN_1804b9c80(); extern u8 DAT_180b4dff0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2b8[]; }
// start a motion: the target is a record of the motion table at self+0xE80 (offset `off` in its class table)
static __forceinline void PlAnim(s64 self, u32 off, int mode, float a, float b)
{
  u32 *tbl = *(u32 **)(self + 0xe80);
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)(self, (s64)tbl + *(s64 *)((u64)tbl[*tbl] + off + (s64)tbl), 0, mode, a, b, 0);
}
// register an event on the global manager
static __forceinline void PlEvent(s64 self, u16 id)
{
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)ext::DAT_180b4dff0, 4, id, (u64)self, 0, 0, 0);
}
