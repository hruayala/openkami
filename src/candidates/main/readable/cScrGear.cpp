// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cScrGear.cpp. Not built.

// CANDIDATE: MAIN 0x1804a71f0
extern "C" u64 * FUN_1804a71f0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b40b8);
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1080);
  }
  return (u64 *)(param_1);
}

// CANDIDATE: MAIN 0x1804a72b0
extern "C" void FUN_1804a72b0(layout::cScrGear *self)
{
  s64 xo_RAX;
  u8 *xo_RAX_00;
  s64 xo_RAX_01;
  u8 *xo_RAX_02;
  self->m_1070 = self->m_b8;
  *(u64 *)(((s64)self) + 0x1074) = 0x3f800000;
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_1078 = (float)self->m_e7a / 2000.0f;
  if ((self->m_e38 & 1) == 0) {
    self->m_1074 = 0x3f800000;
  }
  else {
    self->m_1074 = 0xbf800000;
  }
  if (((u8)self->m_e38 & 0xf0) == 0x10) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffb;
    xo_RAX_00 = (u8 *)(((u64(*)(u64, u32))ext::FUN_1801b17f0)((u64)(self->m_e80), 1));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)(xo_RAX_00));
  }
  if (((u8)self->m_e38 & 0xf0) == 0x20) {
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffb;
    xo_RAX_02 = (u8 *)(((u64(*)(u64, u32))ext::FUN_1801b17f0)((u64)(self->m_e80), 2));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_01), (u64)(xo_RAX_02));
  }
  self->m_d70 = 1;
  self->m_d84 = 2;
  self->m_107c = 1 < ((*(u8 *)&self->m_e38) & 0xf);
  self->m_d8c = 0;
  return;
}

