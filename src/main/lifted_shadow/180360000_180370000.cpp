// Lifted shadows of hand-written functions (tools/lift_shadow.py): linked by hlink --shadow only.
#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671c08[]; extern u8 DAT_180672928[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675d58[]; extern u8 DAT_1806a3dc8[]; extern u8 DAT_1806a77a8[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6ac20[]; void FUN_18013f2e0(); void FUN_180166eb0(); void FUN_180168cf0(); void FUN_180168d70(); void FUN_180169ec0(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1802067a0(); void FUN_18020e2f0(); void FUN_180366db0(); void FUN_1804bd280(); void FUN_18065c8a0(); void FUN_18065d74e(); }

// SHADOW: MAIN 0x180363ed0
extern "C" __declspec(safebuffers) void FUN_180363ed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802067a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806a3dc8;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x11b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180166eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180363ed0)

// SHADOW: MAIN 0x1803652c0
extern "C" __declspec(safebuffers) void FUN_1803652c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xe0)) = (u64)(rax);
  rdx = M64((rcx + 0xa8));
  rsi = rcx;
  rcx = (u64)ext::DAT_1808909c0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180168d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036553a;
  rax = (u32)(M8((rsi + 0xf0)));
  r9 = (rsi + 0xc0);
  rdx = M64((rsi + 0xa8));
  r8 = (rsi + 0xb0);
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x800u);
  rcx = (rsi + 0x10);
  M64((rsp + 0x130)) = (u64)(rbp);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  M64((rsp + 0x100)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036552a;
  { u32 a_ = M32((rsi + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036552a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x30);
  M64((rsp + 0x128)) = (u64)(rbx);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M64((rsp + 0x108)) = (u64)(rdi);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm0;
  rcx = (rsp + 0x40);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((rsi + 0x1112)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = (u32)F6LFrame30();   // F6: sway on the 30 Hz frame number
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((rbx + rdi));
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rax);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rsi + 0x1110)));
  xmm6 = xmm0;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = (u32)((u32)rdi - (u32)rbx);
  rax = (u32)((u32)0x6c16c16du);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rdi; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rax = (u32)((u32)rdi);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rdi = (u32)((u32)rdi - (u32)rax);
  rax = (u32)((u32)rdi);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rax);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm6);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675d58)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x30);
  xmm3 = xmm0;
  _mm_store_ss(MF((rsi + 0x1114)), xmm0);
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x50);
  rdx = (rsp + 0xa0);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rdi = M64((rsp + 0x108));
  rbx = M64((rsp + 0x128));
L_18036552a:;
  rbp = M64((rsp + 0x130));
  r14 = M64((rsp + 0x100));
L_18036553a:;
  rcx = M64((rsp + 0xe0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x110ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803652c0)

// SHADOW: MAIN 0x180366110
extern "C" __declspec(safebuffers) void FUN_180366110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xe0)) = (u64)(rax);
  rdx = M64((rcx + 0xa8));
  rsi = rcx;
  rcx = (u64)ext::DAT_1808909c0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180168d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036638a;
  rax = (u32)(M8((rsi + 0xf0)));
  r9 = (rsi + 0xc0);
  rdx = M64((rsi + 0xa8));
  r8 = (rsi + 0xb0);
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x800u);
  rcx = (rsi + 0x10);
  M64((rsp + 0x130)) = (u64)(rbp);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  M64((rsp + 0x100)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036637a;
  { u32 a_ = M32((rsi + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036637a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x30);
  M64((rsp + 0x128)) = (u64)(rbx);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M64((rsp + 0x108)) = (u64)(rdi);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm0;
  rcx = (rsp + 0x40);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((rsi + 0x1112)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = (u32)F6LFrame30();   // F6: sway on the 30 Hz frame number
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((rbx + rdi));
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rax);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rsi + 0x1110)));
  xmm6 = xmm0;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = (u32)((u32)rdi - (u32)rbx);
  rax = (u32)((u32)0x6c16c16du);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rdi; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rax = (u32)((u32)rdi);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rdi = (u32)((u32)rdi - (u32)rax);
  rax = (u32)((u32)rdi);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rax);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm6);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675d58)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x30);
  xmm3 = xmm0;
  _mm_store_ss(MF((rsi + 0x1114)), xmm0);
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x50);
  rdx = (rsp + 0xa0);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rdi = M64((rsp + 0x108));
  rbx = M64((rsp + 0x128));
L_18036637a:;
  rbp = M64((rsp + 0x130));
  r14 = M64((rsp + 0x100));
L_18036638a:;
  rcx = M64((rsp + 0xe0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x110ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180366110)

// SHADOW: MAIN 0x18036f550
extern "C" __declspec(safebuffers) void FUN_18036f550_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180366db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806a77a8;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x11b0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e2f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036f550)
