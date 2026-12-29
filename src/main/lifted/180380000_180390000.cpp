#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180381760[]; extern u8 DAT_180381d88[]; extern u8 DAT_1803822ac[]; extern u8 DAT_180383450[]; extern u8 DAT_180383fe8[]; extern u8 DAT_180384e10[]; extern u8 DAT_18038e1ac[]; extern u8 DAT_18038fe30[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806708c8[]; extern u8 DAT_1806708d0[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671178[]; extern u8 DAT_180671248[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a40[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad4[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d5c[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_180679058[]; extern u8 DAT_180679928[]; extern u8 DAT_180679960[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c48[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679cc8[]; extern u8 DAT_18067a154[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067a168[]; extern u8 DAT_18067a780[]; extern u8 DAT_18067ae2c[]; extern u8 DAT_18067c090[]; extern u8 DAT_18067d0a8[]; extern u8 DAT_18067d27c[]; extern u8 DAT_18067e504[]; extern u8 DAT_1806800dc[]; extern u8 DAT_1806800e8[]; extern u8 DAT_1806808e4[]; extern u8 DAT_1806816fc[]; extern u8 DAT_180681e10[]; extern u8 DAT_1806827c0[]; extern u8 DAT_1806878d8[]; extern u8 DAT_180687b38[]; extern u8 DAT_1806ad520[]; extern u8 DAT_1806ad530[]; extern u8 DAT_1806ad540[]; extern u8 DAT_1806ad768[]; extern u8 DAT_1806ad8f0[]; extern u8 DAT_1806adb60[]; extern u8 DAT_1806adb64[]; extern u8 DAT_1806adb98[]; extern u8 DAT_1806adc20[]; extern u8 DAT_1806adf68[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c8724[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d0[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180140560(); void FUN_180166f40(); void FUN_180166fd0(); void FUN_180167110(); void FUN_180167240(); void FUN_1801674c0(); void FUN_180168f50(); void FUN_1801690c0(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180192680(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_18019d0f0(); void FUN_1801b9ab0(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d770(); void FUN_18020e320(); void FUN_18020e580(); void FUN_18020e920(); void FUN_18020ea30(); void FUN_180212140(); void FUN_18023ad90(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da410(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddb80(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1802de2a0(); void FUN_18035a780(); void FUN_18037e880(); void FUN_180385500(); void FUN_180385930(); void FUN_1803859a0(); void FUN_180385a60(); void FUN_180385c50(); void FUN_180385fd0(); void FUN_180387140(); void FUN_1803875b0(); void FUN_180387850(); void FUN_180387990(); void FUN_180388b50(); void FUN_180388fd0(); void FUN_18038d740(); void FUN_18038d790(); void FUN_18038d880(); void FUN_18038db30(); void FUN_18038dcb0(); void FUN_18038dff0(); void FUN_18038e720(); void FUN_18038e8d0(); void FUN_18038f240(); void FUN_18038f400(); void FUN_1803903c0(); void FUN_180390490(); void FUN_180390c00(); void FUN_180391290(); void FUN_1803915e0(); void FUN_180391d60(); void FUN_1803de5b0(); void FUN_1803e7e70(); void FUN_1803eb7a0(); void FUN_1803f3260(); void FUN_180413b60(); void FUN_18043a9d0(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_1804643b0(); void FUN_1804b9200(); void FUN_1804b94e0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804bd280(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x180380940
extern "C" __declspec(safebuffers) void FUN_180380940_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rsi = rcx;
  rbx = (u32)((u32)0x12u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r14 = (u32)((u32)0xffffu);
L_180380970:;
  rax = (u32)((u16)rbx);
  rax = (u32)((u32)rax - 1);
  rdi = (s64)(s32)(u32)rax;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380993;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbp);
L_180380993:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803809ae;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbp);
L_1803809ae:;
  { u16 a_ = (u16)rbx, b_ = (u16)r14; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rbx = (rbx & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_180380970;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180380940)

// FUNCTION: MAIN 0x180380a30
extern "C" __declspec(safebuffers) void FUN_180380a30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x58);
  rsp = rsp - (u64)0x158ull;
  _mm_storeu_ps(MF((rsp + 0x130)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x20)) = (u64)(rax);
  r12 = r9;
  rbx = (u32)((u8)rdx);
  r15 = r8;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp)) = (u32)((u32)0x4030201u);
  rcx = rsi;
  M32((rbp + 0x4)) = (u32)((u32)0x2010605u);
  r14 = (u32)((u32)rbx);
  M32((rbp + 0x8)) = (u32)((u32)0x6050403u);
  M32((rbp + 0xc)) = (u32)((u32)0x4030201u);
  M32((rbp + 0x10)) = (u32)((u32)0x2010605u);
  M32((rbp + 0x14)) = (u32)((u32)0x6050403u);
  rdx = (u32)(M8((rbp + rbx)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + rbx * 8 + 0x1138));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380b08;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380b08;
  M64((rsi + r14 * 8 + 0x1138)) = (u64)(rbx);
L_180380b08:;
  rcx = M64((rsi + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380b3f;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180380b3f;
  rax = M64((rsi + 0x1818));
  { u16 a_ = M16((rax + 0x268)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180380b3f;
  { u16 a_ = M16((rax + 0x26a)), b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180380b3f;
  M64((rsi + 0x1818)) = (u64)(rbx);
L_180380b3f:;
  rcx = M64((rsi + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380b76;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180380b76;
  rax = M64((rsi + 0x18a8));
  { u16 a_ = M16((rax + 0x268)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180380b76;
  { u16 a_ = M16((rax + 0x26a)), b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180380b76;
  M64((rsi + 0x18a8)) = (u64)(rbx);
L_180380b76:;
  rax = (u32)(M8((r15)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180380bc2;
  rdx = (u32)((u32)0x65u);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x60));
  rcx = (rbp);
  rax = rax & M64((u64)ext::DAT_180b6b0d0);
  M64((rbp)) = (u64)(rax);
  rax = M64((rsp + 0x68));
  rax = rax & M64((u64)ext::DAT_180b6b0d8);
  M64((rbp + 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380bc2;
  M8((r15)) = (u8)((u8)0x9u);
L_180380bc2:;
  rax = (u32)(M8((r15)));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18038173b;
  M64((rsp + 0x150)) = (u64)(rdi);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x148)) = (u64)(r13);
  r13 = (u32)((u32)0x1u);
  rcx = (u32)(M32((rdx + rax * 4 + 0x381760 + ((u64)ext::DAT_180381760 - (u64)&__ImageBase - 0x381760))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x380bf8: goto L_180380bf8; case 0x380c3e: goto L_180380c3e; case 0x380cb0: goto L_180380cb0; case 0x380da5: goto L_180380da5; case 0x380ffb: goto L_180380ffb; case 0x3810be: goto L_1803810be; case 0x381199: goto L_180381199; case 0x381215: goto L_180381215; case 0x381395: goto L_180381395; case 0x38142c: goto L_18038142c; case 0x381511: goto L_180381511; default: LIFT_TRAP(); return; }
L_180380bf8:;
  M8((r15)) = (u8)((u8)r13);
  M64((rsi + r14 * 8 + 0x1138)) = (u64)(rbx);
  M8((r12)) = (u8)((u8)0x1eu);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380c23;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
L_180380c23:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380c3e;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
L_180380c3e:;
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rax = r14;
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_load_ss(MF((rsp + 0x58)));
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  _mm_store_ss(MF((rax + rsi + 0x1290)), xmm0);
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + r14 * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rsi + r14 * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rsi + r14 * 8 + 0x11cc)) = (u16)((u16)rax);
  { u64 a_ = M64((rsi + r14 * 8 + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038172b;
  M8((r15)) = (u8)((u8)0x2u);
  goto L_18038172b;
L_180380cb0:;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rdi = r14;
  M64((rsp + 0x28)) = (u64)(r13);
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rbx = (rsi + 0x1290);
  rbx = rbx + rdi;
  M8((r15)) = (u8)((u8)0x3u);
  rdx = (u32)((r13 + 0x7));
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((r13 + 0x5f));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r13 + 0x7));
  M64((rsp + 0x28)) = (u64)(r13);
  r8 = (u32)((r13 + 0x5f));
  r13 = (u32)((u32)0x1u);
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
  rcx = (u32)((u32)r13);
  M64((rsp + 0x20)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rax);
  M8((r12)) = (u8)((u8)0x1eu);
  rcx = M64((rsi + r14 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380d99;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + r14 + 0x1800)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180380d71;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_180380d71:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsi + 0x1260);
  rcx = rcx + rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = rcx;
  r9 = (rsp + 0x50);
  rdx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180380d99:;
  M32((rsi + r14 * 4 + 0x1938)) = (u32)((u32)0x40800000u);
L_180380da5:;
  rcx = M64((rsi + r14 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381727;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381727;
  xmm0 = _mm_load_ss(MF((rsi + r14 * 4 + 0x1938)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + r14 * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_180380dfd;
  M32((rsi + r14 * 4 + 0x1938)) = (u32)((u32)0x41000000u);
L_180380dfd:;
  rcx = M64((rsi + r14 * 8 + 0x1138));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + r14 * 4 + 0x1938)));
  rbx = (rsi + 0x1260);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672928))));
  r9 = (rsp + 0x50);
  rdi = r14;
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rbx = rbx + rdi;
  M64((rsp + 0x60)) = (u64)(rdi);
  xmm0 = _mm_add_ss(xmm0, xmm0);
  r8 = rbx;
  rdx = rbx;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x40);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x60));
  rdi = rdi + (u64)0x1290ull;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdi = rdi + rsi;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rax + rsi + 0x1294))));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi))));
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + rsi + 0x1298))));
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380f09;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180380f09:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380f1e;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180380f1e:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rcx = M64((rsp + 0x70));
  r9 = (u32)((u32)0x8400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380fa6;
  M64((rsi + r14 * 8 + 0x1138)) = (u64)((u64)0x0ull);
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180380f7b;
  M8((r15)) = (u8)((u8)0x6u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  goto L_1803816a6;
L_180380f7b:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
L_180380f81:;
  { u32 a_ = (u32)r13; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u32 a_ = (u32)r13; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r13);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r15)) = (u8)((u8)0x4u);
  goto L_18038172b;
L_180380fa6:;
  { u64 a_ = M64((rsi + r14 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi)))));
  rcx = M64((rsp + 0x60));
  M16((rsi + r14 * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + rsi + 0x1294)))));
  M16((rsi + r14 * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + rsi + 0x1298)))));
  M16((rsi + r14 * 8 + 0x11cc)) = (u16)((u16)rax);
  if (zf) goto L_180380ff2;
  { u8 a_ = M8((r12)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((r12)) = (u8)(r_); }
  if (!zf) goto L_18038172b;
L_180380ff2:;
  M8((r15)) = (u8)((u8)0x9u);
  goto L_18038172b;
L_180380ffb:;
  M8((r15)) = (u8)((u8)0x5u);
  rax = (r14 + 0x16e);
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  _mm_store_ss(MF((rsi + rax * 8)), xmm0);
  rax = r14;
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  M32((rsi + rax * 8 + 0x16e4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rsi + rax * 8 + 0x16e8)), xmm0);
  M8((r12)) = (u8)((u8)0x1eu);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381066;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
L_180381066:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381081;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
L_180381081:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rax = r14;
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (rsi + 0x1290);
  rcx = rcx + rax;
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((r9 + 0x7));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((r9 + 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
L_1803810be:;
  r8 = (r14 + 0x16e);
  rax = r14;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = (rsi + 0x1290);
  r8 = r8 + r8;
  rdx = rdx + rax;
  rcx = r14;
  rcx = rcx + rcx;
  xmm0 = _mm_load_ss(MF((rsi + r8 * 8)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi + 0x1294)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)))));
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi + 0x1298)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)))));
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + r8 * 8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  xmm1 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  _mm_store_ss(MF((rsi + r8 * 8)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e4)), xmm1);
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e8)), xmm0);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038117d;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038117d:;
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_18038172b;
  M8((r15)) = (u8)((u8)rbx);
  goto L_18038172b;
L_180381199:;
  M8((r15)) = (u8)((u8)0x7u);
  M8((r12)) = (u8)((u8)0x2u);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803811bd;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
L_1803811bd:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803811d8;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
L_1803811d8:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rax = r14;
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (rsi + 0x1290);
  rcx = rcx + rax;
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((r9 + 0x7));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((r9 + 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
L_180381215:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rsi + 0x1260);
  rbx = r14;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rcx = (rbp - 0x80);
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x40);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdi = (rsi + 0x1290);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rdi = rdi + rbx;
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rbx + rsi + 0x1294))));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi))));
  _mm_store_ss(MF((rbx + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx + rsi + 0x1298))));
  _mm_store_ss(MF((rbx + rsi + 0x1298)), xmm0);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803812d2;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803812d2:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803812e7;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803812e7:;
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_18038172b;
  M8((r15)) = (u8)((u8)0x8u);
  rcx = (rbp - 0x80);
  M8((r12)) = (u8)((u8)0xc8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rsi + r14 * 8 + 0x11cc)));
  rcx = (rbp);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M8((rbp - 0x31)) = (u8)((u8)0xffu);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi + r14 * 8 + 0x11ca)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi + r14 * 8 + 0x11c8)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x5e));
  rcx = (u32)((rdx - 0x57));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038172b;
L_180381395:;
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803813b8;
  rax = r14;
  rdx = (rsi + 0x1290);
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803813b8:;
  rax = (u32)((s32)(s16)M16((rsi + r14 * 8 + 0x11ca)));
  rcx = r14;
  { u64 a_ = rcx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_load_ss(MF((rcx + rsi + 0x1294)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rcx + rsi + 0x1294)), xmm0);
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_18038172b;
  M8((r15)) = (u8)((u8)rbx);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038172b;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
  goto L_18038172b;
L_18038142c:;
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381447;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
L_180381447:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381462;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
L_180381462:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rdi = r14;
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rbx = (rsi + 0x1290);
  rbx = rbx + rdi;
  M8((r15)) = (u8)((u8)0xau);
  rdx = (u32)((r9 + 0x7));
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((r9 + 0x5f));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)r13);
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((r9 + 0x7));
  r8 = (u32)((r9 + 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsi + 0x1260);
  rcx = rcx + rdi;
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rax);
  r8 = rcx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = rcx;
  M8((r12)) = (u8)((u8)0x3cu);
  r9 = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + r14 * 4 + 0x1938)) = (u32)((u32)0x41000000u);
L_180381511:;
  xmm0 = _mm_load_ss(MF((rsi + r14 * 4 + 0x1938)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + r14 * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_180381543;
  xmm0 = xmm1;
L_180381543:;
  _mm_store_ss(MF((rsi + r14 * 4 + 0x1938)), xmm0);
  rbx = (rsi + 0x1260);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672928))));
  r9 = (rsp + 0x50);
  rdi = r14;
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rbx = rbx + rdi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  r8 = rbx;
  rdx = rbx;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x40);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rax = (rsi + 0x1290);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rax = rax + rdi;
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rdi + rsi + 0x1294))));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rdi + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi + rsi + 0x1298))));
  _mm_store_ss(MF((rdi + rsi + 0x1298)), xmm0);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381632;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsi + 0x1290);
  rax = rax + rdi;
L_180381632:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381647;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180381647:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rsi + 0x1290);
  rcx = M64((rsp + 0x70));
  rbx = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  r9 = (u32)((u32)0x8400u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = rdx + rdi;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803816e7;
  M64((rsi + r14 * 8 + 0x1138)) = (u64)((u64)0x0ull);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180380f81;
L_1803816a6:;
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x4u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038172b;
L_1803816e7:;
  rax = (rdi + rsi);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0x1290)))));
  M16((rsi + r14 * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + rsi + 0x1294)))));
  M16((rsi + r14 * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + rsi + 0x1298)))));
  M16((rsi + r14 * 8 + 0x11cc)) = (u16)((u16)rax);
  { u8 a_ = M8((r12)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((r12)) = (u8)(r_); }
  if (!zf) goto L_18038172b;
L_180381727:;
  M8((r15)) = (u8)((u8)0x0u);
L_18038172b:;
  rdi = M64((rsp + 0x150));
  r13 = M64((rsp + 0x148));
L_18038173b:;
  rcx = M64((rbp + 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x130)));
  rsp = rsp + (u64)0x158ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180380a30)

// FUNCTION: MAIN 0x1803817d0
extern "C" __declspec(safebuffers) void FUN_1803817d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x18);
  rsp = rsp - (u64)0x118ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp)) = (u64)(rax);
  r12 = r9;
  r13 = (u32)((u8)rdx);
  r14 = r8;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r13);
  M64((rsp + 0x60)) = (u64)(rax);
  rcx = rdi;
  rbx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad530));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  rcx = rdi;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad540));
  r15 = (u32)((u32)r13);
  _mm_storeu_ps(MF((rbp - 0x80)), xmm1);
  xmm1 = xmm0;
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  _mm_storeu_ps(MF((rbp - 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + r13 * 4 + 0x70)));
  M32((rbp - 0x10)) = (u32)((u32)0x0u);
  M32((rbp - 0xc)) = (u32)((u32)0x1010000u);
  M32((rbp - 0x8)) = (u32)((u32)0x3030202u);
  M32((rbp - 0x4)) = (u32)((u32)0x5050404u);
  rdx = (u32)(M8((rbp + r13 - 0x10)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + r13 * 8 + 0x1138));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803818db;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803818db;
  M64((rdi + r13 * 8 + 0x1138)) = (u64)(r8);
L_1803818db:;
  rax = (u32)(M8((r14)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180381d65;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x381d88 + ((u64)ext::DAT_180381d88 - (u64)&__ImageBase - 0x381d88))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3818fb: goto L_1803818fb; case 0x38191d: goto L_18038191d; case 0x381974: goto L_180381974; case 0x3819f8: goto L_1803819f8; case 0x381bf1: goto L_180381bf1; case 0x381c45: goto L_180381c45; case 0x381cbd: goto L_180381cbd; case 0x381cd7: goto L_180381cd7; case 0x381d52: goto L_180381d52; default: LIFT_TRAP(); return; }
L_1803818fb:;
  M8((r14)) = (u8)((u8)0x1u);
  rdx = (u32)((rbx + 0x40));
  M64((rdi + r15 * 8 + 0x1138)) = (u64)(r8);
  rcx = rdi;
  r8 = (u32)((u32)0x2u);
  M8((r12)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038191d:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + r15 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x50)))));
  M16((rdi + r15 * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x54)))));
  M16((rdi + r15 * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x58)))));
  M16((rdi + r15 * 8 + 0x11cc)) = (u16)((u16)rax);
  if (zf) goto L_180381d65;
  M8((r14)) = (u8)((u8)0x2u);
  goto L_180381d65;
L_180381974:;
  rcx = (rsp + 0x70);
  M8((r14)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x58u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rax = (u32)((rbx + 0x40));
  M8((rbp - 0x44)) = (u8)((u8)r13);
  r9 = (rsp + 0x70);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = rdi;
  rcx = (u32)((rdx - 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r12)) = (u8)((u8)0x1eu);
  rcx = M64((rdi + r15 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803819f8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsi + 0x50);
  r8 = rcx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = rcx;
  r9 = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803819f8:;
  rcx = M64((rdi + r15 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381be8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381be8;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rdi + r15 * 8 + 0x1138));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180672928)));
  r9 = (rsp + 0x50);
  r8 = (rsi + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M64((rbp - 0x60)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0xc0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rsp + 0x40);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rdx = M64((rsi + 0xa8));
  r13 = (u32)((u32)0x1u);
  rcx = M64((rsp + 0x60));
  r9 = (u32)((u32)0x8400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381b94;
  M64((rdi + r15 * 8 + 0x1138)) = (u64)((u64)0x0ull);
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180381b69;
  M8((r14)) = (u8)((u8)0x6u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x4u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180381d65;
L_180381b69:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r13; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u32 a_ = (u32)r13; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r13);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14)) = (u8)((u8)0x4u);
  goto L_180381d65;
L_180381b94:;
  { u64 a_ = M64((rdi + r15 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = M64((rsi + 0xa8));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax)))));
  M16((rdi + r15 * 8 + 0x11c8)) = (u16)((u16)rcx);
  rax = M64((rsi + 0xa8));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0x4)))));
  M16((rdi + r15 * 8 + 0x11ca)) = (u16)((u16)rcx);
  rax = M64((rsi + 0xa8));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0x8)))));
  M16((rdi + r15 * 8 + 0x11cc)) = (u16)((u16)rcx);
  if (zf) goto L_180381be8;
  { u8 a_ = M8((r12)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((r12)) = (u8)(r_); }
  if (!zf) goto L_180381d65;
L_180381be8:;
  M8((r14)) = (u8)((u8)0x0u);
  goto L_180381d65;
L_180381bf1:;
  M8((r14)) = (u8)((u8)0x5u);
  rdx = (u32)((rbx + 0x40));
  xmm0 = _mm_load_ss(MF((rsi + 0xc0)));
  r8 = (u32)((u32)0x2u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  rcx = rdi;
  M32((rsi + 0xc4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rsi + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  _mm_store_ss(MF((rsi + 0xc8)), xmm0);
  M8((r12)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180381c45:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0xc0);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  xmm0 = _mm_load_ss(MF((rsi + 0xc4)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  xmm1 = _mm_load_ss(MF((rsi + 0xc0)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rsi + 0xc4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rsi + 0xc0)), xmm1);
  _mm_store_ss(MF((rsi + 0xc8)), xmm0);
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180381d65;
  M8((r14)) = (u8)((u8)rcx);
  goto L_180381d65;
L_180381cbd:;
  M8((r14)) = (u8)((u8)0x7u);
  rdx = (u32)((rbx + 0x40));
  r8 = (u32)((u32)0x2u);
  M8((r12)) = (u8)((u8)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180381cd7:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rdx = (rsi + 0x50);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M64((rbp - 0x60)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0xc0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rsp + 0x40);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180381d65;
  M8((r14)) = (u8)((u8)0x8u);
  M8((r12)) = (u8)((u8)0x5u);
  goto L_180381d65;
L_180381d52:;
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180381d65;
  M8((r14)) = (u8)((u8)r8);
L_180381d65:;
  rcx = M64((rbp));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x118ull;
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
LIFT_STUB(FUN_1803817d0)

// FUNCTION: MAIN 0x180381db0
extern "C" __declspec(safebuffers) void FUN_180381db0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x20);
  rsp = rsp - (u64)0x120ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp)) = (u64)(rax);
  r15 = r9;
  rbx = (u32)((u8)rdx);
  rsi = r8;
  r14 = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  M64((rsp + 0x40)) = (u64)(rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad530));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  rcx = r14;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad540));
  r12 = (u32)((u32)rbx);
  _mm_storeu_ps(MF((rbp - 0x80)), xmm1);
  xmm1 = xmm0;
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  _mm_storeu_ps(MF((rbp - 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + rbx * 4 + 0x70)));
  M32((rbp - 0x10)) = (u32)((u32)0x0u);
  M32((rbp - 0xc)) = (u32)((u32)0x6010000u);
  M32((rbp - 0x8)) = (u32)((u32)0xa030802u);
  M32((rbp - 0x4)) = (u32)((u32)0xe050c04u);
  rdx = (u32)(M8((rbp + rbx - 0x10)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + rbx * 8 + 0x1138));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381eb2;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381eb2;
  M64((r14 + rbx * 8 + 0x1138)) = (u64)(r8);
L_180381eb2:;
  rax = (u32)(M8((rsi)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18038228b;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x118)) = (u64)(r13);
  rcx = (u32)(M32((rdx + rax * 4 + 0x3822ac + ((u64)ext::DAT_1803822ac - (u64)&__ImageBase - 0x3822ac))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x381ed9: goto L_180381ed9; case 0x381ee8: goto L_180381ee8; case 0x381ffb: goto L_180381ffb; case 0x382035: goto L_180382035; case 0x3821d5: goto L_1803821d5; case 0x382216: goto L_180382216; default: LIFT_TRAP(); return; }
L_180381ed9:;
  M8((rsi)) = (u8)((u8)0x1u);
  M64((r14 + r12 * 8 + 0x1138)) = (u64)(r8);
  M8((r15)) = (u8)((u8)0x1eu);
L_180381ee8:;
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  r9 = (rsp + 0x60);
  r8 = (rdi + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r15)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180381f78;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rdx = M64((rdi + 0xa8));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)0x8400u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rbx = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rbx = M64((rsp + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381f82;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180381f82;
  M64((r14 + r12 * 8 + 0x1138)) = (u64)(r15);
  rbx = (u32)((r15 + 0x3));
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  goto L_1803821b3;
L_180381f78:;
  rbx = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());
  M8((r15)) = (u8)((u8)rax);
L_180381f82:;
  rdx = (rdi + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M64((rbp - 0x60)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180381fe4;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_180381fe4:;
  { u64 a_ = M64((r14 + r12 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180382283;
  M8((rsi)) = (u8)((u8)0x2u);
  goto L_180382283;
L_180381ffb:;
  rcx = (rsp + 0x70);
  M8((rsi)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x58u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x70);
  M8((rbp - 0x44)) = (u8)((u8)rbx);
  r8 = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x40u);
  rcx = (u32)((rdx - 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r15)) = (u8)((u8)0x1eu);
L_180382035:;
  rcx = M64((r14 + r12 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382280;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382280;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((r14 + r12 * 8 + 0x1138));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c38)));
  r9 = (rsp + 0x60);
  r8 = (rdi + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rdx = M64((rdi + 0xa8));
  r9 = (u32)((u32)0x8400u);
  rcx = M64((rsp + 0x40));
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382144;
  M64((r14 + r12 * 8 + 0x1138)) = (u64)((u64)0x0ull);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803821ae;
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x4u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180382144:;
  rdx = (rdi + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M64((rbp - 0x60)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xc0);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  { u64 a_ = M64((r14 + r12 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180382280;
  { u8 a_ = M8((r15)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((r15)) = (u8)(r_); }
  goto L_18038227e;
L_1803821ae:;
  rbx = (u32)((u32)0x1u);
L_1803821b3:;
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x4u);
  goto L_180382283;
L_1803821d5:;
  M8((rsi)) = (u8)((u8)0x5u);
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  M32((rdi + 0xc4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rdi + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  _mm_store_ss(MF((rdi + 0xc8)), xmm0);
  M8((r15)) = (u8)((u8)0x1eu);
L_180382216:;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0xc0);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  xmm0 = _mm_load_ss(MF((rdi + 0xc4)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  xmm1 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rdi + 0xc4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rdi + 0xc0)), xmm1);
  _mm_store_ss(MF((rdi + 0xc8)), xmm0);
  rcx = (u32)(M8((r15)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  rax = (u32)((rcx - F6LN30End()));
  M8((r15)) = (u8)((u8)rax);
L_18038227e:;
  if (!zf) goto L_180382283;
L_180382280:;
  M8((rsi)) = (u8)((u8)0x0u);
L_180382283:;
  r13 = M64((rsp + 0x118));
L_18038228b:;
  rcx = M64((rbp));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x120ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180381db0)

// FUNCTION: MAIN 0x180382340
extern "C" __declspec(safebuffers) void FUN_180382340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[832];
  u64 rsp = (u64)frame + 584;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0xf8);
  rsp = rsp - (u64)0x1b8ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x80)) = (u64)(rax);
  M64((rsp + 0x48)) = (u64)(r9);
  r13 = r8;
  rbx = (u32)((u8)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r14 = rax;
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x78)) = (u32)((u32)0x4030201u);
  rcx = rdi;
  M16((rbp + 0x7c)) = (u16)((u16)0x605u);
  rsi = (u32)((u32)rbx);
  rax = (u32)(M8((rbp + rbx + 0x78)));
  rdx = (u32)((u32)rax);
  M32((rbp - 0x80)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad520));
  rbx = rax;
  _mm_storeu_ps(MF((rbp + 0x60)), xmm0);
  M32((rbp + 0x70)) = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s16)(u16)rax;
  rax = (u32)(M32((rbp + rcx * 4 + 0x60)));
  rcx = (rsp + 0x60);
  M32((rsp + 0x40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x100));
  r8 = (rbx + 0x10);
  rdx = rdx + (u64)0x50ull;
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rsi);
  r12 = (rdi + 0x1290);
  { u64 a_ = r15; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r15 = r_; }
  rdx = (rbp + 0x10);
  r12 = r12 + r15;
  rcx = (rsp + 0x60);
  r8 = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + rsi * 8 + 0x1138));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm6 = xmm0;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382487;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382487;
  M64((rdi + rsi * 8 + 0x1138)) = (u64)(rbx);
L_180382487:;
  rcx = M64((rdi + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803824be;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803824be;
  rax = M64((rdi + 0x1818));
  { u16 a_ = M16((rax + 0x268)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803824be;
  { u16 a_ = M16((rax + 0x26a)), b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803824be;
  M64((rdi + 0x1818)) = (u64)(rbx);
L_1803824be:;
  rcx = M64((rdi + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803824f5;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803824f5;
  rax = M64((rdi + 0x18a8));
  { u16 a_ = M16((rax + 0x268)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803824f5;
  { u16 a_ = M16((rax + 0x26a)), b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803824f5;
  M64((rdi + 0x18a8)) = (u64)(rbx);
L_1803824f5:;
  rax = (u32)(M8((r13)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180382531;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180382512;
  M8((r13)) = (u8)((u8)0x9u);
L_180382512:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382523;
  M8((r13)) = (u8)((u8)rbx);
L_180382523:;
  { u8 a_ = M8((r14 + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382531;
  M8((r13)) = (u8)((u8)rbx);
L_180382531:;
  rax = (u32)(M8((r13)));
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180382636;
  rdx = ((u64)&__ImageBase);
  r14 = (u32)((u32)0x1u);
  rcx = (u32)(M32((rdx + rax * 4 + 0x383450 + ((u64)ext::DAT_180383450 - (u64)&__ImageBase - 0x383450))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x382558: goto L_180382558; case 0x3825ba: goto L_1803825ba; case 0x382636: goto L_180382636; case 0x382688: goto L_180382688; case 0x382769: goto L_180382769; case 0x382a99: goto L_180382a99; case 0x382b5a: goto L_180382b5a; case 0x382c2e: goto L_180382c2e; case 0x382c7b: goto L_180382c7b; case 0x382df1: goto L_180382df1; case 0x382e9a: goto L_180382e9a; case 0x382f8d: goto L_180382f8d; case 0x383191: goto L_180383191; case 0x3832f6: goto L_1803832f6; default: LIFT_TRAP(); return; }
L_180382558:;
  rdx = M64((rsp + 0x48));
  M8((r13)) = (u8)((u8)r14);
  M64((rdi + rsi * 8 + 0x1138)) = (u64)(rbx);
  M8((rdx)) = (u8)((u8)0x1eu);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382587;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
L_180382587:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803825a2;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rbx);
L_1803825a2:;
  rbx = (u32)(M8((rbp + rsi + 0x78)));
  rcx = rdi;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
  goto L_1803825bf;
L_1803825ba:;
  rbx = (u32)(M8((rbp + rsi + 0x78)));
L_1803825bf:;
  M8((rdi + 0x1110)) = (u8)(M8((rdi + 0x1110)) + 1);
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  xmm2 = _mm_load_ss(MF((rsp + 0x68)));
  _mm_store_ss(MF((r12)), xmm0);
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm2);
  { u64 a_ = M64((rdi + rsi * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + rsi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rdi + rsi * 8 + 0x11cc)) = (u16)((u16)rax);
  if (zf) goto L_180382636;
  rdx = (u32)((u32)rbx);
  M8((r13)) = (u8)((u8)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
L_180382636:;
  rdx = (u32)(M32((rbp - 0x80)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1260);
  rdx = rdx + r15;
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180382655:;
  rcx = M64((rbp + 0x80));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x190)));
  rsp = rsp + (u64)0x1b8ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180382688:;
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(rbx);
  M8((r13)) = (u8)((u8)0x3u);
  rdx = (u32)((r9 + 0x8));
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)r14);
  M64((rsp + 0x28)) = (u64)(rbx);
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rax);
  rdx = (u32)((r9 + 0x8));
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x48));
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rax);
  M8((rbx)) = (u8)((u8)0x1eu);
  rcx = M64((rdi + rsi * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038275c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + rsi + 0x1800)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180382734;
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
L_180382734:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rdi + 0x1260);
  rcx = rcx + r15;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = rcx;
  r9 = (rsp + 0x60);
  rdx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038275c:;
  M32((rdi + rsi * 4 + 0x1938)) = (u32)((u32)0x40800000u);
  goto L_18038276e;
L_180382769:;
  rbx = M64((rsp + 0x48));
L_18038276e:;
  rcx = M64((rdi + rsi * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803827dc;
L_18038277b:;
  M8((r13)) = (u8)((u8)0x8u);
  M8((rbx)) = (u8)((u8)0x3cu);
L_180382783:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1294)))));
  rcx = M64((rdi + rsi * 8 + 0x1818));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803827b4;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)((u64)0x0ull);
L_1803827b4:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382655;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)((u64)0x0ull);
  goto L_180382655;
L_1803827dc:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038277b;
  xmm0 = _mm_load_ss(MF((rdi + rsi * 4 + 0x1938)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + rsi * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_18038281c;
  M32((rdi + rsi * 4 + 0x1938)) = (u32)((u32)0x41000000u);
L_18038281c:;
  rcx = M64((rdi + rsi * 8 + 0x1138));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + rsi * 4 + 0x1938)));
  rbx = (rdi + 0x1260);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672928))));
  r9 = (rsp + 0x60);
  rbx = rbx + r15;
  r8 = rbx;
  rdx = rbx;
  rcx = rbx;
  xmm0 = _mm_add_ss(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x50);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r12))));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((r15 + rdi + 0x1294))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382914;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180382914:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382929;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180382929:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rcx = M64((rsp + 0x70));
  r9 = (u32)((u32)0x400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382a2f;
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803829f7;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r14 = (u32)((u32)0x4u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r8 = (u32)((u32)0xc8u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1138)) = (u64)(r12);
  M8((r13)) = (u8)((u8)0x6u);
L_1803829b0:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180382636;
L_1803829f7:;
  M64((rdi + rsi * 8 + 0x1138)) = (u64)((u64)0x0ull);
L_180382a03:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r13)) = (u8)((u8)0x4u);
  goto L_180382655;
L_180382a2f:;
  { u64 a_ = M64((rdi + rsi * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r12)))));
  M16((rdi + rsi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1294)))));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1298)))));
  M16((rdi + rsi * 8 + 0x11cc)) = (u16)((u16)rax);
  if (!zf) goto L_180382a7e;
  rdx = M64((rsp + 0x48));
  M8((r13)) = (u8)((u8)0x8u);
  M8((rdx)) = (u8)((u8)0x3cu);
  goto L_180382783;
L_180382a7e:;
  rcx = M64((rsp + 0x48));
  { u8 a_ = M8((rcx)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((rcx)) = (u8)(r_); }
  if (!zf) goto L_180382636;
  M8((r13)) = (u8)((u8)0x8u);
  M8((rcx)) = (u8)((u8)0x3cu);
  goto L_180382783;
L_180382a99:;
  rbx = M64((rsp + 0x48));
  rax = (rsi + 0x16e);
  M8((r13)) = (u8)((u8)0x5u);
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rdi + rax * 8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  _mm_store_ss(MF((rdi + rax * 8)), xmm0);
  rax = rsi;
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  M32((rdi + rax * 8 + 0x16e4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e8)), xmm0);
  M8((rbx)) = (u8)((u8)0x1eu);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382b0d;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(r14);
  goto L_180382b10;
L_180382b0d:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_180382b10:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382b2b;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(r14);
L_180382b2b:;
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(r14);
  M64((rsp + 0x20)) = (u64)(r12);
  rdx = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rax);
  goto L_180382b5f;
L_180382b5a:;
  rbx = M64((rsp + 0x48));
L_180382b5f:;
  rcx = (rsi + 0x16e);
  rax = rsi;
  rax = rax + rax;
  rcx = rcx + rcx;
  xmm0 = _mm_load_ss(MF((rdi + rcx * 8)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r12))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((r15 + rdi + 0x1294)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + rax * 8 + 0x16e4)))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rcx * 8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  xmm1 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e4)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  _mm_store_ss(MF((rdi + rcx * 8)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e4)), xmm1);
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e8)), xmm0);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382c15;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180382c15:;
  rcx = (u32)(M8((rbx)));
  rax = (u32)((rcx - F6LN30End()));
  M8((rbx)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180382636;
  M8((r13)) = (u8)((u8)rcx);
  goto L_180382655;
L_180382c2e:;
  rbx = M64((rsp + 0x48));
  M8((r13)) = (u8)((u8)0x7u);
  M8((rbx)) = (u8)((u8)0x2u);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382c5a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)((u64)0x0ull);
L_180382c5a:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382c80;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)((u64)0x0ull);
  goto L_180382c80;
L_180382c7b:;
  rbx = M64((rsp + 0x48));
L_180382c80:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rdi + 0x1260);
  rdx = rdx + r15;
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x50);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r12))));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((r15 + rdi + 0x1294))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382d34;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180382d34:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382d49;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180382d49:;
  rcx = (u32)(M8((rbx)));
  rax = (u32)((rcx - F6LN30End()));
  M8((rbx)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180382636;
  M8((r13)) = (u8)((u8)0x8u);
  rcx = (rbp - 0x70);
  M8((rbx)) = (u8)((u8)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + rsi * 8 + 0x11cc)));
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  M8((rbp - 0x21)) = (u8)((u8)0xffu);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rsi * 8 + 0x11ca)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rsi * 8 + 0x11c8)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r12;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x70);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x5e));
  rcx = (u32)((rdx - 0x57));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180382655;
L_180382df1:;
  rax = (u32)((s32)(s16)M16((rdi + rsi * 8 + 0x11ca)));
  xmm1 = _mm_load_ss(MF((r15 + rdi + 0x1294)));
  rdx = M64((rsp + 0x48));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm0);
  rcx = (u32)(M8((rdx)));
  rax = (u32)((rcx - F6LN30End()));
  M8((rdx)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180382e5e;
  M8((r13)) = (u8)((u8)0x9u);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382655;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
  goto L_180382655;
L_180382e5e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ad4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180382636;
  M8((r13)) = (u8)((u8)rbx);
L_180382e73:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180382655;
L_180382e9a:;
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382eb5;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
L_180382eb5:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180382ed0;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rbx);
L_180382ed0:;
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(rbx);
  M8((r13)) = (u8)((u8)0xau);
  rdx = (u32)((r9 + 0x8));
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)r14);
  M64((rsp + 0x28)) = (u64)(rbx);
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rax);
  rdx = (u32)((r9 + 0x8));
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0x48));
  rcx = (rdi + 0x1260);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r9 = (rsp + 0x60);
  rcx = rcx + r15;
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rax);
  r8 = rcx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  M8((rdx)) = (u8)((u8)0x3cu);
  rdx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rdi + rsi * 4 + 0x1938)) = (u32)((u32)0x41000000u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180382f8d:;
  xmm0 = _mm_load_ss(MF((rdi + rsi * 4 + 0x1938)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + rsi * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_180382fbd;
  xmm0 = xmm1;
L_180382fbd:;
  _mm_store_ss(MF((rdi + rsi * 4 + 0x1938)), xmm0);
  rbx = (rdi + 0x1260);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672928))));
  r9 = (rsp + 0x60);
  rbx = rbx + r15;
  r8 = rbx;
  rdx = rbx;
  rcx = rbx;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x50);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r12))));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((r15 + rdi + 0x1294))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180383098;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180383098:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803830ad;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803830ad:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rcx = M64((rsp + 0x70));
  r9 = (u32)((u32)0x400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180383130;
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803829f7;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r14 = (u32)((u32)0x4u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r8 = (u32)((u32)0xc8u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1138)) = (u64)(r12);
  goto L_1803829b0;
L_180383130:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r12)))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rdi + rsi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1294)))));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1298)))));
  M16((rdi + rsi * 8 + 0x11cc)) = (u16)((u16)rax);
  if ((cf | zf)) goto L_180383179;
  M8((r13)) = (u8)((u8)0x0u);
  goto L_180382e73;
L_180383179:;
  rcx = M64((rsp + 0x48));
  { u8 a_ = M8((rcx)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((rcx)) = (u8)(r_); }
  if (!zf) goto L_180382636;
  M8((r13)) = (u8)((u8)0x0u);
  goto L_180382655;
L_180383191:;
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  xmm2 = _mm_load_ss(MF((rsp + 0x68)));
  rdx = (u32)(M8((rbp + rsi + 0x78)));
  _mm_store_ss(MF((r12)), xmm0);
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + rsi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rdi + rsi * 8 + 0x11cc)) = (u16)((u16)rax);
  M8((r13)) = (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0x48));
  rbx = (rsi + 0x16e);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rax = rsi;
  rax = rax + rax;
  M32((rbx)) = (u32)((u32)rcx);
  M32((rdi + rax * 8 + 0x16e4)) = (u32)((u32)rcx);
  rcx = (rbp - 0x70);
  M32((rdi + rax * 8 + 0x16e8)) = (u32)((u32)0x41400000u);
  M8((rdx)) = (u8)((u8)0xau);
  rdx = M64((rsp + 0x70));
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = rbx;
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038327a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
  goto L_18038327c;
L_18038327a:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18038327c:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180383297;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rbx);
L_180383297:;
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(r12);
  rdx = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)r14);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rax);
  rdx = (u32)((r9 + 0x8));
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rax);
L_1803832f6:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679960));
  rcx = (rsi + 0x16e);
  rcx = rcx + rcx;
  rax = rsi;
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rdi + rcx * 8)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r12))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((r15 + rdi + 0x1294)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + rax * 8 + 0x16e4)))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e4)));
  xmm0 = _mm_load_ss(MF((rdi + rcx * 8)));
  xmm1 = _mm_mul_ss(xmm1, F6D(xmm2));
  xmm0 = _mm_mul_ss(xmm0, F6D(xmm2));
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e4)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm1 = _mm_mul_ss(xmm1, F6D(xmm2));
  _mm_store_ss(MF((rdi + rcx * 8)), xmm0);
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e8)), xmm1);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803833a8;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803833a8:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803833bd;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803833bd:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rcx = M64((rsp + 0x70));
  r9 = (u32)((u32)0x400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180383434;
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180382a03;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r14 = (u32)((u32)0x4u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xc8u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803829b0;
L_180383434:;
  rcx = M64((rsp + 0x48));
  { u8 a_ = M8((rcx)), b_ = (u8)F6LN30End(); u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((rcx)) = (u8)(r_); }
  if (!zf) goto L_180382636;
  M8((r13)) = (u8)((u8)0x8u);
  M8((rcx)) = (u8)((u8)0x1eu);
  goto L_180382783;
}
LIFT_STUB(FUN_180382340)

// FUNCTION: MAIN 0x1803838d0
extern "C" __declspec(safebuffers) void FUN_1803838d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  rbx = rcx;
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x1090);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (rbx + 0x1080);
  xmm2 = xmm1;
  M32((rbx + 0xc0)) = (u32)((u32)0x3dcccccdu);
  r9 = (u32)((u32)0x80808080u);
  M32((rbx + 0xc4)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0xc8)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803838d0)

// FUNCTION: MAIN 0x180383ab0
extern "C" __declspec(safebuffers) void FUN_180383ab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x68ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  r14 = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180383fe0;
  M64((rsp + 0x88)) = (u64)(rbx);
  rax = ((u64)&__ImageBase);
  M64((rsp + 0x90)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rsi);
  r8 = (u32)(M32((rax + rcx * 4 + 0x383fe8 + ((u64)ext::DAT_180383fe8 - (u64)&__ImageBase - 0x383fe8))));
  r8 = r8 + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = (u32)((rsi + 0x1e));
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x383b02: goto L_180383b02; case 0x383cd9: goto L_180383cd9; case 0x383de7: goto L_180383de7; case 0x383e07: goto L_180383e07; case 0x383e52: goto L_180383e52; case 0x383f83: goto L_180383f83; case 0x383fab: goto L_180383fab; default: LIFT_TRAP(); return; }
L_180383b02:;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  if (cf) goto L_180383b6b;
  M32((rdi + 0xe28)) = (u32)((u32)0x42480000u);
L_180383b6b:;
  rax = (u32)(M32((rdi + 0xe38)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe28)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xdu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180383bb9;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067996c)));
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800e8)));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  goto L_180383c90;
L_180383bb9:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180383c36;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c48)));
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rax = (u32)(M32((rdi + 0xe38)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800e8)));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180383c0d;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)((u32)rax & (u32)0xfu);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  goto L_180383c7c;
L_180383c0d:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675d58)));
  rax = (u32)((u32)rax & (u32)0xfu);
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_180383c90;
L_180383c36:;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rax = (u32)(M32((rdi + 0xe38)));
  rax = (u32)((u32)rax & (u32)0xfu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800e8)));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806808e4)));
L_180383c7c:;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675d58)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
L_180383c90:;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rdi + 0xe24)), xmm0);
  rax = (u32)(M32((rdi + 0xe24)));
  r8 = rdi;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rdi + 0xb4)) = (u32)((u32)rax);
  rdx = (u32)((r9 + 0x1));
  M32((rsp + 0x20)) = (u32)((u32)0xfu);
  rcx = (u32)((rdx + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10fa)) = (u8)((u8)rsi);
L_180383cd9:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  r8 = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xe24)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe24))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm2 = xmm0;
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm1 = F6K(xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_add_ss(xmm2, xmm1);
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180383f2b;
  _mm_store_ss(MF((rax + 0x4)), xmm2);
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180383f25;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r9 = M64((rdi + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r8 + 0xb));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rcx - 0x8));
  if (!zf) goto L_180383dac;
  rdx = (u32)((rcx - 0x9));
L_180383dac:;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rdi + 0xa8));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xd7u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  goto L_180383f2b;
L_180383de7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_180383e07:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10fa)) = (u8)(M8((rdi + 0x10fa)) | (u8)rax);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_180383e52:;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180675a48)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe24)));
  rcx = M64((rdi + 0xa8));
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  r8 = M64((r14 + 0xa8));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe24))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  _mm_store_ss(MF((rdi + 0xe24)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm2 = xmm6;
  rcx = rdi;
  xmm1 = F6K(xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672928))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx - F6LN30End());
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
  { u16 a_ = (u16)rbx, b_ = (u16)rbx; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180383f2b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r9 = M64((rdi + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r8 + 0xb));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rcx - 0x8));
  if (!zf) goto L_180383f20;
  rdx = (u32)((rcx - 0x9));
L_180383f20:;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180383f25:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180383f2b:;
  { u8 a_ = M8((rdi + 0x10fa)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180383f7a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10fa)) = (u8)(M8((rdi + 0x10fa)) | (u8)rax);
  goto L_180383fcb;
L_180383f7a:;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  goto L_180383fcb;
L_180383f83:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rdx = (u32)((u32)0xfu);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rdi;
  r8 = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
L_180383fab:;
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180383fcb;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_180383fcb:;
  rbp = M64((rsp + 0x90));
  rbx = M64((rsp + 0x88));
  rsi = M64((rsp + 0x60));
L_180383fe0:;
  rsp = rsp + (u64)0x68ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180383ab0)

// FUNCTION: MAIN 0x180384830
extern "C" __declspec(safebuffers) void FUN_180384830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rbx = rcx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  r9 = (u32)((u32)0x80808080u);
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41200000u);
  rcx = rcx + (u64)0x1070ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  rdx = (u32)((rcx - 0x5));
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rcx = (rbx + 0x1080);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  M64((rbx + 0x10c0)) = (u64)((u64)0x2000007ull);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x604u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803848e1;
  M64((rbx + 0x10c0)) = (u64)(M64((rbx + 0x10c0)) | (u64)0x3000ull);
L_1803848e1:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x10000u);
  rax = (u32)((u32)0x4e20u);
  M16((rbx + 0xd72)) = (u16)((u16)rax);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180384830)

// FUNCTION: MAIN 0x180384e30
extern "C" __declspec(safebuffers) void FUN_180384e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x48)) = (u64)(rsi);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rsi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180384e5b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180384ecf;
  goto L_180384f17;
L_180384e5b:;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0xa8));
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x40));
  M32((rdi + 0xe54)) = (u32)((u32)0x40a00000u);
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
L_180384ecf:;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180672928)));
  r8 = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm1 = F6K(xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180384f17:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  rsi = M64((rsp + 0x48));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180384f4c;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_180384f4c:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180384e30)

// FUNCTION: MAIN 0x180384fa0
extern "C" __declspec(safebuffers) void FUN_180384fa0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806ad768;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18037e880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180384fd0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180384fd0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180384fa0)

// FUNCTION: MAIN 0x180385190
extern "C" __declspec(safebuffers) void FUN_180385190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x70)) = (u64)(rsi);
  rbx = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdi = M64((rcx + 0x1080));
  M32((rcx + 0xe54)) = (u32)((u32)rsi);
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180385256;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038520d;
  rdx = M64((rcx + 0xe80));
  r9 = (u32)((rsi + 0x6));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038520d:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180385246;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180385246:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_180385256:;
  rsi = M64((rsp + 0x70));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803852f0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rdi + 0x13a2)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  r9 = (u32)((rdx + 0x2));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  r8 = (u32)((rdx + 0x3));
  rcx = rax;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803852ae;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803852bf;
L_1803852ae:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803852f0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803852bf:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803852f0;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803852f0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x78));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180385309;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180385309:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180385343;
  rdx = (rbx + 0xf00);
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xef4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_180385343:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180385190)

// FUNCTION: MAIN 0x1803855d0
extern "C" __declspec(safebuffers) void FUN_1803855d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rbx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  xmm6 = xmm0;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803857dc;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180385500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18038564e;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180385644;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038563a;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180385670;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180385670;
L_18038563a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803859a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180385670;
L_180385644:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180385930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180385670;
L_18038564e:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180385668;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180385670;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180385fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180385670;
L_180385668:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180385c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180385670:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038569d;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  xmm2 = xmm6;
  rcx = rbx;
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038569d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803857d3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803857d3;
  { u8 a_ = M8((rbx + 0x10fc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803857d3;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad8f0));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsp + 0x50);
  rax = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  r9 = (u32)((rax - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10fc)) = (u8)(M8((rbx + 0x10fc)) | (u8)rax);
  rax = (u32)(M8((rbx + 0x10fc)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803857d3;
  { u8 a_ = (u8)rax, b_ = (u8)0xau; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803857d3;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + r8 + 0x18));
  rdx = rdx + r8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rax + 0x1448)) = (u64)(rdx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803857b6;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803857c0;
L_1803857b6:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_1803857c0:;
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803857d3;
  M8((rax + 0x1392)) = (u8)((u8)0x1u);
L_1803857d3:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180385825;
L_1803857dc:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  r9 = (rbx + 0xfe0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rbx + 0x50);
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  rcx = (rbx + 0x1078);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180385825:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803855d0)

// FUNCTION: MAIN 0x180385840
extern "C" __declspec(safebuffers) void FUN_180385840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdi = rcx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  r9 = (u32)((u32)0x80808080u);
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41200000u);
  rcx = rcx + (u64)0x1078ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (u32)((rsi - 0x5));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rdi + 0x10c8)) = (u64)((u64)0x7ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x10002u);
  rax = (u32)((u32)0x4e20u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180385840)

// FUNCTION: MAIN 0x180385930
extern "C" __declspec(safebuffers) void FUN_180385930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180385945;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180385992;
  { u64 v_ = LIFT_CALL(ext::FUN_180385a60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180385945:;
  rdx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180385960;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180385974;
  M32((rcx + 0xe54)) = (u32)((u32)0x0u);
  LIFT_RET
L_180385960:;
  rax = (u32)((u32)0x5u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M16((rcx + 0xe3c)) = (u16)((u16)rax);
  M8((rcx + 0xe36)) = (u8)((u8)rdx);
L_180385974:;
  { u16 a_ = M16((rcx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; M16((rcx + 0xe3c)) = (u16)(r_); }   // F6: wp06 lifetime at 30 Hz
  if (!zf) goto L_180385988;
  M32((rcx + 0xe34)) = (u32)((u32)0x3u);
L_180385988:;
  M32((rcx + 0xe54)) = (u32)((u32)0x0u);
L_180385992:;
  LIFT_RET
}
LIFT_STUB(FUN_180385930)

// FUNCTION: MAIN 0x180385c50
extern "C" __declspec(safebuffers) void FUN_180385c50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0xd8ull;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax - 0x8)) = (u64)(rdi);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm6 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180385c9d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180385e0c;
  goto L_180385f70;
L_180385c9d:;
  rax = M64((rdi + 0x1070));
  rcx = (rsp + 0x40);
  rax = rax + (u64)0x1250ull;
  M64((rdi + 0x10f0)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1070));
  r9 = (rsp + 0x40);
  rdx = (u32)((u32)0x4u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M8((rsp + 0x8c)) = (u8)((u8)0x0u);
  M64((rsp + 0x90)) = (u64)(rax);
  M8((rsp + 0x8e)) = (u8)((u8)0x7u);
  rcx = (u32)((rdx - 0x3));
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x30);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rdi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rax = (u32)((u32)0x32u);
  xmm2 = _mm_load_ss(MF((rdi + 0xe10)));
  rcx = rdi;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  _mm_store_ss(MF((rdi + 0xe10)), xmm2);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm2);
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180385e0c:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806816fc));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  r8 = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x30);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = rdi;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180385ef1;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  goto L_180385ef9;
L_180385ef1:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
L_180385ef9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180385f49;
  xmm0 = _mm_load_ss(MF((rdi + 0x10f8)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdi + 0x10f8))));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x10f8)), xmm0);
L_180385f49:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; M16((rdi + 0xe3c)) = (u16)(r_); }   // F6: wp06 lifetime at 30 Hz
  if (!zf) goto L_180385f5d;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
L_180385f5d:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180385f70;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
L_180385f70:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm2 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsi = M64((rsp + 0xe8));
  rbx = M64((rsp + 0xe0));
  M32((rdi + 0xe54)) = (u32)((u32)0x0u);
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  rdi = M64((rsp + 0xd0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180385fbf;
  _mm_store_ss(MF((rax + 0x4)), xmm2);
L_180385fbf:;
  rsp = rsp + (u64)0xd8ull;
  LIFT_RET
}
LIFT_STUB(FUN_180385c50)

// FUNCTION: MAIN 0x180386470
extern "C" __declspec(safebuffers) void FUN_180386470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  rdi = rcx;
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  rcx = (u32)((rsi + 0x28));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rdi + 0x10c0)) = (u64)((u64)0x2000007ull);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (u32)((rsi - 0x5a));
  rcx = (rdi + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rcx = (rdi + 0x1070);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x10000u);
  rdx = (u32)((rsi + 0x3));
  rax = (u32)((u32)0x4e20u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x13au);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rdi + 0xe50)) = (u32)((u32)0xc59c4000u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180386470)

// FUNCTION: MAIN 0x1803866c0
extern "C" __declspec(safebuffers) void FUN_1803866c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = rcx;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679058));
  rcx = (rsp + 0x40);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdx = (rsp + 0x40);
  rax = (u32)((u32)0x1eu);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  r9 = (u32)((rax - 0x1c));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038682d;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x139u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rbx = (u32)((u32)0x3u);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x5u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2320000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdi + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038682d:;
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803866c0)

// FUNCTION: MAIN 0x180386930
extern "C" __declspec(safebuffers) void FUN_180386930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M8((rcx + 0xe76)));
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038695b;
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038695b;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rcx + 0xe76)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18038695b:;
  rcx = (u32)(M16((rcx + 0xe72)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x50u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180386a6d;
  rax = (u32)(M32((rbx + 0x10f8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803869a1;
  rax = (u32)((u32)0x80u);
  M32((rbx + 0xe68)) = (u32)((u32)0x0u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  M16((rbx + 0xe72)) = (u16)((u16)rcx);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803869a1:;
  rcx = (rbx + 0x10a8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803869d7;
  rax = (u32)((u32)0x80u);
  M32((rbx + 0xe68)) = (u32)((u32)0x0u);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803869d7:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180386a6d;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1110))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180386a6d;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  r8 = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  rax = (u32)(M8((rsp + 0x24)));
  _mm_store_ss(MF((rbx + 0x1118)), xmm0);
  M8((rbx + 0x111c)) = (u8)((u8)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x2u);
L_180386a6d:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180386930)

// FUNCTION: MAIN 0x180386ca0
extern "C" __declspec(safebuffers) void FUN_180386ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  { u8 a_ = M8((rcx + 0xe38)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = rcx;
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  if (!zf) goto L_180386d16;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x10a8);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80100u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180386d16:;
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  if (!zf) goto L_180386d29;
  rdx = (u32)((u32)0x1u);
  goto L_180386d2b;
L_180386d29:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_180386d2b:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rax = (u32)(M32((rbx + 0xe38)));
  rax = (u32)((u32)rax & (u32)0x7fu);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  M32((rbx + 0x1114)) = (u32)((u32)0x40c00000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180386d63;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M32((rbx + 0x1114)) = (u32)((u32)rdi);
L_180386d63:;
  M32((rbx + 0xc0)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0xc4)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0xc8)) = (u32)((u32)0x3e99999au);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180386da2;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (rbx + 0x1080);
  xmm2 = xmm1;
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180386da2:;
  rax = (u32)(M32((rbx + 0xe38)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7fu);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180386e17;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x10a8);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10e8)) = (u64)((u64)0xf0ull);
  M32((rbx + 0x1110)) = (u32)((u32)0x41f00000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_180386e17:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180386ca0)

// FUNCTION: MAIN 0x180387140
extern "C" __declspec(safebuffers) void FUN_180387140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x78)) = (u64)(rbp);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm6 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803872ca;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180387433;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18038719e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803871fb;
  goto L_1803874fc;
L_18038719e:;
  rax = (u32)(M32((rbx + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x65bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803871b3;
  r8 = (u32)((u32)0x173u);
  goto L_1803871c6;
L_1803871b3:;
  r8 = (u32)((u32)0x175u);
  { u32 a_ = (u32)rax, b_ = (u32)0x659u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803871c6;
  r8 = (u32)((u32)0x130u);
L_1803871c6:;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdx = (u32)((u32)0x5u);
  M16((rbx + 0xe3c)) = (u16)((u16)rdx);
L_1803871fb:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1114)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe50))));
  rax = M64((rbx + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038721d;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18038721d:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180387233;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180387233:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe28)));
  rcx = rbx;
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));
  _mm_store_ss(MF((rbx + 0xe28)), xmm1);
  xmm1 = F6K(xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xe28))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803874fc;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803874fc;
  rax = (u32)(M32((rbx + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x65bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038728b;
  r8 = (u32)((u32)0x174u);
  goto L_180387298;
L_18038728b:;
  { u32 a_ = (u32)rax, b_ = (u32)0x659u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803872bb;
  r8 = (u32)((u32)0x176u);
L_180387298:;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803872bb:;
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  goto L_1803874fc;
L_1803872ca:;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180387339;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  M32((rbx + 0xe54)) = (u32)((u32)0x40e00000u);
  _mm_store_ss(MF((rbx + 0xe28)), xmm0);
  goto L_18038735f;
L_180387339:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm1 = _mm_max_ss(xmm1, xmm0);
  M32((rbx + 0xe54)) = (u32)((u32)0x41200000u);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679cc8)));
  _mm_store_ss(MF((rbx + 0xe28)), xmm1);
L_18038735f:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = rbx;
  rcx = (u32)((u32)0xa5u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  if (!zf) goto L_180387392;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180387426;
L_180387392:;
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x144u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xe28)), xmm0);
  if (cf) goto L_180387426;
  M32((rbx + 0xe28)) = (u32)((u32)0x41000000u);
L_180387426:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x111d)) = (u8)((u8)r14);
L_180387433:;
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180387476;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c90)));
  r8 = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1803874ac;
L_180387476:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe28)));
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067d27c))));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xe28)), xmm1);
  if (cf) goto L_1803874ac;
  M32((rbx + 0xe28)) = (u32)((u32)0x3f800000u);
L_1803874ac:;
  xmm6 = _mm_mul_ss(xmm6, F6K(_mm_load_ss(MF((rbx + 0xe28)))));
  rcx = rbx;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1114)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe50))));
  rax = M64((rbx + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803874fc;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803874f2;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_1803874fc;
L_1803874f2:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_1803874fc:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rbp = M64((rsp + 0x78));
  { u8 a_ = M8((rbx + 0x111d)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180387584;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rdi = (u32)((u32)0x1eu);
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x659u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (!zf) goto L_180387532;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1000u);
  goto L_18038753a;
L_180387532:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_18038753a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  rdx = (rax + 0x80);
  M64((rsp + 0x38)) = (u64)(r14);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x111d)) = (u8)(M8((rbx + 0x111d)) | (u8)rax);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_180387584:;
  r11 = (rsp + 0x60);
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  rbx = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180387140)

// FUNCTION: MAIN 0x180387990
extern "C" __declspec(safebuffers) void FUN_180387990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = F6K(xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803879d3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180387a1a;
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803879d3:;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x9bu);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M32((rbx + 0xe18)) = (u32)((u32)0x40a00000u);
  M32((rbx + 0x1110)) = (u32)((u32)0x41f00000u);
  M8((rbx + 0x111d)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180387a1a:;
  xmm1 = _mm_load_ss(MF((rbx + 0x1110)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  M32((rbx + 0xe54)) = (u32)((u32)0xbf400000u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1110)), xmm1);
  if (cf) goto L_180387a4a;
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
L_180387a4a:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067c090)));
  rcx = rbx;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180387ac8;
  M64((rsp + 0x68)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rdi = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xe18)));
  r9 = (u32)((u32)0x2000u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x111d)) = (u8)(M8((rbx + 0x111d)) | (u8)rax);
  rdi = M64((rsp + 0x68));
L_180387ac8:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e08))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a9c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
  if ((cf | zf)) goto L_180387af3;
  M32((rbx + 0xe18)) = (u32)((u32)0x41c80000u);
L_180387af3:;
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180387990)

// FUNCTION: MAIN 0x180387d10
extern "C" __declspec(safebuffers) void FUN_180387d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M16((rcx + 0xe3c)));
  rbx = rcx;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180387d3c;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rcx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180387d3c:;
  M64((rsp + 0x88)) = (u64)(rsi);
  M64((rsp + 0x90)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180387dae;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (rsp + 0x50);
  rcx = rbx;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
L_180387dae:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  rcx = (u64)ext::DAT_180b4dff0;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)0x135u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((rsi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rax = (u32)((u32)0x1eu);
  rdx = M64((rbx + 0xa8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  r9 = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rbx + 0xe54)), xmm1);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r9 + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180387eb2;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0xe));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((rsi + 0x4));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)0x136u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
L_180387eb2:;
  M16((rbx + 0xe3e)) = (u16)(M16((rbx + 0xe3e)) + F6LN30());   // F6: wp0b 120f lifetime at 30 Hz
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0x78u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  rdi = M64((rsp + 0x90));
  rsi = M64((rsp + 0x88));
  if ((zf | (sf != of))) goto L_180387edd;
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
L_180387edd:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180387f37;
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  r9 = (rbx + 0xfe0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  rdx = (rbx + 0x50);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  rcx = (rbx + 0x1070);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180387f37:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180387d10)

// FUNCTION: MAIN 0x180388250
extern "C" __declspec(safebuffers) void FUN_180388250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  rbx = rcx;
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x10b0);
  rax = rax + (u64)0x50ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rsi - 0xa));
  rcx = (rbx + 0x10b0);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x10b0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180388304;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x10b0);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180388304:;
  M32((rbx + 0xe38)) = (u32)(M32((rbx + 0xe38)) & (u32)0xffu);
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rbx + 0xc0)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0xc4)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0xc8)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  if (!zf) goto L_18038835c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (rbx + 0x1084);
  xmm2 = xmm1;
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038835c:;
  rsi = M64((rsp + 0x58));
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180388250)

// FUNCTION: MAIN 0x1803884b0
extern "C" __declspec(safebuffers) void FUN_1803884b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rbp = (u32)((u32)0x1u);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038862e;
  { u32 a_ = (u32)rcx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180388658;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803884f2;
  { u32 a_ = (u32)rcx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180388556;
  goto L_180388765;
L_1803884f2:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x142u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rax = (u32)((u32)0xfu);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180388556:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = rbx;
  rsi = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806adb60));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1080)) = (u8)(M8((rbx + 0x1080)) | (u8)rax);
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803885ca;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1803885ca:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803885e0;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1803885e0:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe28)));
  rcx = rbx;
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));
  _mm_store_ss(MF((rbx + 0xe28)), xmm1);
  xmm1 = F6K(xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xe28))))); cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  if (cf) goto L_180388765;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180388765;
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  goto L_180388765;
L_18038862e:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0x1080)) = (u8)((u8)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)rcx);
  M32((rbx + 0xe54)) = (u32)((u32)0xbf800000u);
  M32((rbx + 0xe28)) = (u32)((u32)0x41100000u);
  M16((rbx + 0xe3c)) = (u16)((u16)rbp);
L_180388658:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c90)));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe28)));
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  xmm1 = F6K(xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rax = M64((rbx + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803886cd;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1803886cd:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rbx + 0x1080)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180388721;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsi = (u32)((rdi + 0x1e));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1080)) = (u8)(M8((rbx + 0x1080)) | (u8)rax);
  goto L_180388727;
L_180388721:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180388727:;
  if (!F6LTick30()) goto L_180388765;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038875e;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
  goto L_180388765;
L_18038875e:;
  M16((rbx + 0xe3c)) = (u16)((u16)rbp);
L_180388765:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803884b0)

// FUNCTION: MAIN 0x1803889d0
extern "C" __declspec(safebuffers) void FUN_1803889d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806adb98;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180388a00;
  rdx = (u32)((u32)0x10b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180388a00:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803889d0)

// FUNCTION: MAIN 0x180388b50
extern "C" __declspec(safebuffers) void FUN_180388b50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x88ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  rbp = rax;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679cc0));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180388b92;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180388cae;
  goto L_180388f8b;
L_180388b92:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 a_ = M64((rsi + 0x1070)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180388cae;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x1070));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rdx = M64((rsi + 0x1070));
  rcx = (rsp + 0x40);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0xb0)));
  rax = (rsp + 0xa0);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  r9 = (rsp + 0x40);
  rcx = M64((rsi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0xa8);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xa0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((rsp + 0xa8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  _mm_store_ss(MF((rsi + 0xb0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180388cae;
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
L_180388cae:;
  M64((rsp + 0xb0)) = (u64)(rbx);
  rax = (u32)((u32)0xb60b60b7u);
  M64((rsp + 0x80)) = (u64)(rdi);
  rdi = (u32)((s32)(s16)M16((rsi + 0xe3c)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdi; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rbx = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx + (u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rbx = (u32)((u32)rbx - (u32)rax);
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() == 0.5f && F6LN30End() != 0) xmm0 = _mm_add_ss(xmm0, _mm_set_ss(8.0f));   // F6: 60 Hz half-step (16 deg * 0.5)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { u32 a_ = (u32)rbx; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
  _mm_store_ss(MF((rsi + 0xc0)), xmm0);
  _mm_store_ss(MF((rsi + 0xc4)), xmm0);
  _mm_store_ss(MF((rsi + 0xc8)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() == 0.5f && F6LN30End() != 0) xmm0 = _mm_add_ss(xmm0, _mm_set_ss(16.0f));   // F6: 60 Hz half-step (32 deg * 0.5)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + (u16)F6LN30End());   // F6: glow pulse counter, 30 Hz rate (advances after use)
  { u8 a_ = M8((rsi + 0x1090)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0xb0));
  M16((rsi + 0xe3c)) = (u16)((u16)rdi);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  rdi = M64((rsp + 0x80));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if (!zf) goto L_180388e50;
  xmm2 = _mm_load_ss(MF((rsi + 0xb0)));
  rax = (rsp + 0xa0);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  r9 = (rsi + 0x1080);
  rcx = M64((rsi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0xa8);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0xa0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = xmm6;
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsi + 0xb4)));
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0xa8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  goto L_180388f86;
L_180388e50:;
  { u64 a_ = M64((rsi + 0x1070)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180388f86;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x1070));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rdx = M64((rsi + 0x1070));
  rcx = (rsp + 0x40);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0xb0)));
  rax = (rsp + 0xa0);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  r9 = (rsp + 0x40);
  rcx = M64((rsi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0xa8);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0xa0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = xmm6;
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsi + 0xb4)));
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0xa8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180388f86;
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
L_180388f86:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
L_180388f8b:;
  rdx = M64((rbp + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rsp = rsp + (u64)0x88ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180388b50)

// FUNCTION: MAIN 0x180388fd0
extern "C" __declspec(safebuffers) void FUN_180388fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x88ull;
  rbp = M64((rcx + 0x1098));
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679cc0));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038900c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803890e8;
  goto L_1803892df;
L_18038900c:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 a_ = M64((rsi + 0x1070)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803890e8;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x1070));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rdx = M64((rsi + 0x1070));
  rcx = (rsp + 0x40);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0xb0)));
  rax = (rsp + 0xa0);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  r9 = (rsp + 0x40);
  rcx = M64((rsi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0xa8);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xa0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0xa8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803890e8:;
  M64((rsp + 0xb0)) = (u64)(rbx);
  rax = (u32)((u32)0xb60b60b7u);
  M64((rsp + 0x80)) = (u64)(rdi);
  rdi = (u32)((s32)(s16)M16((rsi + 0xe3c)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdi; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rbx = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx + (u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rbx = (u32)((u32)rbx - (u32)rax);
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() == 0.5f && F6LN30End() != 0) xmm0 = _mm_add_ss(xmm0, _mm_set_ss(8.0f));   // F6: 60 Hz half-step (16 deg * 0.5)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { u32 a_ = (u32)rbx; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
  _mm_store_ss(MF((rsi + 0xc0)), xmm0);
  _mm_store_ss(MF((rsi + 0xc4)), xmm0);
  _mm_store_ss(MF((rsi + 0xc8)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() == 0.5f && F6LN30End() != 0) xmm0 = _mm_add_ss(xmm0, _mm_set_ss(16.0f));   // F6: 60 Hz half-step (32 deg * 0.5)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + (u16)F6LN30End());   // F6: glow pulse counter, 30 Hz rate (advances after use)
  { u8 a_ = M8((rsi + 0x1090)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0xb0));
  M16((rsi + 0xe3c)) = (u16)((u16)rdi);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  rdi = M64((rsp + 0x80));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if (!zf) goto L_1803891e4;
  r9 = (rsi + 0x1080);
  goto L_180389231;
L_1803891e4:;
  { u64 a_ = M64((rsi + 0x1070)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803892d5;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x1070));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rdx = M64((rsi + 0x1070));
  rcx = (rsp + 0x40);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x40);
L_180389231:;
  xmm2 = _mm_load_ss(MF((rsi + 0xb0)));
  rax = (rsp + 0xa0);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0xa8);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0xa0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = xmm6;
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsi + 0xb4)));
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0xa8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803892d5:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1803892df:;
  rcx = M64((rsi + 0xa8));
  r8 = (rsi + 0x10a0);
  rdx = (rbp + 0x50);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x88ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180388fd0)

// FUNCTION: MAIN 0x180389320
extern "C" __declspec(safebuffers) void FUN_180389320_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803893ca;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803893ca;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803893ca;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803893ca;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803893ca;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803893ca;
  rdx = M64((u64)ext::DAT_180b6b2d0);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038939b;
  rdx = M64((rdx + 0xa8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803893ca;
L_18038939b:;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803893af;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803893af:;
  rdx = (rbx + 0x50);
  rcx = (rbx + 0xd50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803893ca:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180389320)

// FUNCTION: MAIN 0x1803896a0
extern "C" __declspec(safebuffers) void FUN_1803896a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806adc20;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803896d0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803896d0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803896a0)

// FUNCTION: MAIN 0x180389be0
extern "C" __declspec(safebuffers) void FUN_180389be0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rcx = rcx + (u64)0x1088ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180389c05;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180389c41;
L_180389c05:;
  rax = (u32)(M32((rbx + 0x10d8)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180389c54;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180389c54;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180389c41:;
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180389c54:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180389ce2;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180389ce2;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  rax = (u32)(M8((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0x10f0)), xmm0);
  M8((rbx + 0x10f4)) = (u8)((u8)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x2u);
L_180389ce2:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180389be0)

// FUNCTION: MAIN 0x18038a8f0
extern "C" __declspec(safebuffers) void FUN_18038a8f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm7 = xmm0;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  r14 = (u32)((rbp + 0x1e));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038a94d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038a9ab;
  goto L_18038abb2;
L_18038a94d:;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x15du);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rdi + 0xe10);
  xmm2 = xmm6;
  M32((rdi + 0xe3c)) = (u32)((u32)0x1e0096u);
  xmm1 = xmm6;
  M8((rdi + 0x1100)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x10fc)) = (u32)((u32)rbp);
L_18038a9ab:;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) - F6LN30());   // F6: wp0f sub-timer at 30 Hz
  M32((rdi + 0xe54)) = (u32)((u32)rbp);
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18038aa40;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  M16((rdi + 0xe3e)) = (u16)((u16)rbp);
  rcx = M64((rsi + 0xa8));
  M64((rsp + 0xa8)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xa8));
  goto L_18038aa4f;
L_18038aa40:;
  rdx = (rdi + 0xe10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038aa4f:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038ab1b;
  xmm0 = _mm_load_ss(MF((rdi + 0x10fc)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x10fc)), xmm0);
  if (cf) goto L_18038ab1b;
  r8 = (u32)((u32)0x73u);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((r8 - 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)((u32)0x41f00000u);
L_18038ab1b:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)rax; u8 r_ = (u8)(a_ | b_); zf = r_ == 0; M8((rdi + 0x1100)) = (u8)(r_); }
  if (zf) goto L_18038ab6c;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038ab6c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038ab98;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038ab98:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - F6LN30());   // F6: wp0f lifetime at 30 Hz
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18038abb2;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038abb2:;
  rbp = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x80ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038a8f0)

// FUNCTION: MAIN 0x18038b440
extern "C" __declspec(safebuffers) void FUN_18038b440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  rbx = rcx;
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x10b0);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (rbx + 0x1084);
  xmm2 = xmm1;
  M64((rbx + 0x10f0)) = (u64)((u64)0x2000007ull);
  r9 = (u32)((u32)0x80808080u);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  rdx = (u32)((r9 + 0x12));
  rcx = (u32)((rdx + 0x71));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038b440)

// FUNCTION: MAIN 0x18038bfe0
extern "C" __declspec(safebuffers) void FUN_18038bfe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  M32((rcx + 0xe30)) = (u32)(M32((rcx + 0xe30)) | (u32)0x40u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x240u);
  rbx = rcx;
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rcx + 0xf84)) = (u64)((u64)0x40a00000ull);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x10a8);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe38)) = (u32)(M32((rbx + 0xe38)) & (u32)0xffu);
  rdx = (u32)((rdi + 0x3));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x14au);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rdi + 0x25));
  rcx = (u32)((u32)0xafu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  rcx = (rbx + 0x1080);
  xmm2 = xmm1;
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038bfe0)

// FUNCTION: MAIN 0x18038c160
extern "C" __declspec(safebuffers) void FUN_18038c160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm6 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038c1a7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038c275;
  goto L_18038c418;
L_18038c1a7:;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  M32((rdi + 0xe54)) = (u32)((u32)0x40e00000u);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  rcx = M64((rdi + 0xa8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  _mm_store_ss(MF((rdi + 0xe24)), xmm0);
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  r8 = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  M8((rdi + 0x107e)) = (u8)((u8)0x0u);
L_18038c275:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  r8 = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0xe28))));
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rdi + 0x1078)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb0)), xmm6);
  xmm0 = _mm_load_ss(MF((rdi + 0x1078)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rdi + 0x1078)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038c3c3;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x3));
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x14bu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + F6LN30());   // F6: wp11 6f timer at 30 Hz
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18038c3bc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe24)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = DP(_mm_cvtps_pd(xmm1));
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm2 = DP(_mm_mul_sd(PD(xmm2), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806adf68))))));
  xmm1 = DP(_mm_cvtps_pd(xmm1));
  xmm0 = _mm_cvtpd_ps(PD(xmm2));
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806adf68))))));
  _mm_store_ss(MF((rdi + 0xe24)), xmm0);
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe28)), xmm2);
  if (cf) goto L_18038c3c3;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
  goto L_18038c3c3;
L_18038c3bc:;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
L_18038c3c3:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x107e)), b_ = (u8)rax; u8 r_ = (u8)(a_ | b_); zf = r_ == 0; M8((rdi + 0x107e)) = (u8)(r_); }
  if (zf) goto L_18038c418;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038c418:;
  rbx = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038c160)

// FUNCTION: MAIN 0x18038c9b0
extern "C" __declspec(safebuffers) void FUN_18038c9b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  rbx = rcx;
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x1098);
  rax = rax + (u64)0x50ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038ca39;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x1098);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038ca39:;
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xe38)) = (u32)(M32((rbx + 0xe38)) & (u32)0xffu);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rcx = (u32)((u32)0xafu);
  { u32 a_ = (u32)rax, b_ = (u32)0x612u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038ca8a;
  rdx = (u32)((r9 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x148u);
  goto L_18038ca9a;
L_18038ca8a:;
  rdx = (u32)((u32)0x27u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x146u);
L_18038ca9a:;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038cae0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (rbx + 0x1084);
  xmm2 = xmm1;
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038cae0:;
  rsi = M64((rsp + 0x60));
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038c9b0)

// FUNCTION: MAIN 0x18038cf10
extern "C" __declspec(safebuffers) void FUN_18038cf10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038cf3f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038d00d;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18038cf3f:;
  rcx = M64((rdi + 0x1070));
  M8((rdi + 0x1078)) = (u8)((u8)0x0u);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038cff1;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rdx = (rdi + 0xe10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  rcx = (rdi + 0xe10);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  goto L_18038cffb;
L_18038cff1:;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038cffb:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u32)0x96u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_18038d00d:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x78)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  M32((rdi + 0xe54)) = (u32)((u32)rbx);
  rsi = (u32)((rbx + 0x1e));
  { u8 a_ = M8((rdi + 0x1078)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038d0a1;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u32 a_ = (u32)rax, b_ = (u32)0x612u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038d060;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  goto L_18038d07f;
L_18038d060:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
L_18038d07f:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  rdx = (rax + 0x80);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1078)) = (u8)(M8((rdi + 0x1078)) | (u8)rax);
  goto L_18038d0ab;
L_18038d0a1:;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038d0ab:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038d0d9;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
  goto L_18038d11b;
L_18038d0d9:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
L_18038d11b:;
  xmm6 = _mm_load_ss(MF((rdi + 0x107c)));
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb4)), xmm6);
  xmm0 = _mm_load_ss(MF((rdi + 0x107c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180679ca0)), F6LS()));   // F6: wp12 spin rate
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - F6LN30());   // F6: wp12 lifetime at 30 Hz
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_store_ss(MF((rdi + 0x107c)), xmm0);
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18038d174;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038d174:;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) - F6LN30());   // F6: wp12 sub-timer at 30 Hz
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18038d1c7;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  r8 = (u32)((u32)0x149u);
  { u32 a_ = (u32)rax, b_ = (u32)0x612u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038d1bb;
  r8 = (u32)((u32)0x147u);
L_18038d1bb:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)((u16)rsi);
L_18038d1c7:;
  rsi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038cf10)

// FUNCTION: MAIN 0x18038d340
extern "C" __declspec(safebuffers) void FUN_18038d340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  r9 = M64((rcx + 0xe80));
  rdi = rcx;
  rax = (u32)(M32((r9)));
  rdx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rdx + r9 + 0x8));
  rdx = M64((rdx + r9 + 0x10));
  r8 = r8 + r9;
  rdx = rdx + r9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038d487;
  M64((rsp + 0x60)) = (u64)(rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  M64((rsp + 0x68)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x140u);
  rcx = (rdi + 0x10a0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0xf80)) = (u32)((u32)0x41400000u);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xcu);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  rdx = rdi;
  rax = (u32)((rsi + 0x1));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M8((rsp + 0x20)) = (u8)((u8)0xcu);
  M64((rdi + 0xf84)) = (u64)((u64)0x41400000ull);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rdi + 0x1074);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x8u);
  xmm2 = xmm1;
  r9 = (u32)((u32)0x80808080u);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M32((rdi + 0x1070)) = (u32)((u32)rsi);
  M8((rdi + 0xd77)) = (u8)((u8)0xf6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (u32)((rsi + 0xd));
  rax = (rdi + 0x50);
  M32((rdi + 0x1120)) = (u32)((u32)rsi);
  M64((rsp + 0x30)) = (u64)(rax);
  rdx = (u32)((u8)rcx);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x10b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rsi - 0xd));
  rcx = (rdi + 0x10b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x68));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18038d487:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038d340)

// FUNCTION: MAIN 0x18038d490
extern "C" __declspec(safebuffers) void FUN_18038d490_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038d72e;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038d650;
  { u32 a_ = M32((rcx + 0xe58)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038d4d0;
  M32((rcx + 0xe34)) = (u32)((u32)0x101u);
L_18038d4d0:;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18038d4ef;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038d520;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038d520;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038d520;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038d520;
L_18038d4ef:;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038d518;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18038d50e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038d520;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038dff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038d520;
L_18038d50e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038dcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038d520;
L_18038d518:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038db30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038d520:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038d650;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804643b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (rsp + 0x40);
  rcx = rbx;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18038d5c0;
  if (zf) goto L_18038d5e3;
L_18038d5c0:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_18038d5e3:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038d60f;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a160)));
  goto L_18038d634;
L_18038d60f:;
  { u8 a_ = M8((rbx + 0xe30)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038d63c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
L_18038d634:;
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
L_18038d63c:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038d650:;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038d72e;
  rax = M64((rbx + 0xa8));
  rdx = (rbx + 0x50);
  rcx = (u32)(M32((rax)));
  M32((rbx + 0x80)) = (u32)((u32)rcx);
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax + 0x4)));
  M32((rbx + 0x84)) = (u32)((u32)rcx);
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax + 0x8)));
  M32((rbx + 0x88)) = (u32)((u32)rcx);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r9 = (rbx + 0xfe0);
  xmm2 = _mm_load_ss(MF((rbx + 0xe50)));
  rcx = (rbx + 0x1074);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x60);
  xmm0 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rsp + 0x90)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  _mm_store_ss(MF((rsp + 0x98)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038d72e:;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038d490)

// FUNCTION: MAIN 0x18038d880
extern "C" __declspec(safebuffers) void FUN_18038d880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = (u32)((u8)rdx);
  rdi = rcx;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + rdi + 0x1120)));
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18038d8fe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18038d90e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18038d8c8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038d8d8;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18038d8c8:;
  M8((rbx + rdi + 0x1120)) = (u8)((u8)0x4u);
  M8((rbx + rdi + 0x1124)) = (u8)((u8)0x5au);
L_18038d8d8:;
  { u8 a_ = M8((rbx + rdi + 0x1124)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((rbx + rdi + 0x1124)) = (u8)(r_); }
  if (!zf) goto L_18038daa3;
  M8((rbx + rdi + 0x1120)) = (u8)((u8)0x5u);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18038d8fe:;
  M8((rbx + rdi + 0x1120)) = (u8)((u8)0x2u);
  M8((rbx + rdi + 0x1124)) = (u8)((u8)0x3cu);
L_18038d90e:;
  xmm2 = _mm_load_ss(MF((rax + 0xc8)));
  rdx = (rax + 0x50);
  xmm3 = _mm_load_ss(MF((rax + 0xc0)));
  rcx = (rax + 0x50);
  xmm1 = _mm_load_ss(MF((rax + 0xc4)));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x80))));
  xmm3 = _mm_mul_ss(xmm3, F6D(_mm_load_ss(MF((u64)ext::DAT_180672930))));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rax + 0x80)), xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x84))));
  xmm1 = _mm_sub_ss(xmm1, F6K(xmm6));
  _mm_store_ss(MF((rax + 0xc0)), xmm3);
  _mm_store_ss(MF((rax + 0x84)), xmm0);
  xmm0 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, F6D(_mm_load_ss(MF((u64)ext::DAT_180672930))));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x88))));
  _mm_store_ss(MF((rax + 0xc4)), xmm1);
  _mm_store_ss(MF((rax + 0xc8)), xmm2);
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c90)));
  _mm_store_ss(MF((rax + 0x88)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806827c0)));
  rdx = (rbp + 0x50);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0x84))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18038da8c;
  xmm0 = _mm_load_ss(MF((rbp + 0xc4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ae2c)));
  rcx = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp + 0xc0)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rbp + 0xc4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rbp + 0xc0)), xmm1);
  _mm_store_ss(MF((rbp + 0xc8)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  _mm_store_ss(MF((rbp + 0x84)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((u32)0xa2u);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0xc4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18038da8c;
  M8((rbx + rdi + 0x1120)) = (u8)((u8)0x3u);
L_18038da8c:;
  { u8 a_ = M8((rbx + rdi + 0x1124)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((rbx + rdi + 0x1124)) = (u8)(r_); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  if (!zf) goto L_18038daa3;
  M8((rbx + rdi + 0x1120)) = (u8)((u8)0x3u);
L_18038daa3:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038d880)

// FUNCTION: MAIN 0x18038dcb0
extern "C" __declspec(safebuffers) void FUN_18038dcb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xb0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x90)) = (u64)(rax);
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038de4b;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18038dd13;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038dd4d;
L_18038dcf2:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_18038dcfa:;
  rcx = M64((rsp + 0x90));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xb0ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18038dd13:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0xe14))));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
  if ((cf | zf)) goto L_18038dd46;
  M32((rsi + 0xe54)) = (u32)((u32)0x0u);
L_18038dd46:;
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_18038dd4d:;
  rcx = (rsi + 0x10b8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038dd67;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_18038dd67:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe20)));
  rcx = (rsp + 0x30);
  rax = M64((rsi + 0xa8));
  xmm2 = xmm6;
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe28)));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm3 = _mm_load_ss(MF((rsi + 0xe20)));
  xmm3 = _mm_mul_ss(xmm3, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));
  xmm1 = _mm_load_ss(MF((rsi + 0xe28)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsi + 0xe20)), xmm3);
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe28)));
  xmm1 = _mm_load_ss(MF((rsi + 0xe20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e80))));
  rdx = (rsp + 0x30);
  r8 = M64((rsi + 0xa8));
  rcx = (rsp + 0x50);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806878d8)));
  xmm3 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x50);
  r8 = rcx;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038dcf2;
L_18038de4b:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsi + 0x1090);
  M64((rsp + 0xd0)) = (u64)(rbp);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsi + 0xf70));
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038dfc5;
  M64((rsp + 0xc8)) = (u64)(rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  M64((rsp + 0xd8)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  xmm2 = _mm_load_ss(MF((rbx + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsp + 0x30);
  r8 = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp + 0xe48))));
  rdi = M64((rsp + 0xd8));
  xmm2 = _mm_load_ss(MF((rsi + 0xe18)));
  rbx = M64((rsp + 0xc8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm1 = xmm0;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0xe10))));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe20)));
  _mm_store_ss(MF((rsi + 0xe18)), xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rsi + 0xe28))));
  _mm_store_ss(MF((rsi + 0xe10)), xmm1);
  _mm_store_ss(MF((rsi + 0xe20)), xmm0);
  _mm_store_ss(MF((rsi + 0xe28)), xmm2);
L_18038dfc5:;
  rbp = M64((rsp + 0xd0));
  goto L_18038dcfa;
}
LIFT_STUB(FUN_18038dcb0)

// FUNCTION: MAIN 0x18038dff0
extern "C" __declspec(safebuffers) void FUN_18038dff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18038e1a3;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x38e1ac + ((u64)ext::DAT_18038e1ac - (u64)&__ImageBase - 0x38e1ac))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x38e021: goto L_18038e021; case 0x38e0a8: goto L_18038e0a8; case 0x38e0fa: goto L_18038e0fa; case 0x38e101: goto L_18038e101; case 0x38e158: goto L_18038e158; case 0x38e15f: goto L_18038e15f; default: LIFT_TRAP(); return; }
L_18038e021:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffebfu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18038d790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038d790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038d790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0xe20)) = (u32)((u32)rdi);
  r8 = rbx;
  M32((rbx + 0xe28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rdi + 0xf));
  rcx = (u32)((rdi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rdx = (u32)((rdi + 0x3));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xdcu);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038e0a8:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038d880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038d880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038d880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x1122)));
  rcx = (u32)(M8((rbx + 0x1123)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)(M8((rbx + 0x1121)));
  rcx = (u32)((u32)rcx + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038e19e;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18038e0fa:;
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_18038e101:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  if (cf) goto L_18038e19e;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0xd2c)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038d740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038d740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbx;
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18038d740, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18038e158:;
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
L_18038e15f:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  if (cf) goto L_18038e19e;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x140u);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_18038e19e:;
  rdi = M64((rsp + 0x58));
L_18038e1a3:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038dff0)

// FUNCTION: MAIN 0x18038e300
extern "C" __declspec(safebuffers) void FUN_18038e300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  r9 = M64((rcx + 0xe80));
  rbx = rcx;
  rax = (u32)(M32((r9)));
  rdx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rdx + r9 + 0x8));
  rdx = M64((rdx + r9 + 0x10));
  r8 = r8 + r9;
  rdx = rdx + r9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038e3ed;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  rcx = (rbx + 0x10a0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xf80)) = (u32)((u32)0x41400000u);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xcu);
  M16((rsp + 0x40)) = (u16)((u16)rdi);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x38)) = (u16)((u16)rdi);
  rdx = rbx;
  rax = (u32)((rdi + 0x1));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M8((rsp + 0x20)) = (u8)((u8)0xcu);
  M64((rbx + 0xf84)) = (u64)((u64)0x41400000ull);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rbx + 0x1074);
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x20u);
  xmm2 = xmm1;
  r9 = (u32)((u32)0x80808080u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x1070)) = (u32)((u32)rdi);
  M8((rbx + 0xd77)) = (u8)((u8)0xf6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x60));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18038e3ed:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038e300)

// FUNCTION: MAIN 0x18038e400
extern "C" __declspec(safebuffers) void FUN_18038e400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffeffu);
  rbx = rcx;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038e6b3;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x100u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038e6b3;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038e5e7;
  { u8 a_ = M8((rcx + 0xe58)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038e46b;
  { u8 a_ = M8((rcx + 0x1070)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038e46b;
  M32((rcx + 0xe34)) = (u32)((u32)0x101u);
L_18038e46b:;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18038e48a;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038e4ac;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038e4ac;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038e4ac;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038e4ac;
L_18038e48a:;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038e4a4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038e4ac;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038e8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038e4ac;
L_18038e4a4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038e720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038e4ac:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038e5e7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804643b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038e4d0;
  M32((rbx + 0x1070)) = (u32)(M32((rbx + 0x1070)) & (u32)0xfffffffeu);
L_18038e4d0:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (rsp + 0x40);
  rcx = rbx;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18038e557;
  if (zf) goto L_18038e57a;
L_18038e557:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_18038e57a:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038e5a6;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a168)));
  goto L_18038e5cb;
L_18038e5a6:;
  { u8 a_ = M8((rbx + 0xe30)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038e5d3;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
L_18038e5cb:;
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
L_18038e5d3:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038e5e7:;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038e6b3;
  rax = M64((rbx + 0xa8));
  rdx = (rbx + 0x50);
  rcx = (u32)(M32((rax)));
  M32((rbx + 0x80)) = (u32)((u32)rcx);
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax + 0x4)));
  M32((rbx + 0x84)) = (u32)((u32)rcx);
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax + 0x8)));
  M32((rbx + 0x88)) = (u32)((u32)rcx);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r9 = (rbx + 0xfe0);
  xmm2 = _mm_load_ss(MF((rbx + 0xe50)));
  rcx = (rbx + 0x1074);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x60);
  xmm0 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rsp + 0x90)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  _mm_store_ss(MF((rsp + 0x98)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038e6b3:;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038e400)

// FUNCTION: MAIN 0x18038ede0
extern "C" __declspec(safebuffers) void FUN_18038ede0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  r9 = M64((rcx + 0xe80));
  rbx = rcx;
  rax = (u32)(M32((r9)));
  rdx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rdx + r9 + 0x8));
  rdx = M64((rdx + r9 + 0x10));
  r8 = r8 + r9;
  rdx = rdx + r9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038eecd;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  rcx = (rbx + 0x10a0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xf80)) = (u32)((u32)0x41400000u);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xcu);
  M16((rsp + 0x40)) = (u16)((u16)rdi);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x38)) = (u16)((u16)rdi);
  rdx = rbx;
  rax = (u32)((rdi + 0x1));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M8((rsp + 0x20)) = (u8)((u8)0xcu);
  M64((rbx + 0xf84)) = (u64)((u64)0x41400000ull);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rbx + 0x1074);
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x60u);
  xmm2 = xmm1;
  r9 = (u32)((u32)0x80808080u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x1070)) = (u32)((u32)rdi);
  M8((rbx + 0xd77)) = (u8)((u8)0xf6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x60));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18038eecd:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038ede0)

// FUNCTION: MAIN 0x18038eee0
extern "C" __declspec(safebuffers) void FUN_18038eee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffeffu);
  rbx = rcx;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038f1cd;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x100u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038f1cd;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038f101;
  { u8 a_ = M8((rcx + 0xe58)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038ef4b;
  { u8 a_ = M8((rcx + 0x1070)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038ef4b;
  M32((rcx + 0xe34)) = (u32)((u32)0x101u);
L_18038ef4b:;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18038ef6a;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038ef8c;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038ef8c;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038ef8c;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038ef8c;
L_18038ef6a:;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18038ef84;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038ef8c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038f400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18038ef8c;
L_18038ef84:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18038f240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038ef8c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038f101;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804643b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038efb2;
  M32((rbx + 0x1070)) = (u32)(M32((rbx + 0x1070)) & (u32)0xfffffffeu);
  goto L_18038efd2;
L_18038efb2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
L_18038efd2:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (rsp + 0x40);
  rcx = rbx;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm1 = _mm_mul_ss(xmm1, F6LPowA(ext::DAT_1806800dc));  // F6: per-tick vertical speed (0xe54), decay per 30 Hz frame
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; pf = c_ == 3; }
  _mm_store_ss(MF((rbx + 0xe54)), xmm1);
  if (pf) goto L_18038f071;
  if (zf) goto L_18038f094;
L_18038f071:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_18038f094:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038f0c0;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a160)));
  goto L_18038f0e5;
L_18038f0c0:;
  { u8 a_ = M8((rbx + 0xe30)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038f0ed;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
L_18038f0e5:;
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
L_18038f0ed:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038f101:;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038f1cd;
  rax = M64((rbx + 0xa8));
  rdx = (rbx + 0x50);
  rcx = (u32)(M32((rax)));
  M32((rbx + 0x80)) = (u32)((u32)rcx);
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax + 0x4)));
  M32((rbx + 0x84)) = (u32)((u32)rcx);
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax + 0x8)));
  M32((rbx + 0x88)) = (u32)((u32)rcx);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r9 = (rbx + 0xfe0);
  xmm2 = _mm_load_ss(MF((rbx + 0xe50)));
  rcx = (rbx + 0x1074);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x60);
  xmm0 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rsp + 0x90)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  _mm_store_ss(MF((rsp + 0x98)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038f1cd:;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038eee0)

// FUNCTION: MAIN 0x18038fc40
extern "C" __declspec(safebuffers) void FUN_18038fc40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((u32)0x3e8u);
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M16((rcx + 0xd72)) = (u16)((u16)rax);
  rbx = rcx;
  rax = (u32)(M32((rcx + 0xe38)));
  rax = (u32)((u8)rax);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41200000u);
  M8((rcx + 0x1115)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18038fd03;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = rcx + (u64)0x1100ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r9 = (u32)((u32)0x80808080u);
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x1098);
  rax = rax + (u64)0x50ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe38)));
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18038fcfe;
  M32((rbx + 0xd2c)) = (u32)((u32)rdi);
L_18038fcfe:;
  rdi = M64((rsp + 0x50));
L_18038fd03:;
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038fd27;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rcx = (rbx + 0x1098);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038fd27:;
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = rbx;
  if (cf) goto L_18038fd40;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  goto L_18038fd58;
L_18038fd40:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800u);
L_18038fd58:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x64bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18038fd94;
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18038fd94;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x6));
  rcx = (u32)((rdx + 0x57));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18038fd94:;
  rax = (u32)(M8((rbx + 0xe38)));
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  M8((rbx + 0xe34)) = (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18038fc40)
