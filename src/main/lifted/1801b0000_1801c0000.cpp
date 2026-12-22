#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1801b4418[]; extern u8 DAT_1801be638[]; extern u8 DAT_1801bfb44[]; extern u8 DAT_1801bfb50[]; extern u8 DAT_180670630[]; extern u8 DAT_180670660[]; extern u8 DAT_1806706f0[]; extern u8 DAT_180670700[]; extern u8 DAT_1806707e0[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670dd8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_1806710e0[]; extern u8 DAT_180671100[]; extern u8 DAT_180671108[]; extern u8 DAT_180671110[]; extern u8 DAT_180671160[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_1806711b8[]; extern u8 DAT_180671288[]; extern u8 DAT_180671290[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712c0[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_1806720f0[]; extern u8 DAT_180672574[]; extern u8 DAT_180672578[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675d6c[]; extern u8 DAT_1806775e4[]; extern u8 DAT_180678080[]; extern u8 DAT_1806781e8[]; extern u8 DAT_180678c90[]; extern u8 DAT_180679038[]; extern u8 DAT_18067903c[]; extern u8 DAT_180679040[]; extern u8 DAT_180679044[]; extern u8 DAT_180679048[]; extern u8 DAT_18067904c[]; extern u8 DAT_180679050[]; extern u8 DAT_180679054[]; extern u8 DAT_180679058[]; extern u8 DAT_180679061[]; extern u8 DAT_180679338[]; extern u8 DAT_180679340[]; extern u8 DAT_180679350[]; extern u8 DAT_180679370[]; extern u8 DAT_180679380[]; extern u8 DAT_180679390[]; extern u8 DAT_1806793a0[]; extern u8 DAT_1806793e0[]; extern u8 DAT_1806793e8[]; extern u8 DAT_18079a420[]; extern u8 DAT_18079ba18[]; extern u8 DAT_18079ba20[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079ba32[]; extern u8 DAT_18079ba38[]; extern u8 DAT_18079bea0[]; extern u8 DAT_18079bea8[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807a8bd8[]; extern u8 DAT_1807a8be4[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ee8[]; extern u8 DAT_1809a6ef0[]; extern u8 DAT_1809a6f14[]; extern u8 DAT_1809a6f1c[]; extern u8 DAT_1809a7c80[]; extern u8 DAT_1809a800c[]; extern u8 DAT_1809a82b0[]; extern u8 DAT_1809a863c[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a9e90[]; extern u8 DAT_1809c15a0[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7578[]; extern u8 DAT_180af7588[]; extern u8 DAT_180af758c[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b217d4[]; extern u8 DAT_180b217d8[]; extern u8 DAT_180b217dc[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b66260[]; extern u8 DAT_180b6ac14[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6ad60[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; void FUN_18013f2e0(); void FUN_180143100(); void FUN_1801432f0(); void FUN_1801495f0(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180168cf0(); void FUN_180168f50(); void FUN_1801addc0(); void FUN_1801af1d0(); void FUN_1801b04b0(); void FUN_1801b2410(); void FUN_1801b2490(); void FUN_1801b3a30(); void FUN_1801b3c60(); void FUN_1801b3e90(); void FUN_1801b4180(); void FUN_1801b4340(); void FUN_1801b4440(); void FUN_1801b4860(); void FUN_1801b4b40(); void FUN_1801b55f0(); void FUN_1801b6000(); void FUN_1801b6240(); void FUN_1801b6460(); void FUN_1801b7410(); void FUN_1801b7500(); void FUN_1801b7600(); void FUN_1801b77a0(); void FUN_1801b8710(); void FUN_1801b8750(); void FUN_1801b8c50(); void FUN_1801b8c80(); void FUN_1801b8f40(); void FUN_1801b94e0(); void FUN_1801bb040(); void FUN_1801bb480(); void FUN_1801bb5f0(); void FUN_1801bc700(); void FUN_1801bcfa0(); void FUN_1801bd590(); void FUN_1801bd710(); void FUN_1801bd860(); void FUN_1801bda30(); void FUN_1801be520(); void FUN_1801be670(); void FUN_1801c15e0(); void FUN_1801c1740(); void FUN_1801c2be0(); void FUN_1801c2c90(); void FUN_1801c3180(); void FUN_1801c48f0(); void FUN_1801c4b10(); void FUN_1801c4c00(); void FUN_1801c4e50(); void FUN_1801c4e60(); void FUN_1801c5200(); void FUN_1801c5430(); void FUN_1801c5630(); void FUN_1801c56d0(); void FUN_1801c6eb0(); void FUN_1801c7460(); void FUN_1801c77a0(); void FUN_1801c81f0(); void FUN_1801ca850(); void FUN_1801cbee0(); void FUN_1801cbef0(); void FUN_1801cbf90(); void FUN_1801cbfa0(); void FUN_1801cbfc0(); void FUN_1801cc0a0(); void FUN_1801cc0c0(); void FUN_1801cc130(); void FUN_1801cc140(); void FUN_1801cc320(); void FUN_1801cc340(); void FUN_1801cc350(); void FUN_1803da9c0(); void FUN_1803dc210(); void FUN_1803e0260(); void FUN_1803e0370(); void FUN_1803e2890(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18044c1d0(); void FUN_18044e470(); void FUN_180493640(); void FUN_180494f20(); void FUN_1804bd280(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d784(); void FUN_18065d78a(); void FUN_18065d7cc(); void FUN_18065d7d2(); }

// FUNCTION: MAIN 0x1801b0390
extern "C" __declspec(safebuffers) void FUN_1801b0390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xa0)) = (u64)(rax);
  rdi = r8;
  rbp = rdx;
  rsi = rcx;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b0453;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b0453;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0xd8)) = (u64)(rbx);
  r8 = (u32)((u32)0x80u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801af1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rbx;
  rdx = (u64)ext::DAT_180678c90;
  r8 = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xd8));
  rax = rax | (u64)0xffffffffffffffffull;
  rcx = rax;
L_1801b0416:;
  rcx = rcx + 1;
  { u8 a_ = M8((rdi + rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b0416;
  rdx = (rsp + 0x20);
L_1801b0424:;
  rax = rax + 1;
  { u8 a_ = M8((rdx + rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b0424;
  rax = rax + 1;
  rax = rax + rcx;
  { u64 a_ = rax, b_ = rbp; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801b0453;
  r9 = rdi;
  r8 = (rsp + 0x20);
  rdx = (u64)ext::DAT_180678c90;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801b0455;
L_1801b0453:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801b0455:;
  rcx = M64((rsp + 0xa0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b0390)

// FUNCTION: MAIN 0x1801b0ad0
extern "C" __declspec(safebuffers) void FUN_1801b0ad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x88ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  rsi = M64((rsp + 0xe8));
  rbp = r9;
  r12 = r8;
  r15 = rdx;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b04b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b0c2d;
  rax = (rsp + 0x30);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rbx + 0x18);
  M64((rsp + 0x80)) = (u64)(r14);
  rdx = r15;
  rcx = (u64)ext::DAT_18079a420;
  { u64 v_ = LIFT_CALL(ext::FUN_1801addc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x8)) = (u32)((u32)rax);
  rdx = (rsp + 0x30);
  rax = (u32)(M32((rbx + 0x18)));
  rcx = (rsp + 0x30);
  rax = (u32)((u32)rax + (u32)0x7ffu);
  M64((rbx + 0x20)) = (u64)(rbp);
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x14)) = (u32)((u32)rax);
  rax = rbx;
  rax = rax - rdx;
  rdx = (rax + 0x30);
L_1801b0b70:;
  rax = (u32)(M8((rcx)));
  M8((rdx + rcx)) = (u8)((u8)rax);
  rcx = (rcx + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b0b70;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b0c1e;
  rax = (u32)(M32((rsp + 0xe0)));
  M32((rbx)) = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b0bae;
  { u32 a_ = M32((rdi + 0x12cc)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; M32((rdi + 0x12cc)) = (u32)(r_); }
  if (!zf) goto L_1801b0ba8;
  M32((rdi + 0x12cc)) = (u32)(M32((rdi + 0x12cc)) + 1);
L_1801b0ba8:;
  rax = (u32)(M32((rdi + 0x12cc)));
L_1801b0bae:;
  M32((rbx + 0x4)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0xf8)));
  M32((rbx + 0xc)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0xf0)));
  M32((rbx + 0x10)) = (u32)((u32)rax);
  M64((rbx + 0x28)) = (u64)(r12);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b0bee;
  rax = (u32)(M32((rsi)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b0be9;
  rax = (u32)((u32)rax + (u32)0x7ffu);
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x14)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi)));
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0x2u);
  M32((rbx + 0x18)) = (u32)((u32)rax);
  goto L_1801b0bee;
L_1801b0be9:;
  rax = (u32)(M32((rbx + 0x18)));
  M32((rsi)) = (u32)((u32)rax);
L_1801b0bee:;
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b0c22;
  rcx = (u32)(M32((rbx + 0x14)));
  r8 = rbp;
  { u32 a_ = (u32)rcx; u8 c_ = 11; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x28)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b0c22;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rax + 0x78));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801b0c1e:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1801b0c25;
L_1801b0c22:;
  rax = rbx;
L_1801b0c25:;
  r14 = M64((rsp + 0x80));
L_1801b0c2d:;
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x88ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b0ad0)

// FUNCTION: MAIN 0x1801b2020
extern "C" __declspec(safebuffers) void FUN_1801b2020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (s64)(s32)M32((rcx));
  rax = (u32)((rdx + 0x1));
  M32((rcx)) = (u32)((u32)rax);
  r8 = (rcx + rdx * 8);
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180b6b2a0)));
  _mm_store_sd(MD((r8 + 0x8)), PD(xmm0));
L_1801b2040:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2040;
L_1801b2060:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2060;
L_1801b2080:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2080;
L_1801b20a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b20a0;
L_1801b20c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b20c0;
L_1801b20e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b20e0;
L_1801b2100:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2100;
L_1801b2120:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2120;
L_1801b2140:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2140;
L_1801b2160:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2160;
L_1801b2180:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2180;
L_1801b21a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b21a0;
L_1801b21c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b21c0;
L_1801b21e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b21e0;
L_1801b2200:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2200;
L_1801b2220:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2220;
  LIFT_RET
}
LIFT_STUB(FUN_1801b2020)

// FUNCTION: MAIN 0x1801b2500
extern "C" __declspec(safebuffers) void FUN_1801b2500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b252a;
  r9 = (u32)((u32)r8);
L_1801b2510:;
  rax = M64((rcx + 0x8));
  r9 = (r9 + 0xc8);
  r8 = (u32)((u32)r8 + 1);
  M16((r9 + rax - 0x4e)) = (u16)(M16((r9 + rax - 0x4e)) + (u16)rdx);
  { u32 a_ = (u32)r8, b_ = M32((rcx + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b2510;
L_1801b252a:;
  LIFT_RET
}
LIFT_STUB(FUN_1801b2500)

// FUNCTION: MAIN 0x1801b2c60
extern "C" __declspec(safebuffers) void FUN_1801b2c60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x90ull;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  r15 = rcx;
  rbp = (u32)((u32)r12);
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b2f9f;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r14);
  r14 = (u32)((u32)r12);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  _mm_storeu_ps(MF((rax - 0x78)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_18067903c));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rax + 0x10)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
L_1801b2cd0:;
  rbx = M64((r15 + 0x8));
  { u64 a_ = rbx, b_ = r14; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  if (zf) goto L_1801b2f41;
  rsi = (u32)(M8((rbx + 0x82)));
  xmm6 = xmm12;
  xmm8 = _mm_load_ss(MF((rbx + 0x2c)));
  xmm7 = xmm12;
  xmm9 = _mm_load_ss(MF((rbx + 0x30)));
  _mm_store_ss(MF((rbx + 0x44)), xmm8);
  _mm_store_ss(MF((rbx + 0x48)), xmm9);
  M32((rbx + 0x4c)) = (u32)((u32)r12);
  { u8 a_ = (u8)rsi, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b2d66;
  rdi = M64((rbx + 0x98));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b2d66;
L_1801b2d20:;
  rax = (u32)(M32((rbx + 0xa8)));
  { u32 a_ = (u32)rax, b_ = (u32)0x44000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b2d37;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rdi + 0x2c))));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0x30))));
L_1801b2d37:;
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2d5a;
  xmm0 = _mm_load_ss(MF((rdi + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801b2d4b;
  if (zf) goto L_1801b2d5a;
L_1801b2d4b:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4c))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x4c)), xmm0);
L_1801b2d5a:;
  rdi = M64((rdi + 0x98));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2d20;
L_1801b2d66:;
  rax = (u32)(M32((rbx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b2d89;
  xmm8 = _mm_mul_ss(xmm8, xmm7);
  xmm9 = _mm_mul_ss(xmm9, xmm6);
  _mm_store_ss(MF((rbx + 0x44)), xmm8);
  _mm_store_ss(MF((rbx + 0x48)), xmm9);
L_1801b2d89:;
  rax = (u32)(M32((rbx + 0xa8)));
  xmm8 = _mm_load_ss(MF((rbx + 0x20)));
  xmm9 = _mm_load_ss(MF((rbx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b2dac;
  xmm8 = _mm_mul_ss(xmm8, xmm7);
  xmm9 = _mm_mul_ss(xmm9, xmm6);
L_1801b2dac:;
  xmm7 = _mm_load_ss(MF((rbx + 0x4c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801b2dcd;
  if (!zf) goto L_1801b2dcd;
  _mm_store_ss(MF((rbx + 0xb0)), xmm8);
  _mm_store_ss(MF((rbx + 0xb4)), xmm9);
  goto L_1801b2e12;
L_1801b2dcd:;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  xmm1 = xmm6;
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xb0)), xmm2);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801b2e12:;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbx + 0x34))));
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb0)));
  xmm2 = _mm_load_ss(MF((rbx + 0xb4)));
  rax = (u32)(M32((rbx + 0x38)));
  xmm3 = _mm_load_ss(MF((rbx + 0x54)));
  xmm4 = _mm_load_ss(MF((rbx + 0x58)));
  _mm_store_ss(MF((rbx + 0x3c)), xmm1);
  _mm_store_ss(MF((rbx + 0x40)), xmm2);
  _mm_store_ss(MF((rbx + 0x4c)), xmm0);
  M32((rbx + 0x50)) = (u32)((u32)rax);
  { u8 a_ = (u8)rsi, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b2f2d;
  rdx = M64((rbx + 0x98));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b2f2d;
L_1801b2e70:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdx + 0xb0))));
  _mm_store_ss(MF((rbx + 0x3c)), xmm1);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdx + 0xb4))));
  _mm_store_ss(MF((rbx + 0x40)), xmm2);
  rax = (u32)(M32((rbx + 0xa8)));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rdx + 0x54))));
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((rdx + 0x58))));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2f1d;
  rcx = (u32)(M8((rdx + 0x38)));
  rax = (u32)(M8((rbx + 0x50)));
  rcx = (u32)((u32)rcx * (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x50)) = (u8)((u8)rax);
  rcx = (u32)(M8((rdx + 0x39)));
  rax = (u32)(M8((rbx + 0x51)));
  rcx = (u32)((u32)rcx * (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x51)) = (u8)((u8)rax);
  rcx = (u32)(M8((rdx + 0x3a)));
  rax = (u32)(M8((rbx + 0x52)));
  rcx = (u32)((u32)rcx * (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x52)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x53)));
  rcx = (u32)(M8((rdx + 0x3b)));
  rcx = (u32)((u32)rcx * (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x53)) = (u8)((u8)rax);
L_1801b2f1d:;
  rdx = M64((rdx + 0x98));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b2e70;
L_1801b2f2d:;
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rbx + 0x3c))));
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((rbx + 0x40))));
  _mm_store_ss(MF((rbx + 0x3c)), xmm3);
  _mm_store_ss(MF((rbx + 0x40)), xmm4);
L_1801b2f41:;
  rbp = (u32)((u32)rbp + 1);
  r14 = r14 + (u64)0xc8ull;
  { u32 a_ = (u32)rbp, b_ = M32((r15 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b2cd0;
  xmm12 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  r14 = M64((rsp + 0xc8));
  rdi = M64((rsp + 0xc0));
  rsi = M64((rsp + 0xb8));
  rbx = M64((rsp + 0xb0));
L_1801b2f9f:;
  rsp = rsp + (u64)0x90ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b2c60)

// FUNCTION: MAIN 0x1801b32f0
extern "C" __declspec(safebuffers) void FUN_1801b32f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rbx = M64((rcx + 0x8));
  r10 = (u64)ext::DAT_1809a6ef0;
  r11 = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b333c;
  rax = M64((r11 + 0x18));
  rcx = (u32)((u8)rdx);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b333c;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((r11 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b333c;
  rax = (u32)((u8)rdx);
  r9 = rax * (u64)0xc8ull;
  r9 = r9 + rbx;
  rax = (u32)(M32((r9 + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b333f;
L_1801b333c:;
  r9 = r10;
L_1801b333f:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b3389;
  rax = M64((r11 + 0x18));
  rcx = (u32)((u8)r8);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b3389;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((r11 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b3389;
  rax = (u32)((u8)rdx);
  rdx = rax * (u64)0xc8ull;
  rdx = rdx + rbx;
  rax = (u32)(M32((rdx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b3389;
  r10 = rdx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b3389;
  rcx = (u64)ext::DAT_1809a6c00;
  goto L_1801b339e;
L_1801b3389:;
  rax = M64((r10 + 0x90));
  rcx = (u64)ext::DAT_1809a6c00;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = !zf ? rax : rcx;
L_1801b339e:;
  M64((r9)) = (u64)(rcx);
L_1801b33b0:;
  rdx = (u32)(M32((r9 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b33b0;
L_1801b33e0:;
  rdx = (u32)(M32((r9 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b33e0;
  rbx = M64((rsp + 0x8));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((r9 + 0x88)) = (u16)((u16)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1801b32f0)

// FUNCTION: MAIN 0x1801b3a30
extern "C" __declspec(safebuffers) void FUN_1801b3a30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M8((rdx + 0x85)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (u32)(M16((rdx + 0x78)));
  rbx = rdx;
  rsi = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b3a67;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801b3a6c;
  rsi = (u32)((u32)rdi);
  goto L_1801b3a6c;
L_1801b3a67:;
  rsi = (u32)((u32)0x3u);
L_1801b3a6c:;
  rdx = (u32)(M32((rdx + 0xa8)));
  rax = (u32)((u32)rdx);
  rcx = (u32)(M32((u64)ext::DAT_1807a8bd8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  rcx = (u32)(!zf ? M32((u64)ext::DAT_1807a8be4) : (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rsp + 0x3c)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_1809c15a0;
  rax = (u32)(!zf ? M32((u64)ext::DAT_180af7578) : (u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rdx = M64((rsp + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xa8)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)(~(u8)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx & (u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rbx + 0x7a)));
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)(M8((rbx + 0x80)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b3b0d;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b3b0d;
  xmm1 = _mm_load_ss(MF((rbx + 0x28)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806781e8)));
  goto L_1801b3b12;
L_1801b3b0d:;
  xmm1 = _mm_load_ss(MF((rbx + 0x28)));
L_1801b3b12:;
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x48)));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm1 = _mm_load_ss(MF((rbx + 0x44)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x40)));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm1 = _mm_load_ss(MF((rbx + 0x3c)));
  r9 = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbp, b_ = (u16)rbp; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b3b58;
  rax = (u32)(M16((rbx + 0x78)));
  goto L_1801b3b5d;
L_1801b3b58:;
  rax = (u32)((u32)0xau);
L_1801b3b5d:;
  rdx = (u32)((u16)rax);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x90));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b3bb4;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  rax = (u32)((u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1809c15a0;
  rax = (u32)(zf ? (u32)r8 : (u32)rax);
  rdi = (rdi & ~0xffull) | (u8)((u8)(!zf));
  rdi = (u32)((u32)rdi + 1);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdx + 0x2e4))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801b3bb4:;
  rcx = M64((u64)ext::DAT_18079ba20);
  rax = M64((u64)ext::DAT_18079ba28);
  { u64 a_ = M64((rcx)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b3be1;
  rax = (u32)((s32)(s8)M8((rbx + 0x7f)));
  rcx = (u64)ext::DAT_1809c15a0;
  r8 = (u32)((u32)rax * (u32)0x64u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)r8 - (u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801b3be1:;
  rax = (u32)((u32)0x2aau);
  { u16 a_ = M16((rbx + 0x78)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b3c11;
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b3c11;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679050));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801b3c11:;
  { u32 a_ = M32((rbx + 0xbc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b3c2c;
  rdx = (u32)(M32((rbx + 0xc0)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801b3c2c:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801b3a30)

// FUNCTION: MAIN 0x1801b3c60
extern "C" __declspec(safebuffers) void FUN_1801b3c60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rsi = M64((r8 + 0xa0));
  rbx = r8;
  rdi = rdx;
  rbp = rcx;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b3cb7;
  rax = M64((u64)ext::DAT_18079ba20);
  rcx = M64((rax));
  { u64 a_ = rcx, b_ = M64((u64)ext::DAT_18079ba28); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b3e70;
  r8 = (u32)(M8((r8 + 0x7d)));
  rdx = (u32)(M8((rbx + 0x7c)));
  r8 = (u32)((u32)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801b3cb7:;
  rcx = (u32)(M8((rbx + 0x80)));
  M32((rdi + 0x30)) = (u32)((u32)rcx);
  rcx = (u32)((s32)(s16)M16((rbx + 0x7a)));
  M32((rdi + 0x34)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rbx + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b3d00;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b3d00;
  xmm0 = _mm_load_ss(MF((rbx + 0x28)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806781e8)));
  rax = (u64)_mm_cvttss_si64(xmm0);
  goto L_1801b3d06;
L_1801b3d00:;
  rax = (u64)_mm_cvttss_si64(_mm_load_ss(MF((rbx + 0x28))));
L_1801b3d06:;
  M16((rdi + 0x4c)) = (u16)((u16)rax);
  r8 = rbx;
  rdx = (u32)(M32((rbx + 0xa8)));
  rax = (u32)((u32)rdx);
  rcx = (u32)(M32((u64)ext::DAT_1807a8bd8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  rcx = (u32)(!zf ? M32((u64)ext::DAT_1807a8be4) : (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rsp + 0xc4)) = (u32)((u32)rcx);
  rdx = (rsp + 0xc0);
  rcx = rbp;
  rax = (u32)(!zf ? M32((u64)ext::DAT_180af7578) : (u32)rax);
  M32((rsp + 0xc0)) = (u32)((u32)rax);
  rax = M64((rsp + 0xc0));
  M64((rdi + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rax)));
  M32((rdi + 0x40)) = (u32)((u32)rcx);
  rcx = (rsp + 0x70);
  rax = (u32)(M32((rbx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((u64)ext::DAT_18079ba18);
  rax = !zf ? M64((u64)ext::DAT_1809a6ee8) : rax;
  M64((rdi + 0x44)) = (u64)(rax);
  xmm2 = _mm_load_ss(MF((rbx + 0x48)));
  xmm1 = _mm_load_ss(MF((rbx + 0x44)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x48)));
  rcx = (rsp + 0x80);
  xmm1 = _mm_load_ss(MF((rbx + 0x44)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x85)));
  rdx = rsi;
  xmm0 = _mm_load_ss(MF((rbx + 0xac)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rbx + 0x6c)));
  xmm3 = _mm_load_ss(MF((rbx + 0x40)));
  xmm2 = _mm_load_ss(MF((rbx + 0x3c)));
  M32((rsp + 0x68)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x50)));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x70)));
  M32((rsp + 0x58)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x68)));
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x64)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x4c)));
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x74)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x80)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
L_1801b3e70:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b3c60)

// FUNCTION: MAIN 0x1801b3e90
extern "C" __declspec(safebuffers) void FUN_1801b3e90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xf0ull;
  rsi = M64((r8 + 0xa0));
  rbx = r8;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rdx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rbp = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b3ef2;
  rax = M64((u64)ext::DAT_18079ba20);
  r8 = (u32)(M8((r8 + 0x7d)));
  rdx = (u32)(M8((rbx + 0x7c)));
  r8 = (u32)((u32)r8 + 1);
  rcx = M64((rax));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801b3ef2:;
  rcx = (u32)(M8((rbx + 0x80)));
  M32((rdi + 0x30)) = (u32)((u32)rcx);
  rcx = (u32)((s32)(s16)M16((rbx + 0x7a)));
  M32((rdi + 0x34)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rbx + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b3f33;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b3f33;
  xmm0 = _mm_load_ss(MF((rbx + 0x28)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806781e8)));
  rax = (u64)_mm_cvttss_si64(xmm0);
  goto L_1801b3f39;
L_1801b3f33:;
  rax = (u64)_mm_cvttss_si64(_mm_load_ss(MF((rbx + 0x28))));
L_1801b3f39:;
  M16((rdi + 0x4c)) = (u16)((u16)rax);
  r8 = rbx;
  rdx = (u32)(M32((rbx + 0xa8)));
  rax = (u32)((u32)rdx);
  rcx = (u32)(M32((u64)ext::DAT_1807a8bd8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  rcx = (u32)(!zf ? M32((u64)ext::DAT_1807a8be4) : (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rsp + 0x10c)) = (u32)((u32)rcx);
  rdx = (rsp + 0x108);
  rcx = rbp;
  rax = (u32)(!zf ? M32((u64)ext::DAT_180af7578) : (u32)rax);
  M32((rsp + 0x108)) = (u32)((u32)rax);
  rax = M64((rsp + 0x108));
  M64((rdi + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  M32((rdi + 0x40)) = (u32)((u32)rcx);
  rax = (u32)(M32((rbx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((u64)ext::DAT_18079ba18);
  rax = !zf ? M64((u64)ext::DAT_1809a6ee8) : rax;
  M64((rdi + 0x44)) = (u64)(rax);
  xmm10 = _mm_load_ss(MF((rbx + 0x64)));
  xmm8 = _mm_load_ss(MF((rbx + 0x68)));
  xmm11 = _mm_load_ss(MF((rbx + 0x6c)));
  xmm9 = _mm_load_ss(MF((rbx + 0x70)));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b4072;
  { u32 a_ = M32((rsi)), b_ = (u32)0x58545848u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b4072;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b4072;
  rcx = rax;
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = rbp;
  xmm7 = xmm6;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = _mm_div_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  if ((cf | zf)) goto L_1801b4044;
  xmm10 = _mm_add_ss(xmm10, xmm7);
  xmm11 = _mm_sub_ss(xmm11, xmm7);
  goto L_1801b404e;
L_1801b4044:;
  xmm10 = _mm_sub_ss(xmm10, xmm7);
  xmm11 = _mm_add_ss(xmm11, xmm7);
L_1801b404e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
  if ((cf | zf)) goto L_1801b4068;
  xmm8 = _mm_add_ss(xmm8, xmm6);
  xmm9 = _mm_sub_ss(xmm9, xmm6);
  goto L_1801b4072;
L_1801b4068:;
  xmm8 = _mm_sub_ss(xmm8, xmm6);
  xmm9 = _mm_add_ss(xmm9, xmm6);
L_1801b4072:;
  xmm2 = _mm_load_ss(MF((rbx + 0x48)));
  rcx = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((rbx + 0x44)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x48)));
  rcx = (rsp + 0x80);
  xmm1 = _mm_load_ss(MF((rbx + 0x44)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x85)));
  rdx = rsi;
  xmm0 = _mm_load_ss(MF((rbx + 0xac)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rsp + 0x74)));
  xmm3 = _mm_load_ss(MF((rbx + 0x40)));
  xmm2 = _mm_load_ss(MF((rbx + 0x3c)));
  M32((rsp + 0x68)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x50)));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x4c)));
  M32((rsp + 0x58)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x50)), xmm9);
  _mm_store_ss(MF((rsp + 0x48)), xmm11);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  _mm_store_ss(MF((rsp + 0x38)), xmm10);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x80)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b3e90)

// FUNCTION: MAIN 0x1801b4180
extern "C" __declspec(safebuffers) void FUN_1801b4180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)(M8((r8 + 0x80)));
  rdi = r8;
  M32((rdx + 0x30)) = (u32)((u32)rax);
  rsi = rdx;
  rax = (u32)((s32)(s16)M16((r8 + 0x7a)));
  r9 = rcx;
  M32((rdx + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((r8 + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b41e3;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b41e3;
  xmm0 = _mm_load_ss(MF((r8 + 0x28)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806781e8)));
  rax = (u64)_mm_cvttss_si64(xmm0);
  goto L_1801b41e9;
L_1801b41e3:;
  rax = (u64)_mm_cvttss_si64(_mm_load_ss(MF((r8 + 0x28))));
L_1801b41e9:;
  M16((rdx + 0x4c)) = (u16)((u16)rax);
  rdx = (u32)(M32((r8 + 0xa8)));
  rax = (u32)((u32)rdx);
  rcx = (u32)(M32((u64)ext::DAT_1807a8bd8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  rcx = (u32)(!zf ? M32((u64)ext::DAT_1807a8be4) : (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rsp + 0x9c)) = (u32)((u32)rcx);
  rdx = (rsp + 0x98);
  rcx = r9;
  rax = (u32)(!zf ? M32((u64)ext::DAT_180af7578) : (u32)rax);
  M32((rsp + 0x98)) = (u32)((u32)rax);
  rax = M64((rsp + 0x98));
  M64((rsi + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rax)));
  M32((rsi + 0x40)) = (u32)((u32)rcx);
  rcx = (rsp + 0x60);
  rax = (u32)(M32((rdi + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((u64)ext::DAT_18079ba18);
  rax = !zf ? M64((u64)ext::DAT_1809a6ee8) : rax;
  M64((rsi + 0x44)) = (u64)(rax);
  xmm2 = _mm_load_ss(MF((rdi + 0x48)));
  xmm1 = _mm_load_ss(MF((rdi + 0x44)));
  rbx = (u32)(M32((rdi + 0xa8)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0x60))));
  { u32 a_ = (u32)rbx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x5c))));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx & (u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x48)));
  rcx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rdi + 0x44)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x5c))));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  rcx = rsi;
  rdx = (u32)((s32)(s8)M8((rdi + 0x7f)));
  rax = (u32)(M8((rdi + 0x85)));
  xmm3 = _mm_load_ss(MF((rdi + 0x3c)));
  r8 = (u32)(M32((rdi + 0x74)));
  M32((rsp + 0x48)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x50)));
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x40)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b4180)

// FUNCTION: MAIN 0x1801b4440
extern "C" __declspec(safebuffers) void FUN_1801b4440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rsp + 0x80));
  r10 = (u32)((u16)r9);
  r15 = r8;
  r12 = rdx;
  r14 = M64((rax));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b4471;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
L_1801b4471:;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbx = (u32)((s32)(s16)M16((r14 + 0x6e)));
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b457f;
  r8 = (u32)((s32)(s16)M16((r14 + 0x6c)));
  r9 = (r14 + 0x70);
  M64((rsp + 0x68)) = (u64)(rbp);
  rdx = (u32)((u16)r10);
  M64((rsp + 0x70)) = (u64)(rsi);
  M64((rsp + 0x78)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rax = (u32)((rbx - 0x3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  rcx = (u32)((u32)rcx + 1);
  rdi = (s64)(s32)(u32)rcx;
  rax = (u32)((rcx + 0x2));
  xmm0 = xmm6;
  xmm2 = _mm_load_ss(MF((r14 + rdi * 8 + 0x130)));
  rbp = (s64)(s32)(u32)rax;
  rax = (u32)((rcx + 0x1));
  rsi = (s64)(s32)(u32)rax;
  rax = (u32)((rcx - 0x1));
  rbx = (s64)(s32)(u32)rax;
  xmm1 = _mm_load_ss(MF((r14 + rbp * 8 + 0x130)));
  xmm3 = _mm_load_ss(MF((r14 + rsi * 8 + 0x130)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((r14 + rbx * 8 + 0x130)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = xmm6;
  xmm1 = _mm_load_ss(MF((r14 + rbp * 8 + 0x134)));
  xmm3 = _mm_load_ss(MF((r14 + rsi * 8 + 0x134)));
  xmm2 = _mm_load_ss(MF((r14 + rdi * 8 + 0x134)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((r14 + rbx * 8 + 0x134)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x78));
  rsi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  _mm_store_ss(MF((r15)), xmm0);
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
L_1801b457f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b4440)

// FUNCTION: MAIN 0x1801b47c0
extern "C" __declspec(safebuffers) void FUN_1801b47c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (s64)(s32)(u32)r8;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf && F6LStep() != 0.5f) zf = 0;   // F6 M3: keyframe times x 2 only at s = 0.5 (30 Hz variant elsewhere)
  r11 = (u32)((s32)(s16)(u16)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  r10 = (rax + rax * 2);
  rbx = (u32)((u32)rbx + 1);
  rax = (u32)((s32)(s16)M16((r9 + r10 * 4 + 0x6)));
  rdx = (u32)((s32)(s16)M16((r9 + r10 * 4 + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((r8 + 0x1));
  rcx = (s64)(s32)(u32)rax;
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  r8 = (rcx + rcx * 2);
  rcx = (u32)((u32)rdx);
  rax = (u32)((s32)(s16)M16((r9 + r8 * 4 + 0x4)));
  rcx = (u32)((u32)rcx * (u32)rbx);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679038)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)r11);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rax = (u32)((u32)rax - (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r9 + r8 * 4 + 0x8)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679038)));
  rax = (u32)((u32)rax - (u32)rdx);
  rax = (u32)((u32)rax * (u32)rbx);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b47c0)

// FUNCTION: MAIN 0x1801b5380
extern "C" __declspec(safebuffers) void FUN_1801b5380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rcx + 0x24)) = (u32)((u32)r8);
  M64((rcx)) = (u64)(rdi);
  rbx = rcx;
  M64((rcx + 0x8)) = (u64)(rdi);
  M64((rcx + 0x10)) = (u64)(rdi);
  M64((rcx + 0x18)) = (u64)(rdi);
  M32((rcx + 0x20)) = (u32)((u32)rdi);
  M32((rcx + 0x2c)) = (u32)((u32)rdi);
  M32((rcx + 0x28)) = (u32)((u32)rdx);
  rax = M64((u64)ext::DAT_18079ba20);
  rcx = M64((rax));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b5449;
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b5449;
  M8((rbx + 0x2e)) = (u8)((u8)0x1u);
  { u32 a_ = M32((rbx + 0x20)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b541f;
  r9 = (u32)((u32)rdi);
L_1801b53e0:;
  rcx = M64((rbx + 0x8));
L_1801b53f0:;
  r8 = (u32)(M32((r9 + rcx + 0xa8)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + rcx + 0xa8)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b53f0;
  rdi = (u32)((u32)rdi + 1);
  r9 = r9 + (u64)0xc8ull;
  { u32 a_ = (u32)rdi, b_ = M32((rbx + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b53e0;
L_1801b541f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b55f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b543c;
  rax = (u32)(M8((u64)ext::DAT_180b6ac20));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rbx + 0x2f)) = (u8)((u8)rax);
L_1801b543c:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801b5449:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b5380)

// FUNCTION: MAIN 0x1801b5860
extern "C" __declspec(safebuffers) void FUN_1801b5860_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = M64((rcx + 0x8));
  r8 = rcx;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b58ae;
  rax = M64((r8 + 0x18));
  rcx = (u32)((u8)rdx);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b58ae;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b58ae;
  rax = (u32)((u8)rdx);
  r8 = rax * (u64)0xc8ull;
  r8 = r8 + r9;
  rax = (u32)(M32((r8 + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b58ae;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b58b5;
  rcx = (u64)ext::DAT_1809a6c00;
  goto L_1801b58ca;
L_1801b58ae:;
  r8 = (u64)ext::DAT_1809a6ef0;
L_1801b58b5:;
  rax = M64((r8 + 0x90));
  rcx = (u64)ext::DAT_1809a6c00;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = !zf ? rax : rcx;
L_1801b58ca:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8)) = (u64)(rcx);
  M16((r8 + 0x88)) = (u16)((u16)rax);
  rax = (u32)(M32((rcx + 0x8)));
  M32((r8 + 0x20)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xc)));
  M32((r8 + 0x24)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x10)));
  M32((r8 + 0x28)) = (u32)((u32)rax);
L_1801b5900:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b5900;
L_1801b5930:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b5930;
  LIFT_RET
}
LIFT_STUB(FUN_1801b5860)

// FUNCTION: MAIN 0x1801b5dd0
extern "C" __declspec(safebuffers) void FUN_1801b5dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = M64((rcx + 0x8));
  r8 = rcx;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b5e28;
  rax = M64((r8 + 0x18));
  rcx = (u32)((u8)rdx);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b5e28;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b5e28;
  rax = (u32)((u8)rdx);
  rcx = rax * (u64)0xc8ull;
  rcx = rcx + r9;
  rax = (u32)(M32((rcx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b5e28;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b5e2f;
  rdx = (u64)ext::DAT_1809a6c00;
  rax = (u32)(M32((rdx + 0x14)));
  M32((rcx + 0x5c)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + 0x18)));
  M32((rcx + 0x60)) = (u32)((u32)rax);
  LIFT_RET
L_1801b5e28:;
  rcx = (u64)ext::DAT_1809a6ef0;
L_1801b5e2f:;
  rax = M64((rcx + 0x90));
  rdx = (u64)ext::DAT_1809a6c00;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdx = !zf ? rax : rdx;
  rax = (u32)(M32((rdx + 0x14)));
  M32((rcx + 0x5c)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + 0x18)));
  M32((rcx + 0x60)) = (u32)((u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1801b5dd0)

// FUNCTION: MAIN 0x1801b5f10
extern "C" __declspec(safebuffers) void FUN_1801b5f10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r11 = (u32)((u32)rdx);
  r10 = rcx;
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b5f5b;
  rax = (u32)((u32)r9);
L_1801b5f30:;
  rdx = M64((r10 + 0x8));
  M8((rax + rdx + 0x80)) = (u8)((u8)r11);
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1801b5f4c;
  rcx = M64((r10 + 0x8));
  M16((rax + rcx + 0x7a)) = (u16)((u16)r8);
L_1801b5f4c:;
  r9 = (u32)((u32)r9 + 1);
  rax = rax + (u64)0xc8ull;
  { u32 a_ = (u32)r9, b_ = M32((r10 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b5f30;
L_1801b5f5b:;
  LIFT_RET
}
LIFT_STUB(FUN_1801b5f10)

// FUNCTION: MAIN 0x1801b6000
extern "C" __declspec(safebuffers) void FUN_1801b6000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  M8((rsp + 0x18)) = (u8)((u8)r8);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r10 = (u32)((u8)r8);
  rbp = rdx;
  rdi = rcx;
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b60cd;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (u32)((u32)rbx);
L_1801b6030:;
  r8 = M64((rdi + 0x8));
  rax = (s64)(s32)(u32)rbx;
  r9 = rax * (u64)0xc8ull;
  rax = (r8 + r9);
  { u64 a_ = rbp, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b60b6;
  { u64 a_ = rbp, b_ = M64((rsi + r8 + 0x98)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b60b6;
  { u8 a_ = (u8)r10, b_ = (u8)r10; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6080;
L_1801b6060:;
  rdx = (u32)(M32((rsi + r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x4u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6060;
  goto L_1801b609d;
L_1801b6080:;
  rdx = (u32)(M32((rsi + r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffbu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6080;
L_1801b609d:;
  rdx = M64((rdi + 0x8));
  r8 = (u32)((u8)r10);
  rdx = rdx + r9;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)(M8((rsp + 0x40)));
L_1801b60b6:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0xc8ull;
  { u32 a_ = (u32)rbx, b_ = M32((rdi + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b6030;
  rsi = M64((rsp + 0x30));
L_1801b60cd:;
  rbx = M64((rsp + 0x38));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b6000)

// FUNCTION: MAIN 0x1801b61a0
extern "C" __declspec(safebuffers) void FUN_1801b61a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rbx = (u32)((u8)rdx);
  r11 = rcx;
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b6231;
  r10 = (u32)((u32)r9);
L_1801b61c0:;
  rcx = M64((r11 + 0x8));
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6200;
L_1801b61d1:;
  r8 = (u32)(M32((rcx + r10 + 0xa8)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + r10 + 0xa8)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b61d1;
  goto L_1801b6221;
L_1801b6200:;
  r8 = (u32)(M32((rcx + r10 + 0xa8)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + r10 + 0xa8)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6200;
L_1801b6221:;
  r9 = (u32)((u32)r9 + 1);
  r10 = r10 + (u64)0xc8ull;
  { u32 a_ = (u32)r9, b_ = M32((r11 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b61c0;
L_1801b6231:;
  rbx = M64((rsp + 0x8));
  LIFT_RET
}
LIFT_STUB(FUN_1801b61a0)

// FUNCTION: MAIN 0x1801b6240
extern "C" __declspec(safebuffers) void FUN_1801b6240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  M8((rsp + 0x18)) = (u8)((u8)r8);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((r9 + 0x1));
  r10 = (u32)((u8)r8);
  rbp = rdx;
  rdi = rcx;
  { u32 a_ = (u32)rbx, b_ = M32((rcx + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b6321;
  rax = (s64)(s32)(u32)rbx;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = rax * (u64)0xc8ull;
L_1801b6280:;
  r8 = M64((rdi + 0x8));
  rax = (s64)(s32)(u32)rbx;
  r9 = rax * (u64)0xc8ull;
  rax = (r8 + r9);
  { u64 a_ = rbp, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b630a;
  { u64 a_ = rbp, b_ = M64((rsi + r8 + 0x98)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b630a;
  { u8 a_ = (u8)r10, b_ = (u8)r10; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b62d0;
L_1801b62b0:;
  rdx = (u32)(M32((rsi + r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b62b0;
  goto L_1801b62ee;
L_1801b62d0:;
  rdx = (u32)(M32((rsi + r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b62d0;
L_1801b62ee:;
  rdx = M64((rdi + 0x8));
  r8 = (u32)((u8)r10);
  rdx = rdx + r9;
  rcx = rdi;
  r9 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)(M8((rsp + 0x40)));
L_1801b630a:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0xc8ull;
  { u32 a_ = (u32)rbx, b_ = M32((rdi + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b6280;
  rsi = M64((rsp + 0x30));
L_1801b6321:;
  rbx = M64((rsp + 0x38));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b6240)

// FUNCTION: MAIN 0x1801b6400
extern "C" __declspec(safebuffers) void FUN_1801b6400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r11 = rcx;
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b6451;
  r10 = (u32)((u32)r9);
L_1801b6410:;
  rcx = M64((r11 + 0x8));
L_1801b6420:;
  r8 = (u32)(M32((rcx + r10 + 0xa8)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + r10 + 0xa8)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6420;
  r9 = (u32)((u32)r9 + 1);
  r10 = r10 + (u64)0xc8ull;
  { u32 a_ = (u32)r9, b_ = M32((r11 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b6410;
L_1801b6451:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r11;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6460, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801b6400)

// FUNCTION: MAIN 0x1801b6460
extern "C" __declspec(safebuffers) void FUN_1801b6460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  r8 = (u32)(M32((rcx + 0x20)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (u32)((u8)rdx);
  rbx = rcx;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b656d;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (u32)((u32)rdi);
  M64((rsp + 0x38)) = (u64)(r14);
  r14 = (u64)ext::DAT_1809a6ef0;
L_1801b64a0:;
  rdx = M64((rbx + 0x8));
  rax = (u32)(M8((rsi + rdx + 0x83)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b654d;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b64ef;
  rcx = (u32)((u8)rax);
  rax = M64((rbx + 0x18));
  r9 = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)r9, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b64ef;
  rax = (u32)((u8)r9);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b64ef;
  rax = (u32)((u8)r9);
  rcx = rax * (u64)0xc8ull;
  rdx = rdx + rcx;
  rax = (u32)(M32((rdx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b64f2;
L_1801b64ef:;
  rdx = r14;
L_1801b64f2:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6520;
L_1801b6500:;
  r8 = (u32)(M32((rdx + 0xa8)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6500;
  goto L_1801b653e;
L_1801b6520:;
  r8 = (u32)(M32((rdx + 0xa8)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6520;
L_1801b653e:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u8)rbp);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801b654d:;
  r8 = (u32)(M32((rbx + 0x20)));
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0xc8ull;
  { u32 a_ = (u32)rdi, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b64a0;
  r14 = M64((rsp + 0x38));
  rsi = M64((rsp + 0x30));
L_1801b656d:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b6460)

// FUNCTION: MAIN 0x1801b6740
extern "C" __declspec(safebuffers) void FUN_1801b6740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbp = (u32)((u16)r8);
  r9 = (u64)ext::DAT_1809a6ef0;
  r8 = M64((rcx + 0x8));
  r10 = (u32)((u8)rdx);
  rsi = rcx;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6799;
  rax = M64((rsi + 0x18));
  rcx = (u32)((u8)rdx);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b6799;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((rsi + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b6799;
  rax = (u32)((u8)rdx);
  rdi = rax * (u64)0xc8ull;
  rdi = rdi + r8;
  rax = (u32)(M32((rdi + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b679c;
L_1801b6799:;
  rdi = r9;
L_1801b679c:;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b67e5;
  rax = M64((rsi + 0x18));
  rcx = (u32)((u8)r10);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b67e5;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((rsi + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b67e5;
  rax = (u32)((u8)rdx);
  rdx = rax * (u64)0xc8ull;
  rdx = rdx + r8;
  rax = (u32)(M32((rdx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b67e5;
  r9 = rdx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b67e5;
  rbx = (u64)ext::DAT_1809a6c00;
  goto L_1801b67fa;
L_1801b67e5:;
  rax = M64((r9 + 0x90));
  rbx = (u64)ext::DAT_1809a6c00;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rbx = !zf ? rax : rbx;
L_1801b67fa:;
  { u16 a_ = M16((rbx + 0x6c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801b6810;
L_1801b6801:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801b6810:;
  { u16 a_ = M16((rbx + 0x6e)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1801b6801;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rbp, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b6833;
  rdx = (u32)((s32)(s16)(u16)rax);
  rcx = (u32)((u16)rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b6836;
L_1801b6833:;
  rbp = (u32)((u16)rax);
L_1801b6836:;
  rdx = (u32)(M8((rbx + 0x67)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  M64((rsp + 0x70)) = (u64)(r14);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b68f7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6950;
  rbx = M64((rdi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6861;
L_1801b685a:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  goto L_1801b6950;
L_1801b6861:;
  r14 = (u32)((s32)(s16)M16((rbx + 0x6e)));
  { u32 a_ = (u32)r14, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b685a;
  r8 = (u32)((s32)(s16)M16((rbx + 0x6c)));
  r9 = (rbx + 0x70);
  rdx = (u32)((u16)rbp);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rax = (u32)((r14 - 0x3));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm6 = _mm_mul_ss(xmm6, xmm1);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((u32)rcx + 1);
  rax = (u32)((rcx + 0x1));
  rdx = (s64)(s32)(u32)rax;
  rax = (s64)(s32)(u32)rcx;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  xmm2 = _mm_load_ss(MF((rbx + rdx * 8 + 0x130)));
  xmm0 = _mm_load_ss(MF((rbx + rax * 8 + 0x130)));
  xmm1 = _mm_load_ss(MF((rbx + rax * 8 + 0x134)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + rdx * 8 + 0x134)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  goto L_1801b6925;
L_1801b68f7:;
  r9 = (u32)((u16)rbp);
  M64((rsp + 0x20)) = (u64)(rdi);
  r8 = (rsp + 0x68);
  rcx = rsi;
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6950;
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  xmm2 = _mm_load_ss(MF((rsp + 0x60)));
L_1801b6925:;
  rax = M64((rdi + 0x98));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6939;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
L_1801b6939:;
  _mm_store_ss(MF((rdi + 0x20)), xmm2);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b694b;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
L_1801b694b:;
  _mm_store_ss(MF((rdi + 0x24)), xmm0);
L_1801b6950:;
  r14 = M64((rsp + 0x70));
  rax = (u32)((u8)rcx);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b6740)

// FUNCTION: MAIN 0x1801b6d40
extern "C" __declspec(safebuffers) void FUN_1801b6d40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r10 = M64((rcx + 0x8));
  r11 = (u64)ext::DAT_1809a6ef0;
  r9 = (u32)((u8)rdx);
  r8 = rcx;
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6d8a;
  rax = M64((r8 + 0x18));
  rcx = (u32)((u8)rdx);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b6d8a;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b6d8a;
  rax = (u32)((u8)rdx);
  rcx = rax * (u64)0xc8ull;
  rcx = rcx + r10;
  rax = (u32)(M32((rcx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6d8d;
L_1801b6d8a:;
  rcx = r11;
L_1801b6d8d:;
  _mm_store_ss(MF((rcx + 0x20)), xmm2);
  rdx = M64((r8 + 0x8));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6dd8;
  rax = M64((r8 + 0x18));
  rcx = (u32)((u8)r9);
  r9 = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)r9, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b6dd8;
  rax = (u32)((u8)r9);
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b6dd8;
  rax = (u32)((u8)r9);
  rcx = rax * (u64)0xc8ull;
  rax = (u32)(M32((rcx + rdx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6dd8;
  _mm_store_ss(MF((rcx + rdx + 0x24)), xmm3);
  LIFT_RET
L_1801b6dd8:;
  _mm_store_ss(MF((r11 + 0x24)), xmm3);
  LIFT_RET
}
LIFT_STUB(FUN_1801b6d40)

// FUNCTION: MAIN 0x1801b6e30
extern "C" __declspec(safebuffers) void FUN_1801b6e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm2 = _mm_setzero_ps(), xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = M64((rcx + 0x8));
  r8 = rcx;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6e76;
  rax = M64((r8 + 0x18));
  rcx = (u32)((u8)rdx);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b6e76;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b6e76;
  rax = (u32)((u8)rdx);
  rcx = rax * (u64)0xc8ull;
  rax = (u32)(M32((rcx + r9 + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6e76;
  _mm_store_ss(MF((rcx + r9 + 0x24)), xmm2);
  LIFT_RET
L_1801b6e76:;
  _mm_store_ss(MF((u64)ext::DAT_1809a6f14), xmm2);
  LIFT_RET
}
LIFT_STUB(FUN_1801b6e30)

// FUNCTION: MAIN 0x1801b6f20
extern "C" __declspec(safebuffers) void FUN_1801b6f20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r10 = M64((rcx + 0x8));
  r11 = (u64)ext::DAT_1809a6ef0;
  r9 = (u32)((u8)rdx);
  r8 = rcx;
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6f6a;
  rax = M64((r8 + 0x18));
  rcx = (u32)((u8)rdx);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b6f6a;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b6f6a;
  rax = (u32)((u8)rdx);
  rcx = rax * (u64)0xc8ull;
  rcx = rcx + r10;
  rax = (u32)(M32((rcx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b6f6d;
L_1801b6f6a:;
  rcx = r11;
L_1801b6f6d:;
  _mm_store_ss(MF((rcx + 0x2c)), xmm2);
  rdx = M64((r8 + 0x8));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6fb8;
  rax = M64((r8 + 0x18));
  rcx = (u32)((u8)r9);
  r9 = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)r9, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b6fb8;
  rax = (u32)((u8)r9);
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b6fb8;
  rax = (u32)((u8)r9);
  rcx = rax * (u64)0xc8ull;
  rax = (u32)(M32((rcx + rdx + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b6fb8;
  _mm_store_ss(MF((rcx + rdx + 0x30)), xmm3);
  LIFT_RET
L_1801b6fb8:;
  _mm_store_ss(MF((r11 + 0x30)), xmm3);
  LIFT_RET
}
LIFT_STUB(FUN_1801b6f20)

// FUNCTION: MAIN 0x1801b6fc0
extern "C" __declspec(safebuffers) void FUN_1801b6fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm2 = _mm_setzero_ps(), xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = M64((rcx + 0x8));
  r8 = rcx;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b7006;
  rax = M64((r8 + 0x18));
  rcx = (u32)((u8)rdx);
  rdx = (u32)(M8((rcx + rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b7006;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b7006;
  rax = (u32)((u8)rdx);
  rcx = rax * (u64)0xc8ull;
  rax = (u32)(M32((rcx + r9 + 0xa8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b7006;
  _mm_store_ss(MF((rcx + r9 + 0x2c)), xmm2);
  LIFT_RET
L_1801b7006:;
  _mm_store_ss(MF((u64)ext::DAT_1809a6f1c), xmm2);
  LIFT_RET
}
LIFT_STUB(FUN_1801b6fc0)

// FUNCTION: MAIN 0x1801b71f0
extern "C" __declspec(safebuffers) void FUN_1801b71f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_18079ba20);
  rdi = rcx;
  rcx = M64((rax));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b721f;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801b721f:;
  M64((rdi + 0x10)) = (u64)(rbx);
  rdx = (u64)ext::DAT_1806720f0;
  rax = (u32)(M32((rax)));
  r8 = (u32)((u32)0x8u);
  M64((rsp + 0x30)) = (u64)(rsi);
  rdi = (u32)(M32((rbx + rax * 4)));
  rdi = rdi + rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670630), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b7250;
  rax = M64((rdi + 0x10));
  goto L_1801b7253;
L_1801b7250:;
  rax = (u32)(M32((rbx + 0x8)));
L_1801b7253:;
  rsi = (rax + rbx);
  r8 = (u32)((u32)0x8u);
  rax = (u32)(M32((rbx)));
  rdx = (u64)ext::DAT_1806720f0;
  rdi = (u32)(M32((rbx + rax * 4)));
  rdi = rdi + rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670630), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b727f;
  rax = M64((rdi + 0x18));
  goto L_1801b7282;
L_1801b727f:;
  rax = (u32)(M32((rbx + 0xc)));
L_1801b7282:;
  rcx = M64((u64)ext::DAT_1807a8b30);
  r8 = (rax + rbx);
  r9 = rsi;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  rdx = (u64)ext::DAT_1806720f0;
  r8 = (u32)((u32)0x8u);
  rdi = (u32)(M32((rbx + rax * 4)));
  rdi = rdi + rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670630), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x30));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b72c7;
  rax = M64((rdi + 0x8));
  goto L_1801b72ca;
L_1801b72c7:;
  rax = (u32)(M32((rbx + 0x4)));
L_1801b72ca:;
  rcx = (rax + rbx);
  rax = M64((u64)ext::DAT_18079bef8);
  M64((rax + 0x10)) = (u64)(rcx);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x38));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b71f0)

// FUNCTION: MAIN 0x1801b7310
extern "C" __declspec(safebuffers) void FUN_1801b7310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r11 = rcx;
  rcx = (u32)(M32((rcx + 0x20)));
  rsi = (u32)((u32)rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b73fc;
  M64((rsp + 0x10)) = (u64)(rbx);
  rbx = (u32)((u32)rbp);
  M64((rsp + 0x18)) = (u64)(rdi);
  rdi = (u32)((u32)rbp);
L_1801b7340:;
  rax = M64((r11 + 0x8));
  rdx = (u32)(M8((rdi + rax + 0x82)));
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b735b;
  M64((rdi + rax + 0x98)) = (u64)(rbp);
  goto L_1801b73b3;
L_1801b735b:;
  { u8 a_ = (u8)rdx, b_ = M8((rdi + rax + 0x81)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b73dc;
  rax = (u32)((u32)rbp);
  r8 = rbp;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b73b3;
  r9 = rbp;
L_1801b7370:;
  { u64 a_ = rbx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b73a1;
  r10 = M64((r11 + 0x8));
  rcx = (u32)(M8((r9 + r10 + 0x81)));
  { u8 a_ = M8((rdi + r10 + 0x82)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b73a1;
  rcx = (s64)(s32)(u32)rax;
  rdx = rcx * (u64)0xc8ull;
  rdx = rdx + r10;
  M64((rdi + r10 + 0x98)) = (u64)(rdx);
L_1801b73a1:;
  rax = (u32)((u32)rax + 1);
  r8 = r8 + 1;
  r9 = r9 + (u64)0xc8ull;
  { u32 a_ = (u32)rax, b_ = M32((r11 + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b7370;
L_1801b73b3:;
  rcx = (u32)(M32((r11 + 0x20)));
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + 1;
  rdi = rdi + (u64)0xc8ull;
  { u32 a_ = (u32)rsi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b7340;
  rbx = M64((rsp + 0x10));
  rdi = M64((rsp + 0x18));
  rbp = M64((rsp + 0x20));
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801b73dc:;
  rbx = M64((rsp + 0x10));
  rdi = M64((rsp + 0x18));
  rax = (s64)(s32)(u32)rsi;
  rcx = rax * (u64)0xc8ull;
  rax = M64((r11 + 0x8));
  M64((rcx + rax + 0x98)) = (u64)(rbp);
L_1801b73fc:;
  rbp = M64((rsp + 0x20));
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b7310)

// FUNCTION: MAIN 0x1801b7410
extern "C" __declspec(safebuffers) void FUN_1801b7410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  M8((rsp + 0x18)) = (u8)((u8)r8);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rbp = rdx;
  rdi = rcx;
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b748a;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (u32)((u32)rbx);
L_1801b7440:;
  rcx = M64((rdi + 0x8));
  rax = (s64)(s32)(u32)rbx;
  rdx = rax * (u64)0xc8ull;
  rax = (rcx + rdx);
  { u64 a_ = rbp, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b7477;
  { u64 a_ = rbp, b_ = M64((rsi + rcx + 0x98)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b7477;
  M8((rbp + 0x7e)) = (u8)((u8)r8);
  rcx = rdi;
  rdx = rdx + M64((rdi + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rsp + 0x40)));
L_1801b7477:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0xc8ull;
  { u32 a_ = (u32)rbx, b_ = M32((rdi + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b7440;
  rsi = M64((rsp + 0x30));
L_1801b748a:;
  rbx = M64((rsp + 0x38));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b7410)

// FUNCTION: MAIN 0x1801b7600
extern "C" __declspec(safebuffers) void FUN_1801b7600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  M16((rsp + 0x18)) = (u16)((u16)r8);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rbp = rdx;
  rsi = rcx;
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b7686;
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)rbx);
L_1801b7630:;
  rcx = M64((rsi + 0x8));
  rax = (s64)(s32)(u32)rbx;
  rdx = rax * (u64)0xc8ull;
  rax = (rcx + rdx);
  { u64 a_ = rbp, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b7673;
  { u64 a_ = rbp, b_ = M64((rdi + rcx + 0x98)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b7673;
  rax = (u32)((u16)r8);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x28)), xmm0);
  rdx = rdx + M64((rsi + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rsp + 0x40)));
L_1801b7673:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + (u64)0xc8ull;
  { u32 a_ = (u32)rbx, b_ = M32((rsi + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b7630;
  rdi = M64((rsp + 0x30));
L_1801b7686:;
  rbx = M64((rsp + 0x38));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b7600)

// FUNCTION: MAIN 0x1801b77a0
extern "C" __declspec(safebuffers) void FUN_1801b77a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  M8((rsp + 0x18)) = (u8)((u8)r8);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r10 = (u32)((u8)r8);
  rbp = rdx;
  rdi = rcx;
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b786d;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (u32)((u32)rbx);
L_1801b77d0:;
  r8 = M64((rdi + 0x8));
  rax = (s64)(s32)(u32)rbx;
  r9 = rax * (u64)0xc8ull;
  rax = (r8 + r9);
  { u64 a_ = rbp, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b7856;
  { u64 a_ = rbp, b_ = M64((rsi + r8 + 0x98)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b7856;
  { u8 a_ = (u8)r10, b_ = (u8)r10; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b7820;
L_1801b7800:;
  rdx = (u32)(M32((rsi + r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b7800;
  goto L_1801b783d;
L_1801b7820:;
  rdx = (u32)(M32((rsi + r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffdfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b7820;
L_1801b783d:;
  rdx = M64((rdi + 0x8));
  r8 = (u32)((u8)r10);
  rdx = rdx + r9;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b77a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)(M8((rsp + 0x40)));
L_1801b7856:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0xc8ull;
  { u32 a_ = (u32)rbx, b_ = M32((rdi + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b77d0;
  rsi = M64((rsp + 0x30));
L_1801b786d:;
  rbx = M64((rsp + 0x38));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b77a0)

// FUNCTION: MAIN 0x1801b8260
extern "C" __declspec(safebuffers) void FUN_1801b8260_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  { u8 a_ = M8((rcx + 0x2e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1801b8547;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b8547;
  { u8 a_ = M8((rcx + 0x2d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b8547;
  { u64 a_ = M64((rcx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b8547;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b82bd;
  rax = (u32)(M32((rcx + 0x28)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b82bd;
  rax = (u32)((u32)rax + (u32)0xffffffddu);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801b8547;
L_1801b82bd:;
  M64((rsp + 0xf0)) = (u64)(rbx);
  rcx = (rsp + 0x20);
  M64((rsp + 0xf8)) = (u64)(rbp);
  M64((rsp + 0x100)) = (u64)(rsi);
  M64((rsp + 0xd8)) = (u64)(r14);
  M64((rsp + 0xd0)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm11);
  M16((rsp + 0x5c)) = (u16)((u16)r15);
  M32((rsp + 0x58)) = (u32)((u32)r15);
  M32((rsp + 0x60)) = (u32)((u32)r15);
  M32((rsp + 0x64)) = (u32)((u32)0x1u);
  M32((rsp + 0x68)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b8393;
  rdx = (u32)((r15 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((r15 + 0x3));
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  rdx = (u32)((r15 + 0x3));
  r8 = rax;
  r9 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((r15 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  M64((rcx + 0x10)) = (u64)(rax);
L_1801b8393:;
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  r14 = (u32)((u32)0x4u);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067904c));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679054));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679044));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180679058));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679048));
L_1801b83f0:;
  rbp = (u32)((u32)r15);
  { u32 a_ = M32((rdi + 0x20)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b84e1;
  rsi = r15;
L_1801b8400:;
  rbx = M64((rdi + 0x8));
  { u64 a_ = rbx, b_ = rsi; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  if (zf) goto L_1801b84cf;
  { u32 a_ = M32((rbx + 0xa8)), b_ = (u32)0x28000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b84cf;
  rax = (u32)((s32)(s8)M8((rbx + 0x7e)));
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b84cf;
  { u8 a_ = M8((rbx + 0xa8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b846c;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0x3c)));
  if (zf) goto L_1801b8451;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801b84cf;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1801b845b;
L_1801b8451:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801b84cf;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_1801b845b:;
  if (!(cf | zf)) goto L_1801b84cf;
  xmm0 = _mm_load_ss(MF((rbx + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801b84cf;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801b84cf;
L_1801b846c:;
  rdx = (u32)(M32((rbx + 0xb8)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b8483;
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801b8483:;
  rcx = (u32)(M8((rbx + 0x84)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801b84bf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801b84b2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (rsp + 0x20);
  rcx = rdi;
  r8 = rbx;
  if (zf) goto L_1801b84ab;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801b84cf;
L_1801b84ab:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3c60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801b84cf;
L_1801b84b2:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801b84cf;
L_1801b84bf:;
  r8 = rbx;
  rdx = (rsp + 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801b84cf:;
  rbp = (u32)((u32)rbp + 1);
  rsi = rsi + (u64)0xc8ull;
  { u32 a_ = (u32)rbp, b_ = M32((rdi + 0x20)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b8400;
L_1801b84e1:;
  r14 = (u32)((u32)r14 - 1);
  { u32 a_ = (u32)r14, b_ = (u32)0xfffffffcu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b83f0;
  xmm11 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  r15 = M64((rsp + 0xd0));
  r14 = M64((rsp + 0xd8));
  rsi = M64((rsp + 0x100));
  rbp = M64((rsp + 0xf8));
  rbx = M64((rsp + 0xf0));
L_1801b8547:;
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b8260)

// FUNCTION: MAIN 0x1801b8e00
extern "C" __declspec(safebuffers) void FUN_1801b8e00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rcx;
  { u32 a_ = M32((rcx + 0x40)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801b8e6b;
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u32)((u32)0xf07u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = rcx;
L_1801b8e30:;
  rdx = (u32)(M32((rsi)));
  rcx = rbx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x27eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b8e4e;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b8e4e;
  r8 = (u32)((u32)0x1u);
  goto L_1801b8e51;
L_1801b8e4e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1801b8e51:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = M32((rbx + 0x40)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801b8e30;
  rsi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
L_1801b8e6b:;
  rax = (u64)0xffff0000ffffull;
  M64((rbx)) = (u64)(rax);
  M64((rbx + 0x8)) = (u64)(rax);
  M64((rbx + 0x10)) = (u64)(rax);
  M64((rbx + 0x18)) = (u64)(rax);
  M64((rbx + 0x20)) = (u64)(rax);
  M64((rbx + 0x28)) = (u64)(rax);
  M64((rbx + 0x30)) = (u64)(rax);
  M64((rbx + 0x38)) = (u64)(rax);
  M32((rbx + 0x40)) = (u32)((u32)0x0u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b8e00)

// FUNCTION: MAIN 0x1801b8ef0
extern "C" __declspec(safebuffers) void FUN_1801b8ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((rdx - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801b8f31;
  r9 = (s64)(s32)M32((rcx + 0x40));
  { u32 a_ = (u32)r9, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801b8f31;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_180679061;
L_1801b8f11:;
  { u8 a_ = (u8)rdx, b_ = M8((rax - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b8f1b;
  { u8 a_ = M8((rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801b8f2a;
L_1801b8f1b:;
  r8 = (u32)((u32)r8 + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)r8, b_ = (u32)0x47u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801b8f31;
  goto L_1801b8f11;
L_1801b8f2a:;
  M32((rcx + r9 * 4)) = (u32)((u32)rdx);
  M32((rcx + 0x40)) = (u32)(M32((rcx + 0x40)) + 1);
L_1801b8f31:;
  LIFT_RET
}
LIFT_STUB(FUN_1801b8ef0)

// FUNCTION: MAIN 0x1801b8f40
extern "C" __declspec(safebuffers) void FUN_1801b8f40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b9024;
  rax = (u32)((rdx - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801b9024;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180679061;
L_1801b8f70:;
  { u8 a_ = (u8)rdx, b_ = M8((rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b8f7f;
  rax = (u32)(M8((rcx)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7fu);
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b8f92;
L_1801b8f7f:;
  r9 = (u32)((u32)r9 + 1);
  rcx = rcx + (u64)0x2ull;
  { u32 a_ = (u32)r9, b_ = (u32)0x47u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801b9024;
  goto L_1801b8f70;
L_1801b8f92:;
  rax = (u32)((u32)r9);
  rdx = (u64)ext::DAT_180b217d4;
  rcx = (u32)((u32)r9);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r8 = (rdx + rax * 4);
L_1801b8fc0:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b8fc0;
  { u32 a_ = M32((u64)ext::DAT_180b217d4), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b9024;
  { u32 a_ = M32((u64)ext::DAT_180b217d8), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b9024;
  { u32 a_ = M32((u64)ext::DAT_180b217dc), b_ = (u32)0xfe000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b9024;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  rcx = rax;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((r9 + 0x2));
  r8 = (u32)((r9 + 0x2a));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801b9024:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801b8f40)

// FUNCTION: MAIN 0x1801b91f0
extern "C" __declspec(safebuffers) void FUN_1801b91f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  r11 = (u32)((u32)r11 ^ (u32)r11);
  rbx = (u32)((u32)0xffffu);
  { u16 a_ = M16((u64)ext::DAT_18079ba32), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b92a8;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u64)ext::DAT_18079ba38;
L_1801b9220:;
  r8 = (u32)(M32((rdx - 0x4)));
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b9292;
  rcx = (u32)((u16)r8);
  r9 = (u32)((u32)r8);
  r8 = (u32)((u32)rcx);
  { u64 a_ = r9; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r9 = r_; }
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r10 = (r8 + r9 * 8);
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((rax + r10 * 4 + 0x35c)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801b9292;
  r8 = (u32)(M32((rdx)));
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b928b;
  rcx = (u32)((u16)r8);
  r9 = (u32)((u32)r8);
  r8 = (u32)((u32)rcx);
  { u64 a_ = r9; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r9 = r_; }
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r10 = (r8 + r9 * 8);
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((rax + r10 * 4 + 0x35c)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b9292;
L_1801b928b:;
  rcx = (u32)((u32)0x1u);
  goto L_1801b9294;
L_1801b9292:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_1801b9294:;
  rdx = rdx + (u64)0xcull;
  rcx = (u32)((u8)rcx);
  r11 = (u32)((u32)r11 + (u32)rcx);
  { u16 a_ = M16((rdx - 0x6)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801b9220;
L_1801b92a8:;
  rbx = M64((rsp + 0x8));
  rax = (u32)((u32)r11);
  LIFT_RET
}
LIFT_STUB(FUN_1801b91f0)

// FUNCTION: MAIN 0x1801b9390
extern "C" __declspec(safebuffers) void FUN_1801b9390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x30ull;
  r14 = rcx;
  rsi = (u32)((u32)r9);
  rcx = (rsp + 0x20);
  rbx = r8;
  rdi = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (rsp + 0x20);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x2c)));
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  M32((r14)) = (u32)((u32)rax);
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  M32((r14 + 0x4)) = (u32)((u32)rax);
  xmm0 = _mm_div_ss(xmm0, xmm1);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801b941c;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
L_1801b941c:;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rdi = M64((rsp + 0x50));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((r14 + 0x8)) = (u32)((u32)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M32((r14 + 0xc)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b9390)

// FUNCTION: MAIN 0x1801b94c0
extern "C" __declspec(safebuffers) void FUN_1801b94c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rax = (u32)(M8((rsp + 0x60)));
  M8((rsp + 0x28)) = (u8)((u8)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  xmm3 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801b94c0)

// FUNCTION: MAIN 0x1801b9980
extern "C" __declspec(safebuffers) void FUN_1801b9980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rdi = rcx;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = r8;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = rdx;
  xmm6 = xmm3;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0x6)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm5 = _mm_load_ss(MF((rsi + 0x4)));
  xmm0 = xmm1;
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x8)));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0xa)));
  xmm4 = _mm_add_ss(xmm4, xmm6);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rsp + 0x90))));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rsp + 0x98))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801b9a94;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801b9a94;
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm2 = _mm_load_ss(MF((rsi)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801b9a94;
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801b9a94;
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm2 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801b9a94;
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801b9a94;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801b9a96;
L_1801b9a94:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801b9a96:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b9980)

// FUNCTION: MAIN 0x1801b9ab0
extern "C" __declspec(safebuffers) void FUN_1801b9ab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[736];
  u64 rsp = (u64)frame + 488;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x98);
  rsp = rsp - (u64)0x190ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm7);
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  _mm_storeu_ps(MF((rax - 0x48)), xmm10);
  _mm_storeu_ps(MF((rax - 0x58)), xmm11);
  _mm_storeu_ps(MF((rax - 0x68)), xmm12);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x20)) = (u64)(rax);
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rdi = rcx;
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rdx;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0x6)));
  rcx = (rbp - 0x60);
  xmm1 = _mm_loadu_ps(MF((rbx + 0x10)));
  xmm0 = _mm_loadu_ps(MF((rbx)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rbx + 0x20)));
  _mm_store_ss(MF((rsp + 0x70)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0xa)));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  M32((rsp + 0x7c)) = (u32)((u32)0x3f800000u);
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  xmm7 = xmm9;
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm7 = _mm_xor_ps(xmm7, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm8 = xmm11;
  xmm8 = _mm_xor_ps(xmm8, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm3 = xmm7;
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm1 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm10;
  rcx = (rbp - 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm10;
  rcx = (rbp - 0x40);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm10;
  rcx = (rbp - 0x30);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_xor_ps(xmm10, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp - 0x20);
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm3 = xmm7;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm10;
  rcx = (rbp - 0x10);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm10;
  rcx = (rbp);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm10;
  rcx = (rbp + 0x10);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (u64)ext::DAT_180b66260;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x20);
  rbx = (u32)((u32)rax);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x10);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rdx = (u32)((u32)rdx & (u32)rbx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x208208u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x208208u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b9dcf;
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x104104u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x104104u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b9dcf;
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax & (u32)0x82082u);
  { u32 a_ = (u32)rax, b_ = (u32)0x82082u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b9dcf;
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax & (u32)0x41041u);
  { u32 a_ = (u32)rax, b_ = (u32)0x41041u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b9dcf;
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax & (u32)0x820820u);
  { u32 a_ = (u32)rax, b_ = (u32)0x820820u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b9dcf;
  rdx = (u32)((u32)rdx & (u32)0x410410u);
  { u32 a_ = (u32)rdx, b_ = (u32)0x410410u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801b9dcf;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801b9dd1;
L_1801b9dcf:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801b9dd1:;
  rcx = M64((rbp + 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x190);
  rbx = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801b9ab0)

// FUNCTION: MAIN 0x1801ba350
extern "C" __declspec(safebuffers) void FUN_1801ba350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[768];
  u64 rsp = (u64)frame + 520;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0xb8);
  rsp = rsp - (u64)0x190ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x30)) = (u64)(rax);
  rbx = rcx;
  rsi = rdx;
  rcx = M64((rcx + 0x90));
  xmm6 = xmm2;
  rdx = M64((rcx + 0x100));
  r8 = (rcx + 0x10);
  xmm7 = _mm_load_ss(MF((rcx + 0x80)));
  rdx = rdx + (u64)0x50ull;
  xmm8 = _mm_load_ss(MF((rcx + 0x84)));
  xmm9 = _mm_load_ss(MF((rcx + 0x88)));
  rcx = rcx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x90));
  rax = (u32)(M32((rcx + 0x110)));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ba44c;
  M32((rcx + 0x110)) = (u32)(M32((rcx + 0x110)) & (u32)0xffffffbfu);
  rax = M64((rbx + 0x90));
  rcx = (u32)(M32((rax + 0x80)));
  M32((rbx + 0x40)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x90));
  xmm0 = _mm_load_ss(MF((rax + 0x84)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x70))));
  _mm_store_ss(MF((rbx + 0x44)), xmm0);
  rax = M64((rbx + 0x90));
  rcx = (u32)(M32((rax + 0x88)));
  M32((rbx + 0x48)) = (u32)((u32)rcx);
  rcx = rbx;
  rdx = M64((rbx + 0x90));
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x6c)) = (u32)((u32)0x3f800000u);
  M64((rbx + 0x60)) = (u64)(rax);
  M32((rbx + 0x68)) = (u32)((u32)rax);
L_1801ba44c:;
  rdx = M64((rbx + 0x90));
  rcx = (rbp - 0x50);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = rbx;
  xmm0 = _mm_load_ss(MF((rdx + 0x80)));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm1 = _mm_load_ss(MF((rdx + 0x84)));
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  xmm0 = _mm_load_ss(MF((rdx + 0x88)));
  rdx = rdx + (u64)0x50ull;
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  M32((rsp + 0x6c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x40);
  rdx = (rbp - 0x50);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x90));
  rcx = rbx;
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x90));
  rax = (u32)(M32((rcx + 0x110)));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ba51e;
  M32((rcx + 0x110)) = (u32)(M32((rcx + 0x110)) & (u32)0xffffffdfu);
  xmm0 = _mm_load_ss(MF((rbx + 0x40)));
  xmm1 = _mm_load_ss(MF((rbx + 0x44)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x60))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x64))));
  _mm_store_ss(MF((rbx + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  _mm_store_ss(MF((rbx + 0x44)), xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x68))));
  _mm_store_ss(MF((rbx + 0x48)), xmm0);
L_1801ba51e:;
  rax = (u32)(M32((rbx + 0x40)));
  r8 = (rsp + 0x60);
  M32((rbx + 0x50)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1808909c0;
  rax = (u32)(M32((rbx + 0x44)));
  rdx = (u32)((u32)0x6u);
  M32((rbx + 0x54)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x48)));
  M32((rbx + 0x58)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x4c)));
  M32((rbx + 0x5c)) = (u32)((u32)rax);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x74))));
  xmm0 = _mm_load_ss(MF((rbx + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ba61a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm3 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm0;
  rcx = (rbp - 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x80)));
  xmm1 = _mm_load_ss(MF((rbp - 0x78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x68))));
  _mm_store_ss(MF((rbx + 0x60)), xmm0);
  _mm_store_ss(MF((rbx + 0x68)), xmm1);
L_1801ba61a:;
  r8 = (rbx + 0x60);
  rdx = (rbx + 0x40);
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  M32((rbx + 0x4c)) = (u32)((u32)0x3f800000u);
  rdx = (rbx + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  xmm9 = xmm0;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x7c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806775e4));
  if ((cf | zf)) goto L_1801ba78c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801ba6ff;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679338)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801ba6ff;
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ba727;
L_1801ba6ff:;
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
L_1801ba727:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180679340));
  r8 = (rbp - 0x70);
  xmm3 = _mm_load_ss(MF((rbx + 0x7c)));
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x50);
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x4c)) = (u32)((u32)0x3f800000u);
L_1801ba78c:;
  r8 = (rsp + 0x60);
  rdx = (rbx + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x70)));
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  xmm3 = _mm_load_ss(MF((rbx + 0x70)));
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ba80d;
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x70)));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x60);
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ba80d:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ba851;
  rdx = rsi;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x40);
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ba840;
  _mm_store_ss(MF((rbp - 0x78)), xmm6);
L_1801ba840:;
  r8 = (rbp - 0x80);
  rdx = rsi;
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ba851:;
  rdx = M64((rbx + 0x90));
  r8 = (rsp + 0x40);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180679350));
  rcx = (rsp + 0x40);
  rdx = rdx + (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rbx + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0x84)));
  xmm6 = _mm_min_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x88)), xmm6);
  if ((cf | zf)) goto L_1801ba95a;
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180679340));
  r8 = (rbp - 0x70);
  xmm3 = xmm6;
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x90));
  rdx = (rbp - 0x50);
  rcx = rcx + (u64)0x50ull;
  r8 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x90));
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  _mm_store_ss(MF((rax + 0x80)), xmm0);
  rax = M64((rbx + 0x90));
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  _mm_store_ss(MF((rax + 0x84)), xmm1);
  rax = M64((rbx + 0x90));
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  _mm_store_ss(MF((rax + 0x88)), xmm0);
L_1801ba95a:;
  rdx = (rsp + 0x60);
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x90));
  r8 = (rsp + 0x70);
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  M32((rsp + 0x70)) = (u32)((u32)0x0u);
  rdx = rdx + (u64)0x50ull;
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  rcx = (rbx + 0x40);
  M32((rsp + 0x78)) = (u32)((u32)0x0u);
  M32((rsp + 0x7c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x50);
  rdx = (rbx + 0x40);
  rcx = (rbx + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rdx = (rbx + 0x60);
  rcx = (rbx + 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x78))));
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x6c)) = (u32)((u32)0x3f800000u);
  rcx = M64((rbp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x190);
  rbx = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ba350)

// FUNCTION: MAIN 0x1801baa20
extern "C" __declspec(safebuffers) void FUN_1801baa20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 536;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0xc8);
  rsp = rsp - (u64)0x1a0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x70)) = (u64)(rax);
  rbx = rcx;
  rsi = rdx;
  rcx = M64((rcx + 0x90));
  xmm6 = xmm2;
  rdx = M64((rcx + 0x100));
  r8 = (rcx + 0x10);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x80)));
  rdx = rdx + (u64)0x50ull;
  rcx = rcx + (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x90));
  rax = (u32)(M32((rcx + 0x110)));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801baaff;
  M32((rcx + 0x110)) = (u32)(M32((rcx + 0x110)) & (u32)0xffffffbfu);
  rax = M64((rbx + 0x90));
  rcx = (u32)(M32((rax + 0x80)));
  M32((rbx + 0x40)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x90));
  xmm0 = _mm_load_ss(MF((rax + 0x84)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x70))));
  _mm_store_ss(MF((rbx + 0x44)), xmm0);
  rax = M64((rbx + 0x90));
  rcx = (u32)(M32((rax + 0x88)));
  M32((rbx + 0x48)) = (u32)((u32)rcx);
  rcx = rbx;
  rdx = M64((rbx + 0x90));
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x6c)) = (u32)((u32)0x3f800000u);
  M64((rbx + 0x60)) = (u64)(rax);
  M32((rbx + 0x68)) = (u32)((u32)rax);
L_1801baaff:;
  rdx = M64((rbx + 0x90));
  rcx = (rbp - 0x60);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x80)));
  rdx = rdx + (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = rbx;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x40);
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x90));
  rax = (u32)(M32((rcx + 0x110)));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801babb6;
  M32((rcx + 0x110)) = (u32)(M32((rcx + 0x110)) & (u32)0xffffffdfu);
  xmm0 = _mm_load_ss(MF((rbx + 0x40)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_load_ss(MF((rbx + 0x44)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x54))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x60))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x64))));
  _mm_store_ss(MF((rbx + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  _mm_store_ss(MF((rbx + 0x44)), xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x68))));
  _mm_store_ss(MF((rbx + 0x48)), xmm0);
L_1801babb6:;
  rax = (u32)(M32((rbx + 0x40)));
  r8 = (rsp + 0x60);
  M32((rbx + 0x50)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1808909c0;
  rax = (u32)(M32((rbx + 0x44)));
  rdx = (u32)((u32)0x6u);
  M32((rbx + 0x54)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x48)));
  M32((rbx + 0x58)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x4c)));
  M32((rbx + 0x5c)) = (u32)((u32)rax);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x74))));
  xmm0 = _mm_load_ss(MF((rbx + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bacbd;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rcx = (rsp + 0x50);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm3 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm0;
  rcx = (rbp - 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x30);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x68))));
  _mm_store_ss(MF((rbx + 0x60)), xmm0);
  _mm_store_ss(MF((rbx + 0x68)), xmm1);
L_1801bacbd:;
  r8 = (rbx + 0x60);
  rdx = (rbx + 0x40);
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  {
    // F6: the pendulum moves v (+0x60, per 30 Hz frame) times the step: p += v s
    float s_ = F6LStep();
    if (s_ != 1.0f) {
      for (int i_ = 0; i_ < 3; ++i_)
        *(float *)MF((rbx + 0x40 + 4 * i_)) -= *(float *)MF((rbx + 0x60 + 4 * i_)) * (1.0f - s_);
    }
  }
  r8 = (rsp + 0x60);
  M32((rbx + 0x4c)) = (u32)((u32)0x3f800000u);
  rdx = (rbx + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = _mm_load_ss(MF((rbx + 0x70)));
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801bad57;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x70)));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801bad57:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bad9f;
  rdx = rsi;
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x40);
  rdx = (rbp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801bad8d;
  _mm_store_ss(MF((rsp + 0x58)), xmm6);
L_1801bad8d:;
  r8 = (rsp + 0x50);
  rdx = rsi;
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801bad9f:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180679350));
  r8 = (rsp + 0x70);
  rdx = (rbp - 0x60);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rbx + 0x40);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0x84)));
  xmm6 = _mm_min_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806775e4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x88)), xmm6);
  if ((cf | zf)) goto L_1801baea0;
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180679340));
  r8 = (rbp - 0x70);
  xmm3 = xmm6;
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x90));
  rdx = (rbp - 0x10);
  rcx = rcx + (u64)0x50ull;
  r8 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x90));
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  _mm_store_ss(MF((rax + 0x80)), xmm0);
  rax = M64((rbx + 0x90));
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  _mm_store_ss(MF((rax + 0x84)), xmm1);
  rax = M64((rbx + 0x90));
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  _mm_store_ss(MF((rax + 0x88)), xmm0);
L_1801baea0:;
  rdx = (rsp + 0x60);
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x90));
  rcx = (rbp - 0x60);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rdx = rdx + (u64)0x50ull;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  M32((rsp + 0x40)) = (u32)((u32)0x0u);
  M32((rsp + 0x48)) = (u32)((u32)0x0u);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x60);
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x50);
  rdx = (rbx + 0x40);
  rcx = (rbx + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rdx = (rbx + 0x60);
  rcx = (rbx + 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x78))));
  // F6: v = (p - p_prev) / s (back to per 30 Hz frame) damped by k^s
  xmm2 = (F6LStep() == 1.0f) ? xmm0 : _mm_set_ss(F6LPowS(_mm_cvtss_f32(xmm0)) / F6LStep());
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x6c)) = (u32)((u32)0x3f800000u);
  rcx = M64((rbp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x1a0);
  rbx = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801baa20)

// FUNCTION: MAIN 0x1801bb480
extern "C" __declspec(safebuffers) void FUN_1801bb480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0xc8ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x80)) = (u64)(rax);
  xmm4 = _mm_loadu_ps(MF((u64)ext::DAT_1806793a0));
  rcx = (rsp + 0x30);
  xmm7 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm4);
  xmm4 = _mm_loadu_ps(MF((u64)ext::DAT_180679370));
  xmm6 = xmm1;
  xmm8 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm4);
  xmm3 = xmm0;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180679390));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  xmm2 = xmm3;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180679380));
  xmm1 = xmm3;
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm2 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x3c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsp + 0xf0))));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  rcx = M64((rsp + 0x80));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xc8);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x18)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x28)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x38)));
  rsp = r11;
  LIFT_RET
}
LIFT_STUB(FUN_1801bb480)

// FUNCTION: MAIN 0x1801bb770
extern "C" __declspec(safebuffers) void FUN_1801bb770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8, b_ = (u32)0x168u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801bb785;
  r8 = (u32)((u32)r8 + (u32)0xfffffe98u);
  goto L_1801bb791;
L_1801bb785:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801bb791;
  r8 = (u32)((u32)r8 + (u32)0x168u);
L_1801bb791:;
  { u32 a_ = (u32)r8, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801bb7b6;
  r9 = (u32)((u32)r9 - (u32)rcx);
  r9 = (u32)((u32)r9 * (u32)r8);
L_1801bb79e:;
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r9; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r9);
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  rax = (u32)((u32)rax + (u32)rcx);
  LIFT_RET
L_1801bb7b6:;
  { u32 a_ = (u32)r8, b_ = (u32)0xb4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801bb7c3;
  rax = (u32)((u32)r9);
  LIFT_RET
L_1801bb7c3:;
  rax = (u32)((u32)0xf0u);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801bb7d9;
  r9 = (u32)((u32)r9 - (u32)rcx);
  rax = (u32)((u32)rax - (u32)r8);
  r9 = (u32)((u32)r9 * (u32)rax);
  goto L_1801bb79e;
L_1801bb7d9:;
  rax = (u32)((u32)rcx);
  LIFT_RET
}
LIFT_STUB(FUN_1801bb770)

// FUNCTION: MAIN 0x1801bba70
extern "C" __declspec(safebuffers) void FUN_1801bba70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rcx = (rax - 0x58);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rdi = (u32)((u32)r9);
  rsi = r8;
  rbp = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x10);
  r8 = rbx;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x10);
  r8 = rbp;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm5 = _mm_load_ss(MF((rsp + 0x34)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm6 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = xmm5;
  xmm4 = _mm_load_ss(MF((rsp + 0x24)));
  xmm1 = xmm6;
  xmm7 = _mm_load_ss(MF((rsp + 0x20)));
  xmm2 = _mm_load_ss(MF((rbp + 0x4)));
  xmm3 = _mm_load_ss(MF((rbp)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rbx + 0x4))));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rbx))));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801bbb23;
  if (zf) goto L_1801bbc05;
L_1801bbb23:;
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  xmm7 = _mm_mul_ss(xmm7, xmm2);
  xmm5 = _mm_mul_ss(xmm5, xmm3);
  xmm4 = _mm_mul_ss(xmm4, xmm3);
  xmm6 = _mm_sub_ss(xmm6, xmm5);
  xmm7 = _mm_sub_ss(xmm7, xmm4);
  xmm6 = _mm_div_ss(xmm6, xmm1);
  xmm7 = _mm_div_ss(xmm7, xmm1);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = rbp;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bbba5;
  rax = (u32)(M32((rsp + 0xa0)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bbba1;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bbc05;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801bbc05;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801bbc05;
L_1801bbba1:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801bbc07;
L_1801bbba5:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bbc05;
  rax = (u32)(M32((rsp + 0xa0)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bbbf2;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801bbc05;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801bbc05;
  xmm2 = xmm6;
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = rbx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rdi);
  goto L_1801bbc07;
L_1801bbbf2:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bbc05;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801bbc05;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1801bbc05:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801bbc07:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bba70)

// FUNCTION: MAIN 0x1801bbea0
extern "C" __declspec(safebuffers) void FUN_1801bbea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r14);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rbp - 0x59);
  rsi = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x10);
  rdx = rdi;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x20);
  rdx = (rdi + 0x10);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x10);
  rdx = rsi;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x49);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801bbf9f;
L_1801bbf9b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801bc01c;
L_1801bbf9f:;
  r8 = (rdi + 0x20);
  rdx = rsi;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x9);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801bbf9b;
  r8 = rdi;
  rdx = (rdi + 0x20);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rcx = (rbp + 0x27);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x17);
  rdx = (rbp + 0x27);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x37);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)((cf | zf)));
L_1801bc01c:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  r14 = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bbea0)

// FUNCTION: MAIN 0x1801bc040
extern "C" __declspec(safebuffers) void FUN_1801bc040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x90ull;
  xmm1 = _mm_load_ss(MF((rdx)));
  xmm4 = xmm3;
  xmm2 = _mm_load_ss(MF((rcx + 0x4)));
  rbx = r8;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  xmm8 = xmm2;
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rdx + 0x4))));
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm9 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  xmm10 = _mm_load_ss(MF((rcx)));
  xmm3 = xmm8;
  xmm9 = _mm_sub_ss(xmm9, xmm10);
  xmm3 = _mm_mul_ss(xmm3, xmm8);
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((rdx + 0x4))));
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  xmm11 = xmm3;
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  xmm0 = xmm9;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r8 + 0x4))));
  xmm10 = _mm_sub_ss(xmm10, xmm1);
  xmm1 = xmm8;
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r8))));
  xmm2 = xmm9;
  xmm2 = _mm_mul_ss(xmm2, xmm9);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm11 = _mm_add_ss(xmm11, xmm2);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm10 = _mm_add_ss(xmm10, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = xmm10;
  xmm6 = xmm10;
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  xmm7 = xmm10;
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  xmm0 = xmm1;
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm12 = xmm6;
  xmm12 = _mm_mul_ss(xmm12, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  xmm5 = xmm7;
  xmm5 = _mm_mul_ss(xmm5, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  xmm12 = _mm_sub_ss(xmm12, xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm5 = _mm_sub_ss(xmm5, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801bc2ad;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801bc2ad;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  M64((rax + 0x8)) = (u64)(rdi);
  if (pf) goto L_1801bc15e;
  if (!zf) goto L_1801bc15e;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801bc15e;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  if (zf) goto L_1801bc161;
L_1801bc15e:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x2u);
L_1801bc161:;
  xmm1 = DP(_mm_cvtps_pd(xmm9));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm3 = _mm_cvtpd_ps(PD(xmm1));
  xmm1 = DP(_mm_cvtps_pd(xmm8));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801bc1f8;
  xmm0 = xmm12;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0xc0));
  xmm1 = xmm0;
  rcx = M64((rsp + 0xc8));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm2 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm6 = _mm_xor_ps(xmm6, xmm0);
  xmm6 = _mm_sub_ss(xmm6, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm11);
  xmm6 = _mm_div_ss(xmm6, xmm11);
  _mm_store_ss(MF((rax)), xmm1);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm10);
  xmm1 = _mm_div_ss(xmm1, xmm9);
  xmm1 = _mm_xor_ps(xmm1, xmm0);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  _mm_store_ss(MF((rcx)), xmm6);
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  xmm6 = _mm_add_ss(xmm6, xmm10);
  xmm6 = _mm_div_ss(xmm6, xmm9);
  xmm6 = _mm_xor_ps(xmm6, xmm0);
  _mm_store_ss(MF((rcx + 0x4)), xmm6);
  goto L_1801bc269;
L_1801bc1f8:;
  xmm0 = xmm5;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0xc0));
  xmm1 = xmm0;
  rcx = M64((rsp + 0xc8));
  xmm1 = _mm_sub_ss(xmm1, xmm7);
  xmm2 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm7 = _mm_xor_ps(xmm7, xmm0);
  xmm7 = _mm_sub_ss(xmm7, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm11);
  xmm7 = _mm_div_ss(xmm7, xmm11);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm1 = _mm_add_ss(xmm1, xmm10);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  xmm1 = _mm_xor_ps(xmm1, xmm0);
  _mm_store_ss(MF((rax)), xmm1);
  _mm_store_ss(MF((rcx + 0x4)), xmm7);
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  xmm7 = _mm_add_ss(xmm7, xmm10);
  xmm7 = _mm_div_ss(xmm7, xmm8);
  xmm7 = _mm_xor_ps(xmm7, xmm0);
  _mm_store_ss(MF((rcx)), xmm7);
L_1801bc269:;
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = (u32)((u8)rdi);
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx))));
  rdi = M64((rsp + 0xa0));
  _mm_store_ss(MF((rcx)), xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  goto L_1801bc2af;
L_1801bc2ad:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801bc2af:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  rsp = r11;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bc040)

// FUNCTION: MAIN 0x1801bc510
extern "C" __declspec(safebuffers) void FUN_1801bc510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = r8;
  xmm6 = _mm_load_ss(MF((r9)));
  rdi = rdx;
  xmm0 = xmm6;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rsp + 0x20);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x30);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = rsi;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rax = rsi;
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bc510)

// FUNCTION: MAIN 0x1801bc5b0
extern "C" __declspec(safebuffers) void FUN_1801bc5b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)(M32((u64)ext::DAT_18079bea0));
  r9 = (u64)ext::DAT_1809a7c80;
  { u32 a_ = (u32)rdx, b_ = (u32)0x270u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801bc6ca;
  { u32 a_ = (u32)rdx, b_ = (u32)0x271u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bc61e;
  M32((u64)ext::DAT_1809a7c80) = (u32)((u32)0x1571u);
  r8 = (u32)((u32)0x1u);
L_1801bc5f0:;
  rax = (u32)((r8 - 0x1));
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)(M32((r9 + rcx * 4)));
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx ^ (u32)rax);
  rax = (s64)(s32)(u32)r8;
  rdx = (u32)((u32)rcx * (u32)0x6c078965u);
  rdx = (u32)((u32)rdx + (u32)r8);
  r8 = (u32)((u32)r8 + 1);
  M32((r9 + rax * 4)) = (u32)((u32)rdx);
  { u32 a_ = (u32)r8, b_ = (u32)0x270u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801bc5f0;
L_1801bc61e:;
  r8 = r9;
  r10 = (u64)ext::DAT_18079bea8;
  rdx = (u64)ext::DAT_1809a800c;
L_1801bc630:;
  rcx = (u32)(M32((r8 + 0x4)));
  rcx = (u32)((u32)rcx ^ M32((r8)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rcx = (u32)((u32)rcx ^ M32((r8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x1u);
  rax = (u32)(M32((r10 + rax * 4)));
  rax = (u32)((u32)rax ^ (u32)rcx);
  rax = (u32)((u32)rax ^ M32((r8 + 0x634)));
  M32((r8)) = (u32)((u32)rax);
  r8 = r8 + (u64)0x4ull;
  { u64 a_ = r8, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801bc630;
  r8 = (u64)ext::DAT_1809a863c;
L_1801bc670:;
  rcx = (u32)(M32((rdx + 0x4)));
  rcx = (u32)((u32)rcx ^ M32((rdx)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rcx = (u32)((u32)rcx ^ M32((rdx)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x1u);
  rax = (u32)(M32((r10 + rax * 4)));
  rax = (u32)((u32)rax ^ (u32)rcx);
  rax = (u32)((u32)rax ^ M32((rdx - 0x38c)));
  M32((rdx)) = (u32)((u32)rax);
  rdx = rdx + (u64)0x4ull;
  { u64 a_ = rdx, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801bc670;
  rcx = (u32)(M32((u64)ext::DAT_1809a863c));
  rcx = (u32)((u32)rcx ^ M32((u64)ext::DAT_1809a7c80));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rcx = (u32)((u32)rcx ^ M32((u64)ext::DAT_1809a863c));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x1u);
  rax = (u32)(M32((r10 + rax * 4)));
  rax = (u32)((u32)rax ^ (u32)rcx);
  rax = (u32)((u32)rax ^ M32((u64)ext::DAT_1809a82b0));
  M32((u64)ext::DAT_1809a863c) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1801bc6ca:;
  rax = (s64)(s32)(u32)rdx;
  rdx = (u32)((u32)rdx + 1);
  M32((u64)ext::DAT_18079bea0) = (u32)((u32)rdx);
  rcx = (u32)(M32((r9 + rax * 4)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx ^ (u32)rax);
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0xff3a58adu);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx ^ (u32)rax);
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0xffffdf8cu);
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx ^ (u32)rax);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax ^ (u32)rcx);
  LIFT_RET
}
LIFT_STUB(FUN_1801bc5b0)

// FUNCTION: MAIN 0x1801bc720
extern "C" __declspec(safebuffers) void FUN_1801bc720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rbx = (u32)((u32)rdx);
  M32((u64)ext::DAT_1809a7c80) = (u32)((u32)0x12bd6aau);
  rdi = rcx;
  rsi = (u64)ext::DAT_1809a7c80;
  r9 = (u32)((u32)0x1u);
  rbp = (u32)((u32)0x270u);
L_1801bc760:;
  rax = (u32)((r9 - 0x1));
  r8 = (s64)(s32)(u32)rax;
  rax = (s64)(s32)(u32)r9;
  rdx = (u32)(M32((rsi + r8 * 4)));
  { u32 a_ = (u32)rdx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rdx = (u32)((u32)rdx ^ M32((rsi + r8 * 4)));
  rcx = (u32)((u32)rdx * (u32)0x6c078965u);
  rcx = (u32)((u32)rcx + (u32)r9);
  r9 = (u32)((u32)r9 + 1);
  M32((rsi + rax * 4)) = (u32)((u32)rcx);
  { u32 a_ = (u32)r9, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801bc760;
  r10 = (u32)((u32)r10 ^ (u32)r10);
  M32((u64)ext::DAT_18079bea0) = (u32)((u32)r9);
  { u32 a_ = (u32)rbx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  r9 = (u32)((u32)rbx);
  rax = (u32)((u32)0x1u);
  r9 = (u32)(cf ? (u32)rbp : (u32)r9);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bc80f;
  r11 = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1801bc7b0:;
  rcx = (u32)(M32((rsi + r11 * 4 - 0x4)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx ^ M32((rsi + r11 * 4 - 0x4)));
  rdx = (u32)((u32)rcx * (u32)0x19660du);
  rcx = (u32)((r10 + 0x1));
  rdx = (u32)((u32)rdx ^ M32((rsi + r11 * 4)));
  rdx = (u32)((u32)rdx + M32((rdi + r8 * 4)));
  rdx = (u32)((u32)rdx + (u32)r10);
  M32((rsi + r11 * 4)) = (u32)((u32)rdx);
  r11 = r11 + 1;
  rdx = (r8 + 0x1);
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801bc7f7;
  rax = (u32)(M32((u64)ext::DAT_1809a863c));
  M32((u64)ext::DAT_1809a7c80) = (u32)((u32)rax);
  rax = (u32)((u32)0x1u);
  r11 = (u32)((u32)rax);
L_1801bc7f7:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  r8 = cf ? rdx : r8;
  r10 = (u32)((u32)r10 ^ (u32)r10);
  { u32 a_ = (u32)rcx, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  r10 = (u32)(cf ? (u32)rcx : (u32)r10);
  { u32 a_ = (u32)r9, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (!zf) goto L_1801bc7b0;
L_1801bc80f:;
  r9 = (u32)((u32)0x26fu);
  r8 = (s64)(s32)(u32)rax;
L_1801bc820:;
  rcx = (u32)(M32((rsi + r8 * 4 - 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx ^ M32((rsi + r8 * 4 - 0x4)));
  rdx = (u32)((u32)rcx * (u32)0x5d588b65u);
  rdx = (u32)((u32)rdx ^ M32((rsi + r8 * 4)));
  rdx = (u32)((u32)rdx - (u32)rax);
  rax = (u32)((u32)rax + 1);
  M32((rsi + r8 * 4)) = (u32)((u32)rdx);
  r8 = r8 + 1;
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801bc85a;
  rax = (u32)(M32((u64)ext::DAT_1809a863c));
  M32((u64)ext::DAT_1809a7c80) = (u32)((u32)rax);
  rax = (u32)((u32)0x1u);
  r8 = (u32)((u32)rax);
L_1801bc85a:;
  { u32 a_ = (u32)r9, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (!zf) goto L_1801bc820;
  rbx = M64((rsp + 0x8));
  rbp = M64((rsp + 0x10));
  rsi = M64((rsp + 0x18));
  rdi = M64((rsp + 0x20));
  M32((u64)ext::DAT_1809a7c80) = (u32)((u32)0x80000000u);
  LIFT_RET
}
LIFT_STUB(FUN_1801bc720)

// FUNCTION: MAIN 0x1801bccd0
extern "C" __declspec(safebuffers) void FUN_1801bccd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r11 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  rcx = (rax - 0x48);
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  rbx = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x10);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  xmm8 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  xmm9 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x8)));
  xmm1 = _mm_load_ss(MF((rbx)));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm2 = _mm_xor_ps(xmm2, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x14)));
  xmm7 = xmm0;
  xmm0 = _mm_load_ss(MF((rbx + 0x24)));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  xmm1 = _mm_div_ss(xmm1, xmm9);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x90);
  _mm_store_ss(MF((rdi + 0x4)), xmm7);
  rbx = M64((r11 + 0x10));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  _mm_store_ss(MF((rdi)), xmm0);
  M32((rdi + 0x8)) = (u32)((u32)0x0u);
  M32((rdi + 0xc)) = (u32)((u32)0x3f800000u);
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bccd0)

// FUNCTION: MAIN 0x1801bd530
extern "C" __declspec(safebuffers) void FUN_1801bd530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6ac14) * (u32)0x10dcdu);
  xmm3 = xmm0;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  M32((u64)ext::DAT_180b6ac14) = (u32)((u32)rax);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm2 = DP(_mm_cvtsi64_sd(PD(xmm2), (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax))));
  xmm2 = DP(_mm_mul_sd(PD(xmm2), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806793e0))))));
  xmm2 = DP(_mm_add_sd(PD(xmm2), PD(xmm2)));
  xmm0 = _mm_cvtpd_ps(PD(xmm2));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  LIFT_RET
}
LIFT_STUB(FUN_1801bd530)

// FUNCTION: MAIN 0x1801bd620
extern "C" __declspec(safebuffers) void FUN_1801bd620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = xmm0;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = xmm1;
  xmm8 = _mm_sub_ss(xmm8, xmm7);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm8 = _mm_add_ss(xmm8, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801bd620)

// FUNCTION: MAIN 0x1801bd680
extern "C" __declspec(safebuffers) void FUN_1801bd680_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, r8 = 0, rcx = 0, rdx = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((r8)) * (u32)0x19660du);
  xmm2 = xmm0;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  rax = (u32)((u32)rax + (u32)0x3c6ef35fu);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M32((r8)) = (u32)((u32)rax);
  rax = (u32)((u32)rax & (u32)0x7fffffu);
  rax = (u32)((u32)rax | (u32)0x3f800000u);
  M32((rsp + 0x8)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rsp + 0x8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  LIFT_RET
}
LIFT_STUB(FUN_1801bd680)

// FUNCTION: MAIN 0x1801bd860
extern "C" __declspec(safebuffers) void FUN_1801bd860_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  xmm1 = _mm_load_ss(MF((rdx + 0x8)));
  rbx = r8;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r8 + 0x8))));
  rsi = rdx;
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm7 = _mm_load_ss(MF((r8 + 0x4)));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rdx + 0x4))));
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm9 = _mm_load_ss(MF((r8)));
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  xmm0 = xmm9;
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  xmm11 = xmm3;
  xmm12 = _mm_load_ss(MF((rdx)));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((rdx + 0xc)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r8 + 0xc))));
  xmm7 = _mm_add_ss(xmm7, xmm1);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm7));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm8 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806793e8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801bd8fd;
  xmm0 = _mm_loadu_ps(MF((r8)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  goto L_1801bda02;
L_1801bd8fd:;
  xmm1 = xmm7;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = xmm6;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm10);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = xmm0;
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_sub_ss(xmm6, xmm11);
  xmm8 = xmm0;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  xmm0 = xmm6;
  if (cf) goto L_1801bd971;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, xmm11);
  xmm6 = _mm_div_ss(xmm6, xmm10);
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  xmm3 = _mm_div_ss(xmm3, xmm10);
  goto L_1801bd99b;
L_1801bd971:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, xmm11);
  xmm6 = _mm_div_ss(xmm6, xmm10);
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  xmm3 = _mm_div_ss(xmm3, xmm10);
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
L_1801bd99b:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm0 = xmm6;
  xmm12 = _mm_mul_ss(xmm12, xmm6);
  xmm2 = xmm6;
  xmm9 = _mm_mul_ss(xmm9, xmm3);
  xmm1 = xmm3;
  xmm9 = _mm_add_ss(xmm9, xmm12);
  _mm_store_ss(MF((rdi)), xmm9);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x4))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm3;
  _mm_store_ss(MF((rdi + 0x4)), xmm1);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x8))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rdi + 0x8)), xmm2);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi + 0xc))));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0xc))));
  xmm6 = _mm_add_ss(xmm6, xmm3);
  _mm_store_ss(MF((rdi + 0xc)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
L_1801bda02:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bd860)

// FUNCTION: MAIN 0x1801bda30
extern "C" __declspec(safebuffers) void FUN_1801bda30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rbx = rcx;
  xmm6 = _mm_load_ss(MF((rdx + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  xmm2 = xmm6;
  xmm7 = _mm_load_ss(MF((rdx + 0xc)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  xmm0 = xmm7;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm9);
  xmm1 = xmm8;
  xmm9 = _mm_load_ss(MF((rdx + 0x4)));
  xmm2 = _mm_mul_ss(xmm2, xmm9);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm10);
  xmm10 = _mm_load_ss(MF((rdx)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm11);
  xmm11 = xmm9;
  xmm11 = _mm_mul_ss(xmm11, xmm9);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = xmm10;
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm0 = _mm_add_ss(xmm0, xmm11);
  xmm2 = _mm_add_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx)), xmm0);
  xmm1 = xmm6;
  xmm0 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678080)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801bdaf6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  goto L_1801bdb0e;
L_1801bdaf6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801bdb06;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  goto L_1801bdb0e;
L_1801bdb06:;
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7d2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801bdb0e:;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm9 = _mm_mul_ss(xmm9, xmm10);
  xmm6 = _mm_add_ss(xmm6, xmm11);
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm6 = _mm_add_ss(xmm6, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm7);
  xmm8 = _mm_sub_ss(xmm8, xmm6);
  xmm0 = xmm7;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bda30)

// FUNCTION: MAIN 0x1801bdb80
extern "C" __declspec(safebuffers) void FUN_1801bdb80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = xmm3;
  rdi = r8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  rbx = rcx;
  if (cf) goto L_1801bdbb6;
  xmm0 = _mm_loadu_ps(MF((rdx)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801bdbb6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801bdbd6;
  xmm0 = _mm_loadu_ps(MF((r8)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801bdbd6:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  r8 = (rsp + 0x20);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bda30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bdb80)

// FUNCTION: MAIN 0x1801be520
extern "C" __declspec(safebuffers) void FUN_1801be520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  M32((rsp + 0x38)) = (u32)((u32)0x806d6d6du);
  rcx = (u64)ext::DAT_1809a9e90;
  M32((rsp + 0x40)) = (u32)((u32)0xfffffffbu);
  r9 = (rsp + 0x48);
  M32((rsp + 0x48)) = (u32)((u32)0x0u);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801be568;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801be568:;
  rcx = (u32)(M32((rsp + 0x38)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801be5e9;
  if (zf) goto L_1801be5dd;
  rcx = (u32)((u32)rcx + (u32)0x7ffd4bffu);
  { u32 a_ = (u32)rcx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801be5e9;
  rax = (s64)(s32)(u32)rcx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1be638 + ((u64)ext::DAT_1801be638 - (u64)&__ImageBase - 0x1be638))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1be593: goto L_1801be593; case 0x1be5a1: goto L_1801be5a1; case 0x1be5ad: goto L_1801be5ad; case 0x1be5b9: goto L_1801be5b9; case 0x1be5c5: goto L_1801be5c5; case 0x1be5d1: goto L_1801be5d1; case 0x1be5e9: goto L_1801be5e9; default: LIFT_TRAP(); return; }
L_1801be593:;
  rdx = (u32)(M32((rsp + 0x40)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801be5f3;
L_1801be5a1:;
  M32((rbx + 0x208)) = (u32)((u32)0x12u);
  goto L_1801be5f3;
L_1801be5ad:;
  M32((rbx + 0x208)) = (u32)((u32)0x6u);
  goto L_1801be5f3;
L_1801be5b9:;
  M32((rbx + 0x208)) = (u32)((u32)0x1u);
  goto L_1801be5f3;
L_1801be5c5:;
  M32((rbx + 0x208)) = (u32)((u32)0x14u);
  goto L_1801be5f3;
L_1801be5d1:;
  M32((rbx + 0x208)) = (u32)((u32)0xfu);
  goto L_1801be5f3;
L_1801be5dd:;
  M32((rbx + 0x208)) = (u32)((u32)0x0u);
  goto L_1801be5f3;
L_1801be5e9:;
  M32((rbx + 0x208)) = (u32)((u32)0x10u);
L_1801be5f3:;
  rax = (u32)(M32((rbx + 0x208)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801be608;
  rax = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801be608:;
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801be616;
  rax = (u32)(M32((rsp + 0x48)));
  M32((rbx + 0x68)) = (u32)((u32)rax);
L_1801be616:;
  M64((rbx + 0x1f8)) = (u64)((u64)0xfull);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
  rax = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801be520)

// FUNCTION: MAIN 0x1801be750
extern "C" __declspec(safebuffers) void FUN_1801be750_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801beb7d;
  M64((rsp + 0x70)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x80)) = (u64)(rdi);
  { u32 a_ = M32((rcx + 0x1fc)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801be7dc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xd0)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  M32((rbx + 0x94)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c77a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xd4)));
  rcx = rbx;
  rdx = (u32)((u32)rdx + M32((rbx + 0xd0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c6eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1fc)) = (u32)((u32)0x1u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
L_1801be7dc:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  rdi = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801be837;
  M32((rbx + 0x1fc)) = (u32)((u32)0x2u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
  goto L_1801beb44;
L_1801be837:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801be8c2;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x208)) = (u32)((u32)rsi);
  M64((rbx + 0x1f8)) = (u64)((u64)0x10ull);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
  goto L_1801beb44;
L_1801be8c2:;
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x20)) = (u64)(rsi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bea30;
  { u64 a_ = M64((rbp - 0x10)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bea30;
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x20)) = (u64)(rsi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad60); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1801be93e;
  { u64 a_ = M64((rbp - 0x10)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801be93e;
  M32((rbx + 0xc0)) = (u32)((u32)rsi);
  goto L_1801beb44;
L_1801be93e:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801be9ea;
  rax = (u32)(M32((rbx + 0xd4)));
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801be967;
  rax = (u32)((u32)rax + 1);
  M32((rbx + 0xd4)) = (u32)((u32)rax);
  goto L_1801be9a0;
L_1801be967:;
  M32((rbx + 0xd0)) = (u32)(M32((rbx + 0xd0)) + 1);
  { u32 a_ = M32((rbx + 0xd0)), b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801be99e;
  rax = M64((u64)ext::DAT_180b6ad28);
  { u32 a_ = (u32)rax, b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1801be995;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801be995;
  M32((rbx + 0xd0)) = (u32)((u32)0x1au);
  goto L_1801be9ea;
L_1801be995:;
  M64((rbx + 0xd0)) = (u64)(rsi);
  goto L_1801be9a0;
L_1801be99e:;
  rdi = (u32)((u32)rcx);
L_1801be9a0:;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xd0)));
  rcx = rbx;
  rdx = (u32)((u32)rdx + M32((rbx + 0xd4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c6eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801be9ea:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xc0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801be9fc;
  M32((rbx + 0xc0)) = (u32)((u32)rsi);
L_1801be9fc:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  if ((cf | zf)) goto L_1801beb44;
  M32((rbx + 0xc0)) = (u32)((u32)0x42c80000u);
  goto L_1801beb44;
L_1801bea30:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801beaff;
  rax = (u32)(M32((rbx + 0xd4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801bea55;
  rax = (u32)((u32)rax - 1);
  M32((rbx + 0xd4)) = (u32)((u32)rax);
  goto L_1801beab2;
L_1801bea55:;
  { u32 a_ = M32((rbx + 0xd0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0xd0)) = (u32)(r_); }
  if (!sf) goto L_1801beaad;
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x10)) = (u64)(rsi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x8)) = (u64)((u64)0x1000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bea97;
  { u64 a_ = M64((rbp - 0x20)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bea97;
  M32((rbx + 0xd0)) = (u32)((u32)rsi);
  goto L_1801beaff;
L_1801bea97:;
  M32((rbx + 0xd4)) = (u32)((u32)0x3u);
  M32((rbx + 0xd0)) = (u32)((u32)0x1au);
  goto L_1801beab2;
L_1801beaad:;
  rdi = (u32)((u32)0x1u);
L_1801beab2:;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xd0)));
  rcx = rbx;
  rdx = (u32)((u32)rdx + M32((rbx + 0xd4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c6eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801beaff:;
  xmm1 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801beb15;
  M32((rbx + 0xc0)) = (u32)((u32)rsi);
L_1801beb15:;
  xmm1 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xc0)), xmm1);
  if ((cf | zf)) goto L_1801beb44;
  M32((rbx + 0xc0)) = (u32)((u32)0xc2c80000u);
L_1801beb44:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xd0)));
  r8 = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c77a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x80));
  rsi = M64((rsp + 0x70));
L_1801beb7d:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801be750)

// FUNCTION: MAIN 0x1801beca0
extern "C" __declspec(safebuffers) void FUN_1801beca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  { u32 a_ = M32((rcx + 0x1fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1801becc8;
  M32((rcx + 0x1fc)) = (u32)((u32)0x1u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rcx + 0x6c)) = (u32)((u32)rax);
L_1801becc8:;
  rax = (u32)(M32((rcx + 0x6c)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801becda;
  rax = (u32)((u32)rax - 1);
  M32((rcx + 0x6c)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801becda:;
  rdx = (u32)((u32)0x4au);
  M64((rsp + 0x78)) = (u64)(rdi);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (rbx + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bed25;
  M8((rbx + 0x18)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)0x84u);
  goto L_1801bed3d;
L_1801bed25:;
  rax = (u32)(M32((rbx + 0x78)));
  { u32 a_ = (u32)rax, b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1801bed34;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bed78;
L_1801bed34:;
  M8((rbx + 0x18)) = (u8)((u8)rcx);
  r8 = (u32)((u32)0x85u);
L_1801bed3d:;
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1fc)) = (u32)((u32)0x2u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
L_1801bed78:;
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801beca0)

// FUNCTION: MAIN 0x1801bed90
extern "C" __declspec(safebuffers) void FUN_1801bed90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  { u32 a_ = M32((rcx + 0x1fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1801bedc2;
  M32((rcx + 0x1fc)) = (u32)((u32)0x1u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rcx + 0x6c)) = (u32)((u32)rax);
L_1801bedc2:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bef57;
  rdx = (u32)((u32)0x4fu);
  M64((rsp + 0x98)) = (u64)(rdi);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  M64((rbp - 0x38)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (rbp - 0x30);
  M64((rbp - 0x28)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bee82;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x18)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M8((rbx + 0x18)) = (u8)((u8)rax);
  goto L_1801bef4f;
L_1801bee82:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bef02;
  { u64 a_ = M64((rbp - 0x40)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bef02;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801beef3;
  { u64 a_ = M64((rbp - 0x40)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801bef4f;
L_1801beef3:;
  M8((rbx + 0x18)) = (u8)((u8)rdi);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  r8 = (u32)((u32)0x85u);
  goto L_1801bef17;
L_1801bef02:;
  rax = (u32)(M8((rbx + 0x18)));
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rax = (rax & ~0xffull) | (u8)(r_); }
  { u16 a_ = (u16)r8, b_ = (u16)r8; u8 c_ = cf; u16 t_ = (u16)(a_ - b_); u16 r_ = (u16)(t_ - c_); r8 = (r8 & ~0xffffull) | (u16)(r_); }
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x85u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1801bef17:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1fc)) = (u32)((u32)0x2u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
L_1801bef4f:;
  rdi = M64((rsp + 0x98));
L_1801bef57:;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bed90)

// FUNCTION: MAIN 0x1801beff0
extern "C" __declspec(safebuffers) void FUN_1801beff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  { u32 a_ = M32((rcx + 0x1fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1801bf027;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x23u);
  M32((rbx + 0x1fc)) = (u32)((u32)0x1u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
L_1801bf027:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bf0c1;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x70));
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x40));
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((rbx + 0x78));
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bf0c1;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x78));
  M64((rbx + 0x1f8)) = (u64)((u64)0x15ull);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
L_1801bf0c1:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801beff0)

// FUNCTION: MAIN 0x1801bf1d0
extern "C" __declspec(safebuffers) void FUN_1801bf1d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[5792];
  u64 rsp = (u64)frame + 5544;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rax = (u32)((u32)0x1548u);
  rsp = rsp - rax;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x1530)) = (u64)(rax);
  M32((rcx + 0x200)) = (u32)(M32((rcx + 0x200)) - F6LN30());   // F6 (R4 Q4): cMcLoad 30 Hz wait countdown +0x200
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x1fc)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bf2da;
  { u32 a_ = (u32)rcx, b_ = (u32)0x64u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801bf2a9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bf46f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bf46f;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x208)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bf281;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801bf26a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801bf25d;
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bf274;
  M64((rbx + 0x1f8)) = (u64)((u64)0x14ull);
  goto L_1801bf28c;
L_1801bf25d:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x2ull);
  goto L_1801bf28c;
L_1801bf26a:;
  M32((rbx + 0x208)) = (u32)((u32)0xbu);
L_1801bf274:;
  M64((rbx + 0x1f8)) = (u64)((u64)0xfull);
  goto L_1801bf28c;
L_1801bf281:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x4ull);
L_1801bf28c:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  rcx = (rbx + 0x260);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180143100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801bf46f;
L_1801bf2a9:;
  r8 = (rbx + 0x260);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u64)ext::DAT_180672574;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c3180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1fc)) = (u32)((u32)0x65u);
  goto L_1801bf463;
L_1801bf2da:;
  M64((rsp + 0x1568)) = (u64)(rbp);
  rcx = rbx;
  M64((rsp + 0x1570)) = (u64)(rdi);
  M64((rsp + 0x1578)) = (u64)(r14);
  M64((rsp + 0x1540)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0x94)) = (u32)((u32)0x7u);
  r14 = (u32)((u32)rsi);
  rdi = (u32)((u32)rsi);
L_1801bf313:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c48f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bf324;
  r14 = (u32)((u32)r14 + 1);
L_1801bf324:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801bf313;
  r8 = M64((u64)ext::DAT_180671160);
  rdx = (u32)((u32)0x10u);
  rcx = (u32)((u32)r14);
  rbp = (u32)((u32)rsi);
  { u64 a_ = rcx; u8 c_ = 2; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = rax;
  rdi = (u32)((u32)rsi);
L_1801bf350:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c48f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bf370;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rbp);
  rbp = (u32)((u32)rbp + 1);
  M32((r15 + rax * 4)) = (u32)((u32)rdi);
L_1801bf370:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801bf350;
  rdx = M64((rbx + 0x220));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)(M16((u64)ext::DAT_180672578));
  rdx = (rsp + 0x34);
  r11 = (u32)(M32((u64)ext::DAT_180672574));
  r14 = (u32)((u32)r14 + (u32)r14);
  rbp = M64((rsp + 0x1568));
  r8 = (u32)((u32)rsi);
  r9 = rsi;
  rdi = (u32)((r14 + 0x1));
L_1801bf3b0:;
  { u32 a_ = (u32)r8, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bf3c9;
  M32((rdx - 0x4)) = (u32)((u32)0xdu);
  M8((rdx)) = (u8)((u8)rsi);
  M64((rdx + 0x44)) = (u64)(rsi);
  M64((rdx + 0x4c)) = (u64)(rsi);
  goto L_1801bf413;
L_1801bf3c9:;
  M32((rdx)) = (u32)((u32)r11);
  M16((rdx + 0x4)) = (u16)((u16)r10);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bf3f9;
  M32((rdx - 0x4)) = (u32)((u32)0x9u);
  rax = r9;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)(M32((r15 + rax * 4)));
  rcx = rax * (u64)0x172a0ull;
  M64((rdx + 0x4c)) = (u64)(rsi);
  M64((rdx + 0x44)) = (u64)(rcx);
  goto L_1801bf413;
L_1801bf3f9:;
  rax = M64((rbx + 0x220));
  M32((rdx - 0x4)) = (u32)((u32)0xbu);
  M64((rdx + 0x44)) = (u64)(rax);
  M64((rdx + 0x4c)) = (u64)((u64)0x400ull);
L_1801bf413:;
  r8 = (u32)((u32)r8 + 1);
  r9 = r9 + 1;
  rdx = rdx + (u64)0x58ull;
  { u32 a_ = (u32)r8, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801bf3b0;
  rcx = (rbx + 0x260);
  rdx = (u32)((u32)0x3du);
  r8 = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x1540));
  r14 = M64((rsp + 0x1578));
  rdi = M64((rsp + 0x1570));
  M32((rbx + 0x1fc)) = (u32)((u32)0x64u);
L_1801bf463:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
L_1801bf46f:;
  rcx = M64((rsp + 0x1530));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x1548ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bf1d0)

// FUNCTION: MAIN 0x1801bf7e0
extern "C" __declspec(safebuffers) void FUN_1801bf7e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x1fc)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfaa2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801bf85a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfb2d;
  rcx = (u32)(M32((rbx + 0x208)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bf84a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801bfb16;
  rcx = (u32)((u32)rcx - (u32)0x1u);
L_1801bf82a:;
  { u8 a_ = M8((rbx + 0x93)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfb16;
  rcx = (u32)((u32)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8)) = (u8)((u8)0x1u);
  goto L_1801bfb2d;
L_1801bf84a:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x4ull);
  goto L_1801bfb21;
L_1801bf85a:;
  rax = (u32)(M32((rbx + 0x208)));
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801bf90b;
  rcx = (u32)((u32)0x2031cu);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801bf90b;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfb2d;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r8 = (rbx + 0x70);
  r9 = (rbp - 0x30);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x20);
  M64((rbp - 0x40)) = (u64)(rdi);
  M64((rbp - 0x38)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfb2d;
  M8((rbx + 0x18)) = (u8)((u8)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0x84u);
L_1801bf8da:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1fc)) = (u32)((u32)0x2u);
  goto L_1801bfb21;
L_1801bf90b:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfb2d;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (rbp - 0x40);
  M64((rbp - 0x38)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bf9bb;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x18)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M8((rbx + 0x18)) = (u8)((u8)rax);
  goto L_1801bfb2d;
L_1801bf9bb:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x38)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfa4c;
  { u8 a_ = M8((rbx + 0x18)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801bfa92;
  rax = (u32)(M32((rbx + 0x208)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfa16;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfb2d;
L_1801bfa16:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8)) = (u8)((u8)0x1u);
  goto L_1801bfb2d;
L_1801bfa4c:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x38)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfb2d;
  M8((rbx + 0x18)) = (u8)((u8)0x0u);
L_1801bfa92:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0x85u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_1801bf8da;
L_1801bfaa2:;
  rax = M64((rbx));
  rcx = rbx;
  M8((rbx + 0x18)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rbx + 0x208));
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801bf82a;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M8((rdx + rax + 0x1bfb50 + ((u64)ext::DAT_1801bfb50 - (u64)&__ImageBase - 0x1bfb50))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x1bfb44 + ((u64)ext::DAT_1801bfb44 - (u64)&__ImageBase - 0x1bfb44))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1bf82a: goto L_1801bf82a; case 0x1bfada: goto L_1801bfada; case 0x1bfaf8: goto L_1801bfaf8; default: LIFT_TRAP(); return; }
L_1801bfada:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x1eu);
  M32((rbx + 0x1fc)) = (u32)((u32)0x1u);
  goto L_1801bfb21;
L_1801bfaf8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x1fu);
  M32((rbx + 0x1fc)) = (u32)((u32)0x1u);
  goto L_1801bfb21;
L_1801bfb16:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x1ull);
L_1801bfb21:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
L_1801bfb2d:;
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bf7e0)

// FUNCTION: MAIN 0x1801bfb80
extern "C" __declspec(safebuffers) void FUN_1801bfb80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x8)) = (u8)((u8)0x0u);
  M32((rbx + 0x200)) = (u32)((u32)rdi);
  M32((rbx + 0x208)) = (u32)((u32)rdi);
  M32((rbx + 0x68)) = (u32)((u32)rdi);
  { u8 a_ = M8((rbx + 0x20c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801bfbff;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180494f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfbff;
L_1801bfbe0:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfbe0;
L_1801bfbff:;
  { u8 a_ = M8((rbx + 0x20c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = (u64)ext::DAT_1809a93c0;
  M64((rbx + 0x210)) = (u64)(rdi);
  rdx = (u32)((u32)0x20u);
  M64((rbx + 0x218)) = (u64)(rdi);
  rcx = (u32)((u32)0x7800u);
  rdi = (u64)ext::DAT_1809a8c40;
  r8 = rdi;
  r8 = !zf ? rsi : r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x98)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfc57;
L_1801bfc45:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801bfc57:;
  { u8 a_ = M8((rbx + 0x20c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x20u);
  rcx = (u32)((u32)0x172a0u);
  rdi = !zf ? rsi : rdi;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x220)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfc45;
  rsi = M64((rsp + 0x38));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x280)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bfb80)

// FUNCTION: MAIN 0x1801bfcb0
extern "C" __declspec(safebuffers) void FUN_1801bfcb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
L_1801bfcc0:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x16u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfcc0;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfcf4;
  M32((rbx + 0x204)) = (u32)((u32)0x0u);
  goto L_1801bfcfe;
L_1801bfcf4:;
  M32((rbx + 0x204)) = (u32)((u32)0x2u);
L_1801bfcfe:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfe6d;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
L_1801bfd20:;
  rcx = (u32)(M32((rbx + 0x204)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfe04;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801bfd7f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfe48;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfe48;
  { u32 a_ = (u32)rdx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfe48;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801bfd60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfd60;
  goto L_1801bfe48;
L_1801bfd7f:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfe48;
  rcx = rbx;
  M8((u64)ext::DAT_180b6ac45) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801bfe48;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfe48;
  rax = (u32)(M8((rbx + 0xd8)));
  rcx = M64((u64)ext::DAT_1807a9c20);
  M8((u64)ext::DAT_180b6ac45) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((rdx + 0x1));
  r8 = (u32)((rdx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_18044c1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x204)) = (u32)((u32)0x2u);
  goto L_1801bfe48;
L_1801bfe04:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfe48;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfe32;
  M32((rbx + 0x204)) = (u32)((u32)0x2u);
  goto L_1801bfe48;
L_1801bfe32:;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x204)) = (u32)((u32)0x1u);
L_1801bfe48:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfd20;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
L_1801bfe6d:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801bfe9a;
L_1801bfe80:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801bfe80;
L_1801bfe9a:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801bfcb0)
