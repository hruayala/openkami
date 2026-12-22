#include "auto/lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180671e08[]; extern u8 DAT_180674f58[]; extern u8 DAT_18067cf9c[]; void FUN_1801bd200(); void FUN_1801bd290(); void FUN_18020cfd0(); void FUN_1802294a0(); void FUN_180229520(); void FUN_180229740(); }

// FUNCTION: MAIN 0x180229060
extern "C" __declspec(safebuffers) void FUN_180229060_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)((u32)0x2u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rbx = (rax + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0xc0);
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802294a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1190))));
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0x1190)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180229520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm1 = xmm0;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x1190))));
  _mm_store_ss(MF((rdi + 0x1190)), xmm1);
  if (!zf) goto L_1802290e5;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  goto L_1802290f5;
L_1802290e5:;
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067cf9c)));
L_1802290f5:;
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1190)), xmm1);
  if (!(cf | zf)) goto L_18022911a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm0 = _mm_min_ss(xmm0, xmm1);
L_18022911a:;
  xmm1 = xmm0;
  _mm_store_ss(MF((rdi + 0x1190)), xmm0);
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180229740, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180229060)
