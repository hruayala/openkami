// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hx_hxMotionController.cpp. Not built.

// CANDIDATE: MAIN 0x18013c0f0
extern "C" void FUN_18013c0f0(layout::hx__hxMotionController *self)
{
  char cVar1;
  u16 uVar2;
  ((u64(*)(s64))ext::FUN_18013f7c0)((s64)(((s64)self)));
  self->m_300 = 0xffffffff;
  self->m_2f8 = 0xffffffff;
  self->m_308 = 0;
  self->m_310 = 0;
  self->m_318 = 0;
  self->m_320 = 0;
  self->m_2cc = 0;
  *(u64 *)(((s64)self) + 0x2d4) = 0;
  self->m_2dc = 0;
  self->m_2e4 = 0;
  self->m_2ec = 0;
  self->m_2f4 = 0;
  uVar2 = (u16)(((u64(*)())(*(void **)ext::DAT_180671308))());
  (*(float *)&self->m_2cc) = (float)uVar2;
  uVar2 = (u16)(((u64(*)())(*(void **)ext::DAT_180671300))());
  *(float *)(((s64)self) + 0x2d0) = (float)uVar2;
  cVar1 = (char)(((u64(*)())(*(void **)ext::DAT_180671310))());
  self->m_32c = 0;
  if (cVar1 == '\0') {
    self->m_2d4 = 0x3faaaaab;
    return;
  }
  self->m_2d4 = 0x3fe38e39;
  return;
}

