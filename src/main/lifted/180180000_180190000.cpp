#include "auto/lift.h"
#include "game/FrameRate.h"
#include "game/F6Clock.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1801877b8[]; extern u8 DAT_18018fab0[]; extern u8 DAT_18018fb58[]; extern u8 DAT_180670668[]; extern u8 DAT_180670670[]; extern u8 DAT_1806709d0[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670d48[]; extern u8 DAT_180670d50[]; extern u8 DAT_180670d58[]; extern u8 DAT_180670d60[]; extern u8 DAT_180670d68[]; extern u8 DAT_180670d70[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670f88[]; extern u8 DAT_1806710d8[]; extern u8 DAT_1806710e0[]; extern u8 DAT_180671120[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_1806711f8[]; extern u8 DAT_180671200[]; extern u8 DAT_180671220[]; extern u8 DAT_180671228[]; extern u8 DAT_180671230[]; extern u8 DAT_180671240[]; extern u8 DAT_180671248[]; extern u8 DAT_180671260[]; extern u8 DAT_180671268[]; extern u8 DAT_180671270[]; extern u8 DAT_180671278[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671290[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712c0[]; extern u8 DAT_1806712c8[]; extern u8 DAT_1806712d8[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712e8[]; extern u8 DAT_1806712f0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671318[]; extern u8 DAT_180671328[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753d4[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675c30[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675c38[]; extern u8 DAT_180675c3c[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d5c[]; extern u8 DAT_180675d60[]; extern u8 DAT_180675d64[]; extern u8 DAT_180675d68[]; extern u8 DAT_180675d6c[]; extern u8 DAT_180675d70[]; extern u8 DAT_180675da0[]; extern u8 DAT_180675ff8[]; extern u8 DAT_1806761d0[]; extern u8 DAT_180676260[]; extern u8 DAT_1806762f0[]; extern u8 DAT_180676380[]; extern u8 DAT_180676410[]; extern u8 DAT_1806764a0[]; extern u8 DAT_180676530[]; extern u8 DAT_180676658[]; extern u8 DAT_1806766e8[]; extern u8 DAT_180676778[]; extern u8 DAT_180676808[]; extern u8 DAT_180676898[]; extern u8 DAT_180676928[]; extern u8 DAT_1806769b8[]; extern u8 DAT_180676a48[]; extern u8 DAT_180676ad8[]; extern u8 DAT_180676b68[]; extern u8 DAT_180676bf8[]; extern u8 DAT_180676c88[]; extern u8 DAT_180676d18[]; extern u8 DAT_180676da8[]; extern u8 DAT_180676e38[]; extern u8 DAT_180676ec8[]; extern u8 DAT_180676f58[]; extern u8 DAT_180676fe8[]; extern u8 DAT_180677078[]; extern u8 DAT_180677108[]; extern u8 DAT_180677198[]; extern u8 DAT_180677228[]; extern u8 DAT_1806772b8[]; extern u8 DAT_1806773e0[]; extern u8 DAT_180677470[]; extern u8 DAT_180677500[]; extern u8 DAT_180677588[]; extern u8 DAT_180677598[]; extern u8 DAT_1806775fc[]; extern u8 DAT_180677608[]; extern u8 DAT_180677610[]; extern u8 DAT_180792020[]; extern u8 DAT_180799360[]; extern u8 DAT_180799364[]; extern u8 DAT_180799818[]; extern u8 DAT_18079981c[]; extern u8 DAT_180799820[]; extern u8 DAT_180799830[]; extern u8 DAT_180799ae0[]; extern u8 DAT_180799af0[]; extern u8 DAT_180799b28[]; extern u8 DAT_180799b38[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e60d0[]; extern u8 DAT_1807e6170[]; extern u8 DAT_1807e6190[]; extern u8 DAT_1807e61a0[]; extern u8 DAT_1807e6200[]; extern u8 DAT_1807e6220[]; extern u8 DAT_1807e720c[]; extern u8 DAT_180803650[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1808909c4[]; extern u8 DAT_1808909c8[]; extern u8 DAT_180892bc8[]; extern u8 DAT_180897218[]; extern u8 DAT_180897220[]; extern u8 DAT_180897260[]; extern u8 DAT_180897264[]; extern u8 DAT_180897270[]; extern u8 DAT_18089baf4[]; extern u8 DAT_18089cdd0[]; extern u8 DAT_18089cef0[]; extern u8 DAT_18089cf08[]; extern u8 DAT_18089d034[]; extern u8 DAT_18089d038[]; extern u8 DAT_18089d03a[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; extern u8 DAT_180978f50[]; extern u8 DAT_1809a2540[]; extern u8 DAT_1809a6b58[]; extern u8 DAT_1809a6b60[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a96e0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b662e0[]; extern u8 DAT_180b66320[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad30[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6ad41[]; extern u8 DAT_180b6ad48[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6aea0[]; extern u8 DAT_180b6aea8[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0b0[]; extern u8 DAT_180b6b0c0[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b0e0[]; extern u8 DAT_180b6b0e8[]; extern u8 DAT_180b6b0f0[]; extern u8 DAT_180b6b0f8[]; extern u8 DAT_180b6b100[]; extern u8 DAT_180b6b108[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a3[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2ae[]; extern u8 DAT_180b6b2af[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b7[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6c500[]; void FUN_180134f50(); void FUN_18013b800(); void FUN_18013ba00(); void FUN_18013be10(); void FUN_18013c350(); void FUN_18013c390(); void FUN_18013c3a0(); void FUN_18013c540(); void FUN_18013c8c0(); void FUN_18013ec60(); void FUN_18013ec80(); void FUN_18013ecd0(); void FUN_18013ed90(); void FUN_18013f2e0(); void FUN_18013f410(); void FUN_180140530(); void FUN_180140560(); void FUN_180140bf0(); void FUN_180140ec0(); void FUN_180141390(); void FUN_180145fc0(); void FUN_18014d870(); void FUN_180153890(); void FUN_18017f1f0(); void FUN_18017fd30(); void FUN_18017fe80(); void FUN_180181b90(); void FUN_180182140(); void FUN_180182470(); void FUN_1801824e0(); void FUN_1801825a0(); void FUN_180182880(); void FUN_180182ce0(); void FUN_180182ed0(); void FUN_180182f90(); void FUN_180183d10(); void FUN_180183ef0(); void FUN_180184100(); void FUN_1801842f0(); void FUN_1801843a0(); void FUN_180184cb0(); void FUN_1801856f0(); void FUN_1801857a0(); void FUN_1801860e0(); void FUN_1801869c0(); void FUN_180187440(); void FUN_180187480(); void FUN_180187900(); void FUN_180187dc0(); void FUN_180188170(); void FUN_1801881d0(); void FUN_1801889b0(); void FUN_180188bf0(); void FUN_180189340(); void FUN_1801895c0(); void FUN_18018c310(); void FUN_18018c390(); void FUN_18018c3c0(); void FUN_18018c670(); void FUN_18018c8a0(); void FUN_18018cb10(); void FUN_18018cc20(); void FUN_18018d040(); void FUN_18018d200(); void FUN_18018d2d0(); void FUN_18018f100(); void FUN_1801915d0(); void FUN_180191f40(); void FUN_1801921a0(); void FUN_1801989f0(); void FUN_180198f40(); void FUN_18019a280(); void FUN_18019c380(); void FUN_18019fbc0(); void FUN_18019fc90(); void FUN_1801a1690(); void FUN_1801a2720(); void FUN_1801a2b80(); void FUN_1801a9d00(); void FUN_1801aa660(); void FUN_1801ace70(); void FUN_1801af560(); void FUN_1801afe30(); void FUN_1801afed0(); void FUN_1801b1550(); void FUN_1801b15f0(); void FUN_1801bcdd0(); void FUN_1801bd240(); void FUN_1801be100(); void FUN_18020e580(); void FUN_1802dba70(); void FUN_1803e98c0(); void FUN_1803f3260(); void FUN_180403d10(); void FUN_18043b500(); void FUN_18044d8a0(); void FUN_18044de40(); void FUN_18044eca0(); void FUN_18044f4c0(); void FUN_1804567c0(); void FUN_18048ae10(); void FUN_18048ae50(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1801807c0
extern "C" __declspec(safebuffers) void FUN_1801807c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1872];
  u64 rsp = (u64)frame + 1624;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x508);
  rsp = rsp - (u64)0x5e0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm14);
  _mm_storeu_ps(MF((rax - 0xc8)), xmm15);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x430)) = (u64)(rax);
  r12 = (u32)((u32)r9);
  rsi = (s64)(s32)(u32)rcx;
  xmm7 = xmm2;
  rbx = (rbp + 0x140);
  xmm14 = xmm1;
  rdi = (u32)((u32)0x5u);
L_180180850:;
  rcx = (rbx - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xb0ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180180850;
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u64)ext::DAT_180803650;
  rax = (u32)((rsi - 0x3));
  M32((rbp + 0x48)) = (u32)((u32)0x0u);
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  rbx = rsi * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rax + rdi + 0x4)));
  _mm_store_ss(MF((rbp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rdi + 0x8)));
  _mm_store_ss(MF((rbp + 0x44)), xmm0);
  rax = (u32)((rsi - 0x2));
  M32((rbp + 0x4c)) = (u32)((u32)0x3f800000u);
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  M32((rbp + 0x58)) = (u32)((u32)0x0u);
  M32((rbp + 0x5c)) = (u32)((u32)0x3f800000u);
  M32((rbp + 0x68)) = (u32)((u32)0x0u);
  M32((rbp + 0x6c)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_load_ss(MF((rax + rdi + 0x4)));
  _mm_store_ss(MF((rbp + 0x50)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rdi + 0x8)));
  rax = (u32)((rsi - 0x1));
  _mm_store_ss(MF((rbp + 0x54)), xmm0);
  rcx = (s64)(s32)(u32)rax;
  rdx = rcx * (u64)0xb0ull;
  rcx = (rbp + 0xc0);
  M32((rbp + 0x78)) = (u32)((u32)0x0u);
  M32((rbp + 0x7c)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_load_ss(MF((rdx + rdi + 0x4)));
  _mm_store_ss(MF((rbp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rdx + rdi + 0x8)));
  rdx = rdx + rdi;
  _mm_store_ss(MF((rbp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + rdi + 0x4)));
  _mm_store_ss(MF((rbp + 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + rdi + 0x8)));
  _mm_store_ss(MF((rbp + 0x74)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18017f1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + rdi);
  rcx = (rbp + 0x380);
  { u64 v_ = LIFT_CALL(ext::FUN_18017f1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rbx = (u32)((u32)r15);
L_180180970:;
  xmm0 = _mm_load_ss(MF((rbp + rbx + 0x40)));
  r8 = (rbp - 0x40);
  xmm1 = _mm_load_ss(MF((rbp + rbx + 0x50)));
  rdx = (u64)ext::DAT_180799830;
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  rcx = (rbp - 0x40);
  xmm0 = _mm_load_ss(MF((rbp + rbx + 0x60)));
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + rbx + 0x70)));
  _mm_store_ss(MF((rbp - 0x38)), xmm0);
  _mm_store_ss(MF((rbp - 0x34)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  xmm1 = _mm_load_ss(MF((rbp - 0x3c)));
  _mm_store_ss(MF((rbp + rbx + 0x80)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x38)));
  _mm_store_ss(MF((rbp + rbx + 0x90)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x34)));
  _mm_store_ss(MF((rbp + rbx + 0xa0)), xmm0);
  _mm_store_ss(MF((rbp + rbx + 0xb0)), xmm1);
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = (u64)0xcull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180180970;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675c38));
  rdx = (rbp + 0xb0);
  xmm2 = xmm6;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp + 0xa0);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp + 0x90);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp + 0x80);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
  rdx = (rbp + 0xb0);
  xmm2 = xmm6;
  M32((rbp - 0x24)) = (u32)((u32)0x3f800000u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x20);
  rdx = (rbp + 0xa0);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x20);
  rdx = (rbp + 0x90);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x20);
  rdx = (rbp + 0x80);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675c3c));
  rdx = (rbp + 0xb0);
  xmm2 = xmm6;
  M32((rbp - 0x14)) = (u32)((u32)0x3f800000u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp + 0xa0);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp + 0x90);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp + 0x80);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((rbp - 0x30)));
  xmm9 = _mm_load_ss(MF((rbp - 0x2c)));
  _mm_store_ss(MF((rbp + 0x174)), xmm8);
  M32((rbp - 0x4)) = (u32)((u32)0x3f800000u);
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm3 = _mm_load_ss(MF((rbp + 0xcc)));
  xmm2 = _mm_load_ss(MF((rbp + 0x38c)));
  xmm0 = xmm3;
  xmm10 = _mm_load_ss(MF((rbp - 0x20)));
  xmm1 = xmm2;
  xmm11 = _mm_load_ss(MF((rbp - 0x1c)));
  xmm12 = _mm_load_ss(MF((rbp - 0x10)));
  xmm13 = _mm_load_ss(MF((rbp - 0xc)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp + 0x38)), xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  _mm_store_ss(MF((rbp + 0x178)), xmm9);
  _mm_store_ss(MF((rbp + 0x224)), xmm10);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rbp + 0x228)), xmm11);
  _mm_store_ss(MF((rbp + 0x2d4)), xmm12);
  _mm_store_ss(MF((rbp + 0x17c)), xmm0);
  xmm0 = xmm3;
  xmm3 = _mm_load_ss(MF((rbp + 0x538)));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm2 = _mm_mul_ss(xmm2, xmm5);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp + 0x20)), xmm3);
  xmm0 = xmm14;
  _mm_store_ss(MF((rbp + 0x2d8)), xmm13);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp + 0x2dc)), xmm2);
  xmm2 = _mm_load_ss(MF((rbp + 0x530)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  _mm_store_ss(MF((rbp + 0x28)), xmm14);
  _mm_store_ss(MF((rbp + 0x10)), xmm2);
  _mm_store_ss(MF((rbp + 0x22c)), xmm1);
  xmm1 = xmm14;
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  _mm_store_ss(MF((rbp + 0x2c)), xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm14);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm7 = _mm_mul_ss(xmm7, xmm5);
  _mm_store_ss(MF((rbp + 0x30)), xmm1);
  xmm1 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  _mm_store_ss(MF((rbp + 0x34)), xmm7);
  xmm7 = xmm9;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rbp + 0xc8))));
  _mm_store_ss(MF((rbp + 0x14)), xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm6 = xmm8;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rbp + 0xc4))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm7;
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm3 = _mm_mul_ss(xmm3, xmm5);
  _mm_store_ss(MF((rbp + 0x18)), xmm1);
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rbp + 0x1c)), xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm15;
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm6 = xmm10;
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  _mm_store_ss(MF((rbp + 0x188)), xmm1);
  xmm7 = xmm11;
  xmm7 = _mm_sub_ss(xmm7, xmm9);
  _mm_store_ss(MF((rbp + 0x18c)), xmm2);
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm15;
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm7 = xmm13;
  xmm6 = xmm12;
  xmm7 = _mm_sub_ss(xmm7, xmm11);
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  _mm_store_ss(MF((rbp + 0x23c)), xmm2);
  _mm_store_ss(MF((rbp + 0x238)), xmm1);
  xmm0 = xmm7;
  xmm1 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm15;
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm7 = _mm_load_ss(MF((rbp + 0x388)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm7 = _mm_sub_ss(xmm7, xmm13);
  xmm6 = _mm_load_ss(MF((rbp + 0x384)));
  xmm6 = _mm_sub_ss(xmm6, xmm12);
  _mm_store_ss(MF((rbp + 0x2ec)), xmm2);
  _mm_store_ss(MF((rbp + 0x2e8)), xmm1);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_div_ss(xmm15, xmm0);
  rbx = (rbp + 0xc4);
  xmm1 = xmm15;
  xmm15 = _mm_mul_ss(xmm15, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  _mm_store_ss(MF((rbp + 0x39c)), xmm15);
  _mm_store_ss(MF((rbp + 0x398)), xmm1);
L_180180e43:;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm4 = _mm_load_ss(MF((rbx + 0x8)));
  r14 = (rbx + 0xb0);
  xmm3 = _mm_load_ss(MF((rbx)));
  rdx = (rbp - 0x40);
  xmm1 = _mm_load_ss(MF((rbx + 0x4)));
  rcx = (rbp - 0x80);
  xmm2 = xmm4;
  xmm0 = xmm3;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x18))));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rbx + 0x14))));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm4 = _mm_mul_ss(xmm4, xmm6);
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  xmm3 = _mm_load_ss(MF((r14)));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x60)), xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm4 = _mm_load_ss(MF((rbx + 0xb8)));
  xmm2 = xmm4;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rbx + 0xc4))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xc8))));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm0 = xmm3;
  xmm4 = _mm_mul_ss(xmm4, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x40)), xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rsi = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rdi = rax;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rbx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + r15 + 0x14)));
  r9 = rsi;
  xmm1 = _mm_load_ss(MF((rbp + r15 + 0x10)));
  rcx = rax;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  r8 = rdi;
  xmm0 = _mm_load_ss(MF((rbp + r15 + 0x2c)));
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + r15 + 0x28)));
  M32((rsp + 0x30)) = (u32)((u32)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18017fd30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = r15 + (u64)0x4ull;
  rbx = r14;
  { u64 a_ = r15, b_ = (u64)0x10ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180180e43;
  rcx = M64((rbp + 0x430));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x5e0);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0x90)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0xa0)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801807c0)

// FUNCTION: MAIN 0x180181030
extern "C" __declspec(safebuffers) void FUN_180181030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1200];
  u64 rsp = (u64)frame + 952;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x268);
  rsp = rsp - (u64)0x340ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  _mm_storeu_ps(MF((rax - 0xc8)), xmm15);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x190)) = (u64)(rax);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((u64)ext::DAT_180892bc8) = (u32)((u32)rcx);
  r13 = (u32)((u32)r15);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018116b;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018116b;
  rcx = (rbp + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_store_ss(MF((rbp + 0x130)), xmm0);
  _mm_store_ss(MF((rbp + 0x134)), xmm1);
  M32((rbp + 0x158)) = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180181114;
  M32((rbp + 0x158)) = (u32)((u32)0x101u);
  M64((rbp + 0x140)) = (u64)(r13);
  M32((rbp + 0x148)) = (u32)((u32)r15);
  goto L_180181144;
L_180181114:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808909c0));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1808909c4));
  _mm_store_ss(MF((rbp + 0x140)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808909c8));
  _mm_store_ss(MF((rbp + 0x148)), xmm0);
  _mm_store_ss(MF((rbp + 0x144)), xmm1);
L_180181144:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp + 0x110);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x5c));
  rcx = (u32)((rdx - 0x5a));
  // F6 (O6): (2, 0x5c) is the 1-frame immediate-mode brush cursor/shadow dot (EST lim=1 -> EspOneFrame=true in
  // EspStep.cpp, expires every tick at 60 Hz). Must spawn every tick; gating on F6CN30() caused 30 Hz flicker.
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018116b:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u64)ext::DAT_180803650;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r14 = (rbx - 0xa4);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  xmm10 = xmm8;
  M64((rsp + 0x370)) = (u64)(rsi);
  r12 = (u32)((u32)r15);
  M64((rsp + 0x378)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x330)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x320)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x2b0)), xmm14);
L_1801811c4:;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0xa4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = xmm13;
  xmm0 = _mm_max_ss(xmm0, xmm10);
  xmm12 = xmm13;
  xmm11 = xmm0;
  xmm10 = xmm0;
  xmm11 = _mm_sub_ss(xmm11, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm12 = _mm_max_ss(xmm12, xmm11);
  if (zf) goto L_1801819f8;
  rax = (u32)(M8((r14 + 0xa5)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801815af;
  { u8 a_ = M8((r14 + 0xa6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r13 = (u32)((u32)0x3u);
  xmm6 = _mm_load_ss(MF((r14 + 0xb0)));
  xmm0 = xmm15;
  xmm6 = _mm_mul_ss(xmm6, xmm13);
  if (!zf) goto L_180181402;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm0 = xmm15;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm5 = _mm_load_ss(MF((r14 + 0xa8)));
  rdx = (rsp + 0x60);
  xmm3 = _mm_load_ss(MF((r14 + 0xac)));
  rcx = (rbp - 0x60);
  xmm4 = xmm0;
  xmm4 = _mm_mul_ss(xmm4, xmm6);
  xmm6 = xmm4;
  xmm2 = xmm4;
  xmm6 = _mm_add_ss(xmm6, xmm7);
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm7 = _mm_sub_ss(xmm7, xmm4);
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, xmm5);
  xmm1 = xmm2;
  xmm1 = _mm_add_ss(xmm1, xmm5);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  xmm0 = xmm5;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp - 0x70)), xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rbp - 0x7c)), xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm3);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm7 = _mm_add_ss(xmm7, xmm5);
  _mm_store_ss(MF((rbp - 0x6c)), xmm1);
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180799818));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  _mm_store_ss(MF((rsp + 0x60)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rsi = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rdi = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rbx = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  xmm0 = _mm_loadu_ps(MF((rax)));
  xmm1 = _mm_loadu_ps(MF((rbx)));
  _mm_storeu_ps(MF((rbp + 0x110)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rdi)));
  _mm_storeu_ps(MF((rbp + 0x120)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rsi)));
  _mm_storeu_ps(MF((rbp + 0x130)), xmm0);
  _mm_storeu_ps(MF((rbp + 0x140)), xmm1);
  if (cf) goto L_180181378;
  rax = (u32)((u32)0xff000000u);
  goto L_180181388;
L_180181378:;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  rax = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
L_180181388:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  M32((rbp + 0xe4)) = (u32)((u32)rax);
  M32((rbp + 0xe0)) = (u32)((u32)rax);
  if (cf) goto L_1801813a1;
  rax = (u32)((u32)0xff000000u);
  goto L_1801813ae;
L_1801813a1:;
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  rax = (u64)_mm_cvttss_si64(xmm6);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
L_1801813ae:;
  r9 = M64((u64)ext::DAT_180897218);
  rdx = (rbp + 0xe0);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  rcx = (rbp + 0x110);
  _mm_store_ss(MF((rsp + 0x38)), xmm15);
  r8 = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)0xau);
  M32((rsp + 0x28)) = (u32)((u32)0x7u);
  M64((rsp + 0x20)) = (u64)(r15);
  M32((rbp + 0xec)) = (u32)((u32)rax);
  M32((rbp + 0xe8)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e98c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801819f1;
L_180181402:;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm0 = xmm15;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm5 = _mm_load_ss(MF((r14 + 0xa8)));
  rdx = (rsp + 0x60);
  xmm3 = _mm_load_ss(MF((r14 + 0xac)));
  rcx = (rbp - 0x20);
  xmm4 = xmm0;
  xmm4 = _mm_mul_ss(xmm4, xmm6);
  xmm6 = xmm4;
  xmm2 = xmm4;
  xmm6 = _mm_add_ss(xmm6, xmm7);
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm7 = _mm_sub_ss(xmm7, xmm4);
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, xmm5);
  xmm1 = xmm2;
  xmm1 = _mm_add_ss(xmm1, xmm5);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  xmm0 = xmm5;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp - 0x70)), xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rbp - 0x7c)), xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm3);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm7 = _mm_add_ss(xmm7, xmm5);
  _mm_store_ss(MF((rbp - 0x6c)), xmm1);
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180799818));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  _mm_store_ss(MF((rsp + 0x60)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rsi = rax;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rdi = rax;
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rbx = rax;
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  xmm0 = _mm_loadu_ps(MF((rax)));
  xmm1 = _mm_loadu_ps(MF((rbx)));
  _mm_storeu_ps(MF((rbp + 0x110)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rdi)));
  _mm_storeu_ps(MF((rbp + 0x120)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rsi)));
  _mm_storeu_ps(MF((rbp + 0x130)), xmm0);
  _mm_storeu_ps(MF((rbp + 0x140)), xmm1);
  if (cf) goto L_180181525;
  rax = (u32)((u32)0xff000000u);
  goto L_180181535;
L_180181525:;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  rax = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
L_180181535:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  M32((rbp + 0xf4)) = (u32)((u32)rax);
  M32((rbp + 0xf0)) = (u32)((u32)rax);
  if (cf) goto L_18018154e;
  rax = (u32)((u32)0xff000000u);
  goto L_18018155b;
L_18018154e:;
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  rax = (u64)_mm_cvttss_si64(xmm6);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
L_18018155b:;
  r9 = M64((u64)ext::DAT_180897220);
  rdx = (rbp + 0xf0);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  rcx = (rbp + 0x110);
  _mm_store_ss(MF((rsp + 0x38)), xmm15);
  r8 = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)0xau);
  M32((rsp + 0x28)) = (u32)((u32)0x7u);
  M64((rsp + 0x20)) = (u64)(r15);
  M32((rbp + 0xfc)) = (u32)((u32)rax);
  M32((rbp + 0xf8)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e98c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801819f1;
L_1801815af:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180181778;
  xmm6 = _mm_load_ss(MF((r14 + 0xb0)));
  xmm0 = xmm15;
  xmm6 = _mm_mul_ss(xmm6, xmm13);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm0 = xmm15;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm5 = _mm_load_ss(MF((r14 + 0xa8)));
  rdx = (rsp + 0x60);
  xmm3 = _mm_load_ss(MF((r14 + 0xac)));
  rcx = (rbp + 0x20);
  xmm4 = xmm0;
  xmm4 = _mm_mul_ss(xmm4, xmm6);
  xmm6 = xmm4;
  xmm2 = xmm4;
  xmm6 = _mm_add_ss(xmm6, xmm7);
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm7 = _mm_sub_ss(xmm7, xmm4);
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, xmm5);
  xmm1 = xmm2;
  xmm1 = _mm_add_ss(xmm1, xmm5);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  xmm0 = xmm5;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp - 0x70)), xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rbp - 0x7c)), xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm3);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm7 = _mm_add_ss(xmm7, xmm5);
  _mm_store_ss(MF((rbp - 0x6c)), xmm1);
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180799818));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  _mm_store_ss(MF((rsp + 0x60)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rsi = rax;
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rdi = rax;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rbx = rax;
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  xmm0 = _mm_loadu_ps(MF((rax)));
  xmm1 = _mm_loadu_ps(MF((rbx)));
  _mm_storeu_ps(MF((rbp + 0x110)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rdi)));
  _mm_storeu_ps(MF((rbp + 0x120)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rsi)));
  _mm_storeu_ps(MF((rbp + 0x130)), xmm0);
  _mm_storeu_ps(MF((rbp + 0x140)), xmm1);
  if (cf) goto L_1801816ec;
  rax = (u32)((u32)0xff000000u);
  goto L_1801816fc;
L_1801816ec:;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  rax = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
L_1801816fc:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  M32((rbp + 0x104)) = (u32)((u32)rax);
  M32((rbp + 0x100)) = (u32)((u32)rax);
  if (cf) goto L_180181715;
  rax = (u32)((u32)0xff000000u);
  goto L_180181722;
L_180181715:;
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  rax = (u64)_mm_cvttss_si64(xmm6);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
L_180181722:;
  r9 = M64((u64)ext::DAT_180897220);
  rdx = (rbp + 0x100);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  rcx = (rbp + 0x110);
  _mm_store_ss(MF((rsp + 0x38)), xmm15);
  r8 = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)0xau);
  M32((rsp + 0x28)) = (u32)((u32)0x7u);
  M64((rsp + 0x20)) = (u64)(r15);
  M32((rbp + 0x10c)) = (u32)((u32)rax);
  M32((rbp + 0x108)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e98c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u64)ext::DAT_180803650;
L_180181778:;
  xmm2 = _mm_load_ss(MF((r14)));
  rcx = (u32)((u32)r12);
  xmm3 = _mm_load_ss(MF((r14 + 0xb0)));
  xmm1 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0x10))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0xc))));
  xmm5 = _mm_load_ss(MF((r14 - 0x8)));
  xmm14 = _mm_load_ss(MF((r14 - 0x4)));
  xmm0 = xmm5;
  xmm4 = _mm_load_ss(MF((r14 + 0xa8)));
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm2 = _mm_mul_ss(xmm2, xmm13);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm5);
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  xmm0 = xmm2;
  _mm_store_ss(MF((rbp - 0x80)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm14);
  xmm1 = xmm3;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0xbc))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0xc0))));
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  xmm0 = xmm14;
  xmm3 = _mm_mul_ss(xmm3, xmm13);
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm2 = _mm_load_ss(MF((r14 + 0xac)));
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  _mm_store_ss(MF((rbp - 0x7c)), xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm4);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm0 = xmm3;
  _mm_store_ss(MF((rsp + 0x60)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18018184a;
  M32((rsp + 0x50)) = (u32)((u32)rcx);
  goto L_180181889;
L_18018184a:;
  rax = (u32)(M32((rsp + 0x50)));
  rcx = (u32)((u32)rcx - (u32)rax);
  rcx = (u32)((u32)rcx & (u32)0xfff0u);
  rax = (u32)((u32)rax & (u32)0xfff0u);
  rax = (u32)((u32)rax + (u32)rcx);
  rcx = rax * (u64)0xb0ull;
  rdx = (u32)(M8((rcx + rbx + 0xa4)));
  rcx = (u32)(M32((rsp + 0x50)));
  rdx = (u32)((u32)rdx & (u32)0x3u);
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180181883;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180181889;
  r15 = (u32)((rdx + 0x3));
  goto L_180181889;
L_180181883:;
  r15 = (u32)((u32)0x3u);
L_180181889:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799820));
  xmm2 = _mm_sub_ss(xmm2, xmm14);
  rax = (u32)((u32)r12);
  xmm4 = _mm_sub_ss(xmm4, xmm5);
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax & (u32)0xfu);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax + 1);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_add_ss(xmm2, xmm4);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675c30)));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675c30)));
  if (!(cf | zf)) goto L_1801818fc;
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801818fc;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)r15);
  xmm2 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = xmm10;
  rcx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18017fe80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801819ea;
L_1801818fc:;
  { u8 a_ = M8((r14 + 0xa5)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (rsp + 0x60);
  if (zf) goto L_180181970;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rsi = rax;
  rcx = (rbp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rdi = rax;
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rbx = rax;
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079981c));
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  goto L_1801819d2;
L_180181970:;
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rsi = rax;
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rdi = rax;
  rcx = (rbp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rbx = rax;
  rcx = (rbp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm12);
L_1801819d2:;
  r9 = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  r8 = rdi;
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18017fd30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801819ea:;
  xmm10 = xmm11;
  r15 = (u32)((u32)r15 ^ (u32)r15);
L_1801819f1:;
  rbx = (u64)ext::DAT_180803650;
L_1801819f8:;
  r12 = (u32)((u32)r12 + 1);
  r14 = r14 + (u64)0xb0ull;
  r13 = (u32)((u32)r13 - 1);
  { u32 a_ = (u32)r12, b_ = (u32)0x600u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801811c4;
  xmm14 = _mm_loadu_ps(MF((rsp + 0x2b0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x320)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x330)));
  rdi = M64((rsp + 0x378));
  rsi = M64((rsp + 0x370));
  rcx = M64((rbp + 0x190));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x340);
  rbx = M64((r11 + 0x40));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0xa0)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180181030)

// FUNCTION: MAIN 0x180181b90
extern "C" __declspec(safebuffers) void FUN_180181b90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rdx;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x10);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x20);
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x30);
  rcx = (rdi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x40)));
  rdx = (rbx + 0x48);
  M8((rdi + 0x40)) = (u8)((u8)rax);
  rcx = (rdi + 0x48);
  rax = (u32)(M8((rbx + 0x41)));
  M8((rdi + 0x41)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x58);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rbx + 0x68)));
  _mm_storeu_ps(MF((rdi + 0x68)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx + 0x78)));
  _mm_storeu_ps(MF((rdi + 0x78)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx + 0x88)));
  _mm_storeu_ps(MF((rdi + 0x88)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx + 0x98)));
  _mm_storeu_ps(MF((rdi + 0x98)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx + 0xa8)));
  _mm_storeu_ps(MF((rdi + 0xa8)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx + 0xb8)));
  _mm_storeu_ps(MF((rdi + 0xb8)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx + 0xc8)));
  _mm_storeu_ps(MF((rdi + 0xc8)), xmm0);
  xmm1 = DP(_mm_load_sd(MD((rbx + 0xd8))));
  _mm_store_sd(MD((rdi + 0xd8)), PD(xmm1));
  rax = (u32)(M8((rbx + 0xe0)));
  M8((rdi + 0xe0)) = (u8)((u8)rax);
  xmm0 = _mm_loadu_ps(MF((rbx + 0xe1)));
  _mm_storeu_ps(MF((rdi + 0xe1)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx + 0xf1)));
  _mm_storeu_ps(MF((rdi + 0xf1)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx + 0x101)));
  _mm_storeu_ps(MF((rdi + 0x101)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx + 0x111)));
  _mm_storeu_ps(MF((rdi + 0x111)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx + 0x121)));
  _mm_storeu_ps(MF((rdi + 0x121)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx + 0x131)));
  _mm_storeu_ps(MF((rdi + 0x131)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx + 0x141)));
  _mm_storeu_ps(MF((rdi + 0x141)), xmm0);
  xmm1 = DP(_mm_load_sd(MD((rbx + 0x151))));
  _mm_store_sd(MD((rdi + 0x151)), PD(xmm1));
  rax = (u32)(M8((rbx + 0x159)));
  M8((rdi + 0x159)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x15a)));
  M8((rdi + 0x15a)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x15b)));
  M8((rdi + 0x15b)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x15c)));
  M8((rdi + 0x15c)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x15d)));
  M8((rdi + 0x15d)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x15e)));
  M8((rdi + 0x15e)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x15f)));
  M8((rdi + 0x15f)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x160)));
  M8((rdi + 0x160)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x161)));
  M8((rdi + 0x161)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x162)));
  M8((rdi + 0x162)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x163)));
  M8((rdi + 0x163)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x164)));
  M8((rdi + 0x164)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x165)));
  M8((rdi + 0x165)) = (u8)((u8)rax);
  rdx = (rbx + 0x190);
  rax = (u32)(M8((rbx + 0x166)));
  rcx = (rdi + 0x190);
  M8((rdi + 0x166)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x167)));
  M8((rdi + 0x167)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x168)));
  M8((rdi + 0x168)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x169)));
  M8((rdi + 0x169)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x16a)));
  M8((rdi + 0x16a)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x16b)));
  M8((rdi + 0x16b)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x16c)));
  M8((rdi + 0x16c)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x16d)));
  M8((rdi + 0x16d)) = (u8)((u8)rax);
  rax = (u32)(M32((rbx + 0x170)));
  M32((rdi + 0x170)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x174)));
  M32((rdi + 0x174)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x178)));
  M32((rdi + 0x178)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x17c)));
  M32((rdi + 0x17c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x180)));
  M32((rdi + 0x180)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0x184)));
  M8((rdi + 0x184)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1a0);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x1b0)));
  M8((rdi + 0x1b0)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x1b1)));
  M8((rdi + 0x1b1)) = (u8)((u8)rax);
  rax = (u32)(M32((rbx + 0x1b4)));
  M32((rdi + 0x1b4)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x1b8)));
  M32((rdi + 0x1b8)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x1bc)));
  M32((rdi + 0x1bc)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x1c0)));
  M32((rdi + 0x1c0)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x1c4)));
  M32((rdi + 0x1c4)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x1c8)));
  rbx = M64((rsp + 0x30));
  M32((rdi + 0x1c8)) = (u32)((u32)rax);
  rax = rdi;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180181b90)

// FUNCTION: MAIN 0x180182470
extern "C" __declspec(safebuffers) void FUN_180182470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801824d6;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801824d6;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (u32)((u32)r9);
  { u8 a_ = M8((rcx)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801824a5;
L_180182495:;
  rcx = rcx + (u64)0x10ull;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801824d6;
  { u8 a_ = M8((rcx)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180182495;
L_1801824a5:;
  rax = (u32)((u32)rdx);
  M8((rcx + 0x3)) = (u8)((u8)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M8((rcx)) = (u8)((u8)rax);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M8((rcx + 0x1)) = (u8)((u8)rax);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M8((rcx + 0x2)) = (u8)((u8)rax);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  M16((rcx + 0x6)) = (u16)((u16)rax);
  M16((rcx + 0x4)) = (u16)((u16)r8);
  M32((rcx + 0xa)) = (u32)((u32)r9);
L_1801824d6:;
  LIFT_RET
}
LIFT_STUB(FUN_180182470)

// FUNCTION: MAIN 0x1801825a0
extern "C" __declspec(safebuffers) void FUN_1801825a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  M64((rsp + 0x40)) = (u64)(rsi);
  rdi = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rcx + 0x200)) = (u16)((u16)rsi);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018263f;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018263f;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (rcx + 0x6);
  M64((rsp + 0x38)) = (u64)(rbp);
  rbp = (u32)((u32)0xffffu);
  M64((rsp + 0x48)) = (u64)(r14);
  r14 = rcx;
L_1801825f0:;
  { u8 a_ = M8((rbx - 0x6)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180182621;
  rax = (u32)(M16((rbx - 0x2)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180182608;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx - 0x2)) = (u16)((u16)rax);
  goto L_180182621;
L_180182608:;
  { u16 a_ = M16((rbx)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18018261d;
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801824e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx)) = (u16)(M16((rbx)) + (u16)rbp);
  goto L_180182621;
L_18018261d:;
  M8((r14)) = (u8)((u8)0x0u);
L_180182621:;
  rbx = rbx + (u64)0x10ull;
  rsi = (u32)((u32)rsi + 1);
  r14 = r14 + (u64)0x10ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801825f0;
  r14 = M64((rsp + 0x48));
  rbp = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
L_18018263f:;
  rcx = (u32)(M16((rdi + 0x20c)));
  rsi = M64((rsp + 0x40));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180182748;
  rdx = (u32)(M8((rdi + 0x200)));
  { u8 a_ = (u8)rdx, b_ = M8((rdi + 0x206)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180182672;
  rax = (u32)(M8((rdi + 0x207)));
  { u8 a_ = M8((rdi + 0x201)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018267c;
L_180182672:;
  M32((rdi + 0x260)) = (u32)((u32)0x0u);
L_18018267c:;
  r8 = (u32)(M8((rdi + 0x201)));
  M8((rdi + 0x207)) = (u8)((u8)r8);
  M8((rdi + 0x206)) = (u8)((u8)rdx);
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180182705;
  r9 = (u32)(M32((rdi + 0x260)));
  { u32 a_ = (u32)r9, b_ = (u32)0x4b0u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180182705;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180182705;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801826c4;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801826da;
L_1801826c4:;
  { u32 a_ = (u32)r9, b_ = (u32)0xffffffc3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801826da;
  rax = (u32)F6CAC45N();   // F6 M3: the rumble time counts 1/60 s instants (Capcom: += AC45)
  rax = (u32)((u32)rax + (u32)r9);
  M32((rdi + 0x260)) = (u32)((u32)rax);
L_1801826da:;
  { u16 a_ = (u16)rcx, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180182723;
  rcx = M64((rdi + 0x210));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x220));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = M64((rcx));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180182705:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u16 a_ = (u16)rcx, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180182723;
  rcx = M64((rdi + 0x210));
  rax = M64((rcx));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180182723:;
  rcx = M64((rdi + 0x220));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x210));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = M64((rcx));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180182748:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801825a0)

// FUNCTION: MAIN 0x180182750
extern "C" __declspec(safebuffers) void FUN_180182750_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rsi = rdx;
  rcx = (rsp + 0x20);
  rdx = (u32)((u32)0x5bu);
  rdi = r9;
  rbx = r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1a0));
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rbx + 0x1a8));
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x70));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801827e1;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rdi)) = (u16)((u16)rax);
  M16((rcx)) = (u16)((u16)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801827f5;
  rax = (u32)((s32)(s8)M8((rsi + 0x88)));
  M16((rdi)) = (u16)((u16)rax);
  rax = (u32)((s32)(s8)M8((rsi + 0x89)));
  M16((rcx)) = (u16)((u16)rax);
  rax = M64((rsp + 0x78));
  M8((rax)) = (u8)((u8)0x1u);
  goto L_1801827f5;
L_1801827e1:;
  rax = (u32)((s32)(s8)M8((rsi + 0x8a)));
  M16((rdi)) = (u16)((u16)rax);
  rax = (u32)((s32)(s8)M8((rsi + 0x8b)));
  M16((rcx)) = (u16)((u16)rax);
L_1801827f5:;
  rax = (u32)(M8((rsi + 0x77)));
  r9 = (u32)((u32)0xffffff80u);
  rdx = (u32)(M8((rsi + 0x76)));
  r8 = (u32)(M8((rsi + 0x74)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - (u16)rax);
  rax = (u32)(M8((rsi + 0x75)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)rdx);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - (u16)rax);
  rax = (u32)((u32)0x80u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)r8);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180182828;
  rdx = (u32)((u32)rax);
  goto L_180182832;
L_180182828:;
  { u16 a_ = (u16)rdx, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180182832;
  rdx = (u32)((u16)r9);
L_180182832:;
  M16((rdi)) = (u16)(M16((rdi)) + (u16)rdx);
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18018284e;
  M16((rcx)) = (u16)(M16((rcx)) + (u16)rax);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18018284e:;
  { u16 a_ = (u16)r8, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180182868;
  M16((rcx)) = (u16)(M16((rcx)) + (u16)r9);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180182868:;
  M16((rcx)) = (u16)(M16((rcx)) + (u16)r8);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180182750)

// FUNCTION: MAIN 0x180182ed0
extern "C" __declspec(safebuffers) void FUN_180182ed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = r8;
  rcx = (rsp + 0x20);
  r8 = (rdx + 0x10);
  rdi = rdx;
  rdx = (u32)(M8((rsp + 0x48)));
  r9 = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x20));
  M64((rdi)) = (u64)(rax);
  rax = M64((rsp + 0x28));
  M64((rdi + 0x8)) = (u64)(rax);
  rax = M64((rbx));
  M64((rdi + 0x60)) = (u64)(M64((rdi + 0x60)) & rax);
  rax = M64((rbx + 0x8));
  M64((rdi + 0x68)) = (u64)(M64((rdi + 0x68)) & rax);
  rax = M64((rbx));
  M64((rdi + 0x50)) = (u64)(M64((rdi + 0x50)) & rax);
  rax = M64((rbx + 0x8));
  M64((rdi + 0x58)) = (u64)(M64((rdi + 0x58)) & rax);
  rax = M64((rbx));
  M64((rdi + 0x30)) = (u64)(M64((rdi + 0x30)) & rax);
  rax = M64((rbx + 0x8));
  M64((rdi + 0x38)) = (u64)(M64((rdi + 0x38)) & rax);
  rax = M64((rbx));
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) & rax);
  rax = M64((rbx + 0x8));
  M64((rdi + 0x48)) = (u64)(M64((rdi + 0x48)) & rax);
  rbx = M64((rsp + 0x40));
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rdi + 0x80)) = (u64)(rax);
  M32((rdi + 0x88)) = (u32)((u32)rax);
  M64((rdi + 0xa4)) = (u64)(rax);
  M64((rdi + 0xb4)) = (u64)(rax);
  M64((rdi + 0xbc)) = (u64)(rax);
  M32((rdi + 0x70)) = (u32)((u32)0x80808080u);
  M64((rdi + 0x74)) = (u64)((u64)0x0ull);
  M32((rdi + 0x7c)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180182ed0)

// FUNCTION: MAIN 0x180182f90
extern "C" __declspec(safebuffers) void FUN_180182f90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rdx);
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x1f);
  rsp = rsp - (u64)0xa8ull;
  rax = (rdx + 0x20);
  r15 = rdx;
  rbx = (rdx + 0x10);
  M64((rbp - 0x61)) = (u64)(rax);
  rdx = rbx;
  M64((rbp + 0x77)) = (u64)(rbx);
  rcx = rax;
  r13 = r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x51);
  rcx = rbx;
  M64((rbp - 0x51)) = (u64)(rdi);
  M64((rbp - 0x49)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (r15 + 0x60);
  M64((rbp - 0x51)) = (u64)(rdi);
  rcx = rax;
  M64((rbp - 0x49)) = (u64)(rdi);
  rdx = (rbp - 0x51);
  M64((rbp + 0x7f)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (r15 + 0x50);
  M64((rbp - 0x51)) = (u64)(rdi);
  rcx = rax;
  M64((rbp - 0x49)) = (u64)(rdi);
  rdx = (rbp - 0x51);
  M64((rbp - 0x69)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M8((rbp + 0x6f)));
  r12 = (u64)ext::DAT_1807e6220;
  rbx = (u32)(M8((rbp + 0x6f)));
  r15 = (u32)((u32)rdi);
  rdi = (u32)(M8((rbp + 0x6f)));
  rsi = (u32)(M8((rbp + 0x6f)));
L_180183040:;
  rdx = (u32)((u32)r15);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = r12;
  rcx = (rbp - 0x41);
  r8 = r13;
  rdx = (u32)((u8)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x41);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183089;
  rcx = M64((rbp + 0x77));
  rdx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x77));
  rax = M64((rbp - 0x49));
  M64((rcx + 0x8)) = (u64)(M64((rcx + 0x8)) | rax);
L_180183089:;
  r9 = r12;
  r8 = (r13 + 0x48);
  rdx = (u32)((u8)rbx);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801830c5;
  rcx = M64((rbp + 0x7f));
  rdx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x7f));
  rax = M64((rbp - 0x49));
  M64((rcx + 0x8)) = (u64)(M64((rcx + 0x8)) | rax);
L_1801830c5:;
  r9 = r12;
  r8 = (r13 + 0x58);
  rdx = (u32)((u8)rdi);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183102;
  rcx = M64((rbp - 0x69));
  rdx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x69));
  rax = M64((rbp - 0x49));
  M64((rcx + 0x8)) = (u64)(M64((rcx + 0x8)) | rax);
L_180183102:;
  r9 = r12;
  r8 = (r13 + 0x10);
  rdx = (u32)((u8)rsi);
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018313f;
  rcx = M64((rbp - 0x61));
  rdx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x61));
  rax = M64((rbp - 0x49));
  M64((rcx + 0x8)) = (u64)(M64((rcx + 0x8)) | rax);
L_18018313f:;
  r15 = (u32)((u32)r15 + 1);
  r12 = r12 + (u64)0x10ull;
  { u32 a_ = (u32)r15, b_ = (u32)0x79u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180183040;
  rdx = (u32)((u32)0x3au);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x51);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rcx = (rbp - 0x11);
  r8 = r13;
  M64((rbp - 0x49)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rbp + 0x6f));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183295;
  rdx = (u32)((r12 + 0x5e));
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  rbx = (r15 + 0x20);
  r8 = rbx;
  M64((rbp - 0x49)) = (u64)((u64)0x40000000ull);
  r9 = (rbp - 0x51);
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183299;
  rdx = (u32)((r12 + 0x5e));
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x51);
  rcx = (rbp - 0x61);
  M64((rbp - 0x49)) = (u64)((u64)0x40000000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (r15 + 0x10);
  rcx = rdi;
  rdx = (rbp - 0x61);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x59));
  rdx = (u32)((r12 + 0x5e));
  M64((rdi + 0x8)) = (u64)(M64((rdi + 0x8)) & rax);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x51);
  rcx = (rbp - 0x61);
  M64((rbp - 0x49)) = (u64)((u64)0x40000000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x61);
  rcx = (r15 + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x59));
  rdx = (u32)((r12 + 0x5e));
  M64((r15 + 0x68)) = (u64)(M64((r15 + 0x68)) & rax);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x51);
  rcx = (rbp - 0x61);
  M64((rbp - 0x49)) = (u64)((u64)0x40000000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x61);
  rcx = (r15 + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x59));
  M64((r15 + 0x58)) = (u64)(M64((r15 + 0x58)) & rax);
  goto L_18018329d;
L_180183295:;
  rbx = (r15 + 0x20);
L_180183299:;
  rdi = (r15 + 0x10);
L_18018329d:;
  rdx = (u32)(M8((rbp + 0x6f)));
  rcx = (rbp - 0x11);
  r9 = rbx;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x11);
  r9 = rdi;
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x51);
  rcx = (r15 + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x49));
  rcx = (rbp - 0x11);
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = rbx;
  r8 = rdi;
  M64((r15 + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x11);
  r9 = rbx;
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x51);
  rcx = (r15 + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x49));
  M64((r15 + 0x48)) = (u64)(rax);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183344;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180183344;
  rcx = M64((rbp + 0x67));
  rdx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_180183d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180183cf6;
L_180183344:;
  rax = (u32)((u32)rcx);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801836b6;
  rbx = M64((rbp + 0x67));
  rdx = r15;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180184100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r13 + 0x16c)));
  M8((r15 + 0x8e)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16d)));
  M8((r15 + 0x8f)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16a)));
  M8((r15 + 0x8c)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16b)));
  M8((r15 + 0x8d)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x1b0)));
  M8((r15 + 0xa2)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x1b1)));
  M8((r15 + 0xa3)) = (u8)((u8)rax);
  rax = (u32)(M32((r13 + 0x1b4)));
  M32((r15 + 0xac)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1b8)));
  M32((r15 + 0xb0)) = (u32)((u32)rax);
  rdx = (u32)(M8((r13 + 0x15a)));
  rdx = (u32)((u32)rdx + (u32)0xffffff80u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801833fa;
  rax = (u32)((rdx - 0x40));
  rdx = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rdx = (u32)(!sf ? (u32)rax : (u32)rdx);
  goto L_180183403;
L_1801833fa:;
  rdx = (u32)((u32)rdx + (u32)0x40u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdx = (u32)((!zf & (sf == of)) ? (u32)r12 : (u32)rdx);
L_180183403:;
  M32((r15 + 0x80)) = (u32)((u32)rdx);
  rcx = (u32)(M8((r13 + 0x15b)));
  rcx = (u32)((u32)rcx + (u32)0xffffff80u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180183426;
  rax = (u32)((rcx - 0x40));
  rcx = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (u32)(!sf ? (u32)rax : (u32)rcx);
  goto L_18018342f;
L_180183426:;
  rcx = (u32)((u32)rcx + (u32)0x40u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((!zf & (sf == of)) ? (u32)r12 : (u32)rcx);
L_18018342f:;
  M32((r15 + 0x84)) = (u32)((u32)rcx);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801834d9;
  { u32 a_ = M32((r15 + 0xc0)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018346e;
  rdx = (u32)((u32)rdx - M32((r15 + 0xac)));
  rcx = (u32)((u32)rcx - M32((r15 + 0xb0)));
  M32((r15 + 0x84)) = (u32)((u32)rcx);
  M32((r15 + 0x80)) = (u32)((u32)rdx);
  goto L_1801834d9;
L_18018346e:;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r15 + 0xac))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  xmm6 = IP(_mm_cvtsi32_si128((int)M32((r15 + 0x84))));
  M32((r15 + 0x80)) = (u32)((u32)rax);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r15 + 0xb0))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  M32((r15 + 0x84)) = (u32)((u32)rax);
L_1801834d9:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180183687;
  rax = (u32)(M16((rbx + 0x20c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)0x5u);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180183687;
  rbx = (u32)(M32((r15 + 0x80)));
  rcx = (rbp - 0x51);
  rdi = (u32)(M32((r15 + 0x84)));
  rdx = (u32)((u32)0x5bu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (r13 + 0x1a0);
  r9 = (rbp - 0x51);
  M64((rbp - 0x49)) = (u64)((u64)0x8000000ull);
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801835b0;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018356c;
  rbx = (u32)(M32((r15 + 0xac)));
  rdi = (u32)(M32((r15 + 0xb0)));
  { u32 a_ = 0, b_ = (u32)rbx; u32 r_ = (u32)(0 - b_); rbx = (u32)(r_); }
  { u32 a_ = 0, b_ = (u32)rdi; u32 r_ = (u32)(0 - b_); rdi = (u32)(r_); }
  goto L_1801835b0;
L_18018356c:;
  rbx = (u32)((s32)(s8)M8((r13 + 0x16a)));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180183585;
  rax = (u32)((rbx - 0x40));
  rbx = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rbx = (u32)(!sf ? (u32)rax : (u32)rbx);
  goto L_18018358e;
L_180183585:;
  rbx = (u32)((u32)rbx + (u32)0x40u);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((!zf & (sf == of)) ? (u32)r12 : (u32)rbx);
L_18018358e:;
  rdi = (u32)((s32)(s8)M8((r13 + 0x16b)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801835a7;
  rax = (u32)((rdi - 0x40));
  rdi = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rdi = (u32)(!sf ? (u32)rax : (u32)rdi);
  goto L_1801835b0;
L_1801835a7:;
  rdi = (u32)((u32)rdi + (u32)0x40u);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdi = (u32)((!zf & (sf == of)) ? (u32)r12 : (u32)rdi);
L_1801835b0:;
  rcx = (u32)(M8((r13 + 0x160)));
  rax = (u32)(M8((r13 + 0x15f)));
  rdx = (u32)(M8((r13 + 0x15e)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - (u16)rax);
  rax = (u32)(M8((r13 + 0x161)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)rax);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)rdx);
  rax = (u32)((rcx + rcx));
  rax = (u32)(s32)(s16)rax;
  rcx = (rbp - 0x51);
  rax = (u32)((u32)rax + (u32)rbx);
  M32((r15 + 0x80)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)(u16)rdx);
  rdx = (u32)((u32)0x68u);
  rax = (u32)((u32)rax + (u32)rdi);
  M32((r15 + 0x84)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x51);
  rdi = (u64)0x10000000000ull;
  rcx = (rbp - 0x61);
  M64((rbp - 0x49)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671278), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x49));
  rdx = (rbp - 0x61);
  rax = ~rax;
  rcx = (r15 + 0x30);
  M64((rbp - 0x59)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x59));
  M64((r15 + 0x38)) = (u64)(M64((r15 + 0x38)) & rax);
  rbx = M64((rbp + 0x67));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d64));
  rcx = M64((rbx + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183687;
  rdx = (u32)((u32)0x68u);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x51);
  M64((rbp - 0x49)) = (u64)(rdi);
  rcx = (r15 + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x49));
  M64((r15 + 0x38)) = (u64)(M64((r15 + 0x38)) | rax);
L_180183687:;
  rdx = (u32)((u32)0x122u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801836a6;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180183972;
L_1801836a6:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_180183970;
L_1801836b6:;
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801839bf;
  rbx = M64((rbp + 0x67));
  rdx = r15;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180183ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r13 + 0x16c)));
  M8((r15 + 0x8e)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16d)));
  M8((r15 + 0x8f)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16a)));
  M8((r15 + 0x8c)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16b)));
  M8((r15 + 0x8d)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x1b0)));
  M8((r15 + 0xa2)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x1b1)));
  M8((r15 + 0xa3)) = (u8)((u8)rax);
  rax = (u32)(M32((r13 + 0x1b4)));
  M32((r15 + 0xac)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1b8)));
  M32((r15 + 0xb0)) = (u32)((u32)rax);
  rdx = (u32)(M8((r13 + 0x15a)));
  rdx = (u32)((u32)rdx + (u32)0xffffff80u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180183763;
  rax = (u32)((rdx - 0x40));
  rdx = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rdx = (u32)(!sf ? (u32)rax : (u32)rdx);
  goto L_18018376c;
L_180183763:;
  rdx = (u32)((u32)rdx + (u32)0x40u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdx = (u32)((!zf & (sf == of)) ? (u32)r12 : (u32)rdx);
L_18018376c:;
  M32((r15 + 0x80)) = (u32)((u32)rdx);
  rcx = (u32)(M8((r13 + 0x15b)));
  rcx = (u32)((u32)rcx + (u32)0xffffff80u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18018378f;
  rax = (u32)((rcx - 0x40));
  rcx = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (u32)(!sf ? (u32)rax : (u32)rcx);
  goto L_180183798;
L_18018378f:;
  rcx = (u32)((u32)rcx + (u32)0x40u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((!zf & (sf == of)) ? (u32)r12 : (u32)rcx);
L_180183798:;
  M32((r15 + 0x84)) = (u32)((u32)rcx);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180183842;
  { u32 a_ = M32((r15 + 0xc0)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801837d7;
  rdx = (u32)((u32)rdx - M32((r15 + 0xac)));
  rcx = (u32)((u32)rcx - M32((r15 + 0xb0)));
  M32((r15 + 0x84)) = (u32)((u32)rcx);
  M32((r15 + 0x80)) = (u32)((u32)rdx);
  goto L_180183842;
L_1801837d7:;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r15 + 0xac))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  xmm6 = IP(_mm_cvtsi32_si128((int)M32((r15 + 0x84))));
  M32((r15 + 0x80)) = (u32)((u32)rax);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r15 + 0xb0))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  M32((r15 + 0x84)) = (u32)((u32)rax);
L_180183842:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180183966;
  rax = (u32)(M16((rbx + 0x20c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)0x5u);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180183966;
  rdi = (u32)(M32((r15 + 0x80)));
  rcx = (rbp - 0x51);
  rsi = (u32)(M32((r15 + 0x84)));
  rdx = (u32)((u32)0x5bu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x51);
  r8 = (r13 + 0x1a0);
  rcx = (rbp - 0x61);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r13 + 0x1a8));
  rcx = (rbp - 0x61);
  rax = rax & M64((rbp - 0x49));
  M64((rbp - 0x59)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183920;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801838dc;
  rdi = (u32)(M32((r15 + 0xac)));
  rsi = (u32)(M32((r15 + 0xb0)));
  { u32 a_ = 0, b_ = (u32)rdi; u32 r_ = (u32)(0 - b_); rdi = (u32)(r_); }
  { u32 a_ = 0, b_ = (u32)rsi; u32 r_ = (u32)(0 - b_); rsi = (u32)(r_); }
  goto L_180183920;
L_1801838dc:;
  rdi = (u32)((s32)(s8)M8((r13 + 0x16a)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801838f5;
  rax = (u32)((rdi - 0x40));
  rdi = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rdi = (u32)(!sf ? (u32)rax : (u32)rdi);
  goto L_1801838fe;
L_1801838f5:;
  rdi = (u32)((u32)rdi + (u32)0x40u);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdi = (u32)((!zf & (sf == of)) ? (u32)r12 : (u32)rdi);
L_1801838fe:;
  rsi = (u32)((s32)(s8)M8((r13 + 0x16b)));
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180183917;
  rax = (u32)((rsi - 0x40));
  rsi = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rsi = (u32)(!sf ? (u32)rax : (u32)rsi);
  goto L_180183920;
L_180183917:;
  rsi = (u32)((u32)rsi + (u32)0x40u);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rsi = (u32)((!zf & (sf == of)) ? (u32)r12 : (u32)rsi);
L_180183920:;
  rax = (u32)(M8((r13 + 0x15f)));
  rcx = (u32)(M8((r13 + 0x160)));
  rdx = (u32)(M8((r13 + 0x15e)));
  rbx = M64((rbp + 0x67));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - (u16)rax);
  rax = (u32)(M8((r13 + 0x161)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)rdx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)rax);
  rax = (u32)((rcx + rcx));
  rax = (u32)(s32)(s16)rax;
  rax = (u32)((u32)rax + (u32)rdi);
  M32((r15 + 0x80)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)(u16)rdx);
  rax = (u32)((u32)rax + (u32)rsi);
  M32((r15 + 0x84)) = (u32)((u32)rax);
L_180183966:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x60000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_180183970:;
  if (zf) goto L_180183979;
L_180183972:;
  M64((r15 + 0x80)) = (u64)(r12);
L_180183979:;
  rcx = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018399e;
  rax = (u32)(M32((r15 + 0x84)));
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  M32((r15 + 0x84)) = (u32)((u32)rax);
  rcx = (u32)(M32((u64)ext::DAT_180b217c4));
L_18018399e:;
  { u32 a_ = (u32)rcx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183b79;
  rax = (u32)(M32((r15 + 0x80)));
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  M32((r15 + 0x80)) = (u32)((u32)rax);
  goto L_180183b79;
L_1801839bf:;
  rax = M64((rdi));
  rdx = (u32)((u32)0x122u);
  M64((r15)) = (u64)(rax);
  r9 = r13;
  rax = M64((rdi + 0x8));
  r8 = r15;
  M64((r15 + 0x8)) = (u64)(rax);
  rax = (u32)(M8((r13 + 0x15a)));
  rbx = M64((rbp + 0x67));
  M8((r15 + 0x70)) = (u8)((u8)rax);
  rcx = rbx;
  rax = (u32)(M8((r13 + 0x15b)));
  M8((r15 + 0x71)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x15c)));
  M8((r15 + 0x72)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x15d)));
  M8((r15 + 0x73)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x161)));
  M8((r15 + 0x77)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x160)));
  M8((r15 + 0x76)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x15e)));
  M8((r15 + 0x74)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x15f)));
  M8((r15 + 0x75)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x162)));
  M8((r15 + 0x78)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x165)));
  M8((r15 + 0x7b)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x163)));
  M8((r15 + 0x79)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x164)));
  M8((r15 + 0x7a)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x166)));
  M8((r15 + 0x7c)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x167)));
  M8((r15 + 0x7d)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x168)));
  M8((r15 + 0x7e)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x169)));
  M8((r15 + 0x7f)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r13 + 0x16a)));
  rdx = r15;
  M8((r15 + 0x88)) = (u8)((u8)rax);
  rcx = rbx;
  rax = (u32)(M8((r13 + 0x16b)));
  M8((r15 + 0x89)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16c)));
  M8((r15 + 0x8a)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16d)));
  M8((r15 + 0x8b)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x1b0)));
  M8((r15 + 0xa0)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x1b1)));
  M8((r15 + 0xa1)) = (u8)((u8)rax);
  rax = (u32)(M32((r13 + 0x1b4)));
  M32((r15 + 0xa4)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1b8)));
  M32((r15 + 0xa8)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1bc)));
  M32((r15 + 0xb4)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1c0)));
  M32((r15 + 0xb8)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1c4)));
  M32((r15 + 0xbc)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1c8)));
  M32((r15 + 0xc0)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x170)));
  M32((r15 + 0x90)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x174)));
  M32((r15 + 0x94)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801842f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180183b79:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  { u16 a_ = M16((rbx + 0x20c)), b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180183ca0;
  rax = (u32)(M8((r13 + 0x16c)));
  M8((r15 + 0x8e)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16d)));
  M8((r15 + 0x8f)) = (u8)((u8)rax);
  rax = (u32)(M32((r13 + 0x1b4)));
  M32((r15 + 0xac)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1b8)));
  M32((r15 + 0xb0)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1bc)));
  M32((r15 + 0xb4)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1c0)));
  M32((r15 + 0xb8)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1c4)));
  M32((r15 + 0xbc)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x1c8)));
  M32((r15 + 0xc0)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183c36;
  rax = (u32)(M8((r13 + 0x16a)));
  M8((r15 + 0x8c)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16b)));
  M8((r15 + 0x8d)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x1b0)));
  goto L_180183c8a;
L_180183c36:;
  { u16 a_ = M16((rbx + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180183ca0;
  rax = (u32)(M8((r13 + 0x16c)));
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); rax = (rax & ~0xffull) | (u8)(r_); }
  M8((r15 + 0x8e)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16d)));
  M8((r15 + 0x8f)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16a)));
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); rax = (rax & ~0xffull) | (u8)(r_); }
  M8((r15 + 0x8c)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x16b)));
  M8((r15 + 0x8d)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x1b0)));
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); rax = (rax & ~0xffull) | (u8)(r_); }
L_180183c8a:;
  M8((r15 + 0xa2)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x1b1)));
  M8((r15 + 0xa3)) = (u8)((u8)rax);
L_180183ca0:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180183cf6;
  rdx = (u32)((u32)0x5eu);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x51));
  rdx = (u32)((u32)0x5eu);
  rax = M64((rbp - 0x49));
  rcx = ~rcx;
  M64((r15 + 0x30)) = (u64)(M64((r15 + 0x30)) & rcx);
  rax = ~rax;
  M64((r15 + 0x38)) = (u64)(M64((r15 + 0x38)) & rax);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x51));
  rax = M64((rbp - 0x49));
  rcx = ~rcx;
  M64((r15)) = (u64)(M64((r15)) & rcx);
  rax = ~rax;
  M64((r15 + 0x8)) = (u64)(M64((r15 + 0x8)) & rax);
L_180183cf6:;
  rsp = rsp + (u64)0xa8ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180182f90)

// FUNCTION: MAIN 0x180183d10
extern "C" __declspec(safebuffers) void FUN_180183d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xf0ull;
  rbx = rdx;
  rdi = rcx;
L_180183d30:;
  r9 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x19u) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180183d30;
  rdx = (u32)((u32)0x6au);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x40000000000ull;
  rcx = (rbp - 0x29);
  rdx = (u32)((u32)0x63u);
  M64((rbp - 0x11)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x800000000ull;
  rcx = (rbp - 0x39);
  rdx = (u32)((u32)0x78u);
  M64((rbp - 0x21)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x100000000000000ull;
  rcx = (rbp - 0x49);
  rdx = (u32)((u32)0x74u);
  M64((rbp - 0x31)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x10000000000000ull;
  rcx = (rbp - 0x59);
  rdx = (u32)((u32)0x69u);
  M64((rbp - 0x41)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x20000000000ull;
  rcx = (rbp - 0x79);
  rdx = (u32)((u32)0x6cu);
  M64((rbp - 0x51)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x100000000000ull;
  rcx = (rbp - 0x69);
  rdx = (u32)((u32)0x6bu);
  M64((rbp - 0x71)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x79);
  rax = (u64)0x80000000000ull;
  r8 = (rbp - 0x69);
  rcx = (rbp - 0x9);
  M64((rbp - 0x61)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (rbp - 0x9);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x49);
  r8 = (rbp + 0x7);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x39);
  r8 = (rbp + 0x17);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x29);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x19);
  r8 = (rbp + 0x37);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x47);
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x8c)) = (u32)((u32)0x0u);
  r11 = (rsp + 0xf0);
  M64((rbx + 0xac)) = (u64)(rax);
  rdi = M64((r11 + 0x20));
  M64((rbx + 0xbc)) = (u64)(rax);
  M16((rbx + 0xa2)) = (u16)((u16)0x0u);
  rbx = M64((r11 + 0x10));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180183d10)

// FUNCTION: MAIN 0x180183ef0
extern "C" __declspec(safebuffers) void FUN_180183ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x10);
  rsp = rsp - (u64)0x110ull;
  rbx = rdx;
  rdi = rcx;
L_180183f10:;
  r9 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0xau) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180183f10;
  rdx = (u32)((u32)0x6au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x40000000000ull;
  rcx = (rsp + 0x20);
  rdx = (u32)((u32)0x63u);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x800000000ull;
  rcx = (rbp - 0x60);
  rdx = (u32)((u32)0x78u);
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x100000000000000ull;
  rcx = (rbp - 0x70);
  rdx = (u32)((u32)0x74u);
  M64((rbp - 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x10000000000000ull;
  rcx = (rbp - 0x80);
  rdx = (u32)((u32)0x69u);
  M64((rbp - 0x68)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x20000000000ull;
  rcx = (rsp + 0x70);
  rdx = (u32)((u32)0x6cu);
  M64((rbp - 0x78)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x100000000000ull;
  rcx = (rsp + 0x50);
  rdx = (u32)((u32)0x6bu);
  M64((rsp + 0x78)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x80000000000ull;
  rcx = (rsp + 0x60);
  rdx = (u32)((u32)0x5eu);
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rsp + 0x50);
  r8 = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)((u64)0x40000000ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rsp + 0x70);
  r8 = (rbp - 0x30);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x80);
  r8 = (rbp - 0x20);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x70);
  r8 = (rbp - 0x10);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x60);
  r8 = (rbp);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rsp + 0x20);
  r8 = (rbp - 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  r9 = (rsp + 0x40);
  rax = rax | M64((rsp + 0x28));
  r8 = (rsp + 0x30);
  rdx = (u32)(M8((rbp + 0x30)));
  rcx = (rbp - 0x40);
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x38));
  r8 = (rbp - 0x40);
  rax = rax | M64((rsp + 0x48));
  M64((rbp - 0x38)) = (u64)(rax);
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x10));
  rdi = M64((r11 + 0x18));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180183ef0)

// FUNCTION: MAIN 0x180184100
extern "C" __declspec(safebuffers) void FUN_180184100_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x10);
  rsp = rsp - (u64)0x110ull;
  rbx = rdx;
  rdi = rcx;
  rdx = (u32)((u32)0x6au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x40000000000ull;
  rcx = (rsp + 0x20);
  rdx = (u32)((u32)0x63u);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x800000000ull;
  rcx = (rbp - 0x60);
  rdx = (u32)((u32)0x78u);
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x100000000000000ull;
  rcx = (rbp - 0x70);
  rdx = (u32)((u32)0x74u);
  M64((rbp - 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x10000000000000ull;
  rcx = (rbp - 0x80);
  rdx = (u32)((u32)0x69u);
  M64((rbp - 0x68)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x20000000000ull;
  rcx = (rsp + 0x70);
  rdx = (u32)((u32)0x6cu);
  M64((rbp - 0x78)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x100000000000ull;
  rcx = (rsp + 0x50);
  rdx = (u32)((u32)0x6bu);
  M64((rsp + 0x78)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x80000000000ull;
  rcx = (rsp + 0x60);
  rdx = (u32)((u32)0x5eu);
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rsp + 0x50);
  r8 = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)((u64)0x40000000ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rsp + 0x70);
  r8 = (rbp - 0x30);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x80);
  r8 = (rbp - 0x20);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x70);
  r8 = (rbp - 0x10);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x60);
  r8 = (rbp);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rsp + 0x20);
  r8 = (rbp - 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  r9 = (rsp + 0x40);
  rax = rax | M64((rsp + 0x28));
  r8 = (rsp + 0x30);
  rdx = (u32)(M8((rbp + 0x30)));
  rcx = (rbp - 0x40);
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x38));
  rax = rax | M64((rsp + 0x48));
  r8 = (rbp - 0x40);
  M64((rbp - 0x38)) = (u64)(rax);
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x10));
  rdi = M64((r11 + 0x18));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180184100)

// FUNCTION: MAIN 0x1801842f0
extern "C" __declspec(safebuffers) void FUN_1801842f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rdx = 0, rbx = 0, rcx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((rdx + 0x89)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rdx;
  M32((rdx + 0x9c)) = (u32)((u32)0x0u);
  if (!zf) goto L_180184315;
  { u8 a_ = M8((rdx + 0x88)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180184384;
L_180184315:;
  xmm1 = _mm_load_ss(MF((rdx + 0x90)));
  xmm0 = _mm_load_ss(MF((rdx + 0x98)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dba70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180184343;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18018434a;
L_180184343:;
  M32((rbx + 0x9c)) = (u32)(M32((rbx + 0x9c)) + (u32)0x2u);
L_18018434a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a48)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180184360;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180184367;
L_180184360:;
  M32((rbx + 0x9c)) = (u32)(M32((rbx + 0x9c)) + (u32)0x2u);
L_180184367:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18018437d;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d70));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180184384;
L_18018437d:;
  M32((rbx + 0x9c)) = (u32)(M32((rbx + 0x9c)) + (u32)0x4u);
L_180184384:;
  rax = (u32)(M32((rbx + 0x90)));
  M32((rbx + 0x98)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x9c)));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801842f0)

// FUNCTION: MAIN 0x1801843a0
extern "C" __declspec(safebuffers) void FUN_1801843a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[896];
  u64 rsp = (u64)frame + 648;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x110);
  rsp = rsp - (u64)0x210ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x100)) = (u64)(rax);
  rcx = (rdx + 0x10);
  r15 = r8;
  r14 = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((r15 + 0x2)));
  rdx = (rsp + 0x28);
  rax = (u32)(M8((r15 + 0x3)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 a_ = rbx; u8 c_ = 8; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rcx = r14;
  rbx = rbx | rax;
  M64((rsp + 0x28)) = (u64)(rsi);
  M64((rsp + 0x30)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r14)) = (u64)(rbx);
  rdx = (u32)((rsi + 0x4));
  rcx = (rbp - 0x78);
  M64((rsp + 0x70)) = (u64)(rsi);
  M64((rsp + 0x78)) = (u64)(rsi);
  M64((rbp - 0x80)) = (u64)((u64)0x1000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x6));
  M64((rbp - 0x68)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x7));
  M64((rbp - 0x50)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x5));
  M64((rbp - 0x38)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)0x10u);
  rdx = (u64)ext::DAT_1807e60d0;
  rcx = (rbp - 0x18);
  M64((rbp - 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807e61a0;
  M64((rbp - 0x8)) = (u64)((u64)0x40ull);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807e60d0;
  M64((rbp + 0x10)) = (u64)((u64)0x80ull);
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807e6190;
  M64((rbp + 0x28)) = (u64)((u64)0x20ull);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x12));
  M64((rbp + 0x40)) = (u64)((u64)0x4ull);
  rcx = (rbp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r12);
  M64((rbp + 0x50)) = (u64)(rsi);
  rcx = (rbp + 0x60);
  M64((rbp + 0x58)) = (u64)((u64)0x1ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1));
  M64((rbp + 0x68)) = (u64)(rsi);
  rcx = (rbp + 0x78);
  M64((rbp + 0x70)) = (u64)((u64)0x200ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807e6170;
  M64((rbp + 0x80)) = (u64)(rsi);
  rcx = (rbp + 0x90);
  M64((rbp + 0x88)) = (u64)((u64)0x8ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807e6200;
  M64((rbp + 0xa0)) = (u64)((u64)0x2ull);
  rcx = (rbp + 0xa8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x2));
  M64((rbp + 0xb8)) = (u64)((u64)0x400ull);
  rcx = (rbp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x3));
  M64((rbp + 0xc8)) = (u64)(rsi);
  rcx = (rbp + 0xd8);
  M64((rbp + 0xd0)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbp + 0xe0)) = (u64)(rsi);
  rcx = (rbp + 0xf0);
  M64((rbp + 0xe8)) = (u64)((u64)0x100ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((rsp + 0x20)));
  rdi = (rbp - 0x80);
  M64((rbp + 0xf8)) = (u64)(rsi);
L_1801845e0:;
  rax = M64((rdi));
  r9 = (rsp + 0x28);
  r8 = r14;
  M64((rsp + 0x28)) = (u64)(rax);
  rdx = (u32)((u8)rbx);
  M64((rsp + 0x30)) = (u64)(rsi);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018462a;
  rdx = (rdi + 0x8);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x10));
  M64((rsp + 0x78)) = (u64)(M64((rsp + 0x78)) | rax);
L_18018462a:;
  rdi = rdi + (u64)0x18ull;
  { u64 a_ = r12, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r12 = r_; }
  if (!zf) goto L_1801845e0;
  rdx = (rsp + 0x70);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x78));
  M64((r14 + 0x8)) = (u64)(rax);
  { u8 a_ = M8((r14 + 0x40)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180184823;
  rdx = (u32)((r12 + 0x4f));
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x4e));
  M64((rsp + 0x30)) = (u64)((u64)0x8000ull);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x28);
  r8 = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x60);
  r8 = r14;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018473c;
  { u8 a_ = M8((r14 + 0x15c)), b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180184702;
  rdx = (u32)((r12 + 0x4e));
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x28);
  M64((rsp + 0x30)) = (u64)((u64)0x4000ull);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  M64((r14 + 0x8)) = (u64)(M64((r14 + 0x8)) | rax);
L_180184702:;
  { u8 a_ = M8((r14 + 0x15c)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18018473c;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x28);
  M64((rsp + 0x30)) = (u64)((u64)0x8000ull);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  M64((r14 + 0x8)) = (u64)(M64((r14 + 0x8)) | rax);
L_18018473c:;
  rdx = (u32)((u32)0x4du);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4cu);
  M64((rsp + 0x48)) = (u64)((u64)0x2000ull);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x40);
  r8 = (rsp + 0x28);
  M64((rsp + 0x30)) = (u64)((u64)0x1000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x50);
  r8 = r14;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180184823;
  { u8 a_ = M8((r14 + 0x15d)), b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801847e9;
  rdx = (u32)((u32)0x4cu);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x28);
  M64((rsp + 0x30)) = (u64)((u64)0x1000ull);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  M64((r14 + 0x8)) = (u64)(M64((r14 + 0x8)) | rax);
L_1801847e9:;
  { u8 a_ = M8((r14 + 0x15d)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180184823;
  rdx = (u32)((u32)0x4du);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x28);
  M64((rsp + 0x30)) = (u64)((u64)0x2000ull);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  M64((r14 + 0x8)) = (u64)(M64((r14 + 0x8)) | rax);
L_180184823:;
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (r14 + 0x10);
  r8 = r14;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r8 = (rsp + 0x50);
  r9 = r14;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  r9 = (r14 + 0x10);
  rdx = (u32)(M8((rsp + 0x20)));
  rcx = (rsp + 0x50);
  r8 = r14;
  M64((r14 + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (r14 + 0x10);
  r8 = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (r14 + 0x30);
  rcx = rbx;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  r9 = (u32)((u32)0x7fu);
  M64((rbx + 0x8)) = (u64)(rax);
  rdx = (u32)((u32)r9);
  rax = (u32)(M8((r15 + 0x4)));
  M8((r14 + 0x15a)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0x5)));
  M8((r14 + 0x15b)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0x6)));
  M8((r14 + 0x15c)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0x7)));
  M8((r14 + 0x15d)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0x8)));
  M8((r14 + 0x161)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0x9)));
  M8((r14 + 0x160)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0xa)));
  M8((r14 + 0x15e)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0xb)));
  M8((r14 + 0x15f)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0xc)));
  M8((r14 + 0x162)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0xd)));
  M8((r14 + 0x165)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0xe)));
  M8((r14 + 0x163)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0xf)));
  M8((r14 + 0x164)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0x10)));
  M8((r14 + 0x166)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0x11)));
  M8((r14 + 0x167)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0x12)));
  M8((r14 + 0x168)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + 0x13)));
  M8((r14 + 0x169)) = (u8)((u8)rax);
  M8((r14 + 0x41)) = (u8)((u8)0x1u);
  { u8 a_ = (u8)rdx, b_ = M8((r15 + 0x4)); u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); rdx = (rdx & ~0xffull) | (u8)(r_); }
  if (!sf) goto L_180184996;
  { u8 a_ = (u8)rdx, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rdx);
  rcx = (u32)((u32)rsi);
  rcx = (u32)((zf | (sf != of)) ? (u32)rax : (u32)rcx);
  goto L_18018499f;
L_180184996:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rcx = (u32)((u8)rdx);
  rcx = (u32)((sf != of) ? (u32)rsi : (u32)rcx);
L_18018499f:;
  M8((r14 + 0x16c)) = (u8)((u8)rcx);
  rdx = (u32)(M8((r15 + 0x5)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x80u; u8 r_ = (u8)(a_ + b_); sf = (u8)(r_ >> 7); rdx = (rdx & ~0xffull) | (u8)(r_); }
  if (!sf) goto L_1801849bf;
  { u8 a_ = (u8)rdx, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rdx);
  r8 = (u32)((u32)rsi);
  r8 = (u32)((zf | (sf != of)) ? (u32)rax : (u32)r8);
  goto L_1801849ca;
L_1801849bf:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  r8 = (u32)((u8)rdx);
  r8 = (u32)((sf != of) ? (u32)rsi : (u32)r8);
L_1801849ca:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x41u; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); }
  M8((r14 + 0x16d)) = (u8)((u8)r8);
  if (sf) goto L_1801849ee;
  { u8 a_ = (u8)rcx, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801849ee;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801849ee;
  rax = (u32)(M8((r15 + 0x5)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x80u);
  M8((r14 + 0x16d)) = (u8)((u8)rax);
L_1801849ee:;
  rdx = (u32)(M8((r14 + 0x16d)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x41u; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_180184a12;
  { u8 a_ = (u8)rdx, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180184a12;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180184a12;
  rax = (u32)((u32)r9);
  rax = (rax & ~0xffull) | (u8)((u8)rax - M8((r15 + 0x4)));
  M8((r14 + 0x16c)) = (u8)((u8)rax);
L_180184a12:;
  rcx = (u32)((u32)r9);
  { u8 a_ = (u8)rcx, b_ = M8((r15 + 0x6)); u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!sf) goto L_180184a28;
  { u8 a_ = (u8)rcx, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rcx);
  rdx = (u32)((u32)rsi);
  rdx = (u32)((zf | (sf != of)) ? (u32)rax : (u32)rdx);
  goto L_180184a31;
L_180184a28:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rdx = (u32)((u8)rcx);
  rdx = (u32)((sf != of) ? (u32)rsi : (u32)rdx);
L_180184a31:;
  M8((r14 + 0x16a)) = (u8)((u8)rdx);
  rcx = (u32)(M8((r15 + 0x7)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x80u; u8 r_ = (u8)(a_ + b_); sf = (u8)(r_ >> 7); rcx = (rcx & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rcx);
  if (!sf) goto L_180184a4d;
  { u8 a_ = (u8)rcx, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rsi = (u32)((zf | (sf != of)) ? (u32)rax : (u32)rsi);
  goto L_180184a56;
L_180184a4d:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rax = (u32)((sf != of) ? (u32)rsi : (u32)rax);
  rsi = (u32)((u8)rax);
L_180184a56:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x41u; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); }
  M8((r14 + 0x16b)) = (u8)((u8)rsi);
  if (sf) goto L_180184a7a;
  { u8 a_ = (u8)rdx, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180184a7a;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180184a7a;
  rax = (u32)(M8((r15 + 0x7)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x80u);
  M8((r14 + 0x16b)) = (u8)((u8)rax);
L_180184a7a:;
  rcx = (u32)(M8((r14 + 0x16b)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x41u; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_180184a9b;
  { u8 a_ = (u8)rcx, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180184a9b;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180184a9b;
  r9 = (r9 & ~0xffull) | (u8)((u8)r9 - M8((r15 + 0x6)));
  M8((r14 + 0x16a)) = (u8)((u8)r9);
L_180184a9b:;
  rax = (u32)((s32)(s8)M8((r14 + 0x16a)));
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)(u8)rcx);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66370;
  _mm_store_ss(MF((r14 + 0x170)), xmm0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x170))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M8((rsp + 0x20)));
  r15 = (r14 + 0x159);
  rsi = (u32)(M8((rsp + 0x20)));
  r12 = (u32)((u32)0x78u);
  rbx = (u32)(M8((rsp + 0x20)));
  _mm_store_ss(MF((r14 + 0x174)), xmm0);
L_180184b41:;
  rdx = (u32)((u32)r12);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r14 + 0x20);
  r8 = r14;
  rdx = (u32)((u8)rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x28);
  rdx = (u32)((u8)rsi);
  r8 = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180184bb5;
  rcx = M64((rsp + 0x28));
  rax = M64((rsp + 0x30));
  M8((r15 - 0x79)) = (u8)((u8)0x14u);
  M64((r14 + 0x48)) = (u64)(M64((r14 + 0x48)) | rcx);
  M64((r14 + 0x50)) = (u64)(M64((r14 + 0x50)) | rax);
  M8((r15)) = (u8)((u8)0xcu);
  M64((r14 + 0x58)) = (u64)(M64((r14 + 0x58)) | rcx);
  M64((r14 + 0x60)) = (u64)(M64((r14 + 0x60)) | rax);
  goto L_180184c72;
L_180184bb5:;
  r9 = (rsp + 0x28);
  r8 = r14;
  rdx = (u32)((u8)rbx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180184c49;
  rax = (u32)(M8((r15 - 0x79)));
  rdx = M64((rsp + 0x28));
  r8 = M64((rsp + 0x30));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180184c0d;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (OkFps() == 30 ? M8((u64)ext::DAT_180b6ac45) : (u8)F6CN60()));   // F6 M3: key repeat in 1/60 s instants
  rcx = rdx;
  M8((r15 - 0x79)) = (u8)((u8)rax);
  rcx = ~rcx;
  M64((r14 + 0x48)) = (u64)(M64((r14 + 0x48)) & rcx);
  rax = r8;
  rax = ~rax;
  M64((r14 + 0x50)) = (u64)(M64((r14 + 0x50)) & rax);
  goto L_180184c1a;
L_180184c0d:;
  M8((r15 - 0x79)) = (u8)((u8)0x4u);
  M64((r14 + 0x48)) = (u64)(M64((r14 + 0x48)) | rdx);
  M64((r14 + 0x50)) = (u64)(M64((r14 + 0x50)) | r8);
L_180184c1a:;
  rax = (u32)(M8((r15)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180184c3b;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (OkFps() == 30 ? M8((u64)ext::DAT_180b6ac45) : (u8)F6CN60()));   // F6 M3: key repeat in 1/60 s instants
  rdx = ~rdx;
  M8((r15)) = (u8)((u8)rax);
  r8 = ~r8;
  M64((r14 + 0x58)) = (u64)(M64((r14 + 0x58)) & rdx);
  M64((r14 + 0x60)) = (u64)(M64((r14 + 0x60)) & r8);
  goto L_180184c72;
L_180184c3b:;
  M8((r15)) = (u8)((u8)0x4u);
  M64((r14 + 0x58)) = (u64)(M64((r14 + 0x58)) | rdx);
  M64((r14 + 0x60)) = (u64)(M64((r14 + 0x60)) | r8);
  goto L_180184c72;
L_180184c49:;
  rcx = M64((rsp + 0x28));
  rax = M64((rsp + 0x30));
  rcx = ~rcx;
  M64((r14 + 0x48)) = (u64)(M64((r14 + 0x48)) & rcx);
  rax = ~rax;
  M64((r14 + 0x50)) = (u64)(M64((r14 + 0x50)) & rax);
  M8((r15 - 0x79)) = (u8)((u8)0x0u);
  M64((r14 + 0x58)) = (u64)(M64((r14 + 0x58)) & rcx);
  M64((r14 + 0x60)) = (u64)(M64((r14 + 0x60)) & rax);
  M8((r15)) = (u8)((u8)0x0u);
L_180184c72:;
  r15 = r15 - 1;
  { u32 a_ = (u32)r12, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); r12 = (u32)(r_); }
  if (!sf) goto L_180184b41;
  rcx = M64((rbp + 0x100));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x210);
  rbx = M64((r11 + 0x30));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801843a0)

// FUNCTION: MAIN 0x180184cb0
extern "C" __declspec(safebuffers) void FUN_180184cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x37);
  rsp = rsp - (u64)0x100ull;
  rbx = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180184ce6;
  { u16 a_ = M16((rcx + 0x20c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180184cf5;
L_180184ce6:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180184cf5:;
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rdi);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b6ad20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x20);
  rcx = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rdi);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b6ad00;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x20);
  rcx = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rdi);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b6ad48;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x20);
  rcx = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rdi);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b6ad58;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x20);
  rcx = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rdi);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b6ad30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6a));
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x63));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x78));
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x74));
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x69));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6c));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6b));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rsp + 0x40);
  r8 = (rsp + 0x30);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x29);
  r8 = (rbp - 0x39);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x49);
  r8 = (rbp - 0x59);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (rbp - 0x79);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rsp + 0x20);
  r8 = (rbp - 0x19);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x9);
  r8 = (rbp + 0x7);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp + 0x17);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x27);
  rcx = (u64)ext::DAT_180b6b0a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6a));
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x63));
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x78));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x74));
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x69));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6c));
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6b));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp + 0x27);
  r8 = (rbp + 0x17);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp + 0x7);
  r8 = (rbp - 0x9);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x19);
  r8 = (rsp + 0x40);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x30);
  r8 = (rbp - 0x29);
  rdx = (u32)(M8((rbp + 0x6f)));
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x39);
  r8 = (rbp - 0x49);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (rbp - 0x69);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x79);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b6b0b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6a));
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x63));
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x78));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x74));
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x69));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6c));
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6b));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp + 0x27);
  r8 = (rbp + 0x17);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp + 0x7);
  r8 = (rbp - 0x9);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x19);
  r8 = (rsp + 0x40);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rsp + 0x30);
  r8 = (rbp - 0x29);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x39);
  r8 = (rbp - 0x49);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (rbp - 0x69);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x79);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b6b0c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6a));
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x63));
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x78));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x74));
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x69));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6c));
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6b));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp + 0x27);
  r8 = (rbp + 0x17);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp + 0x7);
  r8 = (rbp - 0x9);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x19);
  r8 = (rsp + 0x40);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rsp + 0x30);
  r8 = (rbp - 0x29);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x39);
  r8 = (rbp - 0x49);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (rbp - 0x69);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x79);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b6b0d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x28));
  rdx = (u32)((rdi + 0x6a));
  M64((u64)ext::DAT_180b6b0d8) = (u64)(M64((u64)ext::DAT_180b6b0d8) & rax);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x40000000000ull;
  rdx = (u32)((rdi + 0x63));
  rcx = (rbp - 0x29);
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u64)0x800000000ull;
  rdx = (u32)((rdi + 0x78));
  rcx = (rbp - 0x39);
  M64((rbp - 0x21)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u64)0x100000000000000ull;
  rdx = (u32)((rdi + 0x74));
  rcx = (rbp - 0x49);
  M64((rbp - 0x31)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u64)0x10000000000000ull;
  rdx = (u32)((rdi + 0x69));
  rcx = (rbp - 0x59);
  M64((rbp - 0x41)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u64)0x20000000000ull;
  rdx = (u32)((rdi + 0x6c));
  M64((rbp - 0x51)) = (u64)(r14);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u64)0x100000000000ull;
  rdx = (u32)((rdi + 0x6b));
  rcx = (rbp - 0x69);
  M64((rbp - 0x71)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x79);
  rdi = (u64)0x80000000000ull;
  r8 = (rbp - 0x69);
  rcx = (rbp + 0x27);
  M64((rbp - 0x61)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x49);
  r8 = (rbp + 0x17);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x39);
  r8 = (rbp + 0x7);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x29);
  r8 = (rbp - 0x9);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rsp + 0x30);
  r8 = (rbp - 0x19);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671278), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  rdx = (rsp + 0x20);
  rax = ~rax;
  rcx = (u64)ext::DAT_180b6b0e0;
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x28));
  rcx = (rbp - 0x69);
  M64((u64)ext::DAT_180b6b0e8) = (u64)(M64((u64)ext::DAT_180b6b0e8) & rax);
  rdx = (u32)((u32)0x6au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x40000000000ull;
  rcx = (rbp - 0x59);
  rdx = (u32)((u32)0x63u);
  M64((rbp - 0x61)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x78u);
  M64((rbp - 0x51)) = (u64)(r13);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x74u);
  M64((rbp - 0x41)) = (u64)(r12);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x69u);
  M64((rbp - 0x31)) = (u64)(r15);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6cu);
  M64((rbp - 0x21)) = (u64)(r14);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6bu);
  M64((rsp + 0x48)) = (u64)(rsi);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rsp + 0x40);
  r8 = (rsp + 0x30);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x29);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x39);
  r8 = (rbp + 0x17);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x49);
  r8 = (rbp + 0x7);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (rbp - 0x9);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (rbp - 0x19);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x79);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671278), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x71));
  rdx = (rsp + 0x20);
  rax = ~rax;
  rcx = (u64)ext::DAT_180b6b0f0;
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x28));
  rcx = (rbp - 0x69);
  M64((u64)ext::DAT_180b6b0f8) = (u64)(M64((u64)ext::DAT_180b6b0f8) & rax);
  rdx = (u32)((u32)0x6au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x40000000000ull;
  rcx = (rbp - 0x59);
  rdx = (u32)((u32)0x63u);
  M64((rbp - 0x61)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x78u);
  M64((rbp - 0x51)) = (u64)(r13);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x74u);
  M64((rbp - 0x41)) = (u64)(r12);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x69u);
  M64((rbp - 0x31)) = (u64)(r15);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6cu);
  M64((rbp - 0x21)) = (u64)(r14);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6bu);
  M64((rsp + 0x48)) = (u64)(rsi);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rsp + 0x40);
  r8 = (rsp + 0x30);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x29);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x39);
  r8 = (rbp + 0x17);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x49);
  r8 = (rbp + 0x7);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (rbp - 0x9);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (rbp - 0x19);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x79);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671278), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x20));
  r11 = (rsp + 0x100);
  M64((u64)ext::DAT_180b6b100) = (u64)(M64((u64)ext::DAT_180b6b100) & rax);
  rcx = M64((rbp - 0x71));
  rsi = M64((r11 + 0x40));
  rcx = ~rcx;
  M64((u64)ext::DAT_180b6b108) = (u64)(M64((u64)ext::DAT_180b6b108) & rcx);
  rdi = M64((r11 + 0x48));
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x248)) = (u32)((u32)rax);
  M64((u64)ext::DAT_180b6aea0) = (u64)(rax);
  M64((u64)ext::DAT_180b6aea8) = (u64)(rax);
  M16((rbx + 0x24c)) = (u16)((u16)rax);
  M64((rbx + 0x254)) = (u64)(rax);
  M32((rbx + 0x250)) = (u32)((u32)rax);
  rbx = M64((r11 + 0x30));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180184cb0)

// FUNCTION: MAIN 0x1801856f0
extern "C" __declspec(safebuffers) void FUN_1801856f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  r9 = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180185771;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180185778;
  rax = (u32)(M32((u64)ext::DAT_180897260));
  r8 = (u64)ext::DAT_180799ae0;
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (u64)ext::DAT_180b6ad00;
  rcx = (s64)(s32)(u32)rax;
  rax = M64((u64)ext::DAT_180897270);
  xmm0 = _mm_loadu_ps(MF((rcx + rax)));
  _mm_storeu_ps(MF((u64)ext::DAT_180799ae0), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + rax + 0x10)));
  rcx = r9;
  _mm_storeu_ps(MF((u64)ext::DAT_180799af0), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801843a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180897260));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_180897264); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  M32((u64)ext::DAT_180897260) = (u32)((u32)rax);
  if ((sf != of)) goto L_180185778;
  rcx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180185771:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180185778:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801856f0)

// FUNCTION: MAIN 0x1801857a0
extern "C" __declspec(safebuffers) void FUN_1801857a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1552];
  u64 rsp = (u64)frame + 1304;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (rsp - 0x3b0);
  rsp = rsp - (u64)0x4b0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x3a0)) = (u64)(rax);
  rbx = rdx;
  rsi = rcx;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801860bc;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801860bc;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018581a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801860bc;
L_18018581a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801856f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180185833;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801860bc;
L_180185833:;
  M64((rsp + 0x4e0)) = (u64)(rdi);
  rcx = (rbp + 0x190);
  M64((rsp + 0x4e8)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M8((rbx + 0x40)));
  rcx = (rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x1d0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x20c)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp + 0x17c)) = (u64)((u64)0x0ull);
  M64((rbp + 0x174)) = (u64)((u64)0x0ull);
  M32((rbp + 0x170)) = (u32)((u32)0x0u);
  M32((rbp + 0x15a)) = (u32)((u32)0x7f7f7f7fu);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180185e7a;
  rdx = M64((rsi + 0x210));
  rcx = (rbp + 0x1d0);
  rdx = rdx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180181b90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x20c)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x5u);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180185d60;
  rdx = (u32)((rdi + 0x10));
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x12));
  rcx = (rbp - 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x1));
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x4));
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  rcx = (rbp - 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6));
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x7));
  rcx = (rbp - 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x28);
  r8 = (rbp - 0x68);
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x78);
  r8 = (rsp + 0x78);
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x68);
  r8 = (rsp + 0x58);
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x48);
  r8 = (rsp + 0x38);
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x48);
  r8 = (rbp - 0x38);
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x28);
  r8 = (rbp - 0x18);
  rcx = (rbp - 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x58);
  rcx = (rbp + 0x1d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x10));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x12));
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x1));
  rcx = (rbp - 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x4));
  rcx = (rbp - 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6));
  rcx = (rbp - 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x7));
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x58);
  r8 = (rbp - 0x18);
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x28);
  rdx = (u32)(M8((rsp + 0x20)));
  r8 = (rbp - 0x38);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x48);
  r8 = (rsp + 0x28);
  rcx = (rbp - 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x68);
  r8 = (rbp - 0x78);
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x78);
  r8 = (rsp + 0x68);
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x58);
  r8 = (rsp + 0x48);
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x38);
  rcx = (rbp + 0x1e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x10));
  rcx = (rbp - 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x12));
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x1));
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x4));
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6));
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x7));
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x38);
  r8 = (rsp + 0x48);
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = (rbp - 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x58);
  r8 = (rbp - 0x58);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x18);
  r8 = (rbp - 0x28);
  rcx = (rbp - 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x38);
  r8 = (rbp - 0x48);
  rcx = (rbp - 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x28);
  r8 = (rbp - 0x68);
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x78);
  r8 = (rsp + 0x78);
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x68);
  rcx = (rbp + 0x1f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x70));
  rdx = (u32)((rdi + 0x10));
  M64((rbp + 0x1f8)) = (u64)(M64((rbp + 0x1f8)) & rax);
  rcx = (rbp - 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x12));
  M64((rbp - 0x60)) = (u64)(rdi);
  rcx = (rbp - 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x1));
  M64((rbp - 0x70)) = (u64)(rdi);
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x4));
  M64((rbp - 0x80)) = (u64)(rdi);
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6));
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x7));
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x68);
  r8 = (rsp + 0x58);
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = (rbp - 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x48);
  r8 = (rbp - 0x58);
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x38);
  r8 = (rbp - 0x18);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rsp + 0x78);
  r8 = (rbp - 0x28);
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x78);
  r8 = (rbp - 0x38);
  rcx = (rbp - 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x20)));
  r9 = (rbp - 0x68);
  r8 = (rbp - 0x48);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x28);
  rcx = (rbp + 0x200);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  M64((rbp + 0x208)) = (u64)(M64((rbp + 0x208)) & rax);
  M16((rbp + 0x32a)) = (u16)((u16)rdi);
  M16((rbp + 0x33c)) = (u16)((u16)rdi);
  M16((rbp + 0x333)) = (u16)((u16)rdi);
  M8((rbp + 0x332)) = (u8)((u8)rdi);
  M8((rbp + 0x335)) = (u8)((u8)rdi);
  M16((rbp + 0x338)) = (u16)((u16)rdi);
  M64((rbp + 0x384)) = (u64)(rdi);
  M64((rbp + 0x38c)) = (u64)(rdi);
  M64((rbp + 0x394)) = (u64)(rdi);
L_180185d60:;
  r8 = (rbp);
  rcx = rsi;
  rdx = (rbp + 0x1d0);
  { u64 v_ = LIFT_CALL(ext::FUN_180187480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + 0x32c)));
  xmm0 = _mm_load_ss(MF((rbp + 0x170)));
  xmm1 = _mm_load_ss(MF((rbp + 0x174)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbp + 0x340))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbp + 0x344))));
  rdx = (u32)(M16((rsi + 0x20c)));
  M8((rbp + 0x15c)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x32d)));
  M8((rbp + 0x15d)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x33a)));
  M8((rbp + 0x16a)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x33b)));
  M8((rbp + 0x16b)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x380)));
  M8((rbp + 0x1b0)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x381)));
  M8((rbp + 0x1b1)) = (u8)((u8)rax);
  _mm_store_ss(MF((rbp + 0x170)), xmm0);
  _mm_store_ss(MF((rbp + 0x174)), xmm1);
  { u16 a_ = (u16)rdx, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180185e7a;
  rax = (u32)(M8((rbp + 0x32a)));
  M8((rbp + 0x15a)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x32b)));
  M8((rbp + 0x15b)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x33c)));
  M8((rbp + 0x16c)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x33d)));
  M8((rbp + 0x16d)) = (u8)((u8)rax);
  rax = (u32)(M32((rbp + 0x384)));
  M32((rbp + 0x1b4)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x388)));
  M32((rbp + 0x1b8)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x38c)));
  M32((rbp + 0x1bc)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x390)));
  M32((rbp + 0x1c0)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x394)));
  M32((rbp + 0x1c4)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x398)));
  M32((rbp + 0x1c8)) = (u32)((u32)rax);
L_180185e7a:;
  rax = (u32)((rdx - 0x4));
  rcx = (u32)((u32)0xfffdu);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180185f42;
  rdx = M64((rsi + 0x218));
  r8 = (rbp);
  rdx = rdx + (u64)0xb0ull;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180187480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x20c)));
  { u16 a_ = (u16)rdx, b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180185f42;
  xmm0 = _mm_load_ss(MF((rbp + 0x170)));
  xmm1 = _mm_load_ss(MF((rbp + 0x174)));
  rcx = M64((rsi + 0x218));
  rcx = rcx + (u64)0xb0ull;
  rax = (u32)(M8((rcx + 0x15c)));
  M8((rbp + 0x15c)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x15d)));
  M8((rbp + 0x15d)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x16a)));
  M8((rbp + 0x16a)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x16b)));
  M8((rbp + 0x16b)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x1b0)));
  M8((rbp + 0x1b0)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x1b1)));
  M8((rbp + 0x1b1)) = (u8)((u8)rax);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0x170))));
  _mm_store_ss(MF((rbp + 0x170)), xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x174))));
  _mm_store_ss(MF((rbp + 0x174)), xmm1);
L_180185f42:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180185ff9;
  rdx = M64((rsi + 0x220));
  r8 = (rbp);
  rdx = rdx + (u64)0xb0ull;
  M32((rbp + 0x15a)) = (u32)((u32)0x7f7f7f7fu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180187480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x220));
  rcx = rcx + (u64)0xb0ull;
  rax = (u32)(M8((rcx + 0x15a)));
  M8((rbp + 0x15a)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x15b)));
  M8((rbp + 0x15b)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x16c)));
  M8((rbp + 0x16c)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x16d)));
  M8((rbp + 0x16d)) = (u8)((u8)rax);
  rax = (u32)(M32((rcx + 0x1b4)));
  M32((rbp + 0x1b4)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x1b8)));
  M32((rbp + 0x1b8)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x1bc)));
  M32((rbp + 0x1bc)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x1c0)));
  M32((rbp + 0x1c0)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x1c4)));
  M32((rbp + 0x1c4)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x1c8)));
  M32((rbp + 0x1c8)) = (u32)((u32)rax);
L_180185ff9:;
  rdx = (rbp);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180182140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x40)) = (u8)((u8)r14);
  r14 = M64((rsp + 0x4e8));
  M8((rbx + 0x41)) = (u8)((u8)0x1u);
  rax = (u32)(M16((rsi + 0x20c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180186056;
  M32((rbx + 0x15a)) = (u32)((u32)0x7f7f7f7fu);
  M32((rbx + 0x16a)) = (u32)((u32)rdi);
  M64((rbx + 0x170)) = (u64)(rdi);
  M16((rbx + 0x1b0)) = (u16)((u16)rdi);
  M64((rbx + 0x1b4)) = (u64)(rdi);
  M64((rbx + 0x1bc)) = (u64)(rdi);
  M64((rbx + 0x1c4)) = (u64)(rdi);
  goto L_180186065;
L_180186056:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180186065;
  rdx = rbx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801860e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180186065:;
  rsi = (u64)ext::DAT_1807e6220;
L_180186070:;
  rdx = (u32)((u32)rdi);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx));
  rax = M64((rsi + 0x8));
  rcx = rdx;
  rcx = rcx & M64((rsi));
  { u64 a_ = rax, b_ = M64((rbx + 0x8)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180186095;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801860a9;
L_180186095:;
  rax = M64((rsp + 0x28));
  rax = rax | rdx;
  M64((rbx)) = (u64)(rax);
  rax = M64((rsp + 0x30));
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) | rax);
L_1801860a9:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x10ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180186070;
  rdi = M64((rsp + 0x4e0));
L_1801860bc:;
  rcx = M64((rbp + 0x3a0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x4b0ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801857a0)

// FUNCTION: MAIN 0x1801860e0
extern "C" __declspec(safebuffers) void FUN_1801860e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((rcx + 0x20c)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = rdx;
  rsi = rcx;
  if (zf) goto L_180186647;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0x90)) = (u64)(r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018613f;
  rdx = (u64)ext::DAT_1807e6170;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x39u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018613f:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018618c;
  rdx = (u32)((r14 + 0x3b));
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x10);
  r8 = rdi;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(r14);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180186193;
L_18018618c:;
  M8((rsi + 0x24d)) = (u8)((u8)r14);
L_180186193:;
  rax = (u32)(M16((rsi + 0x20c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)0x5u);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18018663f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018625f;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018625f;
  rdx = (u32)((u32)0x5au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r8 = (rdi + 0x20);
  r9 = (rbp - 0x10);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(r14);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671260), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018625f;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675d64));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d5c));
  rcx = M64((rsi + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018625f;
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018625f:;
  rdx = (u32)(M8((rbp + 0x20)));
  r8 = (u64)ext::DAT_1807e6200;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x38u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r8 = (rbp - 0x10);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d64));
  rcx = M64((rsi + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801862f3;
  rdx = (u64)ext::DAT_1807e6200;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x38u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801862f3:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018639e;
  rdx = (u32)((u32)0x39u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x10);
  r8 = rdi;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018639e;
  rcx = M64((rsi + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_180187440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((u64)ext::DAT_1807e720c));
  rdx = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rdx : (u32)rcx);
  rdx = (u32)((u32)0x17u);
  M8((u64)ext::DAT_1807e720c) = (u8)((u8)rcx);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = rdi;
  M64((rbp - 0x28)) = (u64)(r14);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((u64)ext::DAT_1807e720c));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)r14 : (u32)rcx);
  M8((u64)ext::DAT_1807e720c) = (u8)((u8)rcx);
L_18018639e:;
  rdx = (u32)((u32)0x17u);
  M64((rsp + 0x88)) = (u64)(rbx);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r8 = (rdi + 0x30);
  r9 = (rbp - 0x30);
  M64((rbp - 0x28)) = (u64)(r14);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180186422;
  { u32 a_ = M32((rsi + 0x248)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180186579;
  rdx = (u32)((u32)0x5cu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  M64((rbp - 0x38)) = (u64)((u64)0x10000000ull);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  M64((rdi + 0x1a8)) = (u64)(M64((rdi + 0x1a8)) | rax);
  goto L_180186579;
L_180186422:;
  rdx = (u32)((u32)0x17u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = rdi;
  M64((rbp - 0x28)) = (u64)(r14);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801864f5;
  rax = (u32)(M32((rsi + 0x248)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180186474;
  rax = (u32)((u32)rax + 1);
  M32((rsi + 0x248)) = (u32)((u32)rax);
  goto L_180186579;
L_180186474:;
  rdx = (u32)((u32)0x5cu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r8 = (rbp - 0x40);
  rcx = (rbp - 0x30);
  M64((rbp - 0x38)) = (u64)((u64)0x10000000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671278), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  rbx = (rdi + 0x1a0);
  rax = ~rax;
  rdx = (rbp - 0x30);
  rcx = rbx;
  M64((rbp - 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  rcx = (rbp - 0x30);
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) & rax);
  rdx = (u32)((u32)0x5bu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x28)) = (u64)((u64)0x8000000ull);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) | rax);
  goto L_180186579;
L_1801864f5:;
  rdx = (u32)((u32)0x5bu);
  M32((rsi + 0x248)) = (u32)((u32)r14);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5cu);
  M64((rbp - 0x38)) = (u64)((u64)0x8000000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x40);
  r8 = (rbp - 0x20);
  M64((rbp - 0x18)) = (u64)((u64)0x10000000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r8 = (rbp - 0x10);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671278), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x8));
  rdx = (rbp - 0x30);
  rax = ~rax;
  rcx = (rdi + 0x1a0);
  M64((rbp - 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  M64((rdi + 0x1a8)) = (u64)(M64((rdi + 0x1a8)) & rax);
L_180186579:;
  rdx = (u32)((u32)0x39u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r8 = (rdi + 0x20);
  r9 = (rbp - 0x10);
  M64((rbp - 0x8)) = (u64)(r14);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x88));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801865d1;
  { u8 a_ = M8((rdi + 0x16a)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801865ca;
  { u8 a_ = M8((rdi + 0x16b)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801865d1;
L_1801865ca:;
  M8((rsi + 0x24c)) = (u8)((u8)0x1u);
L_1801865d1:;
  { u8 a_ = M8((rsi + 0x24c)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018663f;
  rdx = (u32)((u32)0x39u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x10));
  rcx = (rbp - 0x20);
  rax = rax & M64((rdi));
  M64((rbp - 0x20)) = (u64)(rax);
  rax = M64((rdi + 0x8));
  rax = rax & M64((rbp - 0x8));
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180186638;
  { u8 a_ = M8((rdi + 0x16a)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180186638;
  { u8 a_ = M8((rdi + 0x16b)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180186638;
  M16((rdi + 0x16a)) = (u16)((u16)r14);
  r14 = M64((rsp + 0x90));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180186638:;
  M8((rsi + 0x24c)) = (u8)((u8)r14);
L_18018663f:;
  r14 = M64((rsp + 0x90));
L_180186647:;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801860e0)

// FUNCTION: MAIN 0x180186650
extern "C" __declspec(safebuffers) void FUN_180186650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018667f;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711f8), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18018667f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)rax);
  rcx = (u32)((u32)0x1u);
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
  rcx = rbx;
  M8((u64)ext::DAT_180b6ad41) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180187dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801869c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801866bb;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180184cb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801866bb:;
  rcx = M64((rbx + 0x240));
  { u64 v_ = LIFT_CALL(ext::FUN_18013ed90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x20c)));
  rcx = (rbx + 0x228);
  { u64 v_ = LIFT_CALL(ext::FUN_18013c8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x264)));
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180186703;
  rax = (u32)((u32)rax - 1);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x264)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180184cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801825a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180186703:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u64)ext::DAT_180b6ad00;
  { u64 v_ = LIFT_CALL(ext::FUN_1801857a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = rbx;
  rdx = (u64)ext::DAT_180b6b0a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180182f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801825a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180186650)

// FUNCTION: MAIN 0x180186740
extern "C" __declspec(safebuffers) void FUN_180186740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671228), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18018677f;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671220), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180186781;
L_18018677f:;
  rax = (u32)((u32)rbx);
L_180186781:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180186740)

// FUNCTION: MAIN 0x180186790
extern "C" __declspec(safebuffers) void FUN_180186790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671230), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801867cf;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671220), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801867d1;
L_1801867cf:;
  rax = (u32)((u32)rbx);
L_1801867d1:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180186790)

// FUNCTION: MAIN 0x1801867e0
extern "C" __declspec(safebuffers) void FUN_1801867e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xf9u);
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180186825;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671220), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180186827;
L_180186825:;
  rax = (u32)((u32)rbx);
L_180186827:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801867e0)

// FUNCTION: MAIN 0x180186830
extern "C" __declspec(safebuffers) void FUN_180186830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M16((rcx + 0x20c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180186856;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x4u);
  rax = (u32)((u32)0x1u);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  rax = (u32)((u32)rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180186856:;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  M64((rsp + 0x40)) = (u64)(rdi);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801868c9;
L_180186890:;
  rcx = M64((rbx + 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801868b0;
  rdx = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801868ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801868b0;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801868b0;
L_1801868ad:;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
L_1801868b0:;
  rbx = rbx + (u64)0x20ull;
  { u64 a_ = rbx, b_ = M64((r14 + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180186890;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801868c9;
  rax = (u32)((u32)0x4u);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801868ce;
L_1801868c9:;
  rax = (u32)((u32)0x1u);
L_1801868ce:;
  rdi = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  r14 = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180186830)

// FUNCTION: MAIN 0x180186f80
extern "C" __declspec(safebuffers) void FUN_180186f80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M8((rsp + 0x20)) = (u8)((u8)r9);
  M64((rsp + 0x18)) = (u64)(r8);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rbp = rsp;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x80)) = (u64)(r15);
  rsi = r8;
  r15 = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rbp + 0x48)) = (u64)(rax);
  r13 = (u64)ext::DAT_1807e6220;
  r12 = rax;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801870db;
  rdx = (rbp - 0x20);
  M64((rbp - 0x20)) = (u64)(r14);
  rcx = r15;
  M64((rbp - 0x18)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((r12));
  { u64 a_ = rbx, b_ = M64((r12 + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187053;
  rsi = (u32)(M8((rbp + 0x58)));
L_180186ff6:;
  rdi = M64((rbx + 0x8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187048;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187019;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187024;
  rdx = (u32)((rax - 0xb));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180187024;
L_180187019:;
  { u8 a_ = M8((rbp + 0x60)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187048;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180187048;
L_180187024:;
  rdx = (rbp - 0x10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r15;
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x8));
  M64((r15 + 0x8)) = (u64)(M64((r15 + 0x8)) | rax);
L_180187048:;
  rbx = rbx + (u64)0x20ull;
  { u64 a_ = rbx, b_ = M64((r12 + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180186ff6;
L_180187053:;
  rbx = (u32)(M8((rbp + 0x50)));
  rdi = (u32)((u32)r14);
  r12 = r14;
  rsi = r13;
L_180187060:;
  rdx = (u32)((u32)rdi);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rdi);
  rax = (u32)((u32)rax & (u32)0xffffffc0u);
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018708b;
  rcx = (u32)((u8)r12);
  rdx = (u32)((u32)0x1u);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x3fu);
  { u64 a_ = rdx; u8 c_ = ((u8)rcx & 63); u64 r_ = (u64)(a_ << c_); rdx = r_; }
  M64((rbp - 0x18)) = (u64)(rdx);
  goto L_18018708f;
L_18018708b:;
  M64((rbp - 0x18)) = (u64)(r14);
L_18018708f:;
  r9 = rsi;
  rcx = (rbp - 0x10);
  r8 = r15;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801870c5;
  rdx = (rbp - 0x20);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  M64((r15 + 0x8)) = (u64)(M64((r15 + 0x8)) | rax);
L_1801870c5:;
  rdi = (u32)((u32)rdi + 1);
  r12 = r12 + 1;
  rsi = rsi + (u64)0x10ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180187060;
  rsi = M64((rbp + 0x50));
  r12 = M64((rbp + 0x48));
L_1801870db:;
  r15 = M64((rsp + 0x80));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801871d4;
  rdx = (rbp - 0x20);
  M64((rbp - 0x20)) = (u64)(r14);
  rcx = rsi;
  M64((rbp - 0x18)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  M64((rsi + 0x8)) = (u64)(rax);
  rbx = M64((r12));
  { u64 a_ = rbx, b_ = M64((r12 + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018717b;
  r13 = (u32)(M8((rbp + 0x58)));
L_180187120:;
  rdi = M64((rbx + 0x8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187169;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187143;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018714e;
  rdx = (u32)((rax - 0xb));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18018714e;
L_180187143:;
  { u8 a_ = M8((rbp + 0x60)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187169;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180187169;
L_18018714e:;
  rdx = (rbp - 0x10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax));
  M64((rsi)) = (u64)(M64((rsi)) | rcx);
  rax = M64((rax + 0x8));
  M64((rsi + 0x8)) = (u64)(M64((rsi + 0x8)) | rax);
L_180187169:;
  rbx = rbx + (u64)0x20ull;
  { u64 a_ = rbx, b_ = M64((r12 + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180187120;
  r13 = (u64)ext::DAT_1807e6220;
L_18018717b:;
  rbx = (u32)(M8((rbp + 0x50)));
L_180187180:;
  rdx = (u32)((u32)r14);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = r13;
  rcx = (rbp - 0x20);
  r8 = rsi;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x8));
  rax = M64((r13 + 0x8));
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x18)) = (u64)(rax);
  if (!zf) goto L_1801871b8;
  { u64 a_ = M64((rbp - 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801871c7;
L_1801871b8:;
  rax = M64((rbp - 0x10));
  M64((rsi)) = (u64)(M64((rsi)) | rax);
  rcx = rcx | M64((rbp - 0x8));
  M64((rsi + 0x8)) = (u64)(rcx);
L_1801871c7:;
  r14 = (u32)((u32)r14 + 1);
  r13 = r13 + (u64)0x10ull;
  { u32 a_ = (u32)r14, b_ = (u32)0x5du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180187180;
L_1801871d4:;
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180186f80)

// FUNCTION: MAIN 0x1801872d0
extern "C" __declspec(safebuffers) void FUN_1801872d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xd8)) = (u64)(rax);
  rax = M64((rcx + 0x210));
  rdi = rdx;
  M64((r11 - 0x28)) = (u64)(rax);
  rax = M64((rcx + 0x218));
  M64((r11 - 0x20)) = (u64)(rax);
  rax = M64((rcx + 0x220));
  M64((r11 - 0x18)) = (u64)(rax);
  rax = (u32)((u32)r8);
  rcx = M64((rsp + rax * 8 + 0xc0));
  rbx = (u32)(M32((rcx + 0x10)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671328), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018739c;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rdi)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((rdi + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x20)));
  _mm_storeu_ps(MF((rdi + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x30)));
  _mm_storeu_ps(MF((rdi + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x40)));
  _mm_storeu_ps(MF((rdi + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x50)));
  _mm_storeu_ps(MF((rdi + 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x60)));
  _mm_storeu_ps(MF((rdi + 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x70)));
  _mm_storeu_ps(MF((rdi + 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rdi + 0x80)), xmm0);
  rcx = (u32)(M32((rax + 0x90)));
  M32((rdi + 0x90)) = (u32)((u32)rcx);
  goto L_180187417;
L_18018739c:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x94u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm1 = _mm_loadu_ps(MF((rsp + 0x30)));
  rax = (u32)(M32((rsp + 0xb0)));
  _mm_storeu_ps(MF((rdi)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_storeu_ps(MF((rdi + 0x10)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_storeu_ps(MF((rdi + 0x20)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x60)));
  _mm_storeu_ps(MF((rdi + 0x30)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rsp + 0x70)));
  _mm_storeu_ps(MF((rdi + 0x40)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x80)));
  _mm_storeu_ps(MF((rdi + 0x50)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rsp + 0x90)));
  _mm_storeu_ps(MF((rdi + 0x60)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rsp + 0xa0)));
  _mm_storeu_ps(MF((rdi + 0x70)), xmm1);
  _mm_storeu_ps(MF((rdi + 0x80)), xmm0);
  M32((rdi + 0x90)) = (u32)((u32)rax);
L_180187417:;
  rax = rdi;
  rcx = M64((rsp + 0xd8));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x108));
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801872d0)

// FUNCTION: MAIN 0x180187650
extern "C" __declspec(safebuffers) void FUN_180187650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  r14 = (u32)((u32)r9);
  rbp = (s64)(s32)(u32)rdx;
  rsi = (u32)((u32)r8);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x24c)) = (u8)((u8)0x0u);
  rdi = rax;
  M16((rbx + 0x20c)) = (u16)((u16)rbp);
  { u32 a_ = (u32)rbp, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18018779b;
  rax = ((u64)&__ImageBase);
  r9 = (u32)(M32((rax + rbp * 4 + 0x1877b8 + ((u64)ext::DAT_1801877b8 - (u64)&__ImageBase - 0x1877b8))));
  r9 = r9 + rax;
  switch ((u32)(r9 - ((u64)&__ImageBase))) { case 0x1876aa: goto L_1801876aa; case 0x1876e8: goto L_1801876e8; case 0x187708: goto L_180187708; case 0x187726: goto L_180187726; case 0x18772e: goto L_18018772e; case 0x18774e: goto L_18018774e; case 0x187771: goto L_180187771; case 0x18779b: goto L_18018779b; default: LIFT_TRAP(); return; }
L_1801876aa:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x240));
  { u8 a_ = M8((rcx + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801876d7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ec60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x50);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801876d7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013b800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801876d7:;
  rcx = M64((rbx + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018779b;
L_1801876e8:;
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u32)rsi);
  M16((rbx + 0x20c)) = (u16)((u16)r8);
  rcx = rdi;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018779b;
L_180187708:;
  r8 = (u32)((u32)0x1u);
L_18018770e:;
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018779b;
L_180187726:;
  r8 = (u32)((u32)0x2u);
  goto L_18018770e;
L_18018772e:;
  r8 = (u32)((u32)0x2u);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018779b;
L_18018774e:;
  r8 = (u32)((u32)0x2u);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018779b;
L_180187771:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180184cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x240));
  { u8 a_ = M8((rcx + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018779b;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ec60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x50);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018779b;
  { u64 v_ = LIFT_CALL(ext::FUN_18013b800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018779b:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180187650)

// FUNCTION: MAIN 0x180187900
extern "C" __declspec(safebuffers) void FUN_180187900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rsi = (u32)((u8)rdx);
  rdi = rcx;
  rdx = (u32)((u32)0x54u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x20);
  r8 = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x28));
  rdx = (rsp + 0x40);
  rax = rax | M64((rsp + 0x38));
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xf9u);
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801879ac;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671220), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801879ae;
L_1801879ac:;
  rbx = (u32)((u32)rbp);
L_1801879ae:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187a1d;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187a16;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  M8((rdi + 0x24c)) = (u8)((u8)0x0u);
  rax = (u32)((u32)0x1u);
  rcx = rsi;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rdi + 0x20c)) = (u16)((u16)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x240));
  { u8 a_ = M8((rcx + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187a00;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ec60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x50);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187a00;
  { u64 v_ = LIFT_CALL(ext::FUN_18013b800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180187a00:;
  rcx = M64((rdi + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x264)) = (u32)((u32)0xau);
L_180187a16:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180187ae6;
L_180187a1d:;
  rdx = (u32)((u32)0x54u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x30);
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  rdx = (rsp + 0x20);
  rax = rax | M64((rsp + 0x38));
  rcx = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671228), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180187aa9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671220), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180187aab;
L_180187aa9:;
  rbx = (u32)((u32)rbp);
L_180187aab:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187ae4;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187a16;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x4u);
  M8((rdi + 0x24c)) = (u8)((u8)rsi);
  M16((rdi + 0x20c)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rbx);
  r8 = (u32)((rcx - 0x2));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180187a00;
L_180187ae4:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180187ae6:;
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180187900)

// FUNCTION: MAIN 0x180187b00
extern "C" __declspec(safebuffers) void FUN_180187b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M16((rdi + 0x20c)));
  r14 = rax;
  rcx = (u32)((u32)0xfffau);
  rax = (u32)((rsi - 0x1));
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187d48;
  { u16 a_ = (u16)rsi, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187d48;
  M64((rsp + 0x88)) = (u64)(rbx);
  rcx = (rsp + 0x20);
  rdx = (u32)((u32)0x54u);
  M64((rsp + 0x90)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  M64((rsp + 0x28)) = (u64)((u64)0x100000ull);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x20);
  r8 = (rsp + 0x30);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xf9u);
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180187be3;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671220), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180187be6;
L_180187be3:;
  rbx = (u32)((u32)r15);
L_180187be6:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187c4e;
  { u16 a_ = (u16)rsi, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180187bf7;
  { u32 a_ = (u32)rbx, b_ = M32((r14 + 0x14)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187c4b;
L_180187bf7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  M8((rdi + 0x24c)) = (u8)((u8)0x0u);
  rax = (u32)((u32)0x1u);
  rcx = rbp;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rdi + 0x20c)) = (u16)((u16)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x240));
  { u8 a_ = M8((rcx + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187c3f;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ec60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x50);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187c3f;
  { u64 v_ = LIFT_CALL(ext::FUN_18013b800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180187c3f:;
  rcx = M64((rdi + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180187c4b:;
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
L_180187c4e:;
  rdx = (u32)((u32)0x54u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  M64((rsp + 0x38)) = (u64)((u64)0x100000ull);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x30);
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671228), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180187cd5;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671220), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180187cd8;
L_180187cd5:;
  rbx = (u32)((u32)r15);
L_180187cd8:;
  r15 = M64((rsp + 0x90));
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187d42;
  rsi = (rsi & ~0xffffull) | (u16)((u16)rsi - (u16)0x5u);
  { u16 a_ = (u16)rsi, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180187cf5;
  { u32 a_ = (u32)rbx, b_ = M32((r14 + 0x5c)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180187d27;
L_180187cf5:;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x4u);
  M8((rdi + 0x24c)) = (u8)((u8)0x0u);
  M16((rdi + 0x20c)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rbx);
  r8 = (u32)((rcx - 0x2));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180187d27:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_180187d29:;
  rbx = M64((rsp + 0x88));
  rbp = M64((rsp + 0x98));
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180187d42:;
  rax = (u32)((u8)rbp);
  goto L_180187d29;
L_180187d48:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbp = M64((rsp + 0x98));
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180187900, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180187b00)

// FUNCTION: MAIN 0x180187dc0
extern "C" __declspec(safebuffers) void FUN_180187dc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x38)) = (u64)(rax);
  rbp = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x8004000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = rax;
  if (!zf) goto L_180187f28;
  { u32 a_ = M32((u64)ext::DAT_180b6b2b0), b_ = (u32)0x60080001u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187f28;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rdx; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187f28;
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187f28;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187e48;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  goto L_180187f2a;
L_180187e48:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx, b_ = (u32)0x70000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187f13;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187f13;
  { u8 a_ = M8((u64)ext::DAT_180b6b2b7), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187f13;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187f28;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187f28;
  { u8 a_ = M8((u64)ext::DAT_180b6b2af), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187ec3;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180187ec3;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)(~(u8)rcx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)0x2u);
  rdx = (u32)((u8)rcx);
  goto L_180187f2a;
L_180187ec3:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187ed9;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187f28;
L_180187ed9:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187ee6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  goto L_180187f2a;
L_180187ee6:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187efb;
  { u32 a_ = (u32)rcx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180187f0f;
L_180187efb:;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180187f0f;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_180187f2a;
L_180187f0f:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_180187f2a;
L_180187f13:;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)0x5u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x2u);
  rdx = (u32)(!zf ? (u32)rcx : (u32)rdx);
  goto L_180187f2a;
L_180187f28:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
L_180187f2a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbp + 0x20c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671200), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18013be10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x210));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x20)) = (u64)(rcx);
  rcx = M64((rbp + 0x218));
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = M64((rbp + 0x220));
  r15 = (u32)((rbx + 0x3));
  M64((rsp + 0x30)) = (u64)(rcx);
  M64((rsp + 0x68)) = (u64)(rsi);
L_180187fa0:;
  r14 = (rbx + rbx * 8);
  rcx = (u32)(M32((rdi + r14 * 4 + 0xc)));
  rdx = (u32)(M32((rdi + r14 * 4 + 0x14)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18018807d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180187ffa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801880a4;
  rsi = M64((rsp + rbx * 8 + 0x20));
  { u8 a_ = M8((rsi + 0xa8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180187fdc;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180187fdc:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  rdx = (u32)(M8((u64)ext::DAT_180b6ad40));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801880a4;
L_180187ffa:;
  { u64 a_ = rbx, b_ = (u64)0xfffffffffffffffdull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018804e;
  rcx = M64((rbp + 0x240));
  { u64 v_ = LIFT_CALL(ext::FUN_18013ec80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180188023;
  rcx = M64((rbp + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018802c;
L_180188023:;
  { u64 a_ = rbx, b_ = (u64)0xfffffffffffffffdull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018804e;
L_18018802c:;
  { u16 a_ = M16((rbp + 0x20c)), b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180188048;
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013b800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18013b800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180188048:;
  { u64 a_ = rbx, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180188054;
L_18018804e:;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180188070;
L_180188054:;
  { u16 a_ = M16((rbp + 0x20c)), b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180188070;
  rcx = (rdi + 0x2c);
  { u64 v_ = LIFT_CALL(ext::FUN_18013b800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18013b800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180188070:;
  rcx = M64((rsp + rbx * 8 + 0x20));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801880a4;
L_18018807d:;
  rcx = M64((rsp + rbx * 8 + 0x20));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801880a4;
  rcx = M64((rbp + 0x220));
  rdx = (u32)(M32((rdi + 0x6c)));
  rcx = rcx + (u64)0x2c0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18013c540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801880a4:;
  rbx = rbx + 1;
  M8((rdi + r14 * 4 + 0x10)) = (u8)((u8)0x0u);
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_180187fa0;
  rsi = M64((rsp + 0x68));
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180187dc0)

// FUNCTION: MAIN 0x1801882b0
extern "C" __declspec(safebuffers) void FUN_1801882b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  if (!F6LTick30()) { LIFT_RET }   // F6 (Rumble): pattern cursor, PWM duty and (1<<AC40)-tick ActSet step on 30 Hz instants
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x30ull;
  { u64 a_ = M64((rcx)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbp = rcx;
  if (zf) goto L_1801883ef;
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = M64((rcx + 0x8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801883ea;
  r8 = (u32)(M8((rdi)));
  rdx = M64((rcx + 0x10));
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rsi);
  M64((rsp + 0x58)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((rcx + 0x30)));
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801881d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rdi + 0x1)));
  xmm3 = xmm6;
  rdx = M64((rbp + 0x18));
  rcx = rbp;
  rbx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801881d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  r14 = (u32)((u32)0x1u);
  rdi = (u32)((u32)r14);
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x9u) & 31; rbx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rax = (u32)((u8)rsi);
  M32((rbp + 0x34)) = (u32)(M32((rbp + 0x34)) + (u32)rax);
  rax = (u32)(M32((rbp + 0x34)));
  rsi = M64((rsp + 0x48));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180188389;
  rax = (u32)((u32)rax + (u32)0xffffff01u);
  M32((rbp + 0x34)) = (u32)((u32)rax);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180188389:;
  xmm6 = _mm_load_ss(MF((rbp + 0x2c)));
  rcx = rbp;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbp + 0x30))));
  _mm_store_ss(MF((rbp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180188170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp + 0x28)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = M64((rsp + 0x58));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  if (zf) goto L_1801883d8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801883e5;
  rdi = M64((rsp + 0x50));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  _mm_store_ss(MF((rbp + 0x30)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801883d8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801883e5;
  M64((rbp + 0x8)) = (u64)((u64)0x0ull);
L_1801883e5:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
L_1801883ea:;
  rdi = M64((rsp + 0x50));
L_1801883ef:;
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801882b0)

// FUNCTION: MAIN 0x180188420
extern "C" __declspec(safebuffers) void FUN_180188420_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm3 = _mm_setzero_ps(), xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rdi);
  { u8 a_ = M8((rcx + 0x20)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = rcx;
  rdi = (s64)(s32)(u32)rdx;
  if (zf) goto L_18018847b;
  r9 = M64((rcx));
  rax = (u32)(M16((r9)));
  rax = rax + 1;
  r10 = (r9 + rax * 4);
  rax = (rdi + 0x1);
  r11 = (r9 + rax * 4);
  M64((rcx + 0x8)) = (u64)(r11);
  rax = (u32)(M16((r11 + 0x2)));
  rdx = (r10 + rax * 4);
  M64((rcx + 0x10)) = (u64)(rdx);
  rax = (u32)(M8((r11)));
  _mm_store_ss(MF((rbx + 0x2c)), xmm3);
  M32((rbx + 0x24)) = (u32)((u32)rdi);
  M32((rbx + 0x28)) = (u32)((u32)r8);
  rcx = (rdx + rax * 4);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0x30)) = (u64)(rax);
  M64((rbx + 0x18)) = (u64)(rcx);
L_18018847b:;
  rbx = M64((rsp + 0x8));
  rdi = M64((rsp + 0x10));
  LIFT_RET
}
LIFT_STUB(FUN_180188420)

// FUNCTION: MAIN 0x1801886a0
extern "C" __declspec(safebuffers) void FUN_1801886a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (s64)(s32)M32((rcx + 0x10));
  rbp = rcx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180188799;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (rdi + rdi * 8);
  { u64 a_ = rsi; u8 c_ = 3; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  M64((rsp + 0x40)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_1801886d4:;
  rbx = M64((rbp + 0x18));
  rsi = (rsi - 0x48);
  rdi = rdi - 1;
  { u16 a_ = M16((rsi + rbx + 0x4)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018877a;
  { u8 a_ = M8((rsi + rbx + 0x8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M16((rsi + rbx + 0x6)) = (u16)((u16)r14);
  if (zf) goto L_1801886fd;
  M32((rsi + rbx + 0x8)) = (u32)(M32((rsi + rbx + 0x8)) & (u32)0xfffffffeu);
L_1801886fd:;
  rdx = (u32)(M32((rsi + rbx + 0x20)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + rbx + 0x28)));
  M32((rsi + rbx + 0x20)) = (u32)((u32)r14);
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180188727;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180188727:;
  rcx = M64((rsi + rbx + 0x10));
  M16((rsi + rbx + 0x4)) = (u16)((u16)r14);
  M32((rsi + rbx + 0x8)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + rbx + 0x40)));
  M64((rsi + rbx + 0x10)) = (u64)(r14);
  M32((rsi + rbx + 0xc)) = (u32)((u32)0xffffffffu);
  M32((rsi + rbx + 0x20)) = (u32)((u32)r14);
  M16((rsi + rbx + 0x6)) = (u16)((u16)r14);
  M32((rsi + rbx)) = (u32)((u32)0x8u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180188781;
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + rbx + 0x40)) = (u32)((u32)0xffffffffu);
  goto L_180188781;
L_18018877a:;
  M32((rsi + rbx)) = (u32)((u32)0x3u);
L_180188781:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801886d4;
  r14 = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
L_180188799:;
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801886a0)

// FUNCTION: MAIN 0x1801887d0
extern "C" __declspec(safebuffers) void FUN_1801887d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (s64)(s32)M32((rcx + 0x10));
  rbp = rcx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018887c;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (rdi + rdi * 8);
  { u64 a_ = rsi; u8 c_ = 3; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  M64((rsp + 0x40)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_180188804:;
  rbx = M64((rbp + 0x18));
  rsi = (rsi - 0x48);
  rdi = rdi - 1;
  { u16 a_ = M16((rsi + rbx + 0x4)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180188868;
  rcx = M64((rsi + rbx + 0x10));
  M16((rsi + rbx + 0x4)) = (u16)((u16)r14);
  M32((rsi + rbx + 0x8)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + rbx + 0x40)));
  M64((rsi + rbx + 0x10)) = (u64)(r14);
  M32((rsi + rbx + 0xc)) = (u32)((u32)0xffffffffu);
  M32((rsi + rbx + 0x20)) = (u32)((u32)r14);
  M16((rsi + rbx + 0x6)) = (u16)((u16)r14);
  M32((rsi + rbx)) = (u32)((u32)0x8u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180188868;
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + rbx + 0x40)) = (u32)((u32)0xffffffffu);
L_180188868:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180188804;
  r14 = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
L_18018887c:;
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801887d0)

// FUNCTION: MAIN 0x180188940
extern "C" __declspec(safebuffers) void FUN_180188940_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rbx = (s64)(s32)M32((rcx + 0x10));
  rsi = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018899f;
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (rbx + rbx * 8);
  { u64 a_ = rdi; u8 c_ = 3; u64 r_ = (u64)(a_ << c_); rdi = r_; }
L_180188970:;
  rax = M64((rsi + 0x18));
  rdi = (rdi - 0x48);
  rbx = rbx - 1;
  rdx = (u32)(M32((rdi + rax + 0x28)));
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180188995;
  M32((rdi + rax + 0x8)) = (u32)(M32((rdi + rax + 0x8)) | (u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044de40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180188995:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180188970;
  rdi = M64((rsp + 0x30));
L_18018899f:;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180188940)

// FUNCTION: MAIN 0x1801889b0
extern "C" __declspec(safebuffers) void FUN_1801889b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((rsp + 0x38)) = (u64)((u64)0xfffffffffffffffeull);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)r8);
  rbx = (u32)((u32)rdx);
  rsi = rcx;
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x10));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180188a45;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180675da0));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  M32((rsp + 0x50)) = (u32)((u32)0x1300u);
  rbx = (u32)((u32)rbx & (u32)0xff00u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u32)((u32)0x4u);
L_180188a12:;
  { u32 a_ = M32((rsp + rcx * 4 + 0x40)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180188a20;
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); sf = (u8)(r_ >> 63); rcx = r_; }
  if (!sf) goto L_180188a12;
  goto L_180188a29;
L_180188a20:;
  rax = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
L_180188a29:;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x40)) = (u32)((u32)rdi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180188a47;
L_180188a45:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180188a47:;
  rcx = M64((rsp + 0x68));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801889b0)

// FUNCTION: MAIN 0x180188ee0
extern "C" __declspec(safebuffers) void FUN_180188ee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (s64)(s32)M32((rcx + 0x10));
  rbp = rcx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180188f6e;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (rdi + rdi * 8);
  { u64 a_ = rsi; u8 c_ = 3; u64 r_ = (u64)(a_ << c_); rsi = r_; }
L_180188f10:;
  rbx = M64((rbp + 0x18));
  rsi = (rsi - 0x48);
  rdi = rdi - 1;
  { u8 a_ = M8((rsi + rbx + 0x8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180188f27;
  M32((rsi + rbx + 0x8)) = (u32)(M32((rsi + rbx + 0x8)) & (u32)0xfffffffeu);
L_180188f27:;
  { u32 a_ = M32((rsi + rbx)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180188f5f;
  { u16 a_ = M16((rsi + rbx + 0x4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180188f58;
  rdx = (u32)(M32((rsi + rbx + 0x28)));
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180188f4f;
  M32((rsi + rbx + 0x8)) = (u32)(M32((rsi + rbx + 0x8)) | (u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044de40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180188f4f:;
  M32((rsi + rbx)) = (u32)((u32)0x5u);
  goto L_180188f5f;
L_180188f58:;
  M32((rsi + rbx)) = (u32)((u32)0x3u);
L_180188f5f:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180188f10;
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
L_180188f6e:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbp = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180188ee0)

// FUNCTION: MAIN 0x180189340
extern "C" __declspec(safebuffers) void FUN_180189340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  rdi = rcx;
  r14 = r9;
  rcx = (u32)((u32)rdx);
  rbx = r8;
  rsi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  M64((rdi + 0x18)) = (u64)(rbx);
  rcx = (rsp + 0x40);
  rbp = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rdi + 0x18));
  rax = (u64)ext::DAT_1809a96e0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r8);
  r15 = (u32)((r8 + 0x1));
  { u64 a_ = r9, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801893af;
  rcx = (u32)((u32)rsi);
  rcx = (u32)((u32)rcx & (u32)0xff00u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(!zf ? (u32)r15 : (u32)rdx);
L_1801893af:;
  M32((rsp + 0x38)) = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x30)) = (u32)((u32)r8);
  rdx = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)(r14);
  M32((rsp + 0x20)) = (u32)((u32)r8);
  r8 = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afe30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x20)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801893e2;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180189402;
L_1801893e2:;
  M32((rdi + 0x8)) = (u32)(M32((rdi + 0x8)) | (u32)r15);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  M32((rdi + 0xc)) = (u32)((u32)rbp);
  M32((rdi)) = (u32)((u32)r15);
  M16((rdi + 0x6)) = (u16)((u16)r15);
  M32((rdi + 0x24)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801895c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x10));
L_180189402:;
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x60ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180189340)

// FUNCTION: MAIN 0x180189430
extern "C" __declspec(safebuffers) void FUN_180189430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  r11 = (s64)(s32)M32((rcx + 0x10));
  rbp = r8;
  rdi = (u32)((u32)rdx);
  rsi = rcx;
  r10 = r11;
  { u32 a_ = (u32)r11, b_ = (u32)r11; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018949c;
  rdx = M64((rcx + 0x18));
  rax = (r11 * 8 + 0x1);
  rax = rax + r11;
  r9 = r11;
  rax = (rdx + rax * 8);
L_180189470:;
  rax = rax - (u64)0x48ull;
  r10 = (u32)((u32)r10 - 1);
  r9 = r9 - 1;
  { u16 a_ = M16((rax - 0x4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180189492;
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180189497;
  { u64 a_ = M64((rax + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180189497;
L_180189492:;
  { u32 a_ = M32((rax + 0x1c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801894ed;
L_180189497:;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180189470;
L_18018949c:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u32 a_ = (u32)r11, b_ = (u32)r11; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801894db;
  r10 = M64((rsi + 0x18));
  rdx = (u32)((u32)r9);
  rax = (r10 + 0x8);
L_1801894b0:;
  { u16 a_ = M16((rax - 0x4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801894cc;
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1801894c8;
  { u64 a_ = M64((rax + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801894cc;
L_1801894c8:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180189537;
L_1801894cc:;
  r9 = (u32)((u32)r9 + 1);
  rdx = rdx + 1;
  rax = rax + (u64)0x48ull;
  { u64 a_ = rdx, b_ = r11; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801894b0;
L_1801894db:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801894ed:;
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18018949c;
  rax = (s64)(s32)(u32)r10;
  rcx = (rax + rax * 8);
  { u16 a_ = M16((rdx + rcx * 8 + 0x4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180189525;
  { u32 a_ = M32((rdx + rcx * 8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018951e;
  M16((rdx + rcx * 8 + 0x6)) = (u16)(M16((rdx + rcx * 8 + 0x6)) + 1);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18018951e:;
  M32((rdx + rcx * 8)) = (u32)((u32)0x2u);
L_180189525:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180189537:;
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801894db;
  rax = M64((rsi + 0x8));
  r8 = (u64)ext::DAT_1809a93c0;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x30)) = (u64)(rbx);
  rdx = (u32)((u32)rdi);
  r8 = !zf ? rax : r8;
  rax = (s64)(s32)(u32)r9;
  r9 = rbp;
  rcx = (rax + rax * 8);
  rbx = (rcx * 8);
  rcx = (rbx + r10);
  { u64 v_ = LIFT_CALL(ext::FUN_180189340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180189595;
  rax = M64((rsi + 0x18));
  M8((rbx + rax + 0x3c)) = (u8)((u8)0x0u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_180189580:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180189595:;
  goto L_180189580;
}
LIFT_STUB(FUN_180189430)

// FUNCTION: MAIN 0x180189650
extern "C" __declspec(safebuffers) void FUN_180189650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rbx = (s64)(s32)M32((rcx + 0x10));
  r13 = (u32)((u8)r9);
  r12 = r8;
  r15 = (u32)((u32)rdx);
  rsi = rcx;
  r11 = rbx;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801896ce;
  rdi = M64((rcx + 0x18));
  r8 = (rbx * 8 + 0x1);
  r8 = r8 + rbx;
  r10 = rbx;
  r8 = (rdi + r8 * 8);
L_1801896a0:;
  r11 = (u32)((u32)r11 - 1);
  r8 = (r8 - 0x48);
  r10 = r10 - 1;
  { u16 a_ = M16((r8 - 0x4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801896c3;
  rax = (u32)(M32((r8)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801896c9;
  { u64 a_ = M64((r8 + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801896c9;
L_1801896c3:;
  { u32 a_ = M32((r8 + 0x1c)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180189721;
L_1801896c9:;
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801896a0;
L_1801896ce:;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = (u32)((u32)rbp);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180189708;
  r9 = M64((rcx + 0x18));
  rdx = (u32)((u32)rbp);
  rax = (r9 + 0x8);
L_1801896e0:;
  { u16 a_ = M16((rax - 0x4)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801896fa;
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1801896f6;
  { u64 a_ = M64((rax + 0x8)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801896fa;
L_1801896f6:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180189760;
L_1801896fa:;
  rdi = (u32)((u32)rdi + 1);
  rdx = rdx + 1;
  rax = rax + (u64)0x48ull;
  { u64 a_ = rdx, b_ = rbx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801896e0;
L_180189708:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18018970a:;
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180189721:;
  { u32 a_ = (u32)r11, b_ = (u32)r11; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801896ce;
  rax = (s64)(s32)(u32)r11;
  rcx = (rax + rax * 8);
  rdx = (rcx * 8);
  rcx = (u32)(M16((rdx + rdi + 0x4)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180189747;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  M16((rdx + rdi + 0x4)) = (u16)((u16)rcx);
L_180189747:;
  M32((rdx + rdi)) = (u32)((u32)0x3u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rdx + rdi + 0x6)) = (u16)((u16)rbp);
  rax = M64((rsi + 0x18));
  rax = M64((rdx + rax + 0x10));
  goto L_18018970a;
L_180189760:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180189708;
  rax = (s64)(s32)(u32)rdi;
  r8 = r12;
  M64((rsp + 0x50)) = (u64)(r14);
  rdx = (u32)((u32)r15);
  rcx = (rax + rax * 8);
  r14 = (rcx * 8);
  rcx = (r14 + r9);
  r9 = M64((rsp + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_180189340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = rax;
L_180189790:;
  rcx = M64((rsi + 0x18));
  { u8 a_ = M8((r14 + rcx + 0x8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (r14 + rcx);
  if (zf) goto L_1801897c3;
  rdx = (u32)(M32((rbx + 0x20)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801897bf;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801897df;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801897df;
  goto L_1801897c3;
L_1801897bf:;
  M32((rbx + 0x8)) = (u32)(M32((rbx + 0x8)) & (u32)0xfffffffeu);
L_1801897c3:;
  { u32 a_ = M32((rbx + 0x24)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801897f2;
  rdx = (u32)(M32((rbx + 0x28)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801897f2;
L_1801897df:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180189790;
L_1801897f2:;
  M32((rbx)) = (u32)((u32)0x2u);
  rax = M64((rsi + 0x18));
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180189825;
  rcx = (u32)(M16((r14 + rax + 0x4)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180189815;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  M16((r14 + rax + 0x4)) = (u16)((u16)rcx);
L_180189815:;
  M16((r14 + rax + 0x6)) = (u16)((u16)rbp);
  M32((r14 + rax)) = (u32)((u32)0x3u);
  goto L_180189830;
L_180189825:;
  rcx = (u32)((u32)0xffffff9cu);
  M16((r14 + rax + 0x4)) = (u16)((u16)rcx);
L_180189830:;
  rdx = (u32)(M32((rsi)));
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180141390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x18));
  rdx = (u32)((u32)r15);
  rcx = rcx + r14;
  r8 = (u32)((rdi + rax));
  { u64 v_ = LIFT_CALL(ext::FUN_1801889b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x50));
  rax = r12;
  goto L_18018970a;
}
LIFT_STUB(FUN_180189650)

// FUNCTION: MAIN 0x1801898e0
extern "C" __declspec(safebuffers) void FUN_1801898e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x38ull;
  r15 = (s64)(s32)M32((rcx + 0x10));
  rbp = rcx;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180189b70;
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(rdi);
  M64((rsp + 0x30)) = (u64)(r12);
  r12 = (r15 + r15 * 8);
  M64((rsp + 0x28)) = (u64)(r13);
  { u64 a_ = r12; u8 c_ = 3; u64 r_ = (u64)(a_ << c_); r12 = r_; }
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M64((rsp + 0x20)) = (u64)(r14);
L_180189930:;
  rbx = M64((rbp + 0x18));
  r12 = r12 - (u64)0x48ull;
  rbx = rbx + r12;
  r15 = r15 - 1;
  rcx = (u32)(M32((rbx)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801899ad;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801899a5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18018999d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801899f8;
  { u16 a_ = M16((rbx + 0x4)), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801899f8;
  rax = (u32)(M32((rbx + 0x8)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801899f8;
  rdx = (u32)(M32((rbx + 0x28)));
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180189993;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801899f8;
  M32((rbx + 0x8)) = (u32)(M32((rbx + 0x8)) & (u32)0xfffffffbu);
  M32((rbx + 0x28)) = (u32)((u32)0xffffffffu);
L_180189993:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180188bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801899f8;
L_18018999d:;
  M32((rbx)) = (u32)((u32)0x7u);
  goto L_1801899f8;
L_1801899a5:;
  M32((rbx)) = (u32)((u32)0x6u);
  goto L_1801899f8;
L_1801899ad:;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801899d6;
  rdx = (u32)(M32((rbx + 0x20)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801899d2;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801899f8;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801899f8;
  goto L_1801899d6;
L_1801899d2:;
  M32((rbx + 0x8)) = (u32)(M32((rbx + 0x8)) & (u32)0xfffffffeu);
L_1801899d6:;
  { u32 a_ = M32((rbx + 0x24)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801899f2;
  rdx = (u32)(M32((rbx + 0x28)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801899f8;
L_1801899f2:;
  M32((rbx)) = (u32)((u32)0x2u);
L_1801899f8:;
  rdx = M64((rbp + 0x18));
  rcx = (u32)((u32)r13);
  rdx = rdx + r12;
  rax = (rdx + 0x2c);
L_180189a06:;
  { u32 a_ = M32((rax)), b_ = (u32)0xfffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180189a1e;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x4ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180189a06;
  goto L_180189b49;
L_180189a1e:;
  { u32 a_ = M32((rdx)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180189b49;
  rdi = (u32)(M32((rdx + 0x24)));
  rax = (rdx + 0x2c);
  rcx = (u32)((u32)0x4u);
L_180189a33:;
  { u32 a_ = M32((rax)), b_ = (u32)0xfffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180189a41;
  M32((rax)) = (u32)((u32)0xffffu);
L_180189a41:;
  rax = rax + (u64)0x4ull;
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_180189a33;
  r14 = (s64)(s32)M32((rbp + 0x10));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180189b49;
  rsi = (r14 + r14 * 8);
  { u64 a_ = rsi; u8 c_ = 3; u64 r_ = (u64)(a_ << c_); rsi = r_; }
L_180189a60:;
  rdx = M64((rbp + 0x18));
  rsi = rsi - (u64)0x48ull;
  rdx = rdx + rsi;
  r14 = r14 - 1;
  { u16 a_ = M16((rdx + 0x4)), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180189a8d;
  rax = (u32)(M32((rdx + 0x8)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180189b40;
  { u64 a_ = M64((rdx + 0x10)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180189b40;
L_180189a8d:;
  rcx = (u32)((u32)r13);
  rax = (rdx + 0x2c);
L_180189a94:;
  { u32 a_ = M32((rax)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180189aa8;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x4ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180189a94;
  goto L_180189b40;
L_180189aa8:;
  rax = (rdx + 0x2c);
  r8 = (u32)((u32)r13);
  rdx = (u32)((u32)0x4u);
  r9 = (r9 & ~0xffull) | (u8)((u8)r9 ^ (u8)r9);
L_180189ab7:;
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180189ac8;
  M32((rax)) = (u32)((u32)0xffffu);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  goto L_180189ad3;
L_180189ac8:;
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180189ad3;
  r8 = (u32)((u32)r8 + 1);
L_180189ad3:;
  rax = rax + (u64)0x4ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_180189ab7;
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180189b40;
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180189b40;
  rax = M64((rbp + 0x18));
  M16((rsi + rax + 0x4)) = (u16)((u16)r13);
  rax = M64((rbp + 0x18));
  rbx = (rsi + rax);
  rax = (u32)(M16((rsi + rax + 0x4)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180189b0b;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0x4)) = (u16)((u16)rax);
L_180189b0b:;
  rax = (u32)(M16((rbx + 0x4)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180189b3a;
  rdx = (u32)(M32((rbx + 0x28)));
  M32((rbx)) = (u32)((u32)0x4u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180189b32;
  M32((rbx + 0x8)) = (u32)(M32((rbx + 0x8)) | (u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044de40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180189b32:;
  M32((rbx)) = (u32)((u32)0x5u);
  goto L_180189b40;
L_180189b3a:;
  M32((rbx)) = (u32)((u32)0x3u);
L_180189b40:;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180189a60;
L_180189b49:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180189930;
  r14 = M64((rsp + 0x20));
  r13 = M64((rsp + 0x28));
  r12 = M64((rsp + 0x30));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_180189b70:;
  rsp = rsp + (u64)0x38ull;
  r15 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801898e0)

// FUNCTION: MAIN 0x18018a080
extern "C" __declspec(safebuffers) void FUN_18018a080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (s64)(s32)M32((rcx + 0x10));
  rbp = rdx;
  rsi = rcx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018a15b;
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(r12);
  r12 = (u64)0xffff0000ffffull;
  M64((rsp + 0x50)) = (u64)(r14);
  r14 = (rdi + rdi * 8);
  { u64 a_ = r14; u8 c_ = 3; u64 r_ = (u64)(a_ << c_); r14 = r_; }
  M64((rsp + 0x58)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
L_18018a0d0:;
  rbx = M64((rsi + 0x18));
  r14 = (r14 - 0x48);
  rdi = rdi - 1;
  M32((r14 + rbx)) = (u32)((u32)r15);
  M64((r14 + rbx + 0x4)) = (u64)(r15);
  M32((r14 + rbx + 0xc)) = (u32)((u32)0xffffffffu);
  M64((r14 + rbx + 0x10)) = (u64)(r15);
  M32((r14 + rbx + 0x20)) = (u32)((u32)r15);
  M32((r14 + rbx + 0x24)) = (u32)((u32)0xffffu);
  M64((r14 + rbx + 0x2c)) = (u64)(r12);
  M64((r14 + rbx + 0x34)) = (u64)(r12);
  rdx = (u32)(M32((r14 + rbx + 0x40)));
  M32((r14 + rbx + 0x28)) = (u32)((u32)0xffffffffu);
  M64((r14 + rbx + 0x18)) = (u64)(r15);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18018a136;
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + rbx + 0x40)) = (u32)((u32)0xffffffffu);
L_18018a136:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018a0d0;
  r15 = M64((rsp + 0x58));
  r14 = M64((rsp + 0x50));
  r12 = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
  M64((rsi + 0x8)) = (u64)(rbp);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18018a15b:;
  M64((rcx + 0x8)) = (u64)(rbp);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018a080)

// FUNCTION: MAIN 0x18018a1e0
extern "C" __declspec(safebuffers) void FUN_18018a1e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  r14 = (u32)((u8)r8);
  r15 = (u32)((u32)rdx);
  rbp = rcx;
  rdi = (u32)((u32)r12);
  { u32 a_ = M32((rcx + 0x10)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18018a298;
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rsi);
  rsi = (u32)((u32)r12);
L_18018a220:;
  rbx = M64((rbp + 0x18));
  { u32 a_ = M32((rbx + rsi + 0x24)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018a283;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018a236;
  M16((rbx + rsi + 0x4)) = (u16)((u16)r12);
L_18018a236:;
  rax = (u32)(M16((rbx + rsi + 0x4)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18018a248;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + rsi + 0x4)) = (u16)((u16)rax);
L_18018a248:;
  rax = (u32)(M16((rbx + rsi + 0x4)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018a27c;
  rdx = (u32)(M32((rbx + rsi + 0x28)));
  M32((rbx + rsi)) = (u32)((u32)0x4u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18018a273;
  M32((rbx + rsi + 0x8)) = (u32)(M32((rbx + rsi + 0x8)) | (u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044de40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018a273:;
  M32((rbx + rsi)) = (u32)((u32)0x5u);
  goto L_18018a283;
L_18018a27c:;
  M32((rbx + rsi)) = (u32)((u32)0x3u);
L_18018a283:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x48ull;
  { u32 a_ = (u32)rdi, b_ = M32((rbp + 0x10)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018a220;
  rsi = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
L_18018a298:;
  rbp = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018a1e0)

// FUNCTION: MAIN 0x18018c400
extern "C" __declspec(safebuffers) void FUN_18018c400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = (u32)(M16((u64)ext::DAT_180799b38));
  r11 = (u32)((u32)r11 ^ (u32)r11);
  r9 = (u32)((u16)r11);
  { u16 a_ = (u16)rax, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018c473;
  r8 = (u32)((u16)r8);
  r10 = (u64)ext::DAT_180799b38;
L_18018c423:;
  rax = (u32)(s32)(s16)rax;
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018c445;
  r9 = (r9 & ~0xffffull) | (u16)((u16)r9 + 1);
  rax = (u32)((u16)r9);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = (u32)(M16((rax + r10)));
  { u16 a_ = (u16)rax, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018c423;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_18018c445:;
  rax = (u32)((u16)r9);
  r8 = (u32)((u32)rcx);
  rax = rax + rax;
  r9 = (u32)((u32)rdx);
  rdx = (u32)((u32)0xcu);
  rax = M64((r10 + rax * 8 + 0x8));
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (u32)((rdx - 0x4));
  M64((rsp + 0x28)) = (u64)(r11);
  M64((rsp + 0x20)) = (u64)(r11);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018c473:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_18018c400)

// FUNCTION: MAIN 0x18018c480
extern "C" __declspec(safebuffers) void FUN_18018c480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)rdx);
  rbp = (u32)((u32)rcx);
  if (!zf) goto L_18018c508;
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u16 a_ = M16((u64)ext::DAT_180799b28), b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018c503;
  M64((rsp + 0x48)) = (u64)(rdi);
  rax = (u32)((u32)rbx);
  M64((rsp + 0x50)) = (u64)(r14);
  r14 = (u64)ext::DAT_180799b28;
  r9 = r14;
  rdi = (u32)((u16)r8);
L_18018c4c2:;
  rcx = (u32)((s32)(s16)M16((r9)));
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018c4e3;
  rcx = M64((rax + r14 + 0x8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rcx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)rbp);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018c4e3:;
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + 1);
  rax = (u32)((u16)rbx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  { u16 a_ = M16((rax + r14)), b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  r9 = (rax + r14);
  if (!zf) goto L_18018c4c2;
  r14 = M64((rsp + 0x50));
  rdi = M64((rsp + 0x48));
L_18018c503:;
  rbx = M64((rsp + 0x40));
L_18018c508:;
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018c480)

// FUNCTION: MAIN 0x18018ca50
extern "C" __declspec(safebuffers) void FUN_18018ca50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rax = rcx;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018caa2;
L_18018ca70:;
  rcx = M64((rax + 0x20));
  M8((rax + 0x38)) = (u8)((u8)0x0u);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ca82;
  rax = rcx;
  goto L_18018ca9d;
L_18018ca82:;
  { u64 a_ = rax, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018caa2;
  { u64 a_ = M64((rax + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018ca99;
  rax = M64((rax + 0x18));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ca82;
  goto L_18018caa2;
L_18018ca99:;
  rax = M64((rax + 0x30));
L_18018ca9d:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ca70;
L_18018caa2:;
  rbx = rdi;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018cafa;
L_18018cab0:;
  { u8 a_ = M8((rbx + 0x38)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018cac3;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x38)) = (u8)((u8)0x1u);
L_18018cac3:;
  rax = M64((rbx + 0x20));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018cad1;
  rbx = rax;
  goto L_18018caf5;
L_18018cad1:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018cafa;
  { u64 a_ = M64((rbx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018caf1;
  rbx = M64((rbx + 0x18));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018cad1;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18018caf1:;
  rbx = M64((rbx + 0x30));
L_18018caf5:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018cab0;
L_18018cafa:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018ca50)

// FUNCTION: MAIN 0x18018cb10
extern "C" __declspec(safebuffers) void FUN_18018cb10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u64 a_ = M64((rcx + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_18018cb30;
L_18018cb20:;
  rcx = M64((rbx + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_18018cb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018cb20;
L_18018cb30:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbx + 0x20)) = (u64)(rdx);
  { u64 a_ = M64((rbx + 0x18)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018cb84;
  rcx = M64((rbx + 0x30));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018cb4d;
  rax = M64((rbx + 0x28));
  M64((rcx + 0x28)) = (u64)(rax);
L_18018cb4d:;
  rcx = M64((rbx + 0x28));
  rax = M64((rbx + 0x30));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018cb70;
  M64((rcx + 0x30)) = (u64)(rax);
  M64((rbx + 0x30)) = (u64)(rdx);
  M64((rbx + 0x28)) = (u64)(rdx);
  M64((rbx + 0x18)) = (u64)(rdx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18018cb70:;
  rcx = M64((rbx + 0x18));
  M64((rcx + 0x20)) = (u64)(rax);
  M64((rbx + 0x30)) = (u64)(rdx);
  M64((rbx + 0x28)) = (u64)(rdx);
  M64((rbx + 0x18)) = (u64)(rdx);
L_18018cb84:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018cb10)

// FUNCTION: MAIN 0x18018cb90
extern "C" __declspec(safebuffers) void FUN_18018cb90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u64 a_ = M64((rcx + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = rdx;
  rbx = rcx;
  if (zf) goto L_18018cbc3;
L_18018cbb0:;
  rcx = M64((rbx + 0x20));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018cc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018cbb0;
L_18018cbc3:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbx + 0x20)) = (u64)(rdx);
  { u64 a_ = M64((rbx + 0x18)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018cc07;
  rcx = M64((rbx + 0x30));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018cbe0;
  rax = M64((rbx + 0x28));
  M64((rcx + 0x28)) = (u64)(rax);
L_18018cbe0:;
  rcx = M64((rbx + 0x28));
  rax = M64((rbx + 0x30));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018cbf3;
  M64((rcx + 0x30)) = (u64)(rax);
  goto L_18018cbfb;
L_18018cbf3:;
  rcx = M64((rbx + 0x18));
  M64((rcx + 0x20)) = (u64)(rax);
L_18018cbfb:;
  M64((rbx + 0x30)) = (u64)(rdx);
  M64((rbx + 0x28)) = (u64)(rdx);
  M64((rbx + 0x18)) = (u64)(rdx);
L_18018cc07:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018cb90)

// FUNCTION: MAIN 0x18018ce90
extern "C" __declspec(safebuffers) void FUN_18018ce90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rdx;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0x18));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018cf06;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xd0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018cf06:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18018cf2b;
  if (!zf) goto L_18018cf2b;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  goto L_18018cf39;
L_18018cf2b:;
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
L_18018cf39:;
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18018cf50;
  if (!zf) goto L_18018cf50;
  M32((rsp + 0x34)) = (u32)((u32)0x0u);
  goto L_18018cf5f;
L_18018cf50:;
  xmm0 = _mm_load_ss(MF((rbx + 0x4)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
L_18018cf5f:;
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18018cf76;
  if (!zf) goto L_18018cf76;
  M32((rsp + 0x38)) = (u32)((u32)0x0u);
  goto L_18018cf85;
L_18018cf76:;
  xmm0 = _mm_load_ss(MF((rbx + 0x8)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
L_18018cf85:;
  rdx = (rsp + 0x30);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018ce90)

// FUNCTION: MAIN 0x18018cfb0
extern "C" __declspec(safebuffers) void FUN_18018cfb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rsi = rdx;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x18));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018cfee;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xd0);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018cff9;
L_18018cfee:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018cff9:;
  r8 = (rsp + 0x30);
  rcx = rsi;
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018cfb0)

// FUNCTION: MAIN 0x18018d0d0
extern "C" __declspec(safebuffers) void FUN_18018d0d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u64)ext::DAT_180675ff8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018d100;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018d100:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018d0d0)

// FUNCTION: MAIN 0x18018da20
extern "C" __declspec(safebuffers) void FUN_18018da20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019fc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018da46;
  rdx = (u32)((u32)0x300u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018da46:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018da20)

// FUNCTION: MAIN 0x18018db30
extern "C" __declspec(safebuffers) void FUN_18018db30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019fc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018db56;
  rdx = (u32)((u32)0x300u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018db56:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018db30)

// FUNCTION: MAIN 0x18018dc00
extern "C" __declspec(safebuffers) void FUN_18018dc00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r11 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = (u64)ext::DAT_18089d038;
  rsi = ((u64)&__ImageBase);
L_18018dc30:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rsi + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018dc83;
  { u32 a_ = M32((rsi + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018dc83;
  { u32 a_ = M32((rsi + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018dc83;
  rax = (u32)(M16((rbx)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018dc83;
  { u8 a_ = M8((rbx - 0x154)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018dc83;
  { u16 a_ = M16((rbx - 0x2)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18018dc83;
  rdx = (u32)((s32)(s16)(u16)rax);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018dc83:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018dc30;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018dc00)

// FUNCTION: MAIN 0x18018dcc0
extern "C" __declspec(safebuffers) void FUN_18018dcc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u8)rcx);
  rbx = (u64)ext::DAT_18089cef0;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = ((u64)&__ImageBase);
L_18018dcf0:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rbp + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018dd53;
  { u32 a_ = M32((rbp + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018dd53;
  { u32 a_ = M32((rbp + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018dd53;
  { u64 a_ = M64((rbx - 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018dd34;
  rax = (u32)(M32((rbx)));
  rax = (u32)((u32)rax - (u32)0x2200u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18018dd34;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_18018dd36;
L_18018dd34:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18018dd36:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018dd40;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018dd46;
L_18018dd40:;
  { u8 a_ = M8((rbx - 0xc)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018dd53;
L_18018dd46:;
  rcx = (rbx - 0x120);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018dd53:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018dcf0;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018dcc0)

// FUNCTION: MAIN 0x18018deb0
extern "C" __declspec(safebuffers) void FUN_18018deb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u64)ext::DAT_18089d034;
  r9 = ((u64)&__ImageBase);
L_18018dec0:;
  rcx = (u32)((u32)rdx);
  r8 = (u32)((u32)0x80000000u);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rcx = (u32)((u32)rdx);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  { u32 a_ = M32((r9 + rcx * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018df08;
  { u32 a_ = M32((r9 + rcx * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018df08;
  { u32 a_ = M32((r9 + rcx * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018df08;
  { u8 a_ = M8((rax - 0x152)), b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rax - 0x264);
  if (!zf) goto L_18018df08;
  { u16 a_ = M16((rax)), b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18018df1a;
L_18018df08:;
  rdx = (u32)((u32)rdx + 1);
  rax = rax + (u64)0x370ull;
  { u32 a_ = (u32)rdx, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18018df21;
  goto L_18018dec0;
L_18018df1a:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18018df21:;
  LIFT_RET
}
LIFT_STUB(FUN_18018deb0)

// FUNCTION: MAIN 0x18018dfe0
extern "C" __declspec(safebuffers) void FUN_18018dfe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rcx);
  rbx = (u64)ext::DAT_18089cdd0;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = ((u64)&__ImageBase);
L_18018e010:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rbp + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e04e;
  { u32 a_ = M32((rbp + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e04e;
  { u32 a_ = M32((rbp + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e04e;
  { u32 a_ = M32((rbx + 0x114)), b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e04e;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018e04e:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018e010;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018dfe0)

// FUNCTION: MAIN 0x18018e080
extern "C" __declspec(safebuffers) void FUN_18018e080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rcx);
  rbx = (u64)ext::DAT_18089cdd0;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = ((u64)&__ImageBase);
L_18018e0b0:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rbp + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e0f1;
  { u32 a_ = M32((rbp + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e0f1;
  { u32 a_ = M32((rbp + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e0f1;
  rax = (u32)((s32)(s16)M16((rbx + 0x268)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e0f1;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018e0f1:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018e0b0;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018e080)

// FUNCTION: MAIN 0x18018e120
extern "C" __declspec(safebuffers) void FUN_18018e120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = (u64)ext::DAT_18089cdd0;
  rsi = ((u64)&__ImageBase);
L_18018e140:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rsi + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e17f;
  { u32 a_ = M32((rsi + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e17f;
  { u32 a_ = M32((rsi + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e17f;
  { u8 a_ = M8((rbx + 0x114)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e17f;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018e17f:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018e140;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018e120)

// FUNCTION: MAIN 0x18018e1a0
extern "C" __declspec(safebuffers) void FUN_18018e1a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e1c4;
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_180198f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018e1c4:;
  rcx = (u64)ext::DAT_1809a2540;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M16((u64)ext::DAT_1809a6b58) = (u16)((u16)r14);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809a6b60;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180978f50));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e229;
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 gate, converted on the zf line below
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  zf = F6LEveryMod((u32)rcx);   // F6: AC20 % N == 0 on the 30 Hz instants
  if (!zf) goto L_18018e424;
L_18018e229:;
  M64((rsp + 0x80)) = (u64)(rbx);
  M64((rsp + 0x88)) = (u64)(rbp);
  rbp = (u32)((u32)r14);
  M64((rsp + 0x90)) = (u64)(rsi);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = (u64)ext::DAT_18089cdd0;
  M64((rsp + 0x60)) = (u64)(r12);
  r12 = (u32)(M8((u64)ext::DAT_180b6b2ae));
  M64((rsp + 0x58)) = (u64)(r13);
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 & (u8)0x1u);
  M64((rsp + 0x50)) = (u64)(r15);
  r13 = ((u64)&__ImageBase);
  r15 = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)r15; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); r15 = (u32)(r_); }
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 & (u8)0x1u);
L_18018e281:;
  rsi = (u32)((u32)rbp);
  rbx = (u32)((u32)rbp);
  rsi = (u32)((u32)rsi & (u32)0x1fu);
  { u64 a_ = rbx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rbx = r_; }
  rcx = (u32)((u32)rsi);
  rax = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = M32((r13 + rbx * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e394;
  { u32 a_ = M32((r13 + rbx * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e2f2;
  rax = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x80000000u);
  rcx = (u32)((u32)rsi);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  r8 = (u32)(~(u32)r8);
L_18018e2d0:;
  rdx = (u32)(M32((r13 + rbx * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r13 + rbx * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e2d0;
  goto L_18018e394;
L_18018e2f2:;
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r13 + rbx * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e32f;
L_18018e310:;
  rdx = (u32)(M32((r13 + rbx * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r13 + rbx * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e310;
  goto L_18018e394;
L_18018e32f:;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e33d;
  { u8 a_ = M8((rdi + 0x114)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e34b;
L_18018e33d:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e388;
  { u8 a_ = M8((rdi + 0x114)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e388;
L_18018e34b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e37e;
  rax = M64((rdi + 0x140));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e37e;
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018e375;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18018e37e;
L_18018e375:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018e37e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801915d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018e394;
L_18018e388:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 + 1);
L_18018e394:;
  rbp = (u32)((u32)rbp + 1);
  rdi = rdi + (u64)0x370ull;
  { u32 a_ = (u32)rbp, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018e281;
  r9 = (u32)((u32)0x4u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rax = (u64)ext::DAT_180677588;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x70));
  rcx = (u32)((rdx - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((u64)ext::DAT_1809a6b58));
  rcx = (u64)ext::DAT_1809a6b60;
  M32((u64)ext::DAT_18089baf4) = (u32)((u32)r14);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x50));
  r13 = M64((rsp + 0x58));
  r12 = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
  rsi = M64((rsp + 0x90));
  rbp = M64((rsp + 0x88));
  rbx = M64((rsp + 0x80));
L_18018e424:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x70ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018e1a0)

// FUNCTION: MAIN 0x18018e430
extern "C" __declspec(safebuffers) void FUN_18018e430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rbx = (u64)ext::DAT_18089cdd0;
  r14 = ((u64)&__ImageBase);
L_18018e460:;
  rax = (u32)((u32)rbp);
  rcx = (u32)((u32)rbp);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rsi = (rax * 4);
  rax = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = M32((rsi + r14 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e55b;
  { u32 a_ = M32((rbx + 0x114)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e55b;
  rdi = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  { u32 a_ = M32((rsi + r14 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e4de;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(~(u32)rdi);
L_18018e4c0:;
  rdx = (u32)(M32((rsi + r14 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))));
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r14 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e4c0;
  goto L_18018e55b;
L_18018e4de:;
  { u32 a_ = M32((rsi + r14 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e51f;
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
L_18018e500:;
  rdx = (u32)(M32((rsi + r14 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r14 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e500;
  goto L_18018e55b;
L_18018e51f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e552;
  rax = M64((rbx + 0x140));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018e552;
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018e549;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18018e552;
L_18018e549:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018e552:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018e55b:;
  rbp = (u32)((u32)rbp + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rbp, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018e460;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018e430)

// FUNCTION: MAIN 0x18018e690
extern "C" __declspec(safebuffers) void FUN_18018e690_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rcx);
  rbp = ((u64)&__ImageBase);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r14 = (u64)ext::DAT_18089cdd0;
  rdi = (u32)((u32)0x80000000u);
L_18018e6c1:;
  rax = (u32)((u32)rbx);
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rbp + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e704;
  rax = (s64)(s32)(u32)rbx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax * (u64)0x370ull;
  r8 = (u32)((u32)0x370u);
  rcx = rcx + r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018f100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e72b;
L_18018e704:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018e6c1;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18018e710:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_18018e72b:;
  rax = (u32)((u32)rbx);
  r11 = (u32)((u32)rbx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r11 = (u32)((u32)r11 & (u32)0x1fu);
  rcx = (u32)((u32)r11);
  r8 = (u32)((u32)rdi);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rbx = (rax * 4);
L_18018e751:;
  rdx = (u32)(M32((rbx + rbp + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rbp + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e751;
  r9 = (u32)((u32)rdi);
  rcx = (u32)((u32)r11);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r9 = (u32)(~(u32)r9);
L_18018e780:;
  r8 = (u32)(M32((rbx + rbp + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))));
  rdx = (u32)((u32)r9);
  rdx = (u32)((u32)rdx & (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rbp + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e780;
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  rdi = (u32)(~(u32)rdi);
L_18018e7b0:;
  rdx = (u32)(M32((rbx + rbp + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))));
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rbp + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e7b0;
  rax = r10;
  goto L_18018e710;
}
LIFT_STUB(FUN_18018e690)

// FUNCTION: MAIN 0x18018e7e0
extern "C" __declspec(safebuffers) void FUN_18018e7e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rcx);
  rbp = ((u64)&__ImageBase);
  rbx = (u32)((u32)0x3ffu);
  r14 = (u64)ext::DAT_18089cdd0;
  rdi = (u32)((u32)0x80000000u);
L_18018e820:;
  rax = (u32)((u32)rbx);
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rbp + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e863;
  rax = (s64)(s32)(u32)rbx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax * (u64)0x370ull;
  r8 = (u32)((u32)0x370u);
  rcx = rcx + r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018f100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018e885;
L_18018e863:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  if (!sf) goto L_18018e820;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18018e86a:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_18018e885:;
  rax = (u32)((u32)rbx);
  r11 = (u32)((u32)rbx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r11 = (u32)((u32)r11 & (u32)0x1fu);
  rcx = (u32)((u32)r11);
  r8 = (u32)((u32)rdi);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rbx = (rax * 4);
L_18018e8b0:;
  rdx = (u32)(M32((rbx + rbp + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rbp + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e8b0;
  r9 = (u32)((u32)rdi);
  rcx = (u32)((u32)r11);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r9 = (u32)(~(u32)r9);
L_18018e8e0:;
  r8 = (u32)(M32((rbx + rbp + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))));
  rdx = (u32)((u32)r9);
  rdx = (u32)((u32)rdx & (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rbp + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e8e0;
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  rdi = (u32)(~(u32)rdi);
L_18018e910:;
  rdx = (u32)(M32((rbx + rbp + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))));
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rbp + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e910;
  rax = r10;
  goto L_18018e86a;
}
LIFT_STUB(FUN_18018e7e0)

// FUNCTION: MAIN 0x18018e940
extern "C" __declspec(safebuffers) void FUN_18018e940_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = rcx;
  rax = (u64)ext::DAT_18089cdd0;
  r8 = r8 - rax;
  r10 = (u64)ext::DAT_180978e50;
  rax = (u64)0x29e4129e4129e413ull;
  r9 = (u32)((u32)0x80000000u);
  { u64 h_; u64 l_ = _umul128(rax, r8, &h_); rax = l_; rdx = h_; }
  r8 = r8 - rdx;
  { u64 a_ = r8; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  r8 = r8 + rdx;
  { u64 a_ = r8; u8 c_ = 9; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  rcx = (u32)((u32)r8);
  rdx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
L_18018e990:;
  r8 = (u32)(M32((r10 + rdx * 4)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r10 + rdx * 4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018e990;
  LIFT_RET
}
LIFT_STUB(FUN_18018e940)

// FUNCTION: MAIN 0x18018eb90
extern "C" __declspec(safebuffers) void FUN_18018eb90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rdx = M64((u64)ext::DAT_180b6b2d0);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ebc3;
  rdx = M64((rdx + 0xa8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u8)rax);
  goto L_18018ebc6;
L_18018ebc3:;
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 ^ (u8)r12);
L_18018ebc6:;
  rbp = (u32)(M32((u64)ext::DAT_180b6b2bc));
  r13 = (u32)((u32)rbp);
  r14 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  r15 = (u32)(M32((u64)ext::DAT_180b6b2b8));
  r8 = (u32)(M8((u64)ext::DAT_180b6b2ae));
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 & (u8)0x1u);
  { u32 a_ = (u32)r13; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); r13 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); r14 = (u32)(r_); }
  r13 = (r13 & ~0xffull) | (u8)((u8)r13 & (u8)0x1u);
  { u32 a_ = (u32)rbp; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rbp = (u32)(r_); }
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 & (u8)0x1u);
  { u32 a_ = (u32)r15; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); r15 = (u32)(r_); }
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp & (u8)0x1u);
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 & (u8)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M8((rsp + 0x50)) = (u8)((u8)r8);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ed4f;
  M64((rsp + 0x58)) = (u64)(rbx);
  r9 = ((u64)&__ImageBase);
  M64((rsp + 0x60)) = (u64)(rsi);
  rbx = (u64)ext::DAT_18089cf08;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x68)) = (u64)(rdi);
L_18018ec40:;
  rax = (u32)((u32)rsi);
  rcx = (u32)((u32)rsi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((r9 + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ed2b;
  { u32 a_ = M32((r9 + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ed2b;
  { u32 a_ = M32((r9 + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ed2b;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ec8b;
  { u8 a_ = M8((rbx - 0x24)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ed2b;
L_18018ec8b:;
  rax = M64((rbx));
  rcx = (u32)(M32((rax + 0x4)));
  rax = (u32)((u32)rcx);
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018ec9e;
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  goto L_18018eca1;
L_18018ec9e:;
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
L_18018eca1:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ed2b;
  { u8 a_ = (u8)r13, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018ecb9;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r13, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ed2b;
L_18018ecb9:;
  { u8 a_ = (u8)rbp, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018ecc9;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rbp, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ed2b;
L_18018ecc9:;
  { u8 a_ = (u8)r12, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018ecd7;
  { u32 a_ = (u32)rcx; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)r12, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ed2b;
L_18018ecd7:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ece2;
  { u8 a_ = M8((rbx - 0x24)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ed2b;
L_18018ece2:;
  rcx = (rbx - 0x138);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ed0d;
  rax = M64((rbx + 0x8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ed0d;
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018ed0d;
  { u8 a_ = M8((rax + 0xd44)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ed1e;
L_18018ed0d:;
  rax = M64((rbx - 0x138));
  rcx = (rbx - 0x138);
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018ed1e:;
  r8 = (u32)(M8((rsp + 0x50)));
  r9 = ((u64)&__ImageBase);
L_18018ed2b:;
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018ec40;
  rdi = M64((rsp + 0x68));
  rsi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x58));
L_18018ed4f:;
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018eb90)

// FUNCTION: MAIN 0x18018ed60
extern "C" __declspec(safebuffers) void FUN_18018ed60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = (u64)ext::DAT_18089cdd0;
  rsi = ((u64)&__ImageBase);
L_18018ed80:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rsi + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018edc2;
  { u32 a_ = M32((rsi + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018edc2;
  { u32 a_ = M32((rsi + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018edc2;
  { u32 a_ = M32((rbx + 0x114)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018edc2;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018edc2:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018ed80;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018ed60)

// FUNCTION: MAIN 0x18018eea0
extern "C" __declspec(safebuffers) void FUN_18018eea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  r14 = (u32)((u8)r8);
  rbx = (u64)ext::DAT_18089cdd0;
  rsi = (u32)((u8)rdx);
  r15 = ((u64)&__ImageBase);
  rbp = (u32)((u32)rcx);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18018eed1:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r15 + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ef2d;
  { u32 a_ = M32((r15 + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ef2d;
  { u32 a_ = M32((r15 + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ef2d;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018ef13;
  { u32 a_ = M32((rbx + 0x114)), b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ef20;
  goto L_18018ef2d;
L_18018ef13:;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ef2d;
  { u32 a_ = M32((rbx + 0x114)), b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018ef2d;
L_18018ef20:;
  rax = M64((rbx));
  rdx = (u32)((u8)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018ef2d:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018eed1;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018eea0)

// FUNCTION: MAIN 0x18018ef60
extern "C" __declspec(safebuffers) void FUN_18018ef60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rbp = (u32)((u8)rdx);
  rbx = (u64)ext::DAT_18089cdd0;
  rsi = (u32)((u32)rcx);
  r14 = ((u64)&__ImageBase);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18018ef90:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r14 + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018efda;
  { u32 a_ = M32((r14 + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018efda;
  { u32 a_ = M32((r14 + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018efda;
  rax = (u32)((s32)(s16)M16((rbx + 0x268)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018efda;
  rax = M64((rbx));
  rdx = (u32)((u8)rbp);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018efda:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018ef90;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018ef60)

// FUNCTION: MAIN 0x18018f010
extern "C" __declspec(safebuffers) void FUN_18018f010_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u8)r9);
  rbx = (u64)ext::DAT_18089d03a;
  r15 = (u32)((u8)r8);
  r12 = ((u64)&__ImageBase);
  rbp = (u32)((u32)rdx);
  r14 = (u32)((u32)rcx);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18018f050:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r12 + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018f0c0;
  { u32 a_ = M32((r12 + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018f0c0;
  { u32 a_ = M32((r12 + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018f0c0;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18018f099;
  rax = (u32)((s32)(s16)M16((rbx - 0x2)));
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018f0c0;
  rax = (u32)(M16((rbx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018f0af;
  goto L_18018f0c0;
L_18018f099:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018f0c0;
  rax = (u32)((s32)(s16)M16((rbx - 0x2)));
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18018f0af;
  rax = (u32)(M16((rbx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18018f0c0;
L_18018f0af:;
  rcx = (rbx - 0x26a);
  rdx = (u32)((u8)r15);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18018f0c0:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018f050;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018f010)

// FUNCTION: MAIN 0x18018f100
extern "C" __declspec(safebuffers) void FUN_18018f100_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x30ull;
  M64((rbp - 0x10)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rdi);
  rdi = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18018fa9c;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M8((rdx + rdi + 0x18fb58 + ((u64)ext::DAT_18018fb58 - (u64)&__ImageBase - 0x18fb58))));
  r8 = (u32)(M32((rdx + rax * 4 + 0x18fab0 + ((u64)ext::DAT_18018fab0 - (u64)&__ImageBase - 0x18fab0))));
  r8 = r8 + rdx;
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x18f143: goto L_18018f143; case 0x18f171: goto L_18018f171; case 0x18f1c5: goto L_18018f1c5; case 0x18f1fd: goto L_18018f1fd; case 0x18f235: goto L_18018f235; case 0x18f27c: goto L_18018f27c; case 0x18f2c3: goto L_18018f2c3; case 0x18f317: goto L_18018f317; case 0x18f356: goto L_18018f356; case 0x18f384: goto L_18018f384; case 0x18f3b2: goto L_18018f3b2; case 0x18f3ea: goto L_18018f3ea; case 0x18f418: goto L_18018f418; case 0x18f450: goto L_18018f450; case 0x18f488: goto L_18018f488; case 0x18f4c0: goto L_18018f4c0; case 0x18f4f8: goto L_18018f4f8; case 0x18f530: goto L_18018f530; case 0x18f568: goto L_18018f568; case 0x18f5a0: goto L_18018f5a0; case 0x18f5e7: goto L_18018f5e7; case 0x18f61f: goto L_18018f61f; case 0x18f666: goto L_18018f666; case 0x18f69e: goto L_18018f69e; case 0x18f6d6: goto L_18018f6d6; case 0x18f70e: goto L_18018f70e; case 0x18f755: goto L_18018f755; case 0x18f78d: goto L_18018f78d; case 0x18f7d4: goto L_18018f7d4; case 0x18f80c: goto L_18018f80c; case 0x18f83a: goto L_18018f83a; case 0x18f868: goto L_18018f868; case 0x18f8af: goto L_18018f8af; case 0x18f8e7: goto L_18018f8e7; case 0x18f91f: goto L_18018f91f; case 0x18f957: goto L_18018f957; case 0x18f99e: goto L_18018f99e; case 0x18f9be: goto L_18018f9be; case 0x18f9f6: goto L_18018f9f6; case 0x18fa32: goto L_18018fa32; case 0x18fa5d: goto L_18018fa5d; case 0x18fa9c: goto L_18018fa9c; default: LIFT_TRAP(); return; }
L_18018f143:;
  rax = (u32)((u32)rcx);
  rcx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  M64((rbp + 0x20)) = (u64)(rcx);
  M64((rbp + 0x28)) = (u64)(rcx);
  if (zf) goto L_18018f16a;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_18018f16c;
L_18018f16a:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f16c:;
  goto L_18018fa90;
L_18018f171:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f1be;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806761d0;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f1c0;
L_18018f1be:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f1c0:;
  goto L_18018fa90;
L_18018f1c5:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f1f6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676260;
  M64((rbx)) = (u64)(rax);
  goto L_18018f1f8;
L_18018f1f6:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f1f8:;
  goto L_18018fa90;
L_18018f1fd:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f22e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806762f0;
  M64((rbx)) = (u64)(rax);
  goto L_18018f230;
L_18018f22e:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f230:;
  goto L_18018fa90;
L_18018f235:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f275;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676380;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f277;
L_18018f275:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f277:;
  goto L_18018fa90;
L_18018f27c:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f2bc;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676410;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f2be;
L_18018f2bc:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f2be:;
  goto L_18018fa90;
L_18018f2c3:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f310;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806764a0;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f312;
L_18018f310:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f312:;
  goto L_18018fa90;
L_18018f317:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f34f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676530;
  M64((rbx)) = (u64)(rax);
  M8((rbx + 0x2e0)) = (u8)((u8)0x0u);
  goto L_18018f351;
L_18018f34f:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f351:;
  goto L_18018fa90;
L_18018f356:;
  rax = (u32)((u32)rcx);
  rcx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  M64((rbp + 0x20)) = (u64)(rcx);
  M64((rbp + 0x28)) = (u64)(rcx);
  if (zf) goto L_18018f37d;
  { u64 v_ = LIFT_CALL(ext::FUN_18019fbc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_18018f37f;
L_18018f37d:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f37f:;
  goto L_18018fa90;
L_18018f384:;
  rax = (u32)((u32)rcx);
  rcx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  M64((rbp + 0x20)) = (u64)(rcx);
  M64((rbp + 0x28)) = (u64)(rcx);
  if (zf) goto L_18018f3ab;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a1690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_18018f3ad;
L_18018f3ab:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f3ad:;
  goto L_18018fa90;
L_18018f3b2:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f3e3;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676658;
  M64((rbx)) = (u64)(rax);
  goto L_18018f3e5;
L_18018f3e3:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f3e5:;
  goto L_18018fa90;
L_18018f3ea:;
  rax = (u32)((u32)rcx);
  rcx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  M64((rbp + 0x20)) = (u64)(rcx);
  M64((rbp + 0x28)) = (u64)(rcx);
  if (zf) goto L_18018f411;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a2b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_18018f413;
L_18018f411:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f413:;
  goto L_18018fa90;
L_18018f418:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f449;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806766e8;
  M64((rbx)) = (u64)(rax);
  goto L_18018f44b;
L_18018f449:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f44b:;
  goto L_18018fa90;
L_18018f450:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f481;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676778;
  M64((rbx)) = (u64)(rax);
  goto L_18018f483;
L_18018f481:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f483:;
  goto L_18018fa90;
L_18018f488:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f4b9;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676808;
  M64((rbx)) = (u64)(rax);
  goto L_18018f4bb;
L_18018f4b9:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f4bb:;
  goto L_18018fa90;
L_18018f4c0:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f4f1;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676898;
  M64((rbx)) = (u64)(rax);
  goto L_18018f4f3;
L_18018f4f1:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f4f3:;
  goto L_18018fa90;
L_18018f4f8:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f529;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676928;
  M64((rbx)) = (u64)(rax);
  goto L_18018f52b;
L_18018f529:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f52b:;
  goto L_18018fa90;
L_18018f530:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f561;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806769b8;
  M64((rbx)) = (u64)(rax);
  goto L_18018f563;
L_18018f561:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f563:;
  goto L_18018fa90;
L_18018f568:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f599;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676a48;
  M64((rbx)) = (u64)(rax);
  goto L_18018f59b;
L_18018f599:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f59b:;
  goto L_18018fa90;
L_18018f5a0:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f5e0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676ad8;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f5e2;
L_18018f5e0:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f5e2:;
  goto L_18018fa90;
L_18018f5e7:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f618;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676b68;
  M64((rbx)) = (u64)(rax);
  goto L_18018f61a;
L_18018f618:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f61a:;
  goto L_18018fa90;
L_18018f61f:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f65f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676bf8;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f661;
L_18018f65f:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f661:;
  goto L_18018fa90;
L_18018f666:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f697;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676c88;
  M64((rbx)) = (u64)(rax);
  goto L_18018f699;
L_18018f697:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f699:;
  goto L_18018fa90;
L_18018f69e:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f6cf;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676d18;
  M64((rbx)) = (u64)(rax);
  goto L_18018f6d1;
L_18018f6cf:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f6d1:;
  goto L_18018fa90;
L_18018f6d6:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f707;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676da8;
  M64((rbx)) = (u64)(rax);
  goto L_18018f709;
L_18018f707:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f709:;
  goto L_18018fa90;
L_18018f70e:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f74e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676e38;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f750;
L_18018f74e:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f750:;
  goto L_18018fa90;
L_18018f755:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f786;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676ec8;
  M64((rbx)) = (u64)(rax);
  goto L_18018f788;
L_18018f786:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f788:;
  goto L_18018fa90;
L_18018f78d:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f7cd;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676f58;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f7cf;
L_18018f7cd:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f7cf:;
  goto L_18018fa90;
L_18018f7d4:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f805;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180676fe8;
  M64((rbx)) = (u64)(rax);
  goto L_18018f807;
L_18018f805:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f807:;
  goto L_18018fa90;
L_18018f80c:;
  rax = (u32)((u32)rcx);
  rcx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  M64((rbp + 0x20)) = (u64)(rcx);
  M64((rbp + 0x28)) = (u64)(rcx);
  if (zf) goto L_18018f833;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a9d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_18018f835;
L_18018f833:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f835:;
  goto L_18018fa90;
L_18018f83a:;
  rax = (u32)((u32)rcx);
  rcx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  M64((rbp + 0x20)) = (u64)(rcx);
  M64((rbp + 0x28)) = (u64)(rcx);
  if (zf) goto L_18018f861;
  { u64 v_ = LIFT_CALL(ext::FUN_1801aa660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_18018f863;
L_18018f861:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f863:;
  goto L_18018fa90;
L_18018f868:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f8a8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180677078;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f8aa;
L_18018f8a8:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f8aa:;
  goto L_18018fa90;
L_18018f8af:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f8e0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180677108;
  M64((rbx)) = (u64)(rax);
  goto L_18018f8e2;
L_18018f8e0:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f8e2:;
  goto L_18018fa90;
L_18018f8e7:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f918;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180677198;
  M64((rbx)) = (u64)(rax);
  goto L_18018f91a;
L_18018f918:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f91a:;
  goto L_18018fa90;
L_18018f91f:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f950;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180677228;
  M64((rbx)) = (u64)(rax);
  goto L_18018f952;
L_18018f950:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f952:;
  goto L_18018fa90;
L_18018f957:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f997;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806772b8;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x2f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18018f999;
L_18018f997:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f999:;
  goto L_18018fa90;
L_18018f99e:;
  rax = (u32)((u32)rcx);
  rcx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_18018fa90;
L_18018f9be:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018f9ef;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806773e0;
  M64((rbx)) = (u64)(rax);
  goto L_18018f9f1;
L_18018f9ef:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018f9f1:;
  goto L_18018fa90;
L_18018f9f6:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018fa2e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2e0)) = (u8)((u8)0x0u);
  rax = (u64)ext::DAT_180677470;
  M64((rbx)) = (u64)(rax);
  goto L_18018fa30;
L_18018fa2e:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018fa30:;
  goto L_18018fa90;
L_18018fa32:;
  rax = (u32)((u32)rcx);
  rcx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  M64((rbp + 0x20)) = (u64)(rcx);
  M64((rbp + 0x28)) = (u64)(rcx);
  if (zf) goto L_18018fa59;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ace70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_18018fa5b;
L_18018fa59:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018fa5b:;
  goto L_18018fa90;
L_18018fa5d:;
  rax = (u32)((u32)rcx);
  rbx = rax * (u64)0x370ull;
  rax = (u64)ext::DAT_18089cdd0;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  M64((rbp + 0x20)) = (u64)(rbx);
  M64((rbp + 0x28)) = (u64)(rbx);
  if (zf) goto L_18018fa8e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180677500;
  M64((rbx)) = (u64)(rax);
  goto L_18018fa90;
L_18018fa8e:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18018fa90:;
  M8((rbx + 0x112)) = (u8)((u8)rdi);
  rax = rbx;
  goto L_18018fa9e;
L_18018fa9c:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18018fa9e:;
  rbx = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018f100)

// FUNCTION: MAIN 0x18018fbd0
extern "C" __declspec(safebuffers) void FUN_18018fbd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0x150)));
  rdx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018fc59;
  M8((rcx + 0x26d)) = (u8)(M8((rcx + 0x26d)) - 1);
  r8 = (u32)(M8((rcx + 0x26d)));
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18018fc59;
  rax = (u32)(M8((rcx + 0x270)));
  r9 = (u32)(M8((rcx + 0x26f)));
  r10 = (u32)(M8((rcx + 0x26c)));
  r9 = (u32)((u32)r9 * (u32)rax);
  rax = (u32)(M8((rcx + 0x26e)));
L_18018fc20:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)r10);
  rcx = (u32)((s32)(s8)(u8)rax);
  M8((rdx + 0x26d)) = (u8)((u8)r8);
  M8((rdx + 0x26e)) = (u8)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18018fc54;
  rcx = (u32)(M32((rdx + 0x150)));
  { u32 a_ = (u32)rcx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018fc4c;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18018fc4e;
L_18018fc4c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
L_18018fc4e:;
  M8((rdx + 0x26e)) = (u8)((u8)rax);
L_18018fc54:;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18018fc20;
L_18018fc59:;
  LIFT_RET
}
LIFT_STUB(FUN_18018fbd0)

// FUNCTION: MAIN 0x18018fc60
extern "C" __declspec(safebuffers) void FUN_18018fc60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x57);
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm7);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  rcx = (rsp + 0x20);
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  rdi = r9;
  xmm7 = xmm2;
  rsi = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x61);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x61);
  rdx = rbx;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbp - 0x75)))));
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  xmm2 = xmm8;
  rax = (u32)((u32)rax + (u32)0x32u);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rbp - 0x75))));
  M32((rdi)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((rbp - 0x79))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18018fe0e;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18018fe0e;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180677608));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18018fe0e;
  xmm0 = _mm_load_ss(MF((rbp - 0x7d)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18018fe0e;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18018fe0e;
  r8 = (u64)ext::DAT_180b66380;
  rcx = rsi;
  rdx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x61);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp - 0x31);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x41);
  rcx = rsi;
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66320;
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x71);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x41);
  rdx = (rbp - 0x21);
  rcx = (rbp - 0x71);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((rbp - 0x65)));
  rdx = (rbp - 0x71);
  xmm8 = _mm_div_ss(xmm8, xmm7);
  rcx = (rbp - 0x71);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x69)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18018fdec;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180677610));
  M32((rdi)) = (u32)((u32)0x32u);
  goto L_18018fdf5;
L_18018fdec:;
  rax = (u32)((u32)_mm_cvttss_si32(xmm7));
  rax = (u32)((u32)rax + (u32)0x32u);
  M32((rdi)) = (u32)((u32)rax);
L_18018fdf5:;
  rax = M64((rbp + 0x7f));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp - 0x79))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c30)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18018fe11;
L_18018fe0e:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
L_18018fe11:;
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018fc60)

// FUNCTION: MAIN 0x18018fe40
extern "C" __declspec(safebuffers) void FUN_18018fe40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M8((rcx + 0x1c3)));
  rdi = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018fe71;
  r8 = (u32)(M8((rcx + 0x112)));
  rdx = (u64)ext::DAT_180677598;
  r9 = (u32)((u8)rax);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18018fe71:;
  { u16 a_ = M16((rcx + 0x266)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18018ff55;
  M64((rsp + 0x40)) = (u64)(rbx);
  rdx = (rsp + 0x20);
  rbx = (u32)((s32)(s16)M16((rcx + 0x264)));
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801921a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rdi + 0x1c4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180191f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1c2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm3 = xmm0;
  rbx = M64((rsp + 0x40));
  _mm_store_ss(MF((rdi + 0x1d0)), xmm3);
  if (zf) goto L_18018ff55;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rax = (u32)(M8((rdi + 0x248)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x249)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x24a)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x1c4))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c8))));
  _mm_store_ss(MF((rdi + 0x1c4)), xmm1);
  _mm_store_ss(MF((rdi + 0x1c8)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x24b)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1cc))));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  _mm_store_ss(MF((rdi + 0x1cc)), xmm0);
  _mm_store_ss(MF((rdi + 0x1d0)), xmm1);
L_18018ff55:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018fe40)

// FUNCTION: MAIN 0x18018ff60
extern "C" __declspec(safebuffers) void FUN_18018ff60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  r8 = (u32)(M16((rcx + 0x266)));
  rdx = rcx;
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18018ffac;
  rcx = (u32)(M16((rcx + 0x264)));
  rax = (u32)((rcx + 0x1));
  M16((rdx + 0x264)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18018ffac;
  rcx = (u32)(M32((rdx + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ffc2;
  { u32 a_ = (u32)rcx; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18018ffb3;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rdx + 0x264)) = (u16)((u16)rax);
L_18018ffac:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18018ffb3:;
  M16((rdx + 0x264)) = (u16)((u16)r8);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18018ffc2:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18018ff60)

// FUNCTION: MAIN 0x18018ffe0
extern "C" __declspec(safebuffers) void FUN_18018ffe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdi = rdx;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = rbx;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rsp + 0x20);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x2c)))));
  rcx = (rsp + 0x20);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rsp + 0x2c))));
  rax = (u32)((u32)rax + (u32)0x32u);
  M32((rdi)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x28))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190092;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190092;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806775fc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190092;
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190092;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190092;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180190092:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18018ffe0)
