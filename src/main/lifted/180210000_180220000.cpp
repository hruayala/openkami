#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_18021545c[]; extern u8 DAT_180217470[]; extern u8 DAT_18021a940[]; extern u8 DAT_18021b0cc[]; extern u8 DAT_18021f6b8[]; extern u8 DAT_18021f9c8[]; extern u8 DAT_180670660[]; extern u8 DAT_1806706f0[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180672110[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672950[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a94[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678890[]; extern u8 DAT_180679c48[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679ee8[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067a464[]; extern u8 DAT_18067a468[]; extern u8 DAT_18067a958[]; extern u8 DAT_18067aaf0[]; extern u8 DAT_18067ae28[]; extern u8 DAT_18067ae2c[]; extern u8 DAT_18067b598[]; extern u8 DAT_18067b59c[]; extern u8 DAT_18067b864[]; extern u8 DAT_18067b874[]; extern u8 DAT_18067b878[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079e300[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180899fb0[]; extern u8 DAT_18089bad0[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809c1e78[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c8970[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7698[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a7[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c4[]; void FUN_180134f50(); void FUN_180135400(); void FUN_180166f40(); void FUN_180167030(); void FUN_180167110(); void FUN_1801674c0(); void FUN_1801690c0(); void FUN_180169ec0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_180189170(); void FUN_1801989f0(); void FUN_180198bb0(); void FUN_180199e50(); void FUN_18019a000(); void FUN_18019a120(); void FUN_18019c850(); void FUN_1801b1770(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180206590(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d4e0(); void FUN_18020e0f0(); void FUN_18020e320(); void FUN_18020e920(); void FUN_18020f270(); void FUN_18020f2d0(); void FUN_180210bd0(); void FUN_180210c20(); void FUN_180210c50(); void FUN_180211260(); void FUN_1802113b0(); void FUN_1802115d0(); void FUN_1802141a0(); void FUN_180214300(); void FUN_180214800(); void FUN_1802166f0(); void FUN_180216750(); void FUN_1802182e0(); void FUN_18021b760(); void FUN_18021df20(); void FUN_18021ff50(); void FUN_180220010(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_1802dacb0(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802dc7b0(); void FUN_1802df1b0(); void FUN_1802df290(); void FUN_180334120(); void FUN_180334560(); void FUN_180334650(); void FUN_18035a780(); void FUN_1803d33b0(); void FUN_1803d36c0(); void FUN_1803de3a0(); void FUN_1803e5f50(); void FUN_1803edf90(); void FUN_1803ee990(); void FUN_18044a160(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_18045ae60(); void FUN_18045b050(); void FUN_18045fc40(); void FUN_180493890(); void FUN_180493980(); void FUN_1804af670(); void FUN_1804b9480(); void FUN_1804b95d0(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba050(); void FUN_1804ba080(); void FUN_18065d72a(); }

// FUNCTION: MAIN 0x1802101a0
extern "C" __declspec(safebuffers) void FUN_1802101a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0xb8ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsi = r8;
  M64((rdx)) = (u64)(rax);
  rdi = rdx;
  M32((rdx + 0x8)) = (u32)((u32)rax);
  rbx = M64((rcx + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210466;
  M64((r11 + 0x8)) = (u64)(r12);
  r12 = (u32)((u32)0xffffu);
  M64((r11 + 0x10)) = (u64)(r13);
  r13 = (u32)((u32)0x102u);
  M64((r11 + 0x18)) = (u64)(r14);
  r14 = (u32)(M16((rbx)));
  rbx = rbx + (u64)0x4ull;
  M64((r11 - 0x28)) = (u64)(r15);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm6);
  r15 = (u32)((r13 - 0x1));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((r11 - 0x48)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067a468));
  _mm_storeu_ps(MF((r11 - 0x58)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067a464));
  _mm_storeu_ps(MF((r11 - 0x68)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_180210230:;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  M32((rbp - 0x55)) = (u32)((u32)0x0u);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xe)));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x100u);
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((rsi))));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  _mm_store_ss(MF((rbp - 0x59)), xmm4);
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rsi + 0x8))));
  _mm_store_ss(MF((rbp - 0x51)), xmm3);
  { u16 a_ = M16((rbx)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802102f2;
  xmm1 = xmm3;
  xmm0 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802102f2;
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x10)));
  xmm3 = _mm_load_ss(MF((rbp - 0x51)));
  xmm4 = _mm_load_ss(MF((rbp - 0x59)));
  xmm1 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = xmm4;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi))));
  _mm_store_ss(MF((rdi)), xmm1);
  rax = (u32)(M8((rbx + 0x10)));
  xmm1 = _mm_load_ss(MF((rdi + 0x8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
L_1802102f2:;
  { u16 a_ = M16((rbx)), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021036f;
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm3 = _mm_add_ss(xmm3, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021036f;
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x10)));
  xmm1 = _mm_load_ss(MF((rdi)));
  xmm2 = _mm_load_ss(MF((rbp - 0x59)));
  xmm3 = _mm_load_ss(MF((rbp - 0x51)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rdi)), xmm1);
  rax = (u32)(M8((rbx + 0x10)));
  xmm1 = _mm_load_ss(MF((rdi + 0x8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
L_18021036f:;
  { u16 a_ = M16((rbx)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180210419;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x20));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210419;
  rdx = rsi;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b95d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  xmm1 = _mm_load_ss(MF((rbp - 0x39)));
  xmm2 = _mm_load_ss(MF((rbp - 0x31)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x10)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180210419;
  r8 = M64((rbx + 0x20));
  rcx = (rbp - 0x49);
  xmm3 = xmm6;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x49)));
  xmm1 = _mm_load_ss(MF((rbp - 0x41)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x8))));
  _mm_store_ss(MF((rdi)), xmm0);
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
L_180210419:;
  rbx = rbx + (u64)0x28ull;
  { u16 a_ = (u16)r14, b_ = (u16)r12; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; r14 = (r14 & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_180210230;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  r15 = M64((rsp + 0xb0));
  r14 = M64((rsp + 0xf0));
  r13 = M64((rsp + 0xe8));
  r12 = M64((rsp + 0xe0));
L_180210466:;
  rsp = rsp + (u64)0xb8ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802101a0)

// FUNCTION: MAIN 0x180210710
extern "C" __declspec(safebuffers) void FUN_180210710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210749;
L_180210720:;
  r8 = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1au) & 31; r8 = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021073f;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  goto L_180210720;
L_18021073f:;
  M32((rcx + 0x80)) = (u32)((u32)0x0u);
L_180210749:;
  LIFT_RET
}
LIFT_STUB(FUN_180210710)

// FUNCTION: MAIN 0x180210870
extern "C" __declspec(safebuffers) void FUN_180210870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M8((rcx + 0x14)));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm8 = xmm7;
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802108c5;
  xmm8 = xmm6;
  xmm7 = xmm6;
L_1802108c5:;
  rcx = (u32)(M8((rcx + 0x11)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802108d9;
  xmm8 = xmm6;
  xmm7 = xmm6;
L_1802108d9:;
  rcx = (u32)(M8((rbx + 0x15)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210aa0;
  M64((rsp + 0x80)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802109cd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021091d;
  rax = M64((rbx + 0x20));
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210936;
  M8((rbx + 0x15)) = (u8)((u8)0x0u);
L_180210914:;
  rdi = (u32)((u32)0x2u);
L_180210919:;
  M16((rbx + 0x20)) = (u16)((u16)rdi);
L_18021091d:;
  rdi = M64((rsp + 0x80));
L_180210925:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180210936:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe)));
  rcx = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xc)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021099e;
  rcx = M64((rbx + 0x20));
  M8((rbx + 0x15)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x20)) = (u16)((u16)rdi);
L_18021099e:;
  rax = (u32)(M16((rbx)));
  rcx = (u32)((u32)0x500u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)0x7fu; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18021091d;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021091d;
  M8((rbx + 0x15)) = (u8)((u8)0x0u);
  goto L_180210919;
L_1802109cd:;
  M32((u64)ext::DAT_1809c1e78) = (u32)(M32((u64)ext::DAT_1809c1e78) | (u32)0x1u);
  rcx = (u32)((u32)0xf00u);
  rdx = (u32)(M16((rbx)));
  rax = (u32)((u16)rdx);
  rdx = (u32)((u16)rdx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rcx = (u32)((u32)0x500u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180899fb0;
  if (zf) goto L_1802109fd;
  rcx = (u64)ext::DAT_18089bad0;
L_1802109fd:;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210a39;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x15)) = (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180211260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021091d;
  rax = (u32)((u32)0x1eu);
  M8((rbx + 0x15)) = (u8)((u8)0x0u);
  rcx = rbx;
  M16((rbx + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180210bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021091d;
L_180210a39:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe)));
  rcx = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xc)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021091d;
  rcx = rbx;
  M8((rbx + 0x15)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180210c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180210914;
L_180210aa0:;
  rax = (u32)(M16((rbx + 0x20)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180210bab;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180210925;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210ad9;
  { u8 a_ = M8((rbx + 0x13)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_180210add;
L_180210ad9:;
  { u8 a_ = M8((rbx + 0x13)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
L_180210add:;
  if (!zf) goto L_180210925;
  rax = (u32)((s32)(s16)M16((rbx + 0xe)));
  rcx = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xc)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210925;
  rax = (u32)(M16((rbx)));
  rcx = (u32)((u32)0x500u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)0x7fu; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180210b69;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180210925;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180210925;
L_180210b69:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180210c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210b91;
  M32((u64)ext::DAT_1809c1e78) = (u32)(M32((u64)ext::DAT_1809c1e78) | (u32)0x1u);
  M8((rbx + 0x15)) = (u8)((u8)0x1u);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180210b91:;
  rax = (u32)((u32)0x1eu);
  M16((rbx + 0x20)) = (u16)((u16)rax);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180210bab:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  M16((rbx + 0x20)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180210870)

// FUNCTION: MAIN 0x180210f20
extern "C" __declspec(safebuffers) void FUN_180210f20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((u64)ext::DAT_180b6b2a7), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = rcx;
  rax = (u32)(M8((rcx + 0x14)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675ad0)));
  xmm7 = xmm6;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675ad0)));
  if (zf) goto L_180210f6d;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm6 = xmm7;
L_180210f6d:;
  rcx = (u32)(M8((rcx + 0x15)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802110eb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021100f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802111b9;
  rax = M64((rbx + 0x20));
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180210fa6;
  M8((rbx + 0x15)) = (u8)((u8)0x3u);
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1802111b5;
L_180210fa6:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe)));
  rcx = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xc)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802111b9;
  rcx = M64((rbx + 0x20));
  M8((rbx + 0x15)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1802111b5;
L_18021100f:;
  M32((u64)ext::DAT_1809c1e78) = (u32)(M32((u64)ext::DAT_1809c1e78) | (u32)0x1u);
  rcx = (u32)((u32)0xf00u);
  rdx = (u32)(M16((rbx)));
  rax = (u32)((u16)rdx);
  rdx = (u32)((u16)rdx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rcx = (u32)((u32)0x500u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180899fb0;
  if (zf) goto L_18021103f;
  rcx = (u64)ext::DAT_18089bad0;
L_18021103f:;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180211083;
  rcx = rbx;
  M8((rbx + 0x15)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802113b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802111b9;
  rax = (u32)((u32)0x1eu);
  M8((rbx + 0x15)) = (u8)((u8)0x0u);
  rcx = rbx;
  M16((rbx + 0x20)) = (u16)((u16)rax);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180210bd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180211083:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe)));
  rcx = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xc)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802111b9;
  rcx = rbx;
  M8((rbx + 0x15)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180210c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1802111b5;
L_1802110eb:;
  rax = (u32)(M16((rbx + 0x20)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802111b2;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802111b9;
  rax = (u32)((s32)(s16)M16((rbx + 0xe)));
  rcx = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xc)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802111b9;
  rax = (u32)(M16((rbx)));
  rcx = (u32)((u32)0xff00u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rcx = (u32)((u32)0xf00u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180211184;
  rdx = (u32)(M8((rbx + 0x19)));
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802111b9;
L_180211184:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180210c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802111ab;
  M32((u64)ext::DAT_1809c1e78) = (u32)(M32((u64)ext::DAT_1809c1e78) | (u32)0x1u);
  M8((rbx + 0x15)) = (u8)((u8)0x1u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802111ab:;
  rax = (u32)((u32)0x1eu);
  goto L_1802111b5;
L_1802111b2:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6: spawn-entry countdown in 30 Hz frames
L_1802111b5:;
  M16((rbx + 0x20)) = (u16)((u16)rax);
L_1802111b9:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180210f20)

// FUNCTION: MAIN 0x180211260
extern "C" __declspec(safebuffers) void FUN_180211260_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x90ull;
  rax = (u32)((s32)(s16)M16((rcx + 0xe)));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0xc)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0xa)));
  rcx = (rsp + 0x70);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  rcx = (rsp + 0x60);
  rax = (u32)(M8((rbx + 0x9)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x8)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x7)));
  xmm3 = _mm_add_ss(xmm3, xmm3);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_add_ss(xmm2, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  r8 = (rsp + 0x60);
  rax = (u32)(M8((rbx + 0x6)));
  rdx = (u32)(M8((rbx + 0x14)));
  r9 = (u32)(M8((rbx + 0x10)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x4u);
  rcx = (u32)(M16((rbx)));
  M8((rsp + 0x58)) = (u8)((u8)rdx);
  rdx = (rsp + 0x70);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x5)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x4)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x18)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm2);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  M8((rsp + 0x38)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x19)));
  M8((rsp + 0x30)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x13)));
  M8((rsp + 0x28)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x12)));
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180206590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x20)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180211399;
  M8((rax + 0xd79)) = (u8)((u8)0x0u);
L_180211399:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180211260)

// FUNCTION: MAIN 0x1802126f0
extern "C" __declspec(safebuffers) void FUN_1802126f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xb0ull;
  M64((rax + 0x10)) = (u64)(rbx);
  rdi = rcx;
  M64((rax + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802115d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u8)rax);
  r15 = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180212911;
  rax = (u32)(M32((rdi + 0xe88)));
  M64((rsp + 0xe0)) = (u64)(r14);
  rdx = (u32)((rax - 0x870));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18021276c;
  rcx = (u32)((rax - 0xfa0));
  { u32 a_ = (u32)rcx, b_ = (u32)0x3fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18021276c;
  { u32 a_ = (u32)rax, b_ = (u32)0xfecu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021276c;
  rax = (u32)((u32)rax + (u32)0xfffff010u);
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18021276c;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180212909;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  goto L_1802128f0;
L_18021276c:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180672110;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802127b0;
  rdx = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180799b50;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802127b0:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x39);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x27);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rbp - 0x9)), xmm0);
  M64((rbp + 0x7)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0xf)) = (u32)((u32)r14);
  M32((rbp + 0x13)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x17)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xe88)));
  rax = (u32)((u32)rax - (u32)0xfc0u);
  M32((rbp + 0x37)) = (u32)((u32)r14);
  M8((rbp + 0x3b)) = (u8)((u8)r14);
  M16((rbp + 0x3d)) = (u16)((u16)r14);
  M64((rbp + 0x3f)) = (u64)(r14);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180212836;
  M32((rbp + 0xf)) = (u32)(M32((rbp + 0xf)) | (u32)0x10u);
L_180212836:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802128f0;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b6a9b0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180212884;
  r8 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802128b8;
  rdx = (u32)((u32)0x2u);
  goto L_180212899;
L_180212884:;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802128b8;
  rdx = (u32)((u32)0x3u);
L_180212899:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x39);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802128b8:;
  r8 = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802128f0;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x39);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)r15);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802128f0:;
  M32((rdi + 0xd8c)) = (u32)((u32)r14);
  M16((rdi + 0xd70)) = (u16)((u16)r15);
  M32((rdi + 0xd84)) = (u32)((u32)0x2u);
L_180212909:;
  r14 = M64((rsp + 0xe0));
L_180212911:;
  rcx = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xf41u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021295e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x34u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180212930;
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021294d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021294d;
  goto L_18021298c;
L_180212930:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021294d;
  r8 = (u32)((u32)r15);
  rdx = (u32)((u32)r15);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021294d:;
  rax = (rbp + 0x67);
  rdx = (u32)((u32)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021298c;
L_18021295e:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x67);
  r8 = (u32)((u32)r15);
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021298c:;
  rcx = (u32)(M32((rdi + 0xe88)));
  r15 = M64((rsp + 0xe8));
  rbx = M64((rsp + 0xd8));
  { u32 a_ = (u32)rcx, b_ = (u32)0xf0cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180212a10;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802129de;
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802129f7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802129de;
  { u32 a_ = (u32)rcx, b_ = (u32)0x56u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180212a2b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x5e0)) = (u32)(M32((rax + 0x5e0)) | (u32)0x2u);
  rax = (u32)((u8)rsi);
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1802129de:;
  M32((rdi + 0xd84)) = (u32)((u32)0xfu);
  rax = (u32)((u8)rsi);
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1802129f7:;
  M32((rdi + 0xd84)) = (u32)((u32)0x2u);
  rax = (u32)((u8)rsi);
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180212a10:;
  M32((rdi + 0xd44)) = (u32)(M32((rdi + 0xd44)) | (u32)0xcu);
  M32((rdi + 0xd9c)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xda0)) = (u32)((u32)0x3f800000u);
L_180212a2b:;
  rax = (u32)((u8)rsi);
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802126f0)

// FUNCTION: MAIN 0x180213fb0
extern "C" __declspec(safebuffers) void FUN_180213fb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180214124;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802140e9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180214025;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021418f;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180213ffb;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (props): 30 Hz countdown
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180213ffb:;
  rdx = (u32)(M32((rbx + 0x10e8)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180214188;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180214025:;
  { u8 a_ = M8((rbx + 0x1118)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180214068;
  rax = (u32)(M32((rbx + 0x111c)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180214059;
  rax = (u32)(M32((rbx + 0x10c0)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18021418f;
  M32((rbx + 0x111c)) = (u32)((u32)0xau);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180214059:;
  { u32 a_ = (u32)rax, b_ = F6LN30(); u32 r_ = (u32)(a_ - b_); zf = b_ != 0 && r_ == 0; rax = (u32)(r_); }   // F6 (props): 30 Hz countdown
  M32((rbx + 0x111c)) = (u32)((u32)rax);
  if (zf) goto L_18021418f;
L_180214068:;
  rax = (u32)(M32((rbx + 0x10c0)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18021418f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021418f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802141a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x10d8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802140a2;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802140a2:;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x13du);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((rcx + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x19u);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802140e9:;
  rcx = (u32)(M8((rbx + 0xe79)));
  { u8 a_ = (u8)rcx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_18021418f;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021418f;
L_180214106:;
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180214117;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180214300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180214117:;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180214124:;
  rax = (u32)(M32((rbx + 0x10d8)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180214151;
L_18021412f:;
  rcx = (u32)(M8((rbx + 0xe79)));
  { u8 a_ = (u8)rcx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_180214106;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180214106;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180214151:;
  rcx = (u32)((u16)rax);
  rdx = rax;
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021412f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802141a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180214188:;
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
L_18021418f:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180213fb0)

// FUNCTION: MAIN 0x180214690
extern "C" __declspec(safebuffers) void FUN_180214690_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802147bc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021474b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180214709;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802147da;
  xmm1 = _mm_load_ss(MF((rbx + 0x10a8)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x10a8)), xmm1);
  if ((cf | zf)) goto L_1802146ed;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x10a8)) = (u32)((u32)rax);
  M8((rbx + 0xe35)) = (u8)((u8)rax);
L_1802146ed:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180214800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802147da;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  goto L_1802147da;
L_180214709:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180214800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802147da;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x126u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  goto L_1802147da;
L_18021474b:;
  xmm1 = _mm_load_ss(MF((rbx + 0x10a8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067a958));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x10a8)), xmm1);
  if ((cf | zf)) goto L_1802147a7;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x10a8)) = (u32)((u32)0xc1400000u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x125u);
  r9 = rbx;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  rdx = (u32)((rax + 0x3));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802147a7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180214800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802147da;
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  goto L_1802147da;
L_1802147bc:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802146ed;
  M32((rbx + 0x10a8)) = (u32)((u32)0xc1400000u);
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
L_1802147da:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10ac)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x10a8))));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180214690)

// FUNCTION: MAIN 0x180214800
extern "C" __declspec(safebuffers) void FUN_180214800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r11 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rbx = (rcx + 0x1070);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c48));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675aa4));
L_180214844:;
  rdx = M64((rbx));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180214909;
  rdx = M64((rdx + 0xa8));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802148d3;
  { u32 a_ = (u32)rax, b_ = (u32)0x207u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802148b5;
  { u32 a_ = (u32)rax, b_ = (u32)0x65u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180214895;
  { u32 a_ = (u32)rax, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_180214909;
L_180214895:;
  rax = M64((rbx));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x24))));
  xmm0 = _mm_load_ss(MF((rax + 0x1120)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1802148e2;
L_1802148b5:;
  rax = M64((rbx));
  { u32 a_ = M32((rax + 0x2268)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180214909;
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x24))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1802148e2;
L_1802148d3:;
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x24))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_1802148e2:;
  if ((cf | zf)) goto L_180214909;
  rdx = (rsp + 0x20);
  M32((rsp + 0x24)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x30);
  M32((rsp + 0x34)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180214945;
L_180214909:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x8ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180214844;
  M32((rsi + 0x10b0)) = (u32)((u32)0xffffu);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180214924:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180214945:;
  rcx = M64((rsi + rdi * 8 + 0x1070));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x10b0)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180214924;
}
LIFT_STUB(FUN_180214800)

// FUNCTION: MAIN 0x1802150f0
extern "C" __declspec(safebuffers) void FUN_1802150f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xc0ull;
  rax = (u32)(M8((rcx + 0xe35)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180215451;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0xd8)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x21545c + ((u64)ext::DAT_18021545c - (u64)&__ImageBase - 0x21545c))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x215127: goto L_180215127; case 0x2151cb: goto L_1802151cb; case 0x215283: goto L_180215283; case 0x215298: goto L_180215298; case 0x2152e3: goto L_1802152e3; case 0x21532a: goto L_18021532a; case 0x2153af: goto L_1802153af; case 0x215449: goto L_180215449; default: LIFT_TRAP(); return; }
L_180215127:;
  rcx = M64((rbx + 0x1070));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180215145;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1070));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180215145:;
  r8 = M64((rbx + 0xe80));
  rdx = (rbx + 0x50);
  r9 = rbx;
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rax = (u64)ext::DAT_1809a93c0;
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = M64((rcx + r8 + 0x20));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbx + 0x1070)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((rbx + 0xe80));
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xd8));
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802151cb:;
  rcx = M64((rbx + 0x1070));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802151e9;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1070));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802151e9:;
  r8 = M64((rbx + 0xe80));
  rdx = (rbx + 0x50);
  r9 = rbx;
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rax = (u64)ext::DAT_1809a93c0;
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = M64((rcx + r8 + 0x28));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbx + 0x1070)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((rbx + 0xe80));
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1078)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021527c;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x1a0u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021527c:;
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
L_180215283:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180215449;
  goto L_180215442;
L_180215298:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xd8));
  M8((rbx + 0xe35)) = (u8)((u8)0x6u);
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802152e3:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e14)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  if (cf) goto L_180215449;
  rdi = M64((rsp + 0xd8));
  M32((rbx + 0xd2c)) = (u32)((u32)0x40000000u);
  M8((rbx + 0xe35)) = (u8)((u8)0x8u);
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18021532a:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  if (cf) goto L_180215449;
  rcx = (rsp + 0x40);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x88)) = (u32)(M32((rsp + 0x88)) | (u32)0x10u);
  r9 = (rsp + 0x40);
  r8 = rbx;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x220u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xd8));
  M8((rbx + 0xe35)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802153af:;
  rcx = M64((rbx + 0x1070));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802153cd;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1070));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802153cd:;
  r8 = M64((rbx + 0xe80));
  rdx = (rbx + 0x50);
  r9 = rbx;
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rax = (u64)ext::DAT_1809a93c0;
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = M64((rcx + r8 + 0x28));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1070)) = (u64)(rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0xe80));
  r8 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180215442:;
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
L_180215449:;
  rdi = M64((rsp + 0xd8));
L_180215451:;
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802150f0)

// FUNCTION: MAIN 0x180215900
extern "C" __declspec(safebuffers) void FUN_180215900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)0x1u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (rdi + 0x16f8);
  rdx = rbp;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rax = (u32)((u32)r14);
L_180215933:;
  M8((rdx)) = (u8)((u8)rax);
  rdx = (rdx + 0x1);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180215933;
  rbx = (rdi + 0x1078);
  rsi = (u32)((u32)0x10u);
L_180215950:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180215950;
  rsi = (u32)((u32)0x1eu);
L_180215967:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rax);
  rcx = (u32)((u32)rbx);
  r8 = (u32)((u32)r8 & (u32)0xfu);
  rcx = (u32)((u32)rcx & (u32)0xfu);
  rax = (u32)(M8((r8 + rbp)));
  rdx = (u32)(M8((rcx + rbp)));
  M8((rcx + rbp)) = (u8)((u8)rax);
  M8((r8 + rbp)) = (u8)((u8)rdx);
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180215967;
  { u32 a_ = M32((rdi + 0x1708)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180215a19;
  M64((rsp + 0x60)) = (u64)(r15);
  rbx = (rdi + 0x50);
  r15 = (u32)((u32)0xcu);
  rsi = (u64)ext::DAT_18067aaf0;
L_1802159c0:;
  rax = (u32)(M8((rbp)));
  r8 = (u32)((u32)0x200000u);
  r9 = (u32)(M16((rsi + rax * 4)));
  rdx = (rsi + rax * 4);
  rax = (s64)(s32)(u32)r14;
  rcx = rax * (u64)0x68ull;
  rax = (u32)(M16((rdx + 0x2)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rcx + (u64)0x1078ull;
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = rcx + rdi;
  M16((rsp + 0x28)) = (u16)((u16)r15);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 + 1);
  rbp = (rbp + 0x1);
  { u32 a_ = (u32)r14, b_ = M32((rdi + 0x1708)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802159c0;
  r15 = M64((rsp + 0x60));
L_180215a19:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180215900)

// FUNCTION: MAIN 0x180215ac0
extern "C" __declspec(safebuffers) void FUN_180215ac0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x78ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180215af5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180215b3b;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x78ull;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180215af5:;
  rdx = M64((rbx + 0xe80));
  xmm3 = xmm6;
  r8 = (u32)((u32)0x4u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  M16((rbx + 0xe3c)) = (u16)((u16)rbp);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_180215b3b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180215b51;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_180215b51:;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180215c75;
  M64((rsp + 0xa0)) = (u64)(rdi);
  rcx = (rsp + 0x40);
  M64((rsp + 0xa8)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  rdi = (u32)((u32)rbp);
  { u32 a_ = M32((rbx + 0x1708)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180215c39;
  M64((rsp + 0x98)) = (u64)(rsi);
  rsi = (rbx + 0x16f8);
  M64((rsp + 0x70)) = (u64)(r15);
  r15 = (u64)ext::DAT_18067aaf0;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
L_180215bc0:;
  rcx = (u32)(M8((rsi)));
  r8 = rbx;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)((s32)(s16)M16((r15 + rcx * 4)));
  M32((rsp + 0x48)) = (u32)((u32)0x41400000u);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + rcx * 4 + 0x2)));
  rcx = (u32)((u32)0x224u);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x40)), xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  rsi = (rsi + 0x1);
  { u32 a_ = (u32)rdi, b_ = M32((rbx + 0x1708)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180215bc0;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  r15 = M64((rsp + 0x70));
  rsi = M64((rsp + 0x98));
L_180215c39:;
  M32((rsp + 0x38)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x13cu);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xa0));
L_180215c75:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x78ull;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180215ac0)

// FUNCTION: MAIN 0x180215c90
extern "C" __declspec(safebuffers) void FUN_180215c90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180215e23;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180215d27;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180215cc9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180215d12;
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180215cc9:;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180215d12;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  r8 = (u32)((rdi + 0x4));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_180215d12:;
  rcx = rbx;
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180215d27:;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180215e7a;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = M32((rbx + 0x1708)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180215e15;
  M64((rsp + 0x80)) = (u64)(rbp);
  rbp = (u64)ext::DAT_18067aaf0;
  M64((rsp + 0x88)) = (u64)(rsi);
  rsi = (rbx + 0x16f8);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
L_180215d92:;
  rcx = (u32)(M8((rsi)));
  r8 = rbx;
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)((s32)(s16)M16((rbp + rcx * 4)));
  M32((rsp + 0x48)) = (u32)((u32)0x41400000u);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbp + rcx * 4 + 0x2)));
  rcx = (u32)((u32)0x224u);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x40)), xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  rsi = (rsi + 0x1);
  { u32 a_ = (u32)rdi, b_ = M32((rbx + 0x1708)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180215d92;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsi = M64((rsp + 0x88));
  rbp = M64((rsp + 0x80));
L_180215e15:;
  rax = (u32)((u32)0x1eu);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_180215e73;
L_180215e23:;
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180215e33;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180215e33:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  r8 = (u32)((rdi + 0x4));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xau);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_180215e73:;
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180215e7a:;
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180215c90)

// FUNCTION: MAIN 0x180215e90
extern "C" __declspec(safebuffers) void FUN_180215e90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180215ffb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180215fd5;
  rdx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rdx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180216053;
  rcx = (rsp + 0x40);
  M64((rsp + 0x68)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  rdx = (u64)ext::DAT_18067aaf0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax - (u32)0x2u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  rcx = (s64)(s32)(u32)rax;
  r8 = rbx;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rax = (u32)(M8((rcx + rbx + 0x16f8)));
  rax = (u32)((s32)(s16)M16((rdx + rax * 4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  _mm_store_ss(MF((rsp + 0x40)), xmm3);
  rax = (u32)(M8((rcx + rbx + 0x16f8)));
  rcx = (u32)((u32)0x224u);
  M32((rsp + 0x48)) = (u32)((u32)0x41400000u);
  rax = (u32)((s32)(s16)M16((rdx + rax * 4 + 0x2)));
  rdx = (u32)((rdi + 0x2));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rsp + 0x44)), xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)((u32)r10 ^ (u32)r10);
  r8 = (u32)((rdi + 0x55));
  M32((rsp + 0x38)) = (u32)((u32)r10);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r10);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)r10);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0xau);
  rdi = M64((rsp + 0x68));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)(M8((rbx + 0xe36)));
  rax = (u32)((u32)rax - (u32)0x2u);
  { u32 a_ = (u32)rax, b_ = M32((rbx + 0x1708)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180216053;
  rax = (u32)((u32)0x28u);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180215fd5:;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180216053;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180215ffb:;
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021600b;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_18021600b:;
  rdx = M64((rbx + 0xe80));
  r10 = (u32)((u32)r10 ^ (u32)r10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x20)) = (u16)((u16)r10);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180216053:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180215e90)

// FUNCTION: MAIN 0x180216140
extern "C" __declspec(safebuffers) void FUN_180216140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802161eb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021627e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180216291;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180216291;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = M64((rdi + 0x1070));
  M32((rdi + 0xd2c)) = (u32)((u32)rbx);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802161b6;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_1802161b6:;
  rbx = (rdi + 0x1078);
  rsi = (u32)((u32)0x10u);
L_1802161c2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1802161c2;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802161eb:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbx + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x58));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi | (u64)0xffffffffffffffffull;
  rdx = (u32)((rbx + 0x3));
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u32)((u32)0x224u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x3));
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)0x133u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
L_18021627e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180216291;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180216291:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180216140)

// FUNCTION: MAIN 0x180216330
extern "C" __declspec(safebuffers) void FUN_180216330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021635c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802163af;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18021635c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802166f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x60));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1802163af:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802163f9;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x60)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180216750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x14u);
L_1802163d0:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180216750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (!zf) goto L_1802163d0;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802163f9:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020f2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180216448;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x5u);
L_180216448:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180216330)

// FUNCTION: MAIN 0x1802168c0
extern "C" __declspec(safebuffers) void FUN_1802168c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rbx = (rcx + 0x1078);
  rdi = (u32)((u32)0x10u);
L_1802168e0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1802168e0;
  rdi = (rsi + 0x16f8);
  rbp = (u32)((u32)0x1eu);
L_180216900:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rax);
  rcx = (u32)((u32)rbx);
  r8 = (u32)((u32)r8 & (u32)0xfu);
  rcx = (u32)((u32)rcx & (u32)0xfu);
  rax = (u32)(M8((r8 + rdi)));
  rdx = (u32)(M8((rcx + rdi)));
  M8((rcx + rdi)) = (u8)((u8)rax);
  M8((r8 + rdi)) = (u8)((u8)rdx);
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180216900;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = M32((rsi + 0x1708)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802169bb;
  M64((rsp + 0x60)) = (u64)(r14);
  rbp = (rsi + 0x50);
  M64((rsp + 0x68)) = (u64)(r15);
  r14 = (u64)ext::DAT_18067aaf0;
  r15 = (u32)((rbx + 0xc));
L_180216960:;
  rax = (u32)(M8((rdi)));
  r8 = (u32)((u32)0x200000u);
  r9 = (u32)(M16((r14 + rax * 4)));
  rdx = (r14 + rax * 4);
  rax = (s64)(s32)(u32)rbx;
  rcx = rax * (u64)0x68ull;
  rax = (u32)(M16((rdx + 0x2)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rcx + (u64)0x1078ull;
  M64((rsp + 0x30)) = (u64)(rbp);
  rcx = rcx + rsi;
  M16((rsp + 0x28)) = (u16)((u16)r15);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  rdi = (rdi + 0x1);
  { u32 a_ = (u32)rbx, b_ = M32((rsi + 0x1708)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180216960;
  r15 = M64((rsp + 0x68));
  r14 = M64((rsp + 0x60));
L_1802169bb:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802168c0)

// FUNCTION: MAIN 0x180217020
extern "C" __declspec(safebuffers) void FUN_180217020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x130ull;
  rbx = rcx;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180217466;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x148)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x217470 + ((u64)ext::DAT_180217470 - (u64)&__ImageBase - 0x217470))));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x21708e: goto L_18021708e; case 0x2170ed: goto L_1802170ed; case 0x217254: goto L_180217254; case 0x217265: goto L_180217265; case 0x217381: goto L_180217381; case 0x21740d: goto L_18021740d; case 0x217431: goto L_180217431; default: LIFT_TRAP(); return; }
L_18021708e:;
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802170ed:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021714a;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802171a2;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x24)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021714a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021714a;
  r9 = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x110u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021714a:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802171a2;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x24)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802171a2;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802171a2;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): once at this animation frame
  if (!zf) goto L_1802171a2;
  r9 = M64((rbx + 0xa8));
  rdx = (u32)((rax - 0x15));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x110u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802171a2:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021745e;
  rcx = (rbx + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180217203;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rcx = (u32)((u32)0x1002cu);
  M32((u64)ext::DAT_180af7698) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180217203:;
  r9 = M64((rbx + 0xa8));
  rdx = (rsp + 0x60);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021745e;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021745e;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rdi = M64((rsp + 0x148));
  rsp = rsp + (u64)0x130ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180217254:;
  rcx = (u32)((u32)0x1002cu);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180217265:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (rsp + 0x50);
  rcx = rbx;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0xe54)))));   // F6 (props): falling speed * s
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180217358;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ae2c)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f000000u);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d33b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d36c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180217358:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e08))));   // F6 (props): gravity * s
  rdi = M64((rsp + 0x148));
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  rsp = rsp + (u64)0x130ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180217381:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0xb0);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x1));
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021740d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021745e;
  M8((rbx + 0xe36)) = (u8)((u8)0x6u);
  rdi = M64((rsp + 0x148));
  rsp = rsp + (u64)0x130ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180217431:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_18021745e;
  M32((rbx + 0xd2c)) = (u32)((u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
L_18021745e:;
  rdi = M64((rsp + 0x148));
L_180217466:;
  rsp = rsp + (u64)0x130ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180217020)

// FUNCTION: MAIN 0x180217c80
extern "C" __declspec(safebuffers) void FUN_180217c80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x80)) = (u64)(rbx);
  rsi = (u32)((u8)r8);
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r8 = (u32)((u32)rdx);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = M64((rcx + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1078)) = (u8)((u8)0x1u);
  M8((rdi + 0x107a)) = (u8)((u8)rbp);
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180217d73;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180217d4d;
  { u8 a_ = M8((rdi + 0x1084)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180217d4d;
  rax = (rsp + 0x78);
  M64((rsp + 0x70)) = (u64)(rax);
  M32((rsp + 0x78)) = (u32)((u32)rbp);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  rax = (u32)(M32((rsp + 0x78)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r8 = (u32)(M16((rdi + 0x1082)));
  rdx = (u32)((rbp + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180217d4d:;
  { u8 a_ = M8((rdi + 0x1080)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180217d73;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rdx = (u32)((r9 + 0x1));
  rcx = (u32)(M32((rdi + 0x107c)));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180217d73:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180217c80)

// FUNCTION: MAIN 0x180217f20
extern "C" __declspec(safebuffers) void FUN_180217f20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x70)) = (u64)(rbx);
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x1078)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180218143;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802180d6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180218050;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180217fe4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021816d;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xf48)))));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound at frame 50 plays once
  if (!zf) goto L_180217fbb;
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x157u);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180217fbb:;
  { u8 a_ = M8((rbx + 0x10e9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021816d;
  rcx = (rbx + 0x1080);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1078)) = (u32)((u32)rdi);
  goto L_18021816d;
L_180217fe4:;
  M32((rbx + 0x107c)) = (u32)(M32((rbx + 0x107c)) + F6LN30());   // F6 (props): 30 Hz counter
  { u32 a_ = M32((rbx + 0x107c)), b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18021816d;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((rdi + 0x4));
  rdx = (u64)ext::DAT_180679ee8;
  rcx = M64((rbx + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rdi + 0x5));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10e9)) = (u8)((u8)rdi);
  M32((rbx + 0x1078)) = (u32)(M32((rbx + 0x1078)) + 1);
  goto L_18021816d;
L_180218050:;
  { u8 a_ = M8((rbx + 0x10e9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180218069;
  M64((rbx + 0x1078)) = (u64)((u64)0x3ull);
  goto L_18021816d;
L_180218069:;
  rcx = (u32)(M32((rbx + 0x107c)));
  rcx = (u32)((u32)rcx + F6LN30());   // F6 (props): 30 Hz counter
  M32((rbx + 0x107c)) = (u32)((u32)rcx);
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x1eu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every N 30 Hz frames plays once
  if (!zf) goto L_18021816d;
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x156u);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021816d;
L_1802180d6:;
  M32((rbx + 0x107c)) = (u32)(M32((rbx + 0x107c)) + F6LN30());   // F6 (props): 30 Hz counter
  { u32 a_ = M32((rbx + 0x107c)), b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18021816d;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802182e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x156u);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1078)) = (u32)(M32((rbx + 0x1078)) + 1);
  goto L_180218167;
L_180218143:;
  rax = (u32)(M32((rbx + 0x10d0)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021816d;
  rcx = (rbx + 0x1080);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1078)) = (u32)(M32((rbx + 0x1078)) + 1);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_180218167:;
  M32((rbx + 0x107c)) = (u32)((u32)rdi);
L_18021816d:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180217f20)

// FUNCTION: MAIN 0x1802182d0
extern "C" __declspec(safebuffers) void FUN_1802182d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0x10d0)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  LIFT_RET
}
LIFT_STUB(FUN_1802182d0)

// FUNCTION: MAIN 0x180219570
extern "C" __declspec(safebuffers) void FUN_180219570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xd0ull;
  M64((rax + 0x8)) = (u64)(rbp);
  rdx = (u64)ext::DAT_180672110;
  rbx = rcx;
  M64((rax + 0x10)) = (u64)(rsi);
  rcx = M64((rcx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rax + 0x18)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx));
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r14 = (u32)((rbp + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x82du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18021968e;
  { u32 a_ = (u32)rax, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180219682;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802195f9;
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802195ed;
  { u32 a_ = (u32)rax, b_ = (u32)0x45u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180219698;
  M32((rbx + 0x1074)) = (u32)((u32)0x2abu);
  goto L_180219698;
L_1802195ed:;
  M32((rbx + 0x1074)) = (u32)((u32)0x266u);
  goto L_180219603;
L_1802195f9:;
  M32((rbx + 0x1074)) = (u32)((u32)0x265u);
L_180219603:;
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rbx + 0x10e0);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  rsi = (u32)((u32)0xffffffbau);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  rdx = rbx;
  M8((rsp + 0x20)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  rax = (rbx + 0x50);
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x1078);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r8 = (u32)((u32)0x200000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10b8)) = (u64)((u64)0x7ull);
  goto L_180219698;
L_180219682:;
  M32((rbx + 0x1074)) = (u32)((u32)0x25du);
  goto L_180219698;
L_18021968e:;
  M32((rbx + 0x1074)) = (u32)((u32)0x245u);
L_180219698:;
  rsi = M64((rsp + 0xe8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802196ba;
  rdx = (u32)(M32((rbx + 0x1074)));
  rcx = (u64)ext::DAT_180799b50;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802196ba:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0xb0);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm0);
  M64((rsp + 0x90)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x98)) = (u32)((u32)rbp);
  M32((rsp + 0x9c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0xa0)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  rdi = M64((rsp + 0xf0));
  M32((rsp + 0xc0)) = (u32)((u32)rbp);
  M8((rsp + 0xc4)) = (u8)((u8)rbp);
  M16((rsp + 0xc6)) = (u16)((u16)rbp);
  M64((rsp + 0xc8)) = (u64)(rbp);
  M8((rbx + 0x1070)) = (u8)((u8)rbp);
  rbp = M64((rsp + 0xe0));
  _mm_store_ss(MF((rsp + 0x90)), xmm0);
  M32((rsp + 0x98)) = (u32)((u32)0x10u);
  if (!zf) goto L_1802197b4;
  rcx = (u32)(M32((rbx + 0x1074)));
  r9 = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  rdx = (u32)((u32)r14);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802197b4:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800000u);
  M32((rbx + 0xe34)) = (u32)((u32)r14);
  rbx = M64((rsp + 0xf8));
  rsp = rsp + (u64)0xd0ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180219570)

// FUNCTION: MAIN 0x180219f90
extern "C" __declspec(safebuffers) void FUN_180219f90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd8ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rbp - 0x49);
  r14 = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  M32((rbp - 0x45)) = (u32)((u32)0x0u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  xmm7 = xmm0;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  r8 = (rbp - 0x29);
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18021a921;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x110)) = (u64)(rsi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x21a940 + ((u64)ext::DAT_18021a940 - (u64)&__ImageBase - 0x21a940))));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x21a04d: goto L_18021a04d; case 0x21a08f: goto L_18021a08f; case 0x21a126: goto L_18021a126; case 0x21a194: goto L_18021a194; case 0x21a5fe: goto L_18021a5fe; case 0x21a666: goto L_18021a666; case 0x21a6e6: goto L_18021a6e6; case 0x21a74e: goto L_18021a74e; case 0x21a790: goto L_18021a790; case 0x21a7d2: goto L_18021a7d2; case 0x21a865: goto L_18021a865; case 0x21a8cd: goto L_18021a8cd; default: LIFT_TRAP(); return; }
L_18021a04d:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021a08f:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a0ab;
  M32((rdi + 0xf54)) = (u32)((u32)0x3e4ccccdu);
  goto L_18021a0b5;
L_18021a0ab:;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_18021a0b5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021a109;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x81c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a0ed;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b598));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021a0ed;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18021a0ed:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a81e;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  goto L_18021a81e;
L_18021a109:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b598));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021a81e;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18021a81e;
L_18021a126:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x158u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M32((rdi + 0xe3e)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021a194:;
  M64((rsp + 0x108)) = (u64)(rbx);
  rcx = (u64)ext::DAT_1809c1f50;
  M64((rsp + 0xd0)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a1d1;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0xf54)) = (u32)((u32)0x3d4ccccdu);
  if (zf) goto L_18021a1db;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  goto L_18021a1db;
L_18021a1d1:;
  M32((rdi + 0xf54)) = (u32)((u32)0x3fc00000u);
L_18021a1db:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x207u);
  r13 = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a263;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021a263;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((r13 + 0xf));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rdi + 0xe40)) = (u16)((u16)r13);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021a263;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x824)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a263;
  rcx = (u32)((u32)0x260046u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021a263:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067b59c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021a2a7;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021a2a7;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r13, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021a2a7;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x81c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a2a7;
  rcx = (u32)((u32)0x260045u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021a2a7:;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021a2c3;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a2c3;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_18021a2c3:;
  xmm0 = _mm_load_ss(MF((rbp - 0x51)));
  rdx = (u32)((u32)0xeu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = rdi;
  if ((cf | zf)) goto L_18021a48f;
  M64((rsp + 0x118)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  r12 = (u32)((u32)0x23u);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 - 0x14));
  rcx = rdi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 - 0x20));
  rcx = rdi;
  rbx = (u32)((u32)rbx | (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 - 0x1a));
  rcx = rdi;
  rbx = (u32)((u32)rbx | (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; rax = (u32)(r_); }
  r12 = M64((rsp + 0x118));
  if (zf) goto L_18021a59f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp - 0x51))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021a470;
  rdx = (rdi + 0x50);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  M32((rbp - 0x51)) = (u32)((u32)0x42480000u);
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x59)));
  rax = M64((r14 + 0xa8));
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x51)));
  rax = M64((r14 + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp - 0x59)));
  _mm_store_ss(MF((r14 + 0x1030)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x51)));
  _mm_store_ss(MF((r14 + 0x1038)), xmm1);
L_18021a470:;
  rax = (u32)((u32)0x20eu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021a59f;
  M16((rdi + 0xe3e)) = (u16)((u16)r13);
  goto L_18021a598;
L_18021a48f:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rbx = (u32)((u32)0x3cu);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) | (u16)rax);
  rdx = (u32)((rbx - 0x2d));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) | (u16)rax);
  rdx = (u32)((rbx - 0x39));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) | (u16)rax);
  rdx = (u32)((rbx - 0x33));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rax; u16 r_ = (u16)(a_ | b_); zf = r_ == 0; M16((rdi + 0xe3e)) = (u16)(r_); }
  if (zf) goto L_18021a59f;
L_18021a598:;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18021a59f:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every 32 frames plays once
  r13 = M64((rsp + 0xd0));
  rbx = M64((rsp + 0x108));
  if (!zf) goto L_18021a85a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021a85a;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xd4u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10e0)) = (u8)(M8((rdi + 0x10e0)) + F6LN30());   // F6 (props): 30 Hz counter
  goto L_18021a919;
L_18021a5fe:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x158u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021a666:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a682;
  M32((rdi + 0xf54)) = (u32)((u32)0x3d4ccccdu);
  goto L_18021a6aa;
L_18021a682:;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  if (!zf) goto L_18021a6aa;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b598));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021a6aa;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18021a6aa:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a6bd;
  M8((rdi + 0xe36)) = (u8)((u8)0x0u);
L_18021a6bd:;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021a919;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a919;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  goto L_18021a919;
L_18021a6e6:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x8u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x158u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021a74e:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a76a;
  M32((rdi + 0xf54)) = (u32)((u32)0x3e4ccccdu);
  goto L_18021a774;
L_18021a76a:;
  M32((rdi + 0xf54)) = (u32)((u32)0x40000000u);
L_18021a774:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a906;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  goto L_18021a906;
L_18021a790:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x8u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021a7d2:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a7ee;
  M32((rdi + 0xf54)) = (u32)((u32)0x3e4ccccdu);
  goto L_18021a7f8;
L_18021a7ee:;
  M32((rdi + 0xf54)) = (u32)((u32)0x40000000u);
L_18021a7f8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a80b;
  M8((rdi + 0xe36)) = (u8)((u8)0xau);
L_18021a80b:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021a81e;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18021a81e:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every 32 frames plays once
  if (!zf) goto L_18021a85a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021a85a;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xd4u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021a85a:;
  M8((rdi + 0x10e0)) = (u8)(M8((rdi + 0x10e0)) + F6LN30());   // F6 (props): 30 Hz counter
  goto L_18021a919;
L_18021a865:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x8u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0xbu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x158u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021a8cd:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a8e9;
  M32((rdi + 0xf54)) = (u32)((u32)0x3e4ccccdu);
  goto L_18021a8f3;
L_18021a8e9:;
  M32((rdi + 0xf54)) = (u32)((u32)0x40000000u);
L_18021a8f3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021a906;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_18021a906:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021a919;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18021a919:;
  rsi = M64((rsp + 0x110));
L_18021a921:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rsp = rsp + (u64)0xd8ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180219f90)

// FUNCTION: MAIN 0x18021aa80
extern "C" __declspec(safebuffers) void FUN_18021aa80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd8ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rbx = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  xmm7 = xmm0;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18021aec5;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x100)) = (u64)(rsi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x21b0cc + ((u64)ext::DAT_18021b0cc - (u64)&__ImageBase - 0x21b0cc))));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x21ab3d: goto L_18021ab3d; case 0x21ab7f: goto L_18021ab7f; case 0x21ac1d: goto L_18021ac1d; case 0x21ac8b: goto L_18021ac8b; case 0x21aff1: goto L_18021aff1; case 0x21b059: goto L_18021b059; default: LIFT_TRAP(); return; }
L_18021ab3d:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021ab7f:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021ab9b;
  M32((rdi + 0xf54)) = (u32)((u32)0x3e4ccccdu);
  goto L_18021aba5;
L_18021ab9b:;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_18021aba5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x10e1)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021abce;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b598));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021abd6;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18021abd6;
L_18021abce:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (props): 30 Hz countdown
  M8((rdi + 0x10e1)) = (u8)((u8)rax);
L_18021abd6:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every 32 frames plays once
  if (!zf) goto L_18021ac12;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021ac12;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xd4u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021ac12:;
  M8((rdi + 0x10e0)) = (u8)(M8((rdi + 0x10e0)) + F6LN30());   // F6 (props): 30 Hz counter
  goto L_18021aebd;
L_18021ac1d:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x158u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M32((rdi + 0xe3e)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021ac8b:;
  rcx = (u64)ext::DAT_1809c1f50;
  M64((rsp + 0xd0)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021acbf;
  M32((rdi + 0xf54)) = (u32)((u32)0x3d4ccccdu);
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021acc9;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_18021acc9;
L_18021acbf:;
  M32((rdi + 0xf54)) = (u32)((u32)0x3fc00000u);
L_18021acc9:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021ad25;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021ad25;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((r14 + 0xf));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rdi + 0xe40)) = (u16)((u16)r14);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021ad25:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every 32 frames plays once
  if (!zf) goto L_18021ad62;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021ad62;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xd4u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021ad62:;
  M8((rdi + 0x10e0)) = (u8)(M8((rdi + 0x10e0)) + F6LN30());   // F6 (props): 30 Hz counter
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067b59c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021ad78;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18021ad78:;
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  rdx = (u32)((u32)0xeu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = rdi;
  if ((cf | zf)) goto L_18021aedf;
  M64((rsp + 0xf8)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  rbp = (u32)((u32)0x23u);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x14));
  rcx = rdi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x20));
  rcx = rdi;
  rbx = (u32)((u32)rbx | (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x1a));
  rcx = rdi;
  rbx = (u32)((u32)rbx | (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; rax = (u32)(r_); }
  rbp = M64((rsp + 0xf8));
  if (zf) goto L_18021aeb5;
  rax = (u32)((u32)0x20eu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021aeb5;
  M16((rdi + 0xe3e)) = (u16)((u16)r14);
L_18021aeae:;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18021aeb5:;
  r14 = M64((rsp + 0xd0));
L_18021aebd:;
  rsi = M64((rsp + 0x100));
L_18021aec5:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rsp = rsp + (u64)0xd8ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18021aedf:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rbx = (u32)((u32)0x3cu);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) | (u16)rax);
  rdx = (u32)((rbx - 0x2d));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) | (u16)rax);
  rdx = (u32)((rbx - 0x39));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) | (u16)rax);
  rdx = (u32)((rbx - 0x33));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rax; u16 r_ = (u16)(a_ | b_); zf = r_ == 0; M16((rdi + 0xe3e)) = (u16)(r_); }
  if (zf) goto L_18021aeb5;
  goto L_18021aeae;
L_18021aff1:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x158u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021b059:;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021b06a;
  M8((rdi + 0x10e1)) = (u8)((u8)0x5au);
L_18021b06a:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021b086;
  M32((rdi + 0xf54)) = (u32)((u32)0x3d4ccccdu);
  goto L_18021b0ae;
L_18021b086:;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  if (!zf) goto L_18021b0ae;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b598));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021b0ae;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18021b0ae:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021aebd;
  M8((rdi + 0xe36)) = (u8)((u8)0x0u);
  goto L_18021aebd;
}
LIFT_STUB(FUN_18021aa80)

// FUNCTION: MAIN 0x18021b6b0
extern "C" __declspec(safebuffers) void FUN_18021b6b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  if (!zf) goto L_18021b6d6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18021b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021b6d6:;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (u64)ext::DAT_1809cf240;
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  rdx = (rsp + 0x20);
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0xd70)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_18021b726;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  goto L_18021b72e;
L_18021b726:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_18021b72e:;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18021b6b0)

// FUNCTION: MAIN 0x18021be10
extern "C" __declspec(safebuffers) void FUN_18021be10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe35)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021bf99;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021bfca;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021bea8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021bf0c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021c13b;
  rax = M64((rbx + 0x1078));
  rcx = (rbx + 0x10e8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  M8((rbx + 0xe35)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1150);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18021bea8:;
  rax = (u32)((u32)0x107u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021bec0;
  rcx = (u32)((u32)0x8002au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021bec0:;
  M32((rdi + 0x70)) = (u32)(M32((rdi + 0x70)) | (u32)0x1u);
  rcx = (rbx + 0x10e8);
  rax = M64((rbx + 0x1078));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = (u32)((u32)0x5au);
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1150);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021bf0c:;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021bf6e;
  rax = (u32)(M16((rbx + 0xd72)));
  { u16 a_ = M16((rbx + 0xd70)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18021bf6e;
  rax = (u32)(M16((rbx + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (props): 30 Hz effect timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18021bf6e;
  rax = (u32)((u32)0x8u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x253u);
  rdx = (u32)((rax - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021bf6e:;
  M16((rbx + 0xe3e)) = (u16)(M16((rbx + 0xe3e)) - F6LN30());   // F6 (props): 30 Hz countdown
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18021c13b;
  M8((rbx + 0xe35)) = (u8)((u8)rbp);
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18021bf99:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x3u);
  M16((rbx + 0xe40)) = (u16)((u16)rbp);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0x8u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rax = M64((rbx + 0x1078));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  M32((rdi + 0x70)) = (u32)(M32((rdi + 0x70)) & (u32)0xfffffffeu);
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
L_18021bfca:;
  rcx = rbx;
  M64((rsp + 0x58)) = (u64)(rsi);
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079e300));
  rsi = (u32)((rdi + 0x2));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rcx = (rbx + 0x10e8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021c020;
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1150);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11b8);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rbp);
  goto L_18021c060;
L_18021c020:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1150);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021c060;
  rax = (u32)(M16((rbx + 0xd72)));
  { u16 a_ = M16((rbx + 0xd70)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  rdi = (u32)((zf | (sf != of)) ? (u32)rsi : (u32)rdi);
L_18021c060:;
  rax = (u32)(M16((rbx + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (props): 30 Hz effect timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18021c0b2;
  rax = (u32)((u32)0x8u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021c08f;
  { u32 a_ = (u32)rdi, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021c0b2;
  rdx = (u32)((rax - 0x6));
  goto L_18021c091;
L_18021c08f:;
  rdx = (u32)((u32)rsi);
L_18021c091:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x253u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021c0b2:;
  rax = M64((rbx + 0x10d0));
  rsi = M64((rsp + 0x58));
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021c0c9;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
L_18021c0c9:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18021c0d7;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
L_18021c0d7:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x9u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18021c0e5;
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
L_18021c0e5:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021c13b;
  rcx = (u32)((s32)(s16)M16((rbx + 0xe40)));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every N 30 Hz frames plays once
  if (!zf) goto L_18021c134;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x170u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021c134:;
  M16((rbx + 0xe40)) = (u16)(M16((rbx + 0xe40)) + F6LN30());   // F6 (props): 30 Hz counter
L_18021c13b:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18021be10)

// FUNCTION: MAIN 0x18021ca60
extern "C" __declspec(safebuffers) void FUN_18021ca60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021cb2b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021cb8f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021caa3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021cae5;
  goto L_18021cbec;
L_18021caa3:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_18021cae5:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021cb01;
  M32((rbx + 0xf54)) = (u32)((u32)0x3e4ccccdu);
  goto L_18021cb0b;
L_18021cb01:;
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
L_18021cb0b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021cb1e;
  M8((rbx + 0xe36)) = (u8)((u8)rsi);
L_18021cb1e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021cbec;
L_18021cb2b:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x1110);
  M32((rbx + 0xe24)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021cb8f:;
  rax = M64((rbx + 0x1070));
  { u64 a_ = M64((rdi + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021cbc6;
  { u64 a_ = M64((rdi + 0xff0)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021cbc6;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18021cbc6;
  if (!zf) goto L_18021cbc6;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_18021cbc6:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe14)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021cbec;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
L_18021cbec:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021cc3c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067b864));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021cc3c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067b874));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021cc3c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067b878));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021cc62;
L_18021cc3c:;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x159u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021cc62:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18021ca60)

// FUNCTION: MAIN 0x18021d230
extern "C" __declspec(safebuffers) void FUN_18021d230_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rax;
  rdx = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021d28c;
  { u8 a_ = M8((u64)ext::DAT_180b66360), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021d26a;
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021d28c;
L_18021d26a:;
  r8 = (u32)(M16((rbx + 0xd70)));
  rax = (u32)((u32)0x1eu);
  rdx = rbx;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x2u);
  r9 = (u32)((rax + 0x3c));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021d293;
L_18021d28c:;
  M8((rbx + 0xd78)) = (u8)((u8)0xffu);
L_18021d293:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021d2d9;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021d2b3;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021d2d9;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021d2d9;
L_18021d2b3:;
  rax = (u32)(M32((rbx + 0xe58)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18021d2d9;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x19u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  M32((rbx + 0x10f0)) = (u32)(M32((rbx + 0x10f0)) + 1);
  M32((rbx + 0xe58)) = (u32)((u32)rax);
L_18021d2d9:;
  rcx = (u32)(M8((rbx + 0xe35)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021d3cd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021d3c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021d31d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021d417;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021d417;
  M8((rbx + 0xe35)) = (u8)((u8)rsi);
  goto L_18021d417;
L_18021d31d:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dacb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  r8 = (u32)((u32)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xecu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  goto L_18021d417;
L_18021d3c3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021d417;
L_18021d3cd:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
L_18021d417:;
  rcx = (rbx + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021d45d;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xecu);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10f0)) = (u32)(M32((rbx + 0x10f0)) + 1);
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_18021d45d:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18021d230)

// FUNCTION: MAIN 0x18021d750
extern "C" __declspec(safebuffers) void FUN_18021d750_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = M64((rcx + 0x1088));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021d7db;
  { u64 v_ = LIFT_CALL(ext::FUN_180334120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x1090)));
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021d7d3;
  rdx = (u32)((u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021d7b7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18021d7a8;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021d7d3;
  M32((rbx + 0x1094)) = (u32)((u32)0x5au);
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  M32((rbx + 0x1090)) = (u32)((u32)rdi);
  goto L_18021d7e5;
L_18021d7a8:;
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  M32((rbx + 0x1090)) = (u32)((u32)rdi);
  goto L_18021d7e5;
L_18021d7b7:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021d7d3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021d7d3;
  rcx = M64((rbx + 0x1088));
  rdx = (u32)((rax - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180334560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021d7d3:;
  M32((rbx + 0x1090)) = (u32)((u32)rdi);
  goto L_18021d7e5;
L_18021d7db:;
  M32((rbx + 0x1090)) = (u32)((u32)0x4u);
L_18021d7e5:;
  rcx = (u32)(M8((rbx + 0xe35)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0x1078)) = (u32)((u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021dd64;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021dd44;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021dab0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021da75;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  { u32 a_ = M32((rbx + 0x1090)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021d84c;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671c08))));   // F6: ut52 rise speed 1.0 * s
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rbx + 0x1078)) = (u32)((u32)0x3ba3d70au);
L_18021d84c:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x107c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021d955;
  rcx = M64((rbx + 0x1088));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021d878;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180334560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021d878:;
  rcx = M64((rbx + 0xa8));
  rax = (u32)(M32((rbx + 0x107c)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rbx + 0x107c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1080))))); zf = c_ >= 2; pf = c_ == 3; }
  M32((rbx + 0x1078)) = (u32)((u32)rsi);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  M32((rbx + 0x109c)) = (u32)((u32)rsi);
  if (pf) goto L_18021d8ad;
  if (zf) goto L_18021d8d3;
L_18021d8ad:;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x167u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021d8d3:;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xefu);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xe38)));
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021d934;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  rax = (u32)((u32)0x110u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  rcx = (u32)((u32)0x100035u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021dd71;
L_18021d934:;
  rax = (u32)((u32)0x110u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  rcx = (u32)((u32)0x100032u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021dd71;
L_18021d955:;
  { u32 a_ = M32((rbx + 0x109c)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021d9e7;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x165u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M32((rbx + 0x1098)) = (u32)((u32)0x1eu);
  M32((rbx + 0x109c)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x166u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xeeu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021d9e7:;
  { u32 a_ = M32((rbx + 0x1098)), b_ = (u32)F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (b_ != 0 && (r_ >> 31) != 0); M32((rbx + 0x1098)) = (u32)(r_); }   // F6: ut52 SFX timer at 30 Hz
  if (!sf) goto L_18021da20;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x166u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M32((rbx + 0x1098)) = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021da20:;
  rcx = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021da54;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  rax = (u32)((u32)0x110u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  rcx = (u32)((u32)0x100035u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021dd71;
L_18021da54:;
  rax = (u32)((u32)0x110u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  rcx = (u32)((u32)0x100032u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021dd71;
L_18021da75:;
  { u32 a_ = M32((rbx + 0x1094)), b_ = (u32)F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (b_ != 0 && (r_ >> 31) != 0); M32((rbx + 0x1094)) = (u32)(r_); }   // F6: ut52 wait timer at 30 Hz
  if (!sf) goto L_18021dd71;
  rcx = M64((rbx + 0x1088));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021da98;
L_18021da8e:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180334560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021da98:;
  M32((rbx + 0x1094)) = (u32)((u32)rsi);
  M32((rbx + 0x1078)) = (u32)((u32)rsi);
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  goto L_18021dd6b;
L_18021dab0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  // F6 (bomb lift sink): the -0.3 clamp runs before fall() adds 1.5*step, so it is a per-tick terminal speed:
  // at 60 Hz the lift sank 1.05 per 30 Hz frame instead of 1.8. Clamp at c - g*(1 - step) so the steady
  // per-tick velocity stays -1.8 (tools/f6unit/bomblift60.cpp); 30 Hz keeps the original constants.
  if (F6LStep() != 1.0f)
    xmm0 = _mm_set_ss(-0.3f - _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a44))) * (1.0f - F6LStep()));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021dacb;
  if (F6LStep() != 1.0f) _mm_store_ss(MF((rbx + 0xe54)), xmm0); else   // F6 (bomb lift sink)
  M32((rbx + 0xe54)) = (u32)((u32)0xbe99999au);
L_18021dacb:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ad0)));
  _mm_store_ss(MF((rbx + 0x1078)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021dc02;
  rcx = M64((rbx + 0x1088));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021db33;
  { u64 v_ = LIFT_CALL(ext::FUN_180334650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1088));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180334560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021db33:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d4), xmm0);
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm1);
  r8 = (u32)((u32)0x167u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  rdx = (u32)((rdi + 0x4));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x5u);
  rcx = M64((rbx + 0xa8));
  rax = (u32)(M32((rbx + 0x1080)));
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rbx + 0x1094)) = (u32)((u32)0x1eu);
  M32((rbx + 0x1078)) = (u32)((u32)rsi);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  M32((rbx + 0x109c)) = (u32)((u32)rsi);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rdx = (u32)((rdi + 0x4));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)0xefu);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  goto L_18021dd71;
L_18021dc02:;
  { u32 a_ = M32((rbx + 0x1094)), b_ = (u32)F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (b_ != 0 && (r_ >> 31) != 0); M32((rbx + 0x1094)) = (u32)(r_); }   // F6: ut52 wait timer at 30 Hz
  if (!sf) goto L_18021dc2c;
  rcx = M64((rbx + 0x1088));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021da98;
  { u64 v_ = LIFT_CALL(ext::FUN_180334650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1088));
  goto L_18021da8e;
L_18021dc2c:;
  { u32 a_ = M32((rbx + 0x109c)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dcc8;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x165u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M32((rbx + 0x1098)) = (u32)((u32)0x1eu);
  M32((rbx + 0x109c)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x166u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xffu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x10006au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021dcc8:;
  { u32 a_ = M32((rbx + 0x1098)), b_ = (u32)F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (b_ != 0 && (r_ >> 31) != 0); M32((rbx + 0x1098)) = (u32)(r_); }   // F6: ut52 SFX timer at 30 Hz
  if (!sf) goto L_18021dd01;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x166u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M32((rbx + 0x1098)) = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021dd01:;
  rcx = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021dd2a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  rax = (u32)((u32)0x110u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  rcx = (u32)((u32)0x10006fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021dd71;
L_18021dd2a:;
  rax = (u32)((u32)0x110u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021dd71;
  rcx = (u32)((u32)0x10006eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021dd71;
L_18021dd44:;
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0x107c)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021dd6b;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  goto L_18021dd6b;
L_18021dd64:;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
L_18021dd6b:;
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
L_18021dd71:;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18021df20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18021d750)

// FUNCTION: MAIN 0x18021e850
extern "C" __declspec(safebuffers) void FUN_18021e850_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x78);
  rsp = rsp - (u64)0x160ull;
  M64((rbp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rbp - 0x80)) = (u64)((u64)0x3f800000ull);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbp - 0x78)) = (u32)((u32)rsi);
  M32((rbp - 0x74)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x70)) = (u64)(rsi);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x50)) = (u32)((u32)rsi);
  M8((rbp - 0x4c)) = (u8)((u8)rsi);
  M16((rbp - 0x4a)) = (u16)((u16)rsi);
  M64((rbp - 0x48)) = (u64)(rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  _mm_storeu_ps(MF((rbp - 0x10)), xmm0);
  M64((rbp)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x8)) = (u32)((u32)rsi);
  M32((rbp + 0xc)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x10)) = (u64)(rsi);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x30)) = (u32)((u32)rsi);
  M8((rbp + 0x34)) = (u8)((u8)rsi);
  M16((rbp + 0x36)) = (u16)((u16)rsi);
  M64((rbp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe35)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021eaaf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021ea1e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021e9c6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021ebab;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }   // F6 (props): 30 Hz countdown
  if (!sf) goto L_18021e9a9;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  goto L_18021ebab;
L_18021e9a9:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (props): fade * s
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  goto L_18021ebab;
L_18021e9c6:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021ea11;
  xmm0 = _mm_load_ss(MF((rdi + 0x64)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 (props): glow step * s
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021ebab;
  M32((rdi + 0x64)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0x13f0)) = (u32)((u32)0x14u);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  goto L_18021eba5;
L_18021ea11:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rdx);
  goto L_18021ebab;
L_18021ea1e:;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }   // F6 (props): 30 Hz countdown
  if (!sf) goto L_18021ebab;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rdx);
  rcx = (rbx + 0x10b0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1118);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1180);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11e8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1250);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12b8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1320);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021ebab;
L_18021eaaf:;
  M32((rbx + 0x13f0)) = (u32)((u32)0xau);
  M32((rbx + 0xd2c)) = (u32)((u32)0x40800000u);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021eb20;
  rax = (rbp + 0x80);
  M64((rbp + 0x88)) = (u64)(rax);
  M32((rbp + 0x80)) = (u32)((u32)rsi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x15bu);
  rax = (u32)(M32((rbp + 0x80)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021eb20:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp)), xmm0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x40);
  r8 = rbx;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0x274u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rbp - 0x40);
  r8 = rbx;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x274u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180220010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021eba5:;
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
L_18021ebab:;
  rbx = M64((rsp + 0x190));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x150)));
  rsp = rsp + (u64)0x160ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18021e850)

// FUNCTION: MAIN 0x18021ebd0
extern "C" __declspec(safebuffers) void FUN_18021ebd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x78);
  rsp = rsp - (u64)0x160ull;
  M64((rbp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rbp - 0x80)) = (u64)((u64)0x3f800000ull);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbp - 0x78)) = (u32)((u32)rsi);
  M32((rbp - 0x74)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x70)) = (u64)(rsi);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x50)) = (u32)((u32)rsi);
  M8((rbp - 0x4c)) = (u8)((u8)rsi);
  M16((rbp - 0x4a)) = (u16)((u16)rsi);
  M64((rbp - 0x48)) = (u64)(rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  _mm_storeu_ps(MF((rbp - 0x10)), xmm0);
  M64((rbp)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x8)) = (u32)((u32)rsi);
  M32((rbp + 0xc)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x10)) = (u64)(rsi);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x30)) = (u32)((u32)rsi);
  M8((rbp + 0x34)) = (u8)((u8)rsi);
  M16((rbp + 0x36)) = (u16)((u16)rsi);
  M64((rbp + 0x38)) = (u64)(rsi);
  rcx = (u32)(M8((rbx + 0xe35)));
  rdx = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021ee5c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18021ed82;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18021ed1a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021ef6b;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }
  if (!sf) goto L_18021ef6b;
  M8((rbx + 0xe35)) = (u8)((u8)rsi);
  goto L_18021ef6b;
L_18021ed1a:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021ed75;
  xmm0 = _mm_load_ss(MF((rdi + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021ef6b;
  M32((rdi + 0x64)) = (u32)((u32)0x3f000000u);
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x7u);
  rax = (u32)((u32)rax + (u32)0xau);
  M32((rbx + 0x13f0)) = (u32)((u32)rax);
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  goto L_18021ef6b;
L_18021ed75:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rcx);
  goto L_18021ef6b;
L_18021ed82:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  rax = (u32)(M32((rbx + 0x13f0)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021edba;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_18021edba:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021edc9;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_18021edc9:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  M32((rbx + 0x13f0)) = (u32)((u32)rax);
  if (!sf) goto L_18021ef6b;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rcx);
  rcx = (rbx + 0x10b0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1118);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1180);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11e8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1250);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12b8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1320);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021ef6b;
L_18021ee5c:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rcx);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021ee6c;
  M32((rdi + 0x64)) = (u32)((u32)rsi);
L_18021ee6c:;
  M32((rbx + 0xd2c)) = (u32)((u32)0x40400000u);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021eed3;
  rax = (rbp + 0x80);
  M64((rbp + 0x88)) = (u64)(rax);
  M32((rbp + 0x80)) = (u32)((u32)rsi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x15bu);
  rax = (u32)(M32((rbp + 0x80)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021eed3:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp)), xmm0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rbp - 0x40);
  r8 = rbx;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x274u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  { u8 a_ = M8((rbx + 0x13f4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021ef6b;
  M32((rbx + 0x13f0)) = (u32)((u32)0xau);
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x40);
  r8 = rbx;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0x274u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021ef6b:;
  rbx = M64((rsp + 0x190));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x150)));
  rsp = rsp + (u64)0x160ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18021ebd0)

// FUNCTION: MAIN 0x18021ef90
extern "C" __declspec(safebuffers) void FUN_18021ef90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x78);
  rsp = rsp - (u64)0x160ull;
  M64((rbp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rbp - 0x80)) = (u64)((u64)0x3f800000ull);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbp - 0x78)) = (u32)((u32)rsi);
  M32((rbp - 0x74)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x70)) = (u64)(rsi);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x50)) = (u32)((u32)rsi);
  M8((rbp - 0x4c)) = (u8)((u8)rsi);
  M16((rbp - 0x4a)) = (u16)((u16)rsi);
  M64((rbp - 0x48)) = (u64)(rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  _mm_storeu_ps(MF((rbp - 0x10)), xmm0);
  M64((rbp)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x8)) = (u32)((u32)rsi);
  M32((rbp + 0xc)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x10)) = (u64)(rsi);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x30)) = (u32)((u32)rsi);
  M8((rbp + 0x34)) = (u8)((u8)rsi);
  M16((rbp + 0x36)) = (u16)((u16)rsi);
  M64((rbp + 0x38)) = (u64)(rsi);
  rdx = (u32)(M8((rbx + 0xe35)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f21c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021f142;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18021f0da;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021f31f;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }
  if (!sf) goto L_18021f31f;
  M8((rbx + 0xe35)) = (u8)((u8)rsi);
  goto L_18021f31f;
L_18021f0da:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f135;
  xmm0 = _mm_load_ss(MF((rdi + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021f31f;
  M32((rdi + 0x64)) = (u32)((u32)0x3f000000u);
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xfu);
  rax = (u32)((u32)rax + (u32)0xfu);
  M32((rbx + 0x13f0)) = (u32)((u32)rax);
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  goto L_18021f31f;
L_18021f135:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rdx);
  goto L_18021f31f;
L_18021f142:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  rax = (u32)(M32((rbx + 0x13f0)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021f17a;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_18021f17a:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18021f189;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_18021f189:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  M32((rbx + 0x13f0)) = (u32)((u32)rax);
  if (!sf) goto L_18021f31f;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rdx);
  rcx = (rbx + 0x10b0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1118);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1180);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11e8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1250);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12b8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1320);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021f31f;
L_18021f21c:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f224;
  M32((rdi + 0x64)) = (u32)((u32)rsi);
L_18021f224:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021f281;
  rax = (rbp + 0x80);
  M64((rbp + 0x88)) = (u64)(rax);
  M32((rbp + 0x80)) = (u32)((u32)rsi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x15bu);
  rax = (u32)(M32((rbp + 0x80)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021f281:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp)), xmm0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rbp - 0x40);
  r8 = rbx;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x274u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  { u8 a_ = M8((rbx + 0x13f4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18021f31f;
  M32((rbx + 0x13f0)) = (u32)((u32)0xfu);
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x40);
  r8 = rbx;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0x274u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021f31f:;
  rbx = M64((rsp + 0x190));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x150)));
  rsp = rsp + (u64)0x160ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18021ef90)

// FUNCTION: MAIN 0x18021f340
extern "C" __declspec(safebuffers) void FUN_18021f340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xd0ull;
  M64((rbp + 0x37)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x100)) = (u64)(rbx);
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm3 = xmm1;
  xmm2 = xmm1;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  _mm_storeu_ps(MF((rbp - 0x19)), xmm0);
  M64((rbp - 0x9)) = (u64)((u64)0x3f800000ull);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbp - 0x1)) = (u32)((u32)rsi);
  M32((rbp + 0x3)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x7)) = (u64)(rsi);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x27)) = (u32)((u32)rsi);
  M8((rbp + 0x2b)) = (u8)((u8)rsi);
  M16((rbp + 0x2d)) = (u16)((u16)rsi);
  M64((rbp + 0x2f)) = (u64)(rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18021f6a3;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rdx * 4 + 0x21f6b8 + ((u64)ext::DAT_18021f6b8 - (u64)&__ImageBase - 0x21f6b8))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x21f407: goto L_18021f407; case 0x21f4ca: goto L_18021f4ca; case 0x21f55b: goto L_18021f55b; case 0x21f5b9: goto L_18021f5b9; case 0x21f66d: goto L_18021f66d; case 0x21f68f: goto L_18021f68f; default: LIFT_TRAP(); return; }
L_18021f407:;
  M32((rbx + 0x13f0)) = (u32)((u32)0xau);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3fd9999au);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f423;
  M32((rdi + 0x64)) = (u32)((u32)rsi);
L_18021f423:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f440;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f481;
L_18021f440:;
  rax = (rbp + 0x67);
  M64((rbp + 0x6f)) = (u64)(rax);
  M32((rbp + 0x67)) = (u32)((u32)rsi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x15bu);
  rax = (u32)(M32((rbp + 0x67)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021f481:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp - 0x9)), xmm0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rbp - 0x49);
  r8 = rbx;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x274u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180220010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  goto L_18021f6a3;
L_18021f4ca:;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }   // F6 (props): 30 Hz countdown
  if (!sf) goto L_18021f6a3;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rdx);
  rcx = (rbx + 0x10b0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1118);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1180);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11e8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1250);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12b8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1320);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021f6a3;
L_18021f55b:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f5ac;
  xmm0 = _mm_load_ss(MF((rdi + 0x64)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 (props): glow step * s
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021f6a3;
  M32((rdi + 0x64)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0x13f0)) = (u32)((u32)0x14u);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  goto L_18021f6a3;
L_18021f5ac:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rdx);
  goto L_18021f6a3;
L_18021f5b9:;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }   // F6 (props): 30 Hz countdown
  if (!sf) goto L_18021f653;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x1fu);
  rax = (u32)((u32)rax + (u32)0x5u);
  M32((rbx + 0x13f0)) = (u32)((u32)rax);
  rcx = (rbx + 0x10b0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1118);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1180);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11e8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1250);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1320);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18021ff50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  goto L_18021f6a3;
L_18021f653:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (props): fade * s
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  goto L_18021f6a3;
L_18021f66d:;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }   // F6 (props): 30 Hz countdown
  if (!sf) goto L_18021f6a3;
  rax = (u32)(M32((rbx + 0x13f8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 c_ = cf; u8 t_ = (u8)(a_ - b_); u8 r_ = (u8)(t_ - c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x5u);
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  goto L_18021f6a3;
L_18021f68f:;
  rax = (u32)(M32((rbx + 0x13f8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021f6a3;
  M8((rbx + 0xe35)) = (u8)((u8)rsi);
L_18021f6a3:;
  rbx = M64((rsp + 0x100));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18021f340)

// FUNCTION: MAIN 0x18021f6d0
extern "C" __declspec(safebuffers) void FUN_18021f6d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xd0ull;
  M64((rbp + 0x37)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x100)) = (u64)(rbx);
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm3 = xmm1;
  xmm2 = xmm1;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  _mm_storeu_ps(MF((rbp - 0x19)), xmm0);
  M64((rbp - 0x9)) = (u64)((u64)0x3f800000ull);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbp - 0x1)) = (u32)((u32)rsi);
  M32((rbp + 0x3)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x7)) = (u64)(rsi);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x27)) = (u32)((u32)rsi);
  M8((rbp + 0x2b)) = (u8)((u8)rsi);
  M16((rbp + 0x2d)) = (u16)((u16)rsi);
  M64((rbp + 0x2f)) = (u64)(rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18021f9b3;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rdx * 4 + 0x21f9c8 + ((u64)ext::DAT_18021f9c8 - (u64)&__ImageBase - 0x21f9c8))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x21f797: goto L_18021f797; case 0x21f85a: goto L_18021f85a; case 0x21f8a7: goto L_18021f8a7; case 0x21f905: goto L_18021f905; case 0x21f97d: goto L_18021f97d; case 0x21f99f: goto L_18021f99f; default: LIFT_TRAP(); return; }
L_18021f797:;
  M32((rbx + 0x13f0)) = (u32)((u32)0xau);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3fd9999au);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f7b3;
  M32((rdi + 0x64)) = (u32)((u32)rsi);
L_18021f7b3:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f7d0;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f811;
L_18021f7d0:;
  rax = (rbp + 0x67);
  M64((rbp + 0x6f)) = (u64)(rax);
  M32((rbp + 0x67)) = (u32)((u32)rsi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x15bu);
  rax = (u32)(M32((rbp + 0x67)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18021f811:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbp - 0x9)), xmm0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rbp - 0x49);
  r8 = rbx;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x274u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180220010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  goto L_18021f9b3;
L_18021f85a:;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }   // F6 (props): 30 Hz countdown
  if (!sf) goto L_18021f9b3;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rdx);
  rcx = (rbx + 0x10b0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1118);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1180);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18021f9b3;
L_18021f8a7:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18021f8f8;
  xmm0 = _mm_load_ss(MF((rdi + 0x64)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 (props): glow step * s
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18021f9b3;
  M32((rdi + 0x64)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0x13f0)) = (u32)((u32)0x14u);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  goto L_18021f9b3;
L_18021f8f8:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rdx);
  goto L_18021f9b3;
L_18021f905:;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }   // F6 (props): 30 Hz countdown
  if (!sf) goto L_18021f963;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x1fu);
  rax = (u32)((u32)rax + (u32)0x5u);
  M32((rbx + 0x13f0)) = (u32)((u32)rax);
  rcx = (rbx + 0x10b0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1118);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1180);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18021ff50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  goto L_18021f9b3;
L_18021f963:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (props): fade * s
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  goto L_18021f9b3;
L_18021f97d:;
  { u32 a_ = M32((rbx + 0x13f0)), b_ = F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x13f0)) = (u32)(r_); }   // F6 (props): 30 Hz countdown
  if (!sf) goto L_18021f9b3;
  rax = (u32)(M32((rbx + 0x13f8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 c_ = cf; u8 t_ = (u8)(a_ - b_); u8 r_ = (u8)(t_ - c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x5u);
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  goto L_18021f9b3;
L_18021f99f:;
  rax = (u32)(M32((rbx + 0x13f8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18021f9b3;
  M8((rbx + 0xe35)) = (u8)((u8)rsi);
L_18021f9b3:;
  rbx = M64((rsp + 0x100));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18021f6d0)
