// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/MsgWindowPointer.cpp. Not built.

// NONMATCHING: hand-written from Ghidra and the asm (vertex and descriptor blocks as arrays)
// CANDIDATE: MAIN 0x1801cdc90
extern "C" bool FUN_1801cdc90(s64 param_1, u32 param_2)
{
  s64 lVar2 = *(s64 *)(param_1 + 0x28);
  if ((lVar2 == 0) || (*(u8 *)(lVar2 + 0xd76) <= 4)) {
    return false;
  }
  u32 uVar8 = *(u32 *)(lVar2 + 0xd40);
  if (!((((uVar8 & 2) == 0) && (((uVar8 >> 0xf & 1) == 0 && ((uVar8 >> 0x15 & 1) == 0)))) &&
        ((*(s64 *)(param_1 + 0x128) == 0 || (*(char *)(param_1 + 0x120) == '\0'))) &&
        ((*(s64 *)(param_1 + 0x130) == 0 || (*(char *)(param_1 + 0x121) == '\0'))))) {
    return false;
  }
  s64 speaker = ((s64(*)(s64, int))ext::FUN_18020cfd0)(lVar2, 4);
  float screen[2];
  ((void(*)(void *, float *, u64))ext::FUN_1804754e0)(ext::DAT_180b661e0, screen, *(u64 *)(speaker + 0xa8));
  float fVar14 = *(float *)(param_1 + 0xd4) * 37.5f;
  // F6: one cell per 4 30 Hz frames
  uVar8 = *(u32 *)ext::DAT_180b6ac20 >> F6((2 + *(u8 *)ext::DAT_180b6ac40), 2) & 3;
  float fVar10 = *(float *)(ext::DAT_180679994 + (u64)uVar8 * 8);
  short sVar1 = *(short *)(param_1 + 0xe4);
  float fVar12 = *(float *)(ext::DAT_180679990 + (u64)uVar8 * 8) * 0.9375f * *(float *)(param_1 + 0xd4) +
                 (float)(int)*(short *)(param_1 + 0xe2);
  int iVar6 = m2::IsPs2DispMode() ? 0 : 10;
  float fVar13 = (float)(int)sVar1 - (float)(iVar6 + 0x88) * 0.0078125f * fVar10 * *(float *)(param_1 + 0xd8);
  float fVar11 = screen[1] - fVar13;
  fVar10 = screen[0] - (fVar14 * 0.5f + fVar12);
  float angle = atan2f(fVar11, fVar10);
  fVar11 = sqrtf(fVar10 * fVar10 + fVar11 * fVar11);
  fVar10 = 64.0f;
  if (fVar11 * 0.5f <= 64.0f) {
    fVar10 = fVar11 * 0.5f;
  }
  float fVar9 = cosf(angle);
  fVar11 = *(float *)(param_1 + 0xd4);
  iVar6 = m2::IsPs2DispMode() ? 0 : 10;
  float tipY = sinf(angle) * (float)(iVar6 + 0x88) * 0.0078125f * fVar10 * *(float *)(param_1 + 0xd8);
  if (-16.0f < tipY) {
    return false;
  }
  u32 cell;
  if (uVar8 == 1) {
    cell = 0xc;
  }
  else if (uVar8 == 2) {
    cell = 0xf;
  }
  else if (uVar8 == 3) {
    cell = 0x12;
  }
  else {
    cell = 9;
  }
  u32 desc[14];
  desc[1] = 0x3f7d0000;
  desc[2] = 0x3c000000;
  desc[3] = 0x3b800000;
  desc[4] = 0x3f7e0000;
  *(u16 *)&desc[12] = 0;
  desc[11] = 0;
  desc[13] = 0;
  desc[0] = 1;
  u64 tex = ((u64(*)(u64, u32))ext::FUN_1801b16c0)(*(u64 *)ext::DAT_180b6ac30, cell);
  float v[16];
  v[0] = fVar9 * fVar10 * 0.9375f * fVar11 + fVar12;   // the tip
  v[1] = tipY + fVar13;
  v[2] = 65535.0f; v[3] = 1.0f;
  v[4] = fVar12; v[5] = fVar13; v[6] = 65535.0f; v[7] = 1.0f;
  v[8] = v[0] + fVar14; v[9] = v[1]; v[10] = 65535.0f; v[11] = 1.0f;
  v[12] = fVar12 + fVar14; v[13] = fVar13; v[14] = 65535.0f; v[15] = 1.0f;
  ((void(*)(float *, u32, int, u64, u32 *, int, int, u32 *, u32 *, void *))ext::FUN_1803e8d00)(
      v, param_2, 1, tex, desc, 7, 3, 0, 0, ext::DAT_1809c1698);
  return true;
}

