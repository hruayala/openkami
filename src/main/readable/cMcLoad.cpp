#include "auto/d2auto.h"
#include "game/layout/cMcLoad.h"
// Readable source of cMcLoad: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; void FUN_1801bf6f0(); void FUN_1801c2740(); void FUN_180439e90(); void FUN_18044c1c0(); }
// FUNCTION: MAIN 0x1801c1aa0
extern "C" void FUN_1801c1aa0(layout::cMcLoad *self)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)())ext::FUN_1801c2740)());
  if ((char)uVar1 == '\0') {
    return;
  }
  if (!D2Bit((*(u32*)ext::DAT_180b6acc4), 6)) {
    if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0xe)) {
      ((u64(*)(s64, u32, float))ext::FUN_18044c1c0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 1, (float)(40.0f));
    }
    ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  }
  ((u8(*)(s64))ext::FUN_1801bf6f0)((s64)(((u64)self)));
  return;
}

namespace ext { extern u8 DAT_180672498[]; extern u8 DAT_180679520[]; extern u8 DAT_180679550[]; extern u8 DAT_180679580[]; extern u8 DAT_1806795b0[]; extern u8 DAT_1806795f8[]; extern u8 DAT_18079beb0[]; extern u8 DAT_180b6c500[]; void FUN_1801b23e0(); void FUN_1801bfcb0(); void FUN_1801c2a30(); void FUN_1801c2a40(); void FUN_1804561d0(); }
// FUNCTION: MAIN 0x1801c1db0
extern "C" void FUN_1801c1db0()
{
  D2Buf<680> d2fr_2a8_b;
  u8 auStack_2d8 [40];
  u64 local_2b0;
  u8 ** *const local_2a8 = (u8 ** *)((u8 *)d2fr_2a8_b.w);
  u8 *const local_288 = (u8 *)(((u8 *)d2fr_2a8_b.w + 32));
  u8 ** &local_1c8 = *(u8 ** *)(((u8 *)d2fr_2a8_b.w + 32) + 192);
  u8 *const local_1c0 = (u8 *)(((u8 *)d2fr_2a8_b.w + 32) + 200);
  u8 ** &local_140 = *(u8 ** *)(((u8 *)d2fr_2a8_b.w + 32) + 328);
  u8 *const local_138 = (u8 *)(((u8 *)d2fr_2a8_b.w + 32) + 336);
  u64 &local_78 = *(u64 *)(((u8 *)d2fr_2a8_b.w + 32) + 528);
  u32 &local_70 = *(u32 *)(((u8 *)d2fr_2a8_b.w + 32) + 536);
  u64 &local_68 = *(u64 *)(((u8 *)d2fr_2a8_b.w + 32) + 544);
  u64 &local_58 = *(u64 *)(((u8 *)d2fr_2a8_b.w + 32) + 560);
  u8 ** &local_48 = *(u8 ** *)(((u8 *)d2fr_2a8_b.w + 32) + 576);
  u64 &local_40 = *(u64 *)(((u8 *)d2fr_2a8_b.w + 32) + 584);
  u64 &local_38 = *(u64 *)(((u8 *)d2fr_2a8_b.w + 32) + 592);
  u32 &local_30 = *(u32 *)(((u8 *)d2fr_2a8_b.w + 32) + 600);
  u64 &local_18 = *(u64 *)(((u8 *)d2fr_2a8_b.w + 32) + 624);
  local_2b0 = (D2_TYPEOF(local_2b0))((u64)(0xfffffffffffffffe));
  local_2a8[0] = (D2_TYPEOF(local_2a8[0]))(((u64)ext::DAT_1806795b0));
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(local_288));
  local_1c8 = (D2_TYPEOF(local_1c8))((u8 **)(((u64)ext::DAT_180679520)));
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(local_1c0));
  local_1c8 = (D2_TYPEOF(local_1c8))((u8 **)(((u64)ext::DAT_180679550)));
  local_140 = (D2_TYPEOF(local_140))((u8 **)(((u64)ext::DAT_180679520)));
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(local_138));
  local_140 = (D2_TYPEOF(local_140))((u8 **)(((u64)ext::DAT_180679580)));
  local_78 = (D2_TYPEOF(local_78))((u64)(0));
  local_70 = (D2_TYPEOF(local_70))((u32)(0));
  local_68 = (D2_TYPEOF(local_68))((u64)(0));
  local_58 = (D2_TYPEOF(local_58))((u64)(0));
  local_48 = (D2_TYPEOF(local_48))((u8 **)(((u64)ext::DAT_180672498)));
  local_40 = (D2_TYPEOF(local_40))((u64)(0));
  local_38 = (D2_TYPEOF(local_38))((u64)(0));
  local_30 = (D2_TYPEOF(local_30))((u32)(0));
  local_2a8[0] = (D2_TYPEOF(local_2a8[0]))(((u64)ext::DAT_1806795f8));
  ((u64(*)(u64))ext::FUN_1801c2a40)((u64)(((u8 *)ext::DAT_18079beb0)));
  ((u64(*)(s64 *))ext::FUN_1801bfcb0)((s64 *)((s64 *)local_2a8));
  ((u64(*)(u64))ext::FUN_1801c2a30)((u64)(((u8 *)ext::DAT_18079beb0)));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)((*(u64*)ext::DAT_180b6c500)));
  return;
}

namespace ext { void FUN_1801bed90(); void FUN_1801c1620(); void FUN_1801c4b10(); }
// FUNCTION: MAIN 0x1801c1f50
extern "C" void FUN_1801c1f50(s64 param_1)
{
  u32 uVar1;
  if (*(int *)(param_1 + 0x1fc) == 0) {
    ((u64(*)(s64))ext::FUN_1801c4b10)((s64)(param_1));
    *(u32 *)(param_1 + 0x94) = 0xb;
    *(u8 *)(param_1 + 0x18) = 1;
  }
  ((u64(*)(s64))ext::FUN_1801bed90)((s64)(param_1));
  if (*(int *)(param_1 + 0x1fc) == 2) {
    uVar1 = (u32)(6);
    if (*(char *)(param_1 + 0x18) == '\0') {
      uVar1 = (u32)(4);
    }
    ((u64(*)(s64, u32, u32))ext::FUN_1801c1620)((s64)(param_1), (u32)(uVar1), 0);
    return;
  }
  return;
}

namespace ext { void FUN_1801c10f0(); void FUN_1801c1620(); void FUN_1801c48f0(); void FUN_1801c4b10(); void FUN_1801c6020(); }
// FUNCTION: MAIN 0x1801c2300
extern "C" void FUN_1801c2300(s64 param_1)
{
  u64 uVar1;
  u32 uVar2;
  if (*(int *)(param_1 + 0x1fc) == 0) {
    ((u64(*)(s64))ext::FUN_1801c4b10)((s64)(param_1));
    *(u32 *)(param_1 + 0x94) = 2;
  }
  ((u64(*)(s64))ext::FUN_1801c10f0)((s64)(param_1));
  if (*(int *)(param_1 + 0x1fc) == 7) {
    ((u64(*)(s64))ext::FUN_1801c6020)((s64)(param_1));
    uVar1 = (u64)(((s64(*)(s64, int))ext::FUN_1801c48f0)((s64)(param_1), 0xffffffff));
    uVar2 = (u32)(0xc);
    if ((char)uVar1 == '\0') {
      uVar2 = (u32)(4);
    }
    ((u64(*)(s64, u32, u32))ext::FUN_1801c1620)((s64)(param_1), (u32)(uVar2), 0);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a9c18[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b36cf0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2b0[]; void FUN_1803ebb00(); }
// FUNCTION: MAIN 0x1801c2370
extern "C" void FUN_1801c2370(s64 param_1)
{
  u64 uVar1;
  u8 *puVar2;
  u64 *puVar3;
  u64 *puVar4;
  u32 uVar5;
  u64 *puVar6;
  u64 *puVar7;
  s64 lVar8;
  s64 lVar9;
  lVar9 = (s64)(0x23);
  puVar3 = (u64 *)((u64 *)(*(s64 *)(param_1 + 0x220) + 0xe0));
  puVar4 = (u64 *)((u64 *)(*(u8 **)ext::DAT_1807a9c18));
  do {
    puVar7 = (u64 *)(puVar4);
    puVar6 = (u64 *)(puVar3);
    uVar1 = (u64)(puVar6[1]);
    *puVar7 = *puVar6;
    puVar7[1] = uVar1;
    uVar1 = (u64)(puVar6[3]);
    puVar7[2] = puVar6[2];
    puVar7[3] = uVar1;
    uVar1 = (u64)(puVar6[5]);
    puVar7[4] = puVar6[4];
    puVar7[5] = uVar1;
    uVar1 = (u64)(puVar6[7]);
    puVar7[6] = puVar6[6];
    puVar7[7] = uVar1;
    uVar1 = (u64)(puVar6[9]);
    puVar7[8] = puVar6[8];
    puVar7[9] = uVar1;
    uVar1 = (u64)(puVar6[0xb]);
    puVar7[10] = puVar6[10];
    puVar7[0xb] = uVar1;
    uVar1 = (u64)(puVar6[0xd]);
    puVar7[0xc] = puVar6[0xc];
    puVar7[0xd] = uVar1;
    uVar1 = (u64)(puVar6[0xf]);
    puVar7[0xe] = puVar6[0xe];
    puVar7[0xf] = uVar1;
    lVar9 = (s64)(lVar9 + -1);
    puVar3 = (u64 *)(puVar6 + 0x10);
    puVar4 = (u64 *)(puVar7 + 0x10);
  } while (lVar9 != 0);
  uVar1 = (u64)(puVar6[0x11]);
  puVar7[0x10] = puVar6[0x10];
  puVar7[0x11] = uVar1;
  uVar1 = (u64)(puVar6[0x13]);
  puVar7[0x12] = puVar6[0x12];
  puVar7[0x13] = uVar1;
  uVar1 = (u64)(puVar6[0x15]);
  puVar7[0x14] = puVar6[0x14];
  puVar7[0x15] = uVar1;
  puVar3 = (u64 *)((*(u64*)ext::DAT_180b205c8));
  lVar9 = (s64)(*(s64 *)(param_1 + 0x220));
  uVar1 = (u64)(*(u64 *)(lVar9 + 0x68));
  *(*(u64 **)ext::DAT_180b205c8) = *(u64 *)(lVar9 + 0x60);
  puVar3[1] = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 0x78));
  puVar3[2] = *(u64 *)(lVar9 + 0x70);
  puVar3[3] = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 0x88));
  puVar3[4] = *(u64 *)(lVar9 + 0x80);
  puVar3[5] = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 0x98));
  puVar3[6] = *(u64 *)(lVar9 + 0x90);
  puVar3[7] = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 0xa8));
  puVar3[8] = *(u64 *)(lVar9 + 0xa0);
  puVar3[9] = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 0xb8));
  puVar3[10] = *(u64 *)(lVar9 + 0xb0);
  puVar3[0xb] = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 200));
  puVar3[0xc] = *(u64 *)(lVar9 + 0xc0);
  puVar3[0xd] = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 0xd8));
  puVar3[0xe] = *(u64 *)(lVar9 + 0xd0);
  puVar3[0xf] = uVar1;
  lVar9 = (s64)(0x93);
  puVar3 = (u64 *)((u64 *)(*(s64 *)(param_1 + 0x220) + 0x1290));
  puVar4 = (u64 *)((u64 *)((*(u8 **)ext::DAT_1807a9c18) + 0x11b0));
  do {
    puVar7 = (u64 *)(puVar4);
    puVar6 = (u64 *)(puVar3);
    uVar1 = (u64)(puVar6[1]);
    *puVar7 = *puVar6;
    puVar7[1] = uVar1;
    uVar1 = (u64)(puVar6[3]);
    puVar7[2] = puVar6[2];
    puVar7[3] = uVar1;
    uVar1 = (u64)(puVar6[5]);
    puVar7[4] = puVar6[4];
    puVar7[5] = uVar1;
    uVar1 = (u64)(puVar6[7]);
    puVar7[6] = puVar6[6];
    puVar7[7] = uVar1;
    uVar1 = (u64)(puVar6[9]);
    puVar7[8] = puVar6[8];
    puVar7[9] = uVar1;
    uVar1 = (u64)(puVar6[0xb]);
    puVar7[10] = puVar6[10];
    puVar7[0xb] = uVar1;
    uVar1 = (u64)(puVar6[0xd]);
    puVar7[0xc] = puVar6[0xc];
    puVar7[0xd] = uVar1;
    uVar1 = (u64)(puVar6[0xf]);
    puVar7[0xe] = puVar6[0xe];
    puVar7[0xf] = uVar1;
    lVar9 = (s64)(lVar9 + -1);
    puVar3 = (u64 *)(puVar6 + 0x10);
    puVar4 = (u64 *)(puVar7 + 0x10);
  } while (lVar9 != 0);
  uVar1 = (u64)(puVar6[0x11]);
  puVar7[0x10] = puVar6[0x10];
  puVar7[0x11] = uVar1;
  uVar1 = (u64)(puVar6[0x13]);
  puVar7[0x12] = puVar6[0x12];
  puVar7[0x13] = uVar1;
  uVar1 = (u64)(puVar6[0x15]);
  puVar7[0x14] = puVar6[0x14];
  puVar7[0x15] = uVar1;
  uVar1 = (u64)(puVar6[0x17]);
  puVar7[0x16] = puVar6[0x16];
  puVar7[0x17] = uVar1;
  uVar1 = (u64)(puVar6[0x19]);
  puVar7[0x18] = puVar6[0x18];
  puVar7[0x19] = uVar1;
  uVar1 = (u64)(puVar6[0x1b]);
  puVar7[0x1a] = puVar6[0x1a];
  puVar7[0x1b] = uVar1;
  puVar7[0x1c] = puVar6[0x1c];
  *(u32 *)(puVar7 + 0x1d) = *(u32 *)(puVar6 + 0x1d);
  lVar9 = (s64)(0x29);
  puVar3 = (u64 *)((u64 *)(*(s64 *)(param_1 + 0x220) + 0x5c7c));
  puVar4 = (u64 *)((u64 *)&(*(u64*)ext::DAT_180b36cf0));
  do {
    puVar7 = (u64 *)(puVar4);
    puVar6 = (u64 *)(puVar3);
    uVar1 = (u64)(puVar6[1]);
    *puVar7 = *puVar6;
    puVar7[1] = uVar1;
    uVar1 = (u64)(puVar6[3]);
    puVar7[2] = puVar6[2];
    puVar7[3] = uVar1;
    uVar1 = (u64)(puVar6[5]);
    puVar7[4] = puVar6[4];
    puVar7[5] = uVar1;
    uVar1 = (u64)(puVar6[7]);
    puVar7[6] = puVar6[6];
    puVar7[7] = uVar1;
    uVar1 = (u64)(puVar6[9]);
    puVar7[8] = puVar6[8];
    puVar7[9] = uVar1;
    uVar1 = (u64)(puVar6[0xb]);
    puVar7[10] = puVar6[10];
    puVar7[0xb] = uVar1;
    uVar1 = (u64)(puVar6[0xd]);
    puVar7[0xc] = puVar6[0xc];
    puVar7[0xd] = uVar1;
    uVar1 = (u64)(puVar6[0xf]);
    puVar7[0xe] = puVar6[0xe];
    puVar7[0xf] = uVar1;
    lVar9 = (s64)(lVar9 + -1);
    puVar3 = (u64 *)(puVar6 + 0x10);
    puVar4 = (u64 *)(puVar7 + 0x10);
  } while (lVar9 != 0);
  uVar1 = (u64)(puVar6[0x11]);
  lVar8 = (s64)(0x202);
  puVar7[0x10] = puVar6[0x10];
  puVar7[0x11] = uVar1;
  uVar1 = (u64)(puVar6[0x13]);
  puVar7[0x12] = puVar6[0x12];
  puVar7[0x13] = uVar1;
  uVar1 = (u64)(puVar6[0x15]);
  puVar7[0x14] = puVar6[0x14];
  puVar7[0x15] = uVar1;
  uVar1 = (u64)(puVar6[0x17]);
  puVar7[0x16] = puVar6[0x16];
  puVar7[0x17] = uVar1;
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a9c18));
  lVar9 = (s64)(*(s64 *)(param_1 + 0x220));
  uVar1 = (u64)(*(u64 *)(lVar9 + 0x20));
  *(u64 *)((*(u8 **)ext::DAT_1807a9c18) + 0x5ba0) = *(u64 *)(lVar9 + 0x18);
  *(u64 *)(puVar2 + 0x5ba8) = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 0x30));
  *(u64 *)(puVar2 + 0x5bb0) = *(u64 *)(lVar9 + 0x28);
  *(u64 *)(puVar2 + 0x5bb8) = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 0x40));
  *(u64 *)(puVar2 + 0x5bc0) = *(u64 *)(lVar9 + 0x38);
  *(u64 *)(puVar2 + 0x5bc8) = uVar1;
  uVar1 = (u64)(*(u64 *)(lVar9 + 0x50));
  *(u64 *)(puVar2 + 0x5bd0) = *(u64 *)(lVar9 + 0x48);
  *(u64 *)(puVar2 + 0x5bd8) = uVar1;
  *(u64 *)(puVar2 + 0x5be0) = *(u64 *)(lVar9 + 0x58);
  puVar3 = (u64 *)((u64 *)((*(u8 **)ext::DAT_1807a9c18) + 0x5bf0));
  puVar4 = (u64 *)((u64 *)(*(s64 *)(param_1 + 0x220) + 0x7140));
  do {
    puVar7 = (u64 *)(puVar4);
    puVar6 = (u64 *)(puVar3);
    uVar1 = (u64)(puVar7[1]);
    *puVar6 = *puVar7;
    puVar6[1] = uVar1;
    uVar1 = (u64)(puVar7[3]);
    puVar6[2] = puVar7[2];
    puVar6[3] = uVar1;
    uVar1 = (u64)(puVar7[5]);
    puVar6[4] = puVar7[4];
    puVar6[5] = uVar1;
    uVar1 = (u64)(puVar7[7]);
    puVar6[6] = puVar7[6];
    puVar6[7] = uVar1;
    uVar1 = (u64)(puVar7[9]);
    puVar6[8] = puVar7[8];
    puVar6[9] = uVar1;
    uVar1 = (u64)(puVar7[0xb]);
    puVar6[10] = puVar7[10];
    puVar6[0xb] = uVar1;
    uVar1 = (u64)(puVar7[0xd]);
    puVar6[0xc] = puVar7[0xc];
    puVar6[0xd] = uVar1;
    uVar1 = (u64)(puVar7[0xf]);
    puVar6[0xe] = puVar7[0xe];
    puVar6[0xf] = uVar1;
    lVar8 = (s64)(lVar8 + -1);
    puVar3 = (u64 *)(puVar6 + 0x10);
    puVar4 = (u64 *)(puVar7 + 0x10);
  } while (lVar8 != 0);
  uVar1 = (u64)(puVar7[0x11]);
  puVar6[0x10] = puVar7[0x10];
  puVar6[0x11] = uVar1;
  uVar1 = (u64)(puVar7[0x13]);
  puVar6[0x12] = puVar7[0x12];
  puVar6[0x13] = uVar1;
  uVar1 = (u64)(puVar7[0x15]);
  puVar6[0x14] = puVar7[0x14];
  puVar6[0x15] = uVar1;
  uVar1 = (u64)(puVar7[0x17]);
  puVar6[0x16] = puVar7[0x16];
  puVar6[0x17] = uVar1;
  uVar1 = (u64)(puVar7[0x19]);
  puVar6[0x18] = puVar7[0x18];
  puVar6[0x19] = uVar1;
  uVar1 = (u64)(puVar7[0x1b]);
  puVar6[0x1a] = puVar7[0x1a];
  puVar6[0x1b] = uVar1;
  ((u64(*)(s64))ext::FUN_1803ebb00)((s64)((s64)((*(u8 **)ext::DAT_1807a9c18) + 0x5bf0)));
  ((u64(*)(s64))ext::FUN_1803ebb00)((s64)((s64)((*(u8 **)ext::DAT_1807a9c18) + 0xdca0)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x80000);
  uVar5 = (u32)((*(u32*)ext::DAT_180b6acc4) | 0x80000);
  if (6 < *(int *)(*(s64 *)(param_1 + 0x220) + 4) - 0x1cU) {
    if (((*(u32*)ext::DAT_180b217c4) >> 0x1b & 1) != 0) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x4);
      uVar5 = (u32)((*(u32*)ext::DAT_180b6acc4) | 0x80004);
    }
    (*(u32*)ext::DAT_180b6acc4) = uVar5;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x40000);
    uVar5 = (u32)((*(u32*)ext::DAT_180b6acc4));
  }
  (*(u32*)ext::DAT_180b6acc4) = uVar5;
  return;
}
