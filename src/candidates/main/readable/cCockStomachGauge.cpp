// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cCockStomachGauge.cpp. Not built.

// CANDIDATE: MAIN 0x180407610
extern "C" void FUN_180407610(layout::cCockStomachGauge *self)
{
  D2Buf<168> d2fr_a8_b;
  short sVar1;
  s64 lVar2;
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_a8_b.w);
  float &local_a4 = *(float *)((u8 *)d2fr_a8_b.w + 4);
  float *const local_98 = (float *)((u8 *)d2fr_a8_b.w + 16);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_a8_b.w + 32);
  float &local_84 = *(float *)((u8 *)d2fr_a8_b.w + 36);
  float *const local_78 = (float *)((u8 *)d2fr_a8_b.w + 48);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_a8_b.w + 64);
  u32 &local_30 = *(u32 *)((u8 *)d2fr_a8_b.w + 120);
  u16 &local_2c = *(u16 *)((u8 *)d2fr_a8_b.w + 124);
  u32 &local_28 = *(u32 *)((u8 *)d2fr_a8_b.w + 128);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_a8_b.w + 132);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_a8_b.w + 136);
  if ((*(u16*)ext::DAT_180b6b240) != 0xc00) {
    sVar1 = (short)(((u16(*)())ext::FUN_18043aa40)());
    if ((sVar1 != 0) &&
       ((((*(u32*)ext::DAT_180b6b2ac) >> 0x11 & 1) != 0 ||
        ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0 && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) &&
          (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0)) &&
         (((((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0 && (((*(u32*)ext::DAT_180b6b2ac) >> 0xc & 1) == 0)) &&
          (((*(u32*)ext::DAT_180b6b2a0) >> 7 & 1) == 0)))))))) {
      ((u64(*)(s64))ext::FUN_1801b8260)((s64)(((s64)self) + 8));
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 2));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)local_98), (float)(*(float *)(lVar2 + 0x5c) * *(float *)(lVar2 + 0x44)), (float)(*(float *)(lVar2 + 0x48) * *(float *)(lVar2 + 0x60)), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_a8), (float)(*(float *)(lVar2 + 0x5c) * *(float *)(lVar2 + 0x44)), (float)(*(float *)(lVar2 + 0x48) * *(float *)(lVar2 + 0x60)), (float)(0.0f), (float)(1.0f));
      local_24 = (u32)(1);
      local_2c = (u16)(0);
      local_30 = (u32)(0);
      local_28 = (u32)(0);
      local_20 = (u32)(1);
      ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_68));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(*(float *)(lVar2 + 0x5c) * *(float *)(lVar2 + 0x44)), (float)(*(float *)(lVar2 + 0x48) * *(float *)(lVar2 + 0x60)), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)local_78), (float)(*(float *)(lVar2 + 0x5c) * *(float *)(lVar2 + 0x44)), (float)(*(float *)(lVar2 + 0x48) * *(float *)(lVar2 + 0x60)), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, float, float, float, float, int, u32))ext::FUN_1803e0030)((u64)(local_68), (float)(*(float *)(lVar2 + 0x3c) - local_98[0] * 0.5f), (float)(*(float *)(lVar2 + 0x40) - local_a4 * 0.5f), (float)(local_78[0]), (float)(local_84), 7, 10);
    }
  }
  return;
}

