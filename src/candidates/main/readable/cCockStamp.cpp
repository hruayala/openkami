// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cCockStamp.cpp. Not built.

// CANDIDATE: MAIN 0x180406bc0
extern "C" float FUN_180406bc0(layout::cCockStamp *self)
{
  short sVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  if ((*(u16*)ext::DAT_180b6b240) == 0xc00) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1c & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0xe & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2b0) >> 0x1e & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x15 & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0xd & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2b0) >> 0x1a & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0xc & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x11 & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 7 & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u32*)ext::DAT_180b6b2b8) >> 0x13 & 1) != 0) {
    self->m_7c = 0;
  }
  if (((*(u8 *)&self->m_7c) & 1) == 0) {
    xin_XMM0_Da = (float)(self->m_6c);
    self->m_70 = xin_XMM0_Da;
    self->m_74 = xin_XMM0_Da;
  }
  (*(short *)&self->m_7c) = (*(short *)&self->m_7c) + -1;
  sVar1 = (short)((*(short *)&self->m_7c));
  self->m_78 = 0;
  if (0xf < sVar1) {
    fVar2 = (float)(self->m_6c * 0.7f);
    self->m_6c = fVar2;
    self->m_78 = 0x3f800000;
    return (float)(fVar2);
  }
  if (sVar1 < 0) {
    self->m_7c = 0;
    return (float)(xin_XMM0_Da);
  }
  (*(float *)&self->m_78) = (float)(int)sVar1 / 15.0f;
  return (float)((float)(int)sVar1 / 15.0f);
}

