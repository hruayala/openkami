// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cCockInkGauge.cpp. Not built.

// CANDIDATE: MAIN 0x1803ff160
extern "C" void FUN_1803ff160(layout::cCockInkGauge *self)
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_28_b.w + 4);
  ((u64(*)(s64))ext::FUN_1803f6810)((s64)(((s64)self)));
  self->m_8a = 0x60000000;
  *(u64 *)(((s64)self) + 0x80) = 0;
  self->m_70 = 0;
  self->m_78 = 0;
  self->m_88 = 0;
  self->m_8e = 0;
  self->m_90 = 0;
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(((s64)self) + 8), 1, 4);
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
    *(float *)(lVar1 + 0x20) = *(float *)(lVar1 + 0x20) - 62.0f;
  }
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(((s64)self) + 8), '\x01');
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(((s64)self) + 8), 3, 0x80000000);
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 3));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*(float *)(lVar1 + 0x5c) * *(float *)(lVar1 + 0x2c)), (float)(*(float *)(lVar1 + 0x60) * *(float *)(lVar1 + 0x30)), (float)(0.0f), (float)(1.0f));
  self->m_68 = local_24;
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0xf));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*(float *)(lVar1 + 0x5c) * *(float *)(lVar1 + 0x2c)), (float)(*(float *)(lVar1 + 0x60) * *(float *)(lVar1 + 0x30)), (float)(0.0f), (float)(1.0f));
  self->m_6c = local_24;
  self->m_60 = 1;
  self->m_91 = (*(u8*)ext::DAT_180b6ac5c);
  return;
}

