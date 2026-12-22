#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1806708a8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180671370[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180675a78[]; extern u8 DAT_180679c6c[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679ef4[]; extern u8 DAT_180679f04[]; void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_18020cfd0(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802de0a0(); }

// FUNCTION: MAIN 0x180205ae0
extern "C" __declspec(safebuffers) void FUN_180205ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((rcx + 0x10fc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_180205b0b;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rcx + 0x1175)) = (u8)((u8)0x0u);
  M64((rcx + 0x117c)) = (u64)(rax);
  goto L_180205c7b;
L_180205b0b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  rbx = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x158)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180205c1d;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180205c1d;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  M64((rsp + 0x70)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rsi = (rdi + 0x117c);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  rbx = (rdi + 0x1180);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  r9 = (rsp + 0x40);
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rsi);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  M64((rsp + 0x30)) = (u64)(rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180205bf1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  xmm0 = _mm_min_ss(xmm0, xmm1);
L_180205bf1:;
  xmm1 = _mm_load_ss(MF((rbx)));
  _mm_store_ss(MF((rsi)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679f04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rsi = M64((rsp + 0x70));
  if (!(cf | zf)) goto L_180205c17;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ef4));
  xmm0 = _mm_min_ss(xmm0, xmm1);
L_180205c17:;
  _mm_store_ss(MF((rbx)), xmm0);
  goto L_180205c7b;
L_180205c1d:;
  rax = (u32)(M8((rdi + 0x1175)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180205c73;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0x1177)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rax = (u32)(M8((rdi + 0x1176)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rdx);
  M8((rdi + 0x1175)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ca0)));
  _mm_store_ss(MF((rdi + 0x117c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ca0)));
  _mm_store_ss(MF((rdi + 0x1180)), xmm0);
  goto L_180205c7b;
L_180205c73:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6: look-at idle countdown in 30 Hz frames
  M8((rdi + 0x1175)) = (u8)((u8)rax);
L_180205c7b:;
  rdx = (u32)(M8((rdi + 0x1174)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6LAppr(_mm_load_ss(MF((rdi + 0x1178))));   // F6: look-at approach per 30 Hz frame
  rbx = rax;
  xmm0 = _mm_load_ss(MF((rdi + 0x117c)));
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe4)));
  _mm_store_ss(MF((rbx + 0xe0)), xmm0);
  xmm2 = F6LAppr(_mm_load_ss(MF((rdi + 0x1178))));   // F6: look-at approach per 30 Hz frame
  xmm0 = _mm_load_ss(MF((rdi + 0x1180)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xe4)), xmm0);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180205ae0)
