// Lifted shadows of hand-written functions (tools/lift_shadow.py): linked by hlink --shadow only.
#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1806708c8[]; extern u8 DAT_1806708d0[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e14[]; extern u8 DAT_180672110[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672ed8[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675b28[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806784c8[]; extern u8 DAT_180679960[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679ee8[]; extern u8 DAT_18067a150[]; extern u8 DAT_18067a15c[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067a168[]; extern u8 DAT_180799b50[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65a70[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66384[]; extern u8 DAT_180b66388[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199e50(); void FUN_18019a000(); void FUN_18019da10(); void FUN_1801b1770(); void FUN_1801b9ab0(); void FUN_1801bd590(); void FUN_180206fb0(); void FUN_180207000(); void FUN_1802071e0(); void FUN_1802073d0(); void FUN_18020a220(); void FUN_18020a330(); void FUN_18020a460(); void FUN_18020a990(); void FUN_18020aa80(); void FUN_18020aaf0(); void FUN_18020ae00(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18020d6f0(); void FUN_18023b670(); void FUN_1802da510(); void FUN_1803e5f50(); void FUN_18044e080(); void FUN_18044e0e0(); void FUN_18044e140(); void FUN_18044e3c0(); void FUN_18044e710(); void FUN_18044ee40(); void FUN_18044ef80(); void FUN_180459f80(); void FUN_18045a7c0(); void FUN_18049cde0(); void FUN_18049ce30(); void FUN_18049e2e0(); void FUN_1804af670(); void FUN_1804b9c80(); void FUN_1804ba080(); }

// SHADOW: MAIN 0x180207000
extern "C" __declspec(safebuffers) void FUN_180207000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rax = (u32)(M32((rcx + 0xd40)));
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207030;
L_180207016:;
  { u8 a_ = M8((rcx + 0x10e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802071d4;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180207030:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207043;
  { u32 a_ = (u32)rax, b_ = (u32)0x10200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207016;
L_180207043:;
  { u8 a_ = M8((rcx + 0xd7a)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180207063;
  { u8 a_ = M8((rcx + 0x10e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020716f;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18020716f;
L_180207063:;
  rax = (u32)(M32((rcx + 0x10e4)));
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020716f;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020707a;
  { u64 v_ = LIFT_CALL(ext::FUN_1802071e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18020707a:;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802070ff;
  { u8 a_ = M8((rbx + 0x10e4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020716f;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x1168);
  M64((rsp + 0x98)) = (u64)(rax);
  M64((rax + 0x10)) = (u64)(rbx);
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  { u8 a_ = M8((rbx + 0x10e4)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802070df;
  r9 = (u32)((u32)0x1u);
  r8 = (rsp + 0x20);
  rcx = rbx;
  rdx = (u32)((r9 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18019da10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802070df:;
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x2u);
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xfffffffbu);
  goto L_18020716f;
L_1802070ff:;
  rax = (u32)(M32((rbx + 0x10e4)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020716f;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020716f;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x1168);
  M64((rsp + 0x98)) = (u64)(rax);
  M64((rax + 0x10)) = (u64)(rbx);
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  { u8 a_ = M8((rbx + 0x10e4)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207150;
  r9 = (u32)((u32)0x2u);
  r8 = (rsp + 0x20);
  rcx = rbx;
  rdx = (u32)((r9 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18019da10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207150:;
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x4u);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xfffffffdu);
L_18020716f:;
  rax = (u32)(M8((rbx + 0xd78)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x1160))));
  M32((rbx + 0x1180)) = (u32)(M32((rbx + 0x1180)) | (u32)0x2u);
  _mm_store_ss(MF((rbx + 0x1170)), xmm3);
L_1802071d4:;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180207000)

// SHADOW: MAIN 0x1802074e0
extern "C" __declspec(safebuffers) void FUN_1802074e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffff500u);
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180207549;
  rax = M64((rbx));
  rcx = rbx;
  M64((rsp + 0x30)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180672110;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207544;
  rdx = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180799b50;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207544:;
  rdi = M64((rsp + 0x30));
L_180207549:;
  rdx = M64((rbx + 0xe80));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u8)r9);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802075d4;
  { u8 a_ = M8((rbx + 0xd76)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180207576;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800000u);
L_180207576:;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x4000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802075aa;
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x20u);
L_1802075aa:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802075cc;
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x4u);
L_1802075cc:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802075d4:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802074e0)

// SHADOW: MAIN 0x180207760
extern "C" __declspec(safebuffers) void FUN_180207760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207956;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207956;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207807;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x312u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180207807;
  rcx = (u32)((u32)0x10du);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180207807;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207807;
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a15c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180207956;
L_180207807:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020781b;
  M8((rbx + 0xd79)) = (u8)((u8)0xffu);
L_18020781b:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020783c;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020783c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18020783c:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x90)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802073d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020786f;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xa8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18020786f:;
  if (F6LTick30()) M16((rbx + 0x1112)) = (u16)(M16((rbx + 0x1112)) + 1);   // F6: plant phase, 30 Hz frames
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207893;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207893;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207893:;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  rax = M64((rbx));
  if (zf) goto L_1802078b8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xa0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802078b8:;
  M8((rbx + 0x10e0)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180207000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180207904;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802078f6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180207910;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180207910;
L_1802078f6:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180207910;
L_180207904:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207910:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xa0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020793c;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020793c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18020793c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207956;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180207956:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180207760)

// SHADOW: MAIN 0x180208320
extern "C" __declspec(safebuffers) void FUN_180208320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208437;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18020854c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802083eb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802083f2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180208575;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  rax = (u32)(M32((rbx + 0x10ec)));
  rcx = (u32)(M16((rbx + 0xe72)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180208575;
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xffffffefu);
  rax = (u32)((u32)rax & (u32)0xffffffefu);
  M32((rbx + 0x10ec)) = (u32)((u32)rax);
  rdx = (u32)((u32)0x1u);
  rax = (u32)((u32)0xffefu);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rax);
  rax = (u32)(M32((rbx + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M16((rbx + 0xe72)) = (u16)((u16)rcx);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  rcx = (rbx + 0x1078);
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208575;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802083eb:;
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_1802083f2:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180671e04)), F6LS()));   // F6: fade-out 0.1 s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180208575;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M32((rbx + 0xd2c)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180208437:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x50)) = (u64)(rsi);
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  if (!zf) goto L_180208452;
  rsi = (u32)((u32)rdi);
  goto L_18020846e;
L_180208452:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_18020846e:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = rsi;
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1120));
  rsi = M64((rsp + 0x50));
  M8((rbx + 0x10e0)) = (u8)((u8)0x1u);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802084f8;
  { u64 v_ = LIFT_CALL(ext::FUN_18049cde0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802084f8;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0xf6u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802084f8:;
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208508;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180208508:;
  rax = (u32)(M32((rbx + 0x10ec)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xdu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18020851e;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
L_18020851e:;
  rax = (u32)((u32)rax | (u32)0x10u);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x10ec)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x10u);
L_18020854c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208575;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x4u);
  rcx = (u32)((u32)0x2u);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_180208575:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180208320)

// SHADOW: MAIN 0x1802087c0
extern "C" __declspec(safebuffers) void FUN_1802087c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208951;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802089bc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180208871;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180208878;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_18020894b;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  rax = (u32)(M32((rbx + 0x10ec)));
  rcx = (u32)(M16((rbx + 0xe72)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18020894b;
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xffffffefu);
  rax = (u32)((u32)rax & (u32)0xffffffefu);
  M32((rbx + 0x10ec)) = (u32)((u32)rax);
  rax = (u32)((u32)0xffefu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rax = (u32)(M32((rbx + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M16((rbx + 0xe72)) = (u16)((u16)rcx);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020894b;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180208871:;
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_180208878:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_1806775f0)), F6LS()));   // F6 (B6): shatter fade-out 0.05 * s
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_180208946;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rcx = rbx;
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0xd2c)) = (u32)((u32)rsi);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020a990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x10ec)));
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180208941;
  M64((rsp + 0x68)) = (u64)(rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802088db;
  rdi = (u32)((u32)rsi);
  goto L_1802088f4;
L_1802088db:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
L_1802088f4:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = rax;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x68));
L_180208941:;
  rsi = M64((rsp + 0x60));
L_180208946:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_18020894b:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180208951:;
  rax = M64((rbx + 0x1070));
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208968;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180208968:;
  rax = (u32)(M32((rbx + 0x10ec)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xdu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18020897e;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
L_18020897e:;
  rax = (u32)((u32)rax | (u32)0x10u);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x10ec)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x10u);
L_1802089bc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ae00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020894b;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802087c0)

// SHADOW: MAIN 0x1802089f0
extern "C" __declspec(safebuffers) void FUN_1802089f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208b81;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180208bec;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180208aa1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180208aa8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180208b7b;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  rax = (u32)(M32((rbx + 0x10ec)));
  rcx = (u32)(M16((rbx + 0xe72)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180208b7b;
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xffffffefu);
  rax = (u32)((u32)rax & (u32)0xffffffefu);
  M32((rbx + 0x10ec)) = (u32)((u32)rax);
  rax = (u32)((u32)0xffefu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rax = (u32)(M32((rbx + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M16((rbx + 0xe72)) = (u16)((u16)rcx);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208b7b;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180208aa1:;
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_180208aa8:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_1806775f0)), F6LS()));   // F6 (B6): shatter fade-out 0.05 * s
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_180208b76;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rcx = rbx;
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0xd2c)) = (u32)((u32)rsi);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020a990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x10ec)));
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180208b71;
  M64((rsp + 0x68)) = (u64)(rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180208b0b;
  rdi = (u32)((u32)rsi);
  goto L_180208b24;
L_180208b0b:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
L_180208b24:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = rax;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x68));
L_180208b71:;
  rsi = M64((rsp + 0x60));
L_180208b76:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180208b7b:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180208b81:;
  rax = M64((rbx + 0x1070));
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208b98;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180208b98:;
  rax = (u32)(M32((rbx + 0x10ec)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xdu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180208bae;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
L_180208bae:;
  rax = (u32)((u32)rax | (u32)0x10u);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x10ec)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x10u);
L_180208bec:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ae00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208b7b;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802089f0)

// SHADOW: MAIN 0x1802097c0
extern "C" __declspec(safebuffers) void FUN_1802097c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802099bf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180209a56;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802098d8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18020994d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209b58;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));   // F6 (props): gravity * s
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xe54)), xmm0); xmm0 = F6K(xmm0);   // F6 (props): speed * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180209b58;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rcx = (u32)(M16((rbx + 0xe3c)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a160)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180209b58;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) & (u32)0xffff7fefu);
  rdx = (u32)((u32)0x1u);
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x1400u);
  rcx = (u32)((u8)rax);
  M16((rbx + 0xe70)) = (u16)((u16)rcx);
  rcx = (rbx + 0x1078);
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe76)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802098d8:;
  rcx = M64((rbx + 0x1120));
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1120));
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18049e2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x8fu);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe70)) = (u16)((u16)rdi);
  M32((rbx + 0xb0)) = (u32)((u32)rdi);
L_18020994d:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671c08))));   // F6 (props): gravity * s
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067a168))));   // F6 (props): gravity * s
  _mm_store_ss(MF((rbx + 0xe54)), xmm0); xmm0 = F6K(xmm0);   // F6 (props): speed * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xe50))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180209b58;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  rax = (u32)((u32)0x2u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802099bf:;
  rax = (u32)(M32((rbx + 0x10ec)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180209a43;
  M64((rsp + 0x68)) = (u64)(rsi);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802099df;
  rsi = (u32)((u32)rdi);
  goto L_1802099f8;
L_1802099df:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1802099f8:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = rsi;
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x68));
L_180209a43:;
  rax = (u32)(M32((rbx + 0xb0)));
  M32((rbx + 0x1130)) = (u32)((u32)rax);
  M16((rbx + 0xe42)) = (u16)((u16)rdi);
L_180209a56:;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x800020u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180209a76;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180209a76;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180209a76:;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180209b58;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1120));
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  rax = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b65a70;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180459f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180209ada;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180209ada:;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180209b27;
  { u16 a_ = M16((rbx + 0xe42)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209b0f;
  rax = (u32)((u32)0x1u);
  M32((rbx + 0x1130)) = (u32)((u32)0x3db2b8c2u);
  M16((rbx + 0xe42)) = (u16)((u16)rax);
L_180209b0f:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1130)));
  xmm0 = F6LTick30() ? _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28))) : xmm0;   // F6 (props): the wobble changes sides every 30 Hz frame
  _mm_store_ss(MF((rbx + 0x1130)), xmm0);
L_180209b27:;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180209b58;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = _mm_load_ss(MF((rbx + 0xb0)));
  xmm0 = _mm_load_ss(MF((rbx + 0x1130)));
  xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (props): approach per 30 Hz frame
  _mm_store_ss(MF((rbx + 0xb0)), xmm0);
L_180209b58:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802097c0)

// SHADOW: MAIN 0x18020a330
extern "C" __declspec(safebuffers) void FUN_18020a330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)(M16((rcx + 0xe70)));
  rbx = rcx;
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18020a451;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ee40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18020a42b;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020a42b;
  { u8 a_ = M8((rbx + 0x10e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020a42b;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020a42b;
  { u8 a_ = M8((rbx + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020a42b;
  rdx = (u32)(M16((rbx + 0xe70)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)(u16)rax);
  rax = M64((rbx + 0xa8));
  rdx = (u32)((u32)rdx * (u32)rdx);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b66388)));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b66384)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b66380)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18020a42b;
  { u32 a_ = M32((rbx + 0x11a4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020a451;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11a4)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020a42b:;
  rdx = (u32)(M32((rbx + 0x11a4)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020a451;
  r8 = (u32)((u32)0xau);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11a4)) = (u32)((u32)0x0u);
L_18020a451:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18020a330)

// SHADOW: MAIN 0x18020aaf0
extern "C" __declspec(safebuffers) void FUN_18020aaf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  xmm6 = xmm1;
  rdi = rcx;
  { u8 a_ = M8((rcx + 0xd76)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18020ac56;
  M64((rax + 0x8)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806784c8));
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_18020ab60:;
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0x80)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsi + 0xc0)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0x88)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsi + 0xc8)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  rax = (s64)(s32)(u32)rbx;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm10);
  _mm_store_ss(MF((rsi + 0xc4)), xmm0);
  M8((rax + rdi + 0x1134)) = (u8)((u8)0x1u);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x84))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020ac20;
  _mm_store_ss(MF((rsi + 0x84)), xmm0);
L_18020ac20:;
  rax = (u32)(M8((rdi + 0xd76)));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18020ab60;
  xmm11 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsi = M64((rsp + 0x90));
L_18020ac56:;
  rbx = M64((rsp + 0x98));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18020aaf0)

// SHADOW: MAIN 0x18020ac70
extern "C" __declspec(safebuffers) void FUN_18020ac70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020ac8e;
L_18020ac86:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020ac8e:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020ac86;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020ac86;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  if (zf) goto L_18020acbe;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020ac86;
L_18020acbe:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020ad25;
  rax = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18020ad25;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020ad25;
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a15c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18020ac86;
L_18020ad25:;
  rax = (u32)(M32((rbx + 0xd40)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020ac86;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18020ad41;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020ad41:;
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = M16((rbx + 0xd72)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18020ac86;
  rdx = (rbx + 0x50);
  rcx = (rbx + 0xd50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18020ac70)

// SHADOW: MAIN 0x18020ae00
extern "C" __declspec(safebuffers) void FUN_18020ae00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xb0ull;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rdi = rcx;
  r14 = (u32)((u32)r15);
  { u8 a_ = M8((rcx + 0xd76)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18020b0d4;
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180679960));
  _mm_storeu_ps(MF((rax - 0x78)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  M64((rax + 0x8)) = (u64)(rbx);
L_18020aea0:;
  rdx = (u32)((u8)r14);
  rcx = rdi;
  rsi = (s64)(s32)(u32)r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsi + rdi + 0x1134)));
  rbp = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18020aefe;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18020af0e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18020aed3;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18020aee3;
  goto L_18020b072;
L_18020aed3:;
  M8((rsi + rdi + 0x1134)) = (u8)((u8)0x4u);
  M8((rsi + rdi + 0x1144)) = (u8)((u8)0x5au);
L_18020aee3:;
  { u8 a_ = M8((rsi + rdi + 0x1144)), f6n_ = (u8)F6LN30(); u8 b_ = (F6LStep() != 1.0f && f6n_ > a_) ? a_ : f6n_; u8 r_ = (u8)(a_ - b_); zf = (r_ == 0 && f6n_ != 0); M8((rsi + rdi + 0x1144)) = r_; }   // F6 (B6): settle timer in 30 Hz frames
  if (!zf) goto L_18020b072;
  M8((rsi + rdi + 0x1134)) = (u8)((u8)0x5u);
  goto L_18020b072;
L_18020aefe:;
  M8((rsi + rdi + 0x1134)) = (u8)((u8)0x2u);
  M8((rsi + rdi + 0x1144)) = (u8)((u8)0x3cu);
L_18020af0e:;
  xmm2 = _mm_load_ss(MF((rax + 0xc8)));
  rdx = (rax + 0x50);
  xmm3 = _mm_load_ss(MF((rax + 0xc0)));
  rcx = (rax + 0x50);
  xmm1 = _mm_load_ss(MF((rax + 0xc4)));
  xmm0 = F6K(xmm3);   // F6 (B6): piece vx * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x80))));
  xmm3 = _mm_mul_ss(xmm3, F6D(xmm10));   // F6 (B6): piece drag 0.98^s
  _mm_store_ss(MF((rax + 0x80)), xmm0);
  xmm0 = F6K(xmm1);   // F6 (B6): piece vy * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x84))));
  xmm1 = _mm_sub_ss(xmm1, F6K(xmm11));   // F6 (B6): piece gravity 0.4 * s
  _mm_store_ss(MF((rax + 0xc0)), xmm3);
  _mm_store_ss(MF((rax + 0x84)), xmm0);
  xmm0 = F6K(xmm2);   // F6 (B6): piece vz * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x88))));
  xmm2 = _mm_mul_ss(xmm2, F6D(xmm10));   // F6 (B6): piece drag 0.98^s
  _mm_store_ss(MF((rax + 0xc4)), xmm1);
  _mm_store_ss(MF((rax + 0xc8)), xmm2);
  xmm2 = F6K(xmm12);   // F6 (B6): piece rotX * s
  _mm_store_ss(MF((rax + 0x88)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6K(xmm13);   // F6 (B6): piece rotY * s
  rdx = (rbp + 0x50);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0x84))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020b060;
  xmm0 = _mm_load_ss(MF((rbp + 0xc4)));
  xmm1 = _mm_load_ss(MF((rbp + 0xc0)));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rbp + 0xc4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0xc8)));
  _mm_store_ss(MF((rbp + 0xc0)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp + 0xc8)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, xmm7);
  _mm_store_ss(MF((rbp + 0x84)), xmm1);
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020b04e;
  rdx = (u32)(M16((rdi + 0xe70)));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rdi;
  r8 = (u32)((u32)0x17u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18020b04e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0xc4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020b060;
  M8((rsi + rdi + 0x1134)) = (u8)((u8)0x3u);
L_18020b060:;
  { u8 a_ = M8((rsi + rdi + 0x1144)), f6n_ = (u8)F6LN30(); u8 b_ = (F6LStep() != 1.0f && f6n_ > a_) ? a_ : f6n_; u8 r_ = (u8)(a_ - b_); zf = (r_ == 0 && f6n_ != 0); M8((rsi + rdi + 0x1144)) = r_; }   // F6 (B6): flight timer in 30 Hz frames
  if (!zf) goto L_18020b072;
  M8((rsi + rdi + 0x1134)) = (u8)((u8)0x3u);
L_18020b072:;
  rax = (u32)(M8((rdi + 0xd76)));
  r14 = (u32)((u32)r14 + 1);
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18020aea0;
  xmm13 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsi = M64((rsp + 0xe0));
  rbp = M64((rsp + 0xd8));
  rbx = M64((rsp + 0xd0));
L_18020b0d4:;
  rsp = rsp + (u64)0xb0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18020ae00)
