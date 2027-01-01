#include "auto/lift.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180173ddc[]; extern u8 DAT_180173e00[]; extern u8 DAT_180173e28[]; extern u8 DAT_18017b818[]; extern u8 DAT_18017b83c[]; extern u8 DAT_18017b860[]; extern u8 DAT_18017b884[]; extern u8 DAT_18017b90c[]; extern u8 DAT_18017b94c[]; extern u8 DAT_18017b974[]; extern u8 DAT_18017bd70[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_1806711a8[]; extern u8 DAT_1806711c8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671280[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672950[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_180675584[]; extern u8 DAT_180675588[]; extern u8 DAT_1806757f4[]; extern u8 DAT_1806757f8[]; extern u8 DAT_180675988[]; extern u8 DAT_180675a2c[]; extern u8 DAT_180675a3c[]; extern u8 DAT_180675a40[]; extern u8 DAT_180675a50[]; extern u8 DAT_180675a58[]; extern u8 DAT_180675a60[]; extern u8 DAT_180675a68[]; extern u8 DAT_180675a70[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a80[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a94[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675aac[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675ad8[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675ae0[]; extern u8 DAT_180675ae8[]; extern u8 DAT_180675af0[]; extern u8 DAT_180675b04[]; extern u8 DAT_180675b18[]; extern u8 DAT_180675b20[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b30[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675b38[]; extern u8 DAT_180675b50[]; extern u8 DAT_180675b60[]; extern u8 DAT_180675b70[]; extern u8 DAT_180675bb8[]; extern u8 DAT_180675bd0[]; extern u8 DAT_180675be8[]; extern u8 DAT_180675c00[]; extern u8 DAT_180675c18[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675c38[]; extern u8 DAT_180675c3c[]; extern u8 DAT_180675c40[]; extern u8 DAT_180799360[]; extern u8 DAT_180799364[]; extern u8 DAT_180799368[]; extern u8 DAT_1807994f0[]; extern u8 DAT_1807994f4[]; extern u8 DAT_180799770[]; extern u8 DAT_180799780[]; extern u8 DAT_1807997a4[]; extern u8 DAT_1807997b4[]; extern u8 DAT_1807997c4[]; extern u8 DAT_1807997cc[]; extern u8 DAT_1807997d0[]; extern u8 DAT_1807997d8[]; extern u8 DAT_1807997dc[]; extern u8 DAT_1807997e0[]; extern u8 DAT_1807997e8[]; extern u8 DAT_180799830[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807dc050[]; extern u8 DAT_1807e7180[]; extern u8 DAT_1807e7188[]; extern u8 DAT_1807e7190[]; extern u8 DAT_1807e7198[]; extern u8 DAT_1807e71e4[]; extern u8 DAT_1807e71f0[]; extern u8 DAT_1807e7210[]; extern u8 DAT_1807f5210[]; extern u8 DAT_180803210[]; extern u8 DAT_180803220[]; extern u8 DAT_180803230[]; extern u8 DAT_180803234[]; extern u8 DAT_180803650[]; extern u8 DAT_180803654[]; extern u8 DAT_180803658[]; extern u8 DAT_18080365c[]; extern u8 DAT_180803664[]; extern u8 DAT_180803668[]; extern u8 DAT_18080366c[]; extern u8 DAT_180803670[]; extern u8 DAT_18080367c[]; extern u8 DAT_180803688[]; extern u8 DAT_18080369c[]; extern u8 DAT_180803714[]; extern u8 DAT_180803718[]; extern u8 DAT_18080371c[]; extern u8 DAT_180803720[]; extern u8 DAT_180845650[]; extern u8 DAT_180887650[]; extern u8 DAT_180888c50[]; extern u8 DAT_180888c54[]; extern u8 DAT_180888c58[]; extern u8 DAT_180888c5c[]; extern u8 DAT_180888c64[]; extern u8 DAT_180888c68[]; extern u8 DAT_180888cac[]; extern u8 DAT_180888cad[]; extern u8 DAT_180888cae[]; extern u8 DAT_180888ccc[]; extern u8 DAT_180888ccd[]; extern u8 DAT_180888cce[]; extern u8 DAT_180888cec[]; extern u8 DAT_180888d0c[]; extern u8 DAT_180888d0d[]; extern u8 DAT_180888d0e[]; extern u8 DAT_180888d0f[]; extern u8 DAT_180888d2c[]; extern u8 DAT_180888d4c[]; extern u8 DAT_180888dcc[]; extern u8 DAT_180888e0c[]; extern u8 DAT_180888f4c[]; extern u8 DAT_180888fcc[]; extern u8 DAT_1808890cc[]; extern u8 DAT_1808890d0[]; extern u8 DAT_18088914c[]; extern u8 DAT_180889150[]; extern u8 DAT_180889154[]; extern u8 DAT_1808891cc[]; extern u8 DAT_1808891d0[]; extern u8 DAT_1808891d4[]; extern u8 DAT_1808891d8[]; extern u8 DAT_18088924c[]; extern u8 DAT_180889250[]; extern u8 DAT_180889254[]; extern u8 DAT_1808892cc[]; extern u8 DAT_18088930c[]; extern u8 DAT_18088930e[]; extern u8 DAT_180889310[]; extern u8 DAT_180889312[]; extern u8 DAT_18088934c[]; extern u8 DAT_18088938c[]; extern u8 DAT_18088938e[]; extern u8 DAT_180889390[]; extern u8 DAT_180889392[]; extern u8 DAT_1808893cc[]; extern u8 DAT_1808893ce[]; extern u8 DAT_18088940c[]; extern u8 DAT_180889750[]; extern u8 DAT_18088f750[]; extern u8 DAT_18088fdb0[]; extern u8 DAT_18088fe30[]; extern u8 DAT_18088feb0[]; extern u8 DAT_18088ff30[]; extern u8 DAT_18088ffb0[]; extern u8 DAT_1808901b0[]; extern u8 DAT_1808903b0[]; extern u8 DAT_1808904b0[]; extern u8 DAT_1808905b0[]; extern u8 DAT_180890630[]; extern u8 DAT_1808907b0[]; extern u8 DAT_1808908b0[]; extern u8 DAT_180890930[]; extern u8 DAT_180890934[]; extern u8 DAT_180890938[]; extern u8 DAT_180890940[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180892898[]; extern u8 DAT_180892a5c[]; extern u8 DAT_180892a60[]; extern u8 DAT_180892bcc[]; extern u8 DAT_180896c00[]; extern u8 DAT_180896c10[]; extern u8 DAT_180896c40[]; extern u8 DAT_180896c50[]; extern u8 DAT_180897080[]; extern u8 DAT_180897084[]; extern u8 DAT_180897088[]; extern u8 DAT_180897210[]; extern u8 DAT_180897218[]; extern u8 DAT_180897220[]; extern u8 DAT_180897228[]; extern u8 DAT_180897230[]; extern u8 DAT_180897238[]; extern u8 DAT_180897240[]; extern u8 DAT_180897248[]; extern u8 DAT_180897250[]; extern u8 DAT_180897258[]; extern u8 DAT_180897278[]; extern u8 DAT_1809a8ac0[]; extern u8 DAT_1809c8b70[]; extern u8 DAT_1809c8b74[]; extern u8 DAT_1809c8b7c[]; extern u8 DAT_1809c8b80[]; extern u8 DAT_1809c8b84[]; extern u8 DAT_1809c8b8c[]; extern u8 DAT_1809c8ba0[]; extern u8 DAT_1809c8ba4[]; extern u8 DAT_1809c8bac[]; extern u8 DAT_1809c8bb0[]; extern u8 DAT_1809c8bb4[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b662e0[]; extern u8 DAT_180b66320[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac64[]; extern u8 DAT_180b6ac74[]; extern u8 DAT_180b6ac94[]; extern u8 DAT_180b6aca4[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6acbc[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6b14c[]; extern u8 DAT_180b6b150[]; extern u8 DAT_180b6b15c[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2c4[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180165070(); void FUN_1801652e0(); void FUN_1801657e0(); void FUN_180165a30(); void FUN_1801663e0(); void FUN_180167640(); void FUN_1801678c0(); void FUN_180169260(); void FUN_1801694a0(); void FUN_180169570(); void FUN_180169770(); void FUN_1801697b0(); void FUN_1801699a0(); void FUN_180169b00(); void FUN_18016a8d0(); void FUN_18016ad60(); void FUN_18016ae80(); void FUN_18016b6c0(); void FUN_18016b9f0(); void FUN_18016bda0(); void FUN_18016bfb0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_180170910(); void FUN_1801709f0(); void FUN_180170d00(); void FUN_180170fd0(); void FUN_18017b9a0(); void FUN_18017c320(); void FUN_18017c380(); void FUN_18017c540(); void FUN_18017c6b0(); void FUN_18017dc90(); void FUN_18017e000(); void FUN_18017e160(); void FUN_18017e2d0(); void FUN_18017e510(); void FUN_18017ea30(); void FUN_18017ecc0(); void FUN_18017ede0(); void FUN_18017f0b0(); void FUN_18017f430(); void FUN_18017f880(); void FUN_18017f990(); void FUN_18017fd30(); void FUN_180181030(); void FUN_180188420(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180198cd0(); void FUN_18019cde0(); void FUN_18019d0f0(); void FUN_18019db00(); void FUN_1801af5a0(); void FUN_1801bd240(); void FUN_1801bd590(); void FUN_1801be040(); void FUN_18023b5d0(); void FUN_18023b5f0(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1802fea50(); void FUN_1803ccc40(); void FUN_1803cea70(); void FUN_1803cf030(); void FUN_1803e98c0(); void FUN_1803eb940(); void FUN_18043abe0(); void FUN_18044a160(); void FUN_18044e470(); void FUN_18044f210(); void FUN_18045b640(); void FUN_1804638b0(); void FUN_180466240(); void FUN_18046d570(); void FUN_18046f220(); void FUN_180475590(); void FUN_1804af380(); void FUN_1804afcd0(); void FUN_1805a1b70(); void FUN_1805a1c70(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d6f4(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d784(); }

// FUNCTION: MAIN 0x180170da0
extern "C" __declspec(safebuffers) void FUN_180170da0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rdx;
  rbx = rcx;
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66370;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_storeu_ps(MF((u64)ext::DAT_180896c00), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx)));
  rbx = M64((rsp + 0x60));
  _mm_storeu_ps(MF((u64)ext::DAT_180896c40), xmm0);
  _mm_storeu_ps(MF((u64)ext::DAT_180896c10), xmm1);
  xmm1 = _mm_loadu_ps(MF((rdi)));
  _mm_storeu_ps(MF((u64)ext::DAT_180896c50), xmm1);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180170da0)

// FUNCTION: MAIN 0x180170e50
extern "C" __declspec(safebuffers) void FUN_180170e50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rsi = r8;
  rbx = rdx;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180799780;
  rdx = rbx;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_storeu_ps(MF((rdi)), xmm0);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180799780));
  _mm_storeu_ps(MF((rdi + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx)));
  _mm_storeu_ps(MF((rdi + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rsi)));
  _mm_storeu_ps(MF((rdi + 0x30)), xmm1);
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180170e50)

// FUNCTION: MAIN 0x180170fd0
extern "C" __declspec(safebuffers) void FUN_180170fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, rdx = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = (u32)r8, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rbx = (u32)((u32)r9);
  if ((sf != of)) goto L_180170fed;
  rax = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180170fed:;
  rax = (s64)(s32)(u32)r8;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (u64)ext::DAT_180888c50;
  M64((rsp + 0x38)) = (u64)(rdi);
  rdi = (rsi + rax * 2);
  rax = (u32)((s32)(s16)M16((rsi + rax * 2 + 0x1bc)));
  rcx = (u32)((s32)(s16)M16((rdi + 0x17c)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180171031;
  rsi = M64((rsp + 0x30));
  rax = (u32)((u32)0x1u);
  rdi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180171031:;
  rax = (u32)((rcx + r9));
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_180889750;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0x17c)));
  rdi = M64((rsp + 0x38));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)(M8((rsp + 0x50)));
  M8((rcx + rsi + 0x6b00)) = (u8)((u8)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180170fd0)

// FUNCTION: MAIN 0x180171140
extern "C" __declspec(safebuffers) void FUN_180171140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x150ull;
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax - 0x20)) = (u64)(r14);
  r14 = rcx;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (r14 + 0xc40);
  rdx = (u64)ext::DAT_180b661e0;
  M32((r14 + 0x830)) = (u32)((u32)rsi);
  M32((r14 + 0x118)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r14 + 0x1ec0)) = (u64)(rsi);
  M64((r14 + 0x1eb8)) = (u64)(rsi);
  M64((r14 + 0x68)) = (u64)(rsi);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)rsi);
  if (zf) goto L_180171590;
  M64((r14 + 0x60)) = (u64)(rsi);
  rax = M64((u64)ext::DAT_180b205c0);
  M32((u64)ext::DAT_1807e71f0) = (u32)((u32)rsi);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180171590;
  rdx = (u32)(M32((u64)ext::DAT_180888c58));
  rcx = (u32)((u32)rsi);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180171590;
  rax = (u64)ext::DAT_1808893cc;
L_1801711f0:;
  { u16 a_ = M16((rax)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180171205;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801711f0;
  goto L_180171590;
L_180171205:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)rsi);
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180171590;
  rax = (u32)(M32((u64)ext::DAT_18088fdb0));
  rdx = (u64)ext::DAT_18088ffb0;
  M64((rsp + 0x168)) = (u64)(rbx);
  rcx = (r14 + 0x1f30);
  M64((rsp + 0x148)) = (u64)(rdi);
  M64((rsp + 0x140)) = (u64)(r12);
  M64((rsp + 0x130)) = (u64)(r15);
  M32((r14 + 0x1ea8)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808903b0);
  rdx = (u64)ext::DAT_1808901b0;
  M64((r14 + 0x1eb8)) = (u64)(rax);
  rcx = (r14 + 0x1f40);
  rax = (u32)(M32((u64)ext::DAT_18088fe30));
  M32((r14 + 0x1eac)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808904b0);
  M64((r14 + 0x1ec0)) = (u64)(rax);
  rax = M64((r14 + 0x1eb8));
  M64((r14 + 0x1e98)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801712b0;
  rax = M64((rax + 0x20));
  M64((r14 + 0x1e88)) = (u64)(rax);
L_1801712b0:;
  rax = M64((r14 + 0x1ec0));
  M64((r14 + 0x1ea0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801712ce;
  rax = M64((rax + 0x20));
  M64((r14 + 0x1e90)) = (u64)(rax);
L_1801712ce:;
  r8 = (r14 + 0x1f40);
  rdx = (rbp - 0x80);
  rcx = (r14 + 0x1f30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  rdi = (r14 + 0x1ec8);
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  M32((rsp + 0x68)) = (u32)((u32)0x41280000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (r14 + 0x1f50);
  M64((rsp + 0x50)) = (u64)(rsi);
  r8 = (rbp + 0x60);
  M32((rsp + 0x48)) = (u32)((u32)0x1u);
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(rsi);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (r14 + 0x1f30);
  M32((r14 + 0x1eb0)) = (u32)((u32)rax);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (r14 + 0x1f20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888d4c), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r15 = M64((rsp + 0x130));
  rdi = M64((rsp + 0x148));
  if ((!zf & (sf == of))) goto L_180171580;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180171580;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180171580;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (r14 + 0x1f50);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  M32((rsp + 0x68)) = (u32)((u32)0x41280000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (r14 + 0x1f20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675584));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180171580;
  { u32 a_ = M32((r14 + 0xd20)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180171580;
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rbp - 0x74)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x74)));
  r8 = (rsp + 0x70);
  xmm0 = _mm_load_ss(MF((rbp - 0x80)));
  rdx = (rbp - 0x10);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp - 0x50))));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp - 0x3c))));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x7c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x1du);
  rdx = (rsp + 0x70);
  rcx = M64((r14 + 0xd28));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180171580:;
  rbx = M64((rsp + 0x168));
  r12 = M64((rsp + 0x140));
L_180171590:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  rax = ((u64)&__ImageBase);
  r14 = M64((rsp + 0x138));
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
  M32((u64)ext::DAT_180799360) = (u32)((u32)0x43800000u);
  M32((u64)ext::DAT_180799364) = (u32)((u32)0x43600000u);
  M32((u64)ext::DAT_1807e71e4) = (u32)((u32)rsi);
L_1801715d0:;
  M16((rsi + rax + 0x803650 + ((u64)ext::DAT_180803650 - (u64)&__ImageBase - 0x803650))) = (u16)((u16)0x0u);
  M16((rsi + rax + 0x845650 + ((u64)ext::DAT_180845650 - (u64)&__ImageBase - 0x845650))) = (u16)((u16)0x0u);
  rsi = rsi + (u64)0xb0ull;
  { u64 a_ = rsi, b_ = (u64)0x42000ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801715d0;
  rsi = M64((rsp + 0x170));
  rax = (u64)ext::DAT_180887650;
  rcx = (u64)ext::DAT_180888c50;
L_180171610:;
  M16((rax)) = (u16)((u16)0x0u);
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180171610;
  rsp = rsp + (u64)0x150ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180171140)

// FUNCTION: MAIN 0x180171630
extern "C" __declspec(safebuffers) void FUN_180171630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0xa8ull;
  M64((rax + 0x18)) = (u64)(rbp);
  rbp = rcx;
  rcx = (rax - 0x48);
  M64((rax - 0x18)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rcx = (rbp + 0xc40);
  rdx = (u64)ext::DAT_180b661e0;
  M32((rbp + 0x830)) = (u32)((u32)r14);
  M32((rbp + 0x118)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x68)) = (u64)(r14);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r14);
  if (zf) goto L_180171892;
  M64((rbp + 0x60)) = (u64)(r14);
  rcx = (u32)((u32)r14);
  rdx = (u32)(M32((u64)ext::DAT_180888c58));
  M32((u64)ext::DAT_1807e71f0) = (u32)((u32)r14);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180171892;
  rax = (u64)ext::DAT_1808893cc;
L_1801716c0:;
  { u16 a_ = M16((rax)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801716d5;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801716c0;
  goto L_180171892;
L_1801716d5:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r14);
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180171892;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rsp + 0x70);
  M64((rsp + 0xb8)) = (u64)(rbx);
  M64((rsp + 0xa0)) = (u64)(rsi);
  rsi = (rbp + 0x1eb8);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a80));
  M64((rsp + 0x98)) = (u64)(rdi);
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  M64((rbp + 0x1ec0)) = (u64)(r14);
  M64((rsi)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (rbp + 0x1f30);
  M64((rsp + 0x50)) = (u64)(r14);
  r8 = (rsp + 0xb0);
  M32((rsp + 0x48)) = (u32)((u32)0x1u);
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(r14);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbp + 0x70)) | openkami::CheatBrushExtra();
  xmm2 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180675ad8));
  rdi = M64((rsp + 0x98));
  rsi = M64((rsp + 0xa0));
  rbx = M64((rsp + 0xb8));
  M32((rbp + 0x1ea8)) = (u32)((u32)rax);
  rdx = (u32)(M8((u64)ext::DAT_180888d0c));
  rcx = (u32)(M8((u64)ext::DAT_180888ccd));
  rax = (u32)(M8((u64)ext::DAT_180888cad));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  { u32 a_ = (u32)r8, b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_180171838;
  xmm0 = DP(_mm_cvtps_pd(xmm3));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180171838;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180171838;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891d0));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180171838;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180171838;
  { u8 a_ = (u8)rdx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180171838;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x14u);
  goto L_180171870;
L_180171838:;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180171865;
  xmm0 = DP(_mm_cvtps_pd(xmm3));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180171865;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180171865;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180171865;
  { u8 a_ = (u8)rdx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180171865;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x14u);
  goto L_180171870;
L_180171865:;
  { u32 a_ = M32((u64)ext::DAT_180888c50), b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017188a;
L_180171870:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180171870;
L_18017188a:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
L_180171892:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  rax = ((u64)&__ImageBase);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  rbp = M64((rsp + 0xc0));
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm1);
  M32((u64)ext::DAT_1807e71e4) = (u32)((u32)r14);
L_1801718e0:;
  M16((r14 + rax + 0x803650 + ((u64)ext::DAT_180803650 - (u64)&__ImageBase - 0x803650))) = (u16)((u16)0x0u);
  M16((r14 + rax + 0x845650 + ((u64)ext::DAT_180845650 - (u64)&__ImageBase - 0x845650))) = (u16)((u16)0x0u);
  r14 = r14 + (u64)0xb0ull;
  { u64 a_ = r14, b_ = (u64)0x42000ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801718e0;
  r14 = M64((rsp + 0x90));
  rax = (u64)ext::DAT_180887650;
  rcx = (u64)ext::DAT_180888c50;
L_180171920:;
  M16((rax)) = (u16)((u16)0x0u);
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180171920;
  rsp = rsp + (u64)0xa8ull;
  LIFT_RET
}
LIFT_STUB(FUN_180171630)

// FUNCTION: MAIN 0x180171940
extern "C" __declspec(safebuffers) void FUN_180171940_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0xc8ull;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax - 0x8)) = (u64)(rbp);
  rbp = rcx;
  rcx = (rax - 0x68);
  M64((rax - 0x30)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rcx = (rbp + 0xc40);
  rdx = (u64)ext::DAT_180b661e0;
  M32((rbp + 0x830)) = (u32)((u32)r14);
  M32((rbp + 0x118)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x68)) = (u64)(r14);
  rbx = ((u64)&__ImageBase);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r14);
  if (zf) goto L_180171c3d;
  M64((rbp + 0x60)) = (u64)(r14);
  M32((u64)ext::DAT_1807e71f0) = (u32)((u32)r14);
  { u32 a_ = M32((rbp + 0xc84)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180171a5a;
  { u32 a_ = M32((u64)ext::DAT_180803234), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180b4dff0;
  if (zf) goto L_180171a14;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r14 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x21u);
  M64((rbp + 0x68)) = (u64)((u64)0x3cull);
  M32((rbp + 0x120)) = (u32)((u32)0x16u);
  M32((rbp + 0x124)) = (u32)((u32)0xau);
  M64((rbp + 0x9a4)) = (u64)(r14);
  M32((rbp + 0x9a0)) = (u32)((u32)r14);
  goto L_180171c3d;
L_180171a14:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x22u);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbp + 0x68)) = (u64)((u64)0x3cull);
  r8 = (u32)((rax + 0x17));
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M32((u64)ext::DAT_1807e71f0) = (u32)((u32)0x1u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180171c3d;
L_180171a5a:;
  rdx = (u32)(M32((u64)ext::DAT_180888c58));
  rcx = (u32)((u32)r14);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r14);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180171c3d;
  rax = (u64)ext::DAT_1808893cc;
L_180171a80:;
  { u16 a_ = M16((rax)), b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180171a95;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180171a80;
  goto L_180171c3d;
L_180171a95:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x38u);
  M32((rbp + 0x120)) = (u32)((u32)0x1du);
  M32((rbp + 0x124)) = (u32)((u32)0xau);
  M64((rbp + 0xa14)) = (u64)(r14);
  M32((rbp + 0xa10)) = (u32)((u32)r14);
  rax = (u32)(M32((u64)ext::DAT_180888c58));
  M32((rbp + 0x2098)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180888c58));
  M64((rsp + 0x90)) = (u64)(r15);
  r15 = (u32)((u32)r14);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180171c35;
  M64((rsp + 0xa8)) = (u64)(r12);
  r12 = (rbp + 0x1f98);
  M64((rsp + 0xa0)) = (u64)(r13);
  r13 = (u64)ext::DAT_180888e0c;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  M64((rsp + 0xb8)) = (u64)(rsi);
  M64((rsp + 0xb0)) = (u64)(rdi);
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180171b7c;
L_180171b29:;
  rdx = (u32)((s32)(s16)M16((r13 - 0x40)));
  rcx = (u32)((s32)(s16)M16((r13)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180171ce8;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180171b7c;
  rax = (s64)(s16)(u16)rdx;
  rcx = rax * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rcx + rbx + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rbx + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rbx + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
L_180171b7c:;
  rsi = (rbp + 0x1eb8);
  rdx = (rsp + 0x60);
  M64((rsi)) = (u64)(r14);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  r9 = (rbp + 0x1f30);
  M32((rsp + 0x48)) = (u32)((u32)0x1u);
  r8 = (rsp + 0xd8);
  M64((rsp + 0x40)) = (u64)(r14);
  rcx = rax;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x1ea8)) = (u32)((u32)rax);
  rbx = ((u64)&__ImageBase);
  rax = M64((rsi));
  M64((r12)) = (u64)(rax);
L_180171bf3:;
  rax = (u32)(M32((u64)ext::DAT_180888c58));
  r15 = (u32)((u32)r15 + 1);
  r12 = r12 + (u64)0x8ull;
  r13 = r13 + (u64)0x2ull;
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180171b29;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  r13 = M64((rsp + 0xa0));
  r12 = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xb0));
  rsi = M64((rsp + 0xb8));
L_180171c35:;
  r15 = M64((rsp + 0x90));
L_180171c3d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  rbp = M64((rsp + 0xc0));
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm1);
  M32((u64)ext::DAT_1807e71e4) = (u32)((u32)r14);
L_180171c80:;
  M16((r14 + rbx + 0x803650 + ((u64)ext::DAT_180803650 - (u64)&__ImageBase - 0x803650))) = (u16)((u16)0x0u);
  M16((r14 + rbx + 0x845650 + ((u64)ext::DAT_180845650 - (u64)&__ImageBase - 0x845650))) = (u16)((u16)0x0u);
  r14 = r14 + (u64)0xb0ull;
  { u64 a_ = r14, b_ = (u64)0x42000ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180171c80;
  r14 = M64((rsp + 0x98));
  rax = (u64)ext::DAT_180887650;
  rbx = M64((rsp + 0xe0));
  rcx = (u64)ext::DAT_180888c50;
L_180171cd0:;
  M16((rax)) = (u16)((u16)0x0u);
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180171cd0;
  rsp = rsp + (u64)0xc8ull;
  LIFT_RET
L_180171ce8:;
  M64((r12)) = (u64)(r14);
  goto L_180171bf3;
}
LIFT_STUB(FUN_180171940)

// FUNCTION: MAIN 0x180171d00
extern "C" __declspec(safebuffers) void FUN_180171d00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[2704];
  u64 rsp = (u64)frame + 2456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x848);
  rsp = rsp - (u64)0x940ull;
  M64((rax - 0x10)) = (u64)(rbx);
  M64((rax - 0x18)) = (u64)(rsi);
  M64((rax - 0x20)) = (u64)(rdi);
  M64((rax - 0x28)) = (u64)(r12);
  M64((rax - 0x30)) = (u64)(r13);
  M64((rax - 0x38)) = (u64)(r14);
  r14 = rcx;
  M64((rax - 0x40)) = (u64)(r15);
  rcx = (rbp - 0x80);
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  _mm_storeu_ps(MF((rax - 0x98)), xmm10);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (r14 + 0xc40);
  rdx = (u64)ext::DAT_180b661e0;
  M32((r14 + 0x830)) = (u32)((u32)rsi);
  M32((r14 + 0x118)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  r12 = (r14 + 0x1eb8);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  rbx = ((u64)&__ImageBase);
  M64((r12)) = (u64)(rsi);
  rdi = (u32)((rsi + 0x1));
  M64((r14 + 0x1ec0)) = (u64)(rsi);
  r15 = r15 | (u64)0xffffffffffffffffull;
  M64((r14 + 0x68)) = (u64)(rsi);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)rsi);
  if (zf) goto L_1801726e8;
  M64((r14 + 0x60)) = (u64)(rsi);
  rax = M64((u64)ext::DAT_180b205c0);
  M32((u64)ext::DAT_1807e71f0) = (u32)((u32)rsi);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180173ceb;
  rcx = (u32)(M32((u64)ext::DAT_180888c58));
  r8 = (u32)((u32)rdi);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801726b2;
  rdx = (u64)ext::DAT_1808893cc;
  r9 = (u32)((u32)rcx);
L_180171e10:;
  rax = (u32)(M16((rdx)));
  rcx = (u32)((u32)rsi);
  rdx = rdx + (u64)0x2ull;
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rcx = (u32)((cf | zf) ? (u32)r8 : (u32)rcx);
  r8 = (u32)((u32)rcx);
  { u64 a_ = r9, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180171e10;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801726b2;
  rcx = (u32)(M32((u64)ext::DAT_180888c58));
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180171f82;
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801726e8;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rbp - 0x80);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp + 0x4e0);
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a80));
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  M64((r14 + 0x1ec0)) = (u64)(rsi);
  M64((r12)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (r14 + 0x1f30);
  M64((rsp + 0x50)) = (u64)(rsi);
  r8 = (rbp + 0x850);
  M32((rsp + 0x48)) = (u32)((u32)rdi);
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(rsi);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180675ad8));
  M32((r14 + 0x1ea8)) = (u32)((u32)rax);
  rax = M64((r14 + 0x70)) | openkami::CheatBrushExtra();
  rcx = (u32)(M8((u64)ext::DAT_180888d0c));
  r8 = (u32)(M8((u64)ext::DAT_180888ccd));
  rdx = (u32)(M8((u64)ext::DAT_180888cad));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  { u32 a_ = (u32)rax, b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180171f5e;
  xmm0 = DP(_mm_cvtps_pd(xmm3));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180171f5e;
  { u8 a_ = (u8)rcx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180171f5e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891d0));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180171f5e;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180171f5e;
  { u8 a_ = (u8)rdi, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180171f5e;
L_180171f48:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x14u);
L_180171f52:;
  rbx = ((u64)&__ImageBase);
  goto L_1801726e8;
L_180171f5e:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180171f52;
  xmm0 = DP(_mm_cvtps_pd(xmm3));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180171f52;
  { u8 a_ = (u8)rcx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180171f52;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180171f52;
  { u8 a_ = (u8)rdi, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180171f52;
  goto L_180171f48;
L_180171f82:;
  rax = (u32)(M32((u64)ext::DAT_18088fdb0));
  rdx = (u64)ext::DAT_18088ffb0;
  M32((r14 + 0x1ea8)) = (u32)((u32)rax);
  rcx = (r14 + 0x1f30);
  rax = (u32)(M32((u64)ext::DAT_18088feb0));
  M32((rbp + 0x850)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808903b0);
  rdx = (u64)ext::DAT_1808901b0;
  M64((r12)) = (u64)(rax);
  rcx = (r14 + 0x1f40);
  rax = (u32)(M32((u64)ext::DAT_18088fe30));
  M32((r14 + 0x1eac)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_18088ff30));
  M32((rbp + 0x860)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808904b0);
  M64((r14 + 0x1ec0)) = (u64)(rax);
  rax = M64((r12));
  M64((r14 + 0x1e98)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172010;
  rax = M64((rax + 0x20));
  M64((r14 + 0x1e88)) = (u64)(rax);
L_180172010:;
  rax = M64((r14 + 0x1ec0));
  M64((r14 + 0x1ea0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017202e;
  rax = M64((rax + 0x20));
  M64((r14 + 0x1e90)) = (u64)(rax);
L_18017202e:;
  r8 = (r14 + 0x1f40);
  _mm_storeu_ps(MF((rsp + 0x8c0)), xmm9);
  rdx = (rbp + 0x3b0);
  rcx = (r14 + 0x1f30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x3b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rbp - 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp + 0x550);
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  r15 = (r14 + 0x1ec8);
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  r13 = (r14 + 0x1f50);
  M32((rbp - 0x38)) = (u32)((u32)0x41280000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r8 = (rbp + 0x858);
  M64((rsp + 0x50)) = (u64)(rsi);
  rcx = rax;
  M32((rsp + 0x48)) = (u32)((u32)rdi);
  r9 = r13;
  M64((rsp + 0x40)) = (u64)(rsi);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (r14 + 0x1f30);
  M32((r14 + 0x1eb0)) = (u32)((u32)rax);
  rcx = (rbp + 0x560);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (r14 + 0x1f20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888d4c), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017263e;
  { u8 a_ = (u8)(M8((r14 + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675ad8));
  if (zf) goto L_18017223b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  r8 = (u32)(M16((u64)ext::DAT_18088940c));
  r9 = (u32)(M16((u64)ext::DAT_1808893cc));
  r11 = (u32)(M16((u64)ext::DAT_18088938c));
  r10 = (u32)(M16((u64)ext::DAT_18088930c));
  rdx = (u32)(M8((u64)ext::DAT_180888cac));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801721ff;
  { u8 a_ = (u8)rdx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801721b7;
  rax = (u32)((u16)r8);
  rcx = (u32)((rax + rax * 2));
  rax = (u32)((u16)r9);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801721b7;
  rax = (u32)((u32)0xc00fu);
  { u16 a_ = (u16)rax, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801721b7;
  rax = (u32)((u32)0xe007u);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801721b7;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x5u);
  goto L_1801726d4;
L_1801721b7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801721ff;
  { u8 a_ = (u8)rdx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801721ff;
  rax = (u32)((u16)r8);
  rcx = (u32)((rax + rax * 2));
  rax = (u32)((u16)r9);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801721ff;
  rax = (u32)((u32)0x3f0u);
  { u16 a_ = (u16)rax, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801721ff;
  rax = (u32)((u32)0x7e0u);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801721ff;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x6u);
  M32((r14 + 0x830)) = (u32)((u32)rdi);
  goto L_1801726d4;
L_1801721ff:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017222f;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017222f;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017222f;
L_180172215:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x4u);
  M32((r14 + 0x830)) = (u32)((u32)0x2u);
  goto L_1801726d4;
L_18017222f:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180172215;
L_18017223b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801723b7;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801723b7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rbp - 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp + 0x570);
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  M32((rbp - 0x38)) = (u32)((u32)0x41280000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rsi);
  r8 = (rbp + 0x858);
  rcx = rax;
  r9 = r13;
  rax = (u32)((u32)rdi);
  rdx = rbx;
  M32((rsp + 0x48)) = (u32)((u32)rax);
  M64((rsp + 0x40)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  M32((rsp + 0x28)) = (u32)((u32)0x800u);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  rcx = (rbp + 0x580);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rsi);
  r8 = (rbp + 0x858);
  M32((rsp + 0x48)) = (u32)((u32)rdi);
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(rsi);
  r9 = r13;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  M32((rsp + 0x28)) = (u32)((u32)0x800u);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r13;
  M32((r14 + 0x1eb0)) = (u32)((u32)rax);
  rcx = (rbp + 0x590);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (r14 + 0x1f20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp + 0x858)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172382;
  { u64 a_ = M64((r15)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180172382;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x32u);
  rax = M64((r15));
  rcx = M64((rax + 0x20));
  M64((r14 + 0x1e88)) = (u64)(rcx);
  goto L_1801726d4;
L_180172382:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18046f220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801723b7;
  { u8 a_ = (u8)(M8((r14 + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801723b7;
  rax = M64((r15));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801723b7;
  { u8 a_ = M8((rax + 0x40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801723b7;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x1cu);
  goto L_1801726d4;
L_1801723b7:;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp + 0x60);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801723eb;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  goto L_180172400;
L_1801723eb:;
  r9 = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  r9 = (u32)((u32)r9 - (u32)rax);
  r9 = (u32)((u32)r9 + 1);
L_180172400:;
  r9 = (u32)((u32)r9 - 1);
  rdx = (rbp + 0x50);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088924c));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a3c));
  rdx = (u32)(M8((u64)ext::DAT_180888cac));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180172499;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180172499;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088914c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180172499;
  rax = (u32)((u32)0xc003u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172499;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rsi);
  r9 = (u32)((u16)rsi);
  r8 = (rbp + 0x50);
  rdx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172492;
  rax = (u32)(M32((r14 + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801726ca;
L_180172492:;
  rdx = (u32)(M8((u64)ext::DAT_180888cac));
L_180172499:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088924c));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180172508;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180172508;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088914c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180172508;
  rax = (u32)((u32)0x3c0u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172508;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rsi);
  r9 = (u32)((u16)rsi);
  r8 = (rbp + 0x50);
  rdx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172501;
  rax = (u32)(M32((r14 + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801726ca;
L_180172501:;
  rdx = (u32)(M8((u64)ext::DAT_180888cac));
L_180172508:;
  r8 = M64((r14 + 0x70)) | openkami::CheatBrushExtra();
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  { u64 a_ = r8; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180172578;
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180172578;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180172578;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808890cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180172578;
  rax = (u32)((u32)0x3c00u);
  rbx = ((u64)&__ImageBase);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017257f;
  rax = (s64)(s32)M32((u64)ext::DAT_18088fdb0);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017257f;
  rcx = (u32)(M32((rbx + rax * 4 + 0x173ddc + ((u64)ext::DAT_180173ddc - (u64)&__ImageBase - 0x173ddc))));
  rcx = rcx + rbx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x172569: goto L_180172569; case 0x17257f: goto L_18017257f; default: LIFT_TRAP(); return; }
L_180172569:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2eu);
  goto L_1801726db;
L_180172578:;
  rbx = ((u64)&__ImageBase);
L_18017257f:;
  { u8 a_ = (u8)r8, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017263e;
  r8 = (u32)(M16((u64)ext::DAT_18088940c));
  r9 = (u32)(M16((u64)ext::DAT_1808893cc));
  r10 = (u32)(M16((u64)ext::DAT_18088938c));
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017263e;
  { u8 a_ = (u8)rdx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801725f3;
  rax = (u32)((u16)r8);
  rcx = (u32)((rax + rax * 2));
  rax = (u32)((u16)r9);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801725f3;
  rax = (u32)((u32)0xc03fu);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801725f3;
  rax = (u32)((u32)0xfc03u);
  { u16 a_ = (u16)rax, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801725f3;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x5u);
  goto L_1801726db;
L_1801725f3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017263e;
  { u8 a_ = (u8)rdx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017263e;
  rax = (u32)((u16)r8);
  rcx = (u32)((rax + rax * 2));
  rax = (u32)((u16)r9);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18017263e;
  rax = (u32)((u32)0x3fcu);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017263e;
  rax = (u32)((u32)0x3fc0u);
  { u16 a_ = (u16)rax, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017263e;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x6u);
  M32((r14 + 0x830)) = (u32)((u32)rdi);
  goto L_1801726db;
L_18017263e:;
  { u32 a_ = M32((rbp + 0x850)), b_ = (u32)0x86000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172661;
  rax = M64((r12));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172661;
  M32((rax + 0x14)) = (u32)(M32((rax + 0x14)) | (u32)0x20u);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x36u);
L_180172661:;
  { u32 a_ = M32((rbp + 0x860)), b_ = (u32)0x86000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172687;
  rax = M64((r14 + 0x1ec0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172687;
  M32((rax + 0x14)) = (u32)(M32((rax + 0x14)) | (u32)0x20u);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x36u);
L_180172687:;
  { u32 a_ = M32((rbp + 0x858)), b_ = (u32)0x86000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801726d4;
  rax = M64((r15));
  rbx = ((u64)&__ImageBase);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801726db;
  M32((rax + 0x14)) = (u32)(M32((rax + 0x14)) | (u32)0x20u);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x36u);
  goto L_1801726db;
L_1801726b2:;
  rax = (u32)(M32((u64)ext::DAT_180888c58));
  M32((u64)ext::DAT_180888c68) = (u32)((u32)rax);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3u);
  goto L_1801726e8;
L_1801726ca:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2u);
L_1801726d4:;
  rbx = ((u64)&__ImageBase);
L_1801726db:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x8c0)));
  r15 = r15 | (u64)0xffffffffffffffffull;
L_1801726e8:;
  rax = (s64)(s32)M32((u64)ext::DAT_180888c50);
  { u32 a_ = (u32)rax, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180173ceb;
  rax = (u32)(M8((rbx + rax + 0x173e28 + ((u64)ext::DAT_180173e28 - (u64)&__ImageBase - 0x173e28))));
  rcx = (u32)(M32((rbx + rax * 4 + 0x173e00 + ((u64)ext::DAT_180173e00 - (u64)&__ImageBase - 0x173e00))));
  rcx = rcx + rbx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x17270c: goto L_18017270c; case 0x172b33: goto L_180172b33; case 0x172f25: goto L_180172f25; case 0x173094: goto L_180173094; case 0x173641: goto L_180173641; case 0x173685: goto L_180173685; case 0x17377d: goto L_18017377d; case 0x173c74: goto L_180173c74; case 0x173ca1: goto L_180173ca1; case 0x173ceb: goto L_180173ceb; default: LIFT_TRAP(); return; }
L_18017270c:;
  rax = (u32)(M8((u64)ext::DAT_180888c58));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173ceb;
  r13 = (u32)((u8)rax);
  r14 = (u32)((u32)rsi);
  M32((rbp + 0x860)) = (u32)((u32)r13);
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180173ceb;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rdi = (u64)ext::DAT_180888dcc;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r12 = (u64)ext::DAT_180889750;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
L_180172760:;
  { u32 a_ = (u32)r14, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172777;
  r15 = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((s32)(s16)M16((rdi)));
  r15 = (u32)((u32)r15 - (u32)rax);
  r15 = (u32)((u32)r15 + 1);
L_180172777:;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180172857;
  r13 = ((u64)&__ImageBase);
L_180172793:;
  { u32 a_ = (u32)r14, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172845;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172845;
  rax = (u32)((rcx + rbx));
  M32((rbp - 0x8)) = (u32)((u32)0x48bfb2a0u);
  rcx = (s64)(s32)(u32)rax;
  r8 = (rbp - 0x10);
  rax = rcx * (u64)0xb0ull;
  rdx = (rbp + 0x3c0);
  M32((rbp - 0x4)) = (u32)((u32)0x42c80000u);
  rcx = (u64)ext::DAT_180b661e0;
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rbp - 0x10)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rbp - 0xc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r14, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172845;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172845;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rbp + 0x3c0);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  M8((rcx + r13 + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)rsi);
L_180172845:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180172793;
  r13 = (u32)(M32((rbp + 0x860)));
L_180172857:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp + 0x130);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x190);
  _mm_storeu_ps(MF((rbp + 0x160)), xmm0);
  M64((rbp + 0x170)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x178)) = (u32)((u32)rsi);
  M32((rbp + 0x17c)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x180)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  M32((rbp + 0x1a0)) = (u32)((u32)rsi);
  M8((rbp + 0x1a4)) = (u8)((u8)rsi);
  M16((rbp + 0x1a6)) = (u16)((u16)rsi);
  M64((rbp + 0x1a8)) = (u64)(rsi);
  M8((rbp + 0x17f)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017291a;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172afa;
L_18017291a:;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r14, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172978;
  rdx = (u32)((s32)(s16)M16((rdi)));
  rcx = (u32)((s32)(s16)M16((rdi + 0x40)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180172978;
  rax = (s64)(s16)(u16)rdx;
  rcx = rax * (u64)0xb0ull;
  rax = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rcx + rax + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rbp - 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rax + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rbp - 0x2c)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rax + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rbp - 0x28)), xmm0);
L_180172978:;
  rcx = (rbp - 0x60);
  M32((rbp - 0x24)) = (u32)((u32)0x42480000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rbp + 0x5a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp + 0x5e0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x24)));
  r8 = (rbp - 0x60);
  xmm0 = _mm_load_ss(MF((rbp - 0x30)));
  rdx = (rbp + 0x5e0);
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp - 0x58)), xmm1);
  rcx = (rbp - 0x60);
  M32((rbp - 0x54)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp + 0x5a0))));
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x2c)));
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp + 0x5b4))));
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x100);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp + 0x420);
  rcx = (rbp + 0x100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x110);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rbp + 0x430);
  rcx = (rbp + 0x100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x868);
  M64((rsp + 0x30)) = (u64)(rsi);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (rbp + 0x110);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180172afa;
  r15 = r15 | (u64)0xffffffffffffffffull;
  r9 = (rbp + 0x130);
  M64((rsp + 0x28)) = (u64)(r15);
  rdx = (u32)((rax + 0x23));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((rax + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  r8 = (u32)((r15 + 0x59));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180172b1e;
L_180172afa:;
  r15 = r15 | (u64)0xffffffffffffffffull;
  r9 = (rbp + 0x130);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r15 + 0x48));
  rcx = (u32)((rdx - 0x45));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180172b1e:;
  r14 = (u32)((u32)r14 + 1);
  rdi = rdi + (u64)0x2ull;
  { u32 a_ = (u32)r14, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180172760;
  goto L_180173ceb;
L_180172b33:;
  M32((r14 + 0x120)) = (u32)((u32)0xcu);
  M32((r14 + 0x124)) = (u32)((u32)0x78u);
  M64((r14 + 0x904)) = (u64)(rsi);
  M32((r14 + 0x900)) = (u32)((u32)rsi);
  r15 = (u32)(M8((u64)ext::DAT_180888c58));
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173ceb;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r13 = (r14 + 0x1ef8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r12 = (u64)ext::DAT_180889750;
  M64((rbp + 0x860)) = (u64)(r13);
L_180172b90:;
  rcx = (rbp - 0x70);
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 + (u8)0xffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_180888c58));
  rdx = (u32)((u8)r15);
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180172bbe;
  rdi = rdi | (u64)0xffffffffffffffffull;
  goto L_180172bd2;
L_180172bbe:;
  rax = (u32)((s32)(s16)M16((rbx + rdx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rdi = (u32)((s32)(s16)M16((rbx + rdx * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rdi = (u32)((u32)rdi - (u32)rax);
  rdi = (u32)((u32)rdi + 1);
L_180172bd2:;
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172c26;
  r9 = (u32)((s32)(s16)M16((rbx + rdx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rcx = (u32)((s32)(s16)M16((rbx + rdx * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rcx = (u32)((u32)rcx - (u32)r9);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180172c26;
  rax = (s64)(s16)(u16)r9;
  rcx = rax * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rcx + rbx + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rbx + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rbx + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
L_180172c26:;
  rcx = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172c7d;
  rax = (u32)((s32)(s16)M16((rbx + rdx * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rdx = (u32)((s32)(s16)M16((rbx + rdx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rax = (u32)((u32)rax - (u32)rdx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172c7d;
  rax = (u32)((rdx + rcx));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rax + rbx + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rbp - 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rbx + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rbp - 0x1c)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rbx + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rbp - 0x18)), xmm0);
L_180172c7d:;
  M64((r13)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(r13);
  r9 = (u32)((u32)0x1u);
  r8 = (rbp - 0x20);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  r14 = (u32)((u8)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172f17;
  rdx = (rbp + 0x440);
  { u64 v_ = LIFT_CALL(ext::FUN_180167640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rsi);
  xmm6 = _mm_load_ss(MF((rax + 0x8)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180172de0;
  r13 = ((u64)&__ImageBase);
L_180172ce0:;
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180172dcf;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172dcf;
  rax = (u32)((rcx + rbx));
  _mm_store_ss(MF((rbp + 0xc)), xmm6);
  rcx = (s64)(s32)(u32)rax;
  r8 = (rbp);
  rax = rcx * (u64)0xb0ull;
  rdx = (rbp + 0x450);
  rcx = (u64)ext::DAT_180b661e0;
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rbp)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rbp + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rbp + 0x8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180172dcf;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180172dcf;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rbp + 0x120);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  M8((rcx + r13 + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)rsi);
L_180172dcf:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180172ce0;
  r13 = M64((rbp + 0x860));
L_180172de0:;
  xmm0 = _mm_load_ss(MF((rbp - 0x20)));
  r8 = (rbp - 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbp - 0x70))));
  xmm1 = _mm_load_ss(MF((rbp - 0x1c)));
  rdx = (rbp + 0x70);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbp - 0x6c))));
  rcx = (u64)ext::DAT_180b661e0;
  M32((rbp - 0x68)) = (u32)((u32)0x48bfb2a0u);
  M32((rbp - 0x64)) = (u32)((u32)0x42480000u);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  _mm_store_ss(MF((rbp - 0x6c)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp + 0x330);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x340);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x350);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x390);
  _mm_storeu_ps(MF((rbp + 0x360)), xmm0);
  M64((rbp + 0x370)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x378)) = (u32)((u32)rsi);
  M32((rbp + 0x37c)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x380)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x70);
  M32((rbp + 0x3a0)) = (u32)((u32)rsi);
  rcx = (rbp + 0x350);
  M8((rbp + 0x3a4)) = (u8)((u8)rsi);
  M16((rbp + 0x3a6)) = (u16)((u16)rsi);
  M64((rbp + 0x3a8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r14, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180172f10;
  rdx = (rbp + 0x70);
  { u8 a_ = (u8)r14, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180172ef1;
  rcx = (rbp + 0x460);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x2));
  goto L_180172f08;
L_180172ef1:;
  rcx = (rbp + 0x470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x1u);
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rdi);
L_180172f08:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18017f990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180172f10:;
  rbx = ((u64)&__ImageBase);
L_180172f17:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180172b90;
  goto L_180173ceb;
L_180172f25:;
  M32((r14 + 0x120)) = (u32)((u32)0x4u);
  M32((r14 + 0x124)) = (u32)((u32)0x1eu);
  M64((r14 + 0x884)) = (u64)(rsi);
  M32((r14 + 0x880)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)0x40000000u);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180165070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180172f7d;
  rax = M64((r14 + 0x1ec8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173ceb;
  { u8 a_ = M8((rax + 0x40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173ceb;
L_180172f7d:;
  rdx = (r14 + 0x1f50);
  rcx = (rbp + 0x480);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1ec8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173ceb;
  { u8 a_ = M8((rax + 0x48)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017302b;
  rcx = (rbp + 0x620);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (r14 + 0x1f50);
  rcx = (rbp + 0x640);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1ec8));
  r9 = (rbp + 0x620);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u8 a_ = M8((rax + 0x58)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((r8 + 0x2));
  rdx = (u32)((rcx + 0x65));
  if (!zf) goto L_180172ffd;
  rdx = (u32)((rcx + 0x18));
L_180172ffd:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x52u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017302b:;
  rcx = (rbp + 0x6a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x6a0);
  M8((rbp + 0x6ef)) = (u8)((u8)rsi);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x26));
  rcx = (u32)((rdx - 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1ec8));
  { u8 a_ = M8((rax + 0x58)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173ceb;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x6a0);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x66));
  rcx = (u32)((rdx - 0x64));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180173ceb;
L_180173094:;
  rax = M64((u64)ext::DAT_180b205c0);
  r13 = (r13 & ~0xffull) | (u8)((u8)r13 ^ (u8)r13);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  M32((rbp + 0x860)) = (u32)((u32)rsi);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173190;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r15 = (u32)((u32)rsi);
  if ((zf | (sf != of))) goto L_18017318d;
L_1801730d0:;
  rax = (s64)(s32)(u32)r15;
  { u16 a_ = M16((rbx + rax * 2 + 0x8893cc + ((u64)ext::DAT_1808893cc - (u64)&__ImageBase - 0x8893cc))), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180173177;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp - 0x80);
  r8 = (u32)((u32)r15);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((r12)) = (u64)(rsi);
  rcx = (rbp + 0x490);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rsi);
  r9 = (r14 + 0x1f30);
  rcx = rax;
  r8 = (rbp + 0x850);
  rax = (u32)((u32)0x1u);
  rdx = rbx;
  M32((rsp + 0x48)) = (u32)((u32)rax);
  M64((rsp + 0x40)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp + 0x850)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = ((u64)&__ImageBase);
  M32((r14 + 0x1ea8)) = (u32)((u32)rax);
  if (zf) goto L_180173177;
  rax = M64((r12));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173177;
  r13 = (r13 & ~0xffull) | (u8)((u8)r13 | M8((rax + 0x13)));
L_180173177:;
  r15 = (u32)((u32)r15 + 1);
  { u32 a_ = (u32)r15, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801730d0;
  { u8 a_ = (u8)r13, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180173190;
L_18017318d:;
  r13 = (r13 & ~0xffull) | (u8)((u8)r13 ^ (u8)r13);
L_180173190:;
  r15 = (u32)(M32((u64)ext::DAT_180888c58));
  { u32 a_ = (u32)r15, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); r15 = (u32)(r_); }
  if (sf) goto L_18017357d;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (r14 + 0x1f30);
  rax = (s64)(s32)(u32)r15;
  rbx = (rbx + rax * 2);
  rbx = (rbx + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc));
  M64((rbp + 0x868)) = (u64)(rbx);
L_1801731d0:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp + 0x80);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0xe0);
  _mm_storeu_ps(MF((rbp + 0xb0)), xmm0);
  M64((rbp + 0xc0)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0xc8)) = (u32)((u32)rsi);
  M32((rbp + 0xcc)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0xd0)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r15, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  M32((rbp + 0xf0)) = (u32)((u32)rsi);
  M8((rbp + 0xf4)) = (u8)((u8)rsi);
  M16((rbp + 0xf6)) = (u16)((u16)rsi);
  M64((rbp + 0xf8)) = (u64)(rsi);
  if ((sf == of)) goto L_1801732b2;
  rdx = (u32)((s32)(s16)M16((rbx)));
  rcx = (u32)((s32)(s16)M16((rbx + 0x40)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801732b2;
  rax = (s64)(s16)(u16)rdx;
  rcx = rax * (u64)0xb0ull;
  rax = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rcx + rax + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rax + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rbp - 0x7c)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rax + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
L_1801732b2:;
  rcx = (rbp + 0x3d0);
  M64((r12)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rbp + 0x4a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rsi);
  r9 = (rbp + 0x3d0);
  rcx = rax;
  r8 = (rbp + 0x850);
  rax = (u32)((u32)0x1u);
  rdx = rbx;
  M32((rsp + 0x48)) = (u32)((u32)rax);
  M64((rsp + 0x40)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M32((r14 + 0x1ea8)) = (u32)((u32)rax);
  rcx = (rbp + 0x4b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rsi);
  r8 = (rbp + 0x850);
  rcx = rax;
  r9 = rdi;
  rax = (u32)((u32)0x1u);
  rdx = rbx;
  M32((rsp + 0x48)) = (u32)((u32)rax);
  M64((rsp + 0x40)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x1ea8)) = (u32)((u32)rax);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801733cb;
  { u32 a_ = M32((rbp + 0x850)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801733fb;
  rdx = rdi;
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (rbp + 0x80);
  rcx = (u32)((r8 + 0x2));
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017344d;
  rdx = (u32)((rcx + 0x55));
  goto L_18017354f;
L_1801733cb:;
  { u32 a_ = M32((r14 + 0x1ef4)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801733fb;
  { u32 a_ = M32((rbp + 0x850)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801733fb;
  rdx = rdi;
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x64u);
  goto L_180173540;
L_1801733fb:;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180173425;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173470;
L_180173425:;
  { u32 a_ = M32((r14 + 0x1ea8)), b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180173470;
  rdx = rdi;
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (rbp + 0x80);
  rcx = (u32)((r8 + 0x2));
L_18017344d:;
  rdx = (u32)((u32)0x58u);
  { u64 v_ = LIFT_CALL(ext::FUN_180198cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3du);
  M32((rbp + 0x860)) = (u32)((u32)0x1u);
  goto L_180173561;
L_180173470:;
  { u8 a_ = (u8)(M8((r14 + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173500;
  { u32 a_ = M32((rbp + 0x850)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173500;
  { u64 a_ = M64((r12)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180173500;
  { u32 a_ = M32((r14 + 0xde0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180173500;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x20u);
  rdx = (rbp + 0x3e0);
  M32((r14 + 0x120)) = (u32)((u32)0x3u);
  M32((r14 + 0x124)) = (u32)((u32)0xau);
  M64((r14 + 0x874)) = (u64)(rsi);
  M32((r14 + 0x870)) = (u32)((u32)rsi);
  rcx = M64((r12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((r14 + 0xde0));
  rdx = (rbp + 0x3e0);
  rcx = rcx + (u64)0xdfull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xde0)) = (u32)(M32((r14 + 0xde0)) + 1);
  goto L_180173561;
L_180173500:;
  rax = (u32)(M32((r14 + 0x1ea8)));
  rcx = (rbp + 0xa0);
  rdx = rdi;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180173523;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_180173540;
L_180173523:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180173535;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6fu);
  goto L_180173540;
L_180173535:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_180173540:;
  rcx = (u32)((u32)0x2u);
  r9 = (rbp + 0x80);
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_18017354f:;
  rax = rax | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180173561:;
  rbx = M64((rbp + 0x868));
  rbx = rbx - (u64)0x2ull;
  { u32 a_ = (u32)r15, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); r15 = (u32)(r_); }
  M64((rbp + 0x868)) = (u64)(rbx);
  if (!sf) goto L_1801731d0;
L_18017357d:;
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801735dc;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x37u);
  M32((r14 + 0x120)) = (u32)((u32)0x1cu);
  M32((r14 + 0x124)) = (u32)((u32)0xau);
  M64((r14 + 0xa04)) = (u64)(rsi);
  M32((r14 + 0xa00)) = (u32)((u32)rsi);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1801735c0:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801735c0;
L_1801735dc:;
  { u32 a_ = M32((rbp + 0x860)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180173ceb;
  rbx = rbx | (u64)0xffffffffffffffffull;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  r8 = (u32)((rbx + 0x55));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  r8 = (u32)((rbx + 0x57));
  M32((rsp + 0x30)) = (u32)((u32)0x5au);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180173ceb;
L_180173641:;
  rax = M64((r12));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173ceb;
  rcx = (u64)0x1000000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
  M32((r14 + 0x120)) = (u32)((u32)0xdu);
  M32((r14 + 0x124)) = (u32)((u32)0xau);
  M64((r14 + 0x914)) = (u64)(rsi);
  M32((r14 + 0x910)) = (u32)((u32)rsi);
  goto L_180173ceb;
L_180173685:;
  rdx = (u32)((u32)0x6u);
  r8 = (u32)((u32)0xb4u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x720);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x720);
  M8((rbp + 0x76f)) = (u8)((u8)rsi);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x2d));
  rcx = (u32)((rdx - 0x2b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp + 0x400);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp + 0x3f0);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((r14 + 0x830)));
  r8 = (rbp + 0x3f0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp + 0x400);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x311u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180173ceb;
L_18017377d:;
  M32((r14 + 0x120)) = (u32)((u32)0x19u);
  rbx = (u32)((u32)r15);
  M32((r14 + 0x124)) = (u32)((u32)0xau);
  rdi = (u32)((u32)rsi);
  M64((r14 + 0x9d4)) = (u64)(rsi);
  rcx = (u32)((u32)rsi);
  M32((r14 + 0x9d0)) = (u32)((u32)rsi);
  r8 = (u32)(M32((r14 + 0x21c8)));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801737e4;
L_1801737b4:;
  rax = (s64)(s32)(u32)rcx;
  rdx = M64((r14 + rax * 8 + 0xd58));
  rax = (u32)(M32((rdx + 0xe38)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801737d4;
  { u8 a_ = M8((rdx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801737dd;
L_1801737d4:;
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801737b4;
  goto L_1801737e4;
L_1801737dd:;
  rbx = (u32)((u32)rcx);
  rdi = (u32)((u32)0x1u);
L_1801737e4:;
  rdx = (u32)((u32)rsi);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180173814;
L_1801737f0:;
  rax = (s64)(s32)(u32)rdx;
  rcx = M64((r14 + rax * 8 + 0xd58));
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0xffffffdfu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173810;
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801737f0;
  goto L_180173814;
L_180173810:;
  rbx = (u32)((u32)rdx);
  rdi = (u32)((u32)rsi);
L_180173814:;
  rdx = (r14 + 0x1f30);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x10);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x4c0);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807997e8));
  rdx = (rbp + 0x4d0);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x540);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x30);
  M64((rsp + 0x30)) = (u64)(rsi);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (rbp - 0x50);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801738ec;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rdx = (rbp + 0x4f0);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801738ec:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801739e6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp + 0x230);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x240);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x250);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x290);
  _mm_storeu_ps(MF((rbp + 0x260)), xmm0);
  M64((rbp + 0x270)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x278)) = (u32)((u32)rsi);
  M32((rbp + 0x27c)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x280)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M32((rbp + 0x2a0)) = (u32)((u32)rsi);
  rcx = (rbp + 0x250);
  M8((rbp + 0x2a4)) = (u8)((u8)rsi);
  M16((rbp + 0x2a6)) = (u16)((u16)rsi);
  M64((rbp + 0x2a8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x230);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x73));
  rcx = (u32)((rdx - 0x71));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x5eu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180173ceb;
L_1801739e6:;
  rdx = (rbp - 0x50);
  rcx = (rbp + 0x500);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp + 0x2b0);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x310);
  _mm_storeu_ps(MF((rbp + 0x2e0)), xmm0);
  M64((rbp + 0x2f0)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x2f8)) = (u32)((u32)rsi);
  M32((rbp + 0x2fc)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x300)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x2b0);
  M32((rbp + 0x320)) = (u32)((u32)rsi);
  M8((rbp + 0x324)) = (u8)((u8)rsi);
  M16((rbp + 0x326)) = (u16)((u16)rsi);
  rdx = (u32)((r8 + 0x4));
  M64((rbp + 0x328)) = (u64)(rsi);
  rcx = (u32)((rdx - 0x2));
  M8((rbp + 0x2ff)) = (u8)((u8)rsi);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x510);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rcx = (rbp + 0x410);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173bec;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp + 0x1b0);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x210);
  _mm_storeu_ps(MF((rbp + 0x1e0)), xmm0);
  M64((rbp + 0x1f0)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x1f8)) = (u32)((u32)rsi);
  M32((rbp + 0x1fc)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x200)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)(u32)rbx;
  rcx = (rbp + 0x1d0);
  M32((rbp + 0x220)) = (u32)((u32)rsi);
  M8((rbp + 0x224)) = (u8)((u8)rsi);
  M16((rbp + 0x226)) = (u16)((u16)rsi);
  rdx = M64((r14 + rax * 8 + 0xd58));
  M64((rbp + 0x228)) = (u64)(rsi);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x28)) = (u64)(r15);
  rcx = (u32)((u32)rdx);
  M32((rbp + 0x1f0)) = (u32)((u32)0x3f800000u);
  r9 = (rbp + 0x1b0);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180173bec:;
  rbx = (s64)(s32)(u32)rbx;
  rdx = (rbp - 0x50);
  rax = M64((r14 + rbx * 8 + 0xd58));
  M32((rax + 0xe38)) = (u32)((u32)0x11u);
  rcx = M64((r14 + rbx * 8 + 0xd58));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + rbx * 8 + 0xd58));
  rdx = (rbp + 0x410);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + rbx * 8 + 0xd58));
  M8((rax + 0xe34)) = (u8)((u8)rsi);
  rax = M64((r14 + rbx * 8 + 0xd58));
  M8((rax + 0xe35)) = (u8)((u8)rsi);
  rax = M64((r14 + rbx * 8 + 0xd58));
  M8((rax + 0xe36)) = (u8)((u8)rsi);
  rax = M64((r14 + rbx * 8 + 0xd58));
  M8((rax + 0xe37)) = (u8)((u8)rsi);
  goto L_180173ceb;
L_180173c74:;
  M32((r14 + 0x120)) = (u32)((u32)0x1au);
  rcx = (rbp + 0x520);
  M32((r14 + 0x124)) = (u32)((u32)0xau);
  M64((r14 + 0x9e4)) = (u64)(rsi);
  M32((r14 + 0x9e0)) = (u32)((u32)rsi);
  goto L_180173ccc;
L_180173ca1:;
  M32((r14 + 0x120)) = (u32)((u32)0x1bu);
  rcx = (rbp + 0x530);
  M32((r14 + 0x124)) = (u32)((u32)0xau);
  M64((r14 + 0x9f4)) = (u64)(rsi);
  M32((r14 + 0x9f0)) = (u32)((u32)rsi);
L_180173ccc:;
  rdx = M64((r14 + 0x1e88));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180173ceb:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  rax = ((u64)&__ImageBase);
  xmm11 = _mm_loadu_ps(MF((rsp + 0x8a0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x8b0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x8d0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x8e0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x8f0)));
  r15 = M64((rsp + 0x908));
  r14 = M64((rsp + 0x910));
  r13 = M64((rsp + 0x918));
  r12 = M64((rsp + 0x920));
  rdi = M64((rsp + 0x928));
  rbx = M64((rsp + 0x938));
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
  M32((u64)ext::DAT_180799360) = (u32)((u32)0x43800000u);
  M32((u64)ext::DAT_180799364) = (u32)((u32)0x43600000u);
  M32((u64)ext::DAT_1807e71e4) = (u32)((u32)rsi);
L_180173d80:;
  M16((rsi + rax + 0x803650 + ((u64)ext::DAT_180803650 - (u64)&__ImageBase - 0x803650))) = (u16)((u16)0x0u);
  M16((rsi + rax + 0x845650 + ((u64)ext::DAT_180845650 - (u64)&__ImageBase - 0x845650))) = (u16)((u16)0x0u);
  rsi = rsi + (u64)0xb0ull;
  { u64 a_ = rsi, b_ = (u64)0x42000ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180173d80;
  rsi = M64((rsp + 0x930));
  rax = (u64)ext::DAT_180887650;
  rcx = (u64)ext::DAT_180888c50;
L_180173dc0:;
  M16((rax)) = (u16)((u16)0x0u);
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180173dc0;
  rsp = rsp + (u64)0x940ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180171d00)

// FUNCTION: MAIN 0x180173e60
extern "C" __declspec(safebuffers) void FUN_180173e60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[816];
  u64 rsp = (u64)frame + 568;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0xe8);
  rsp = rsp - (u64)0x1e0ull;
  M64((rax - 0x28)) = (u64)(r13);
  M64((rax - 0x30)) = (u64)(r14);
  M64((rax - 0x38)) = (u64)(r15);
  r15 = rcx;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rcx = (r15 + 0xc40);
  rdx = (u64)ext::DAT_180b661e0;
  M32((r15 + 0x830)) = (u32)((u32)r14);
  M32((r15 + 0x118)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r15 + 0x1ec0)) = (u64)(r14);
  r13 = ((u64)&__ImageBase);
  M64((r15 + 0x1eb8)) = (u64)(r14);
  M64((r15 + 0x68)) = (u64)(r14);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r14);
  if (zf) goto L_180174688;
  M64((r15 + 0x60)) = (u64)(r14);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((u64)ext::DAT_1807e71f0) = (u32)((u32)r14);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r14);
  if (!zf) goto L_180174688;
  rax = (u32)(M32((u64)ext::DAT_18088fdb0));
  rdx = (u64)ext::DAT_18088ffb0;
  M64((rsp + 0x200)) = (u64)(rbx);
  rcx = (r15 + 0x1f30);
  M64((rsp + 0x1d8)) = (u64)(rsi);
  M64((rsp + 0x1d0)) = (u64)(rdi);
  M64((rsp + 0x1c8)) = (u64)(r12);
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm8);
  M32((r15 + 0x1ea8)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808903b0);
  rdx = (u64)ext::DAT_1808901b0;
  M64((r15 + 0x1eb8)) = (u64)(rax);
  rcx = (r15 + 0x1f40);
  rax = (u32)(M32((u64)ext::DAT_18088fe30));
  M32((r15 + 0x1eac)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808904b0);
  M64((r15 + 0x1ec0)) = (u64)(rax);
  rax = M64((r15 + 0x1eb8));
  M64((r15 + 0x1e98)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173fb1;
  rax = M64((rax + 0x20));
  M64((r15 + 0x1e88)) = (u64)(rax);
L_180173fb1:;
  rax = M64((r15 + 0x1ec0));
  M64((r15 + 0x1ea0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180173fcf;
  rax = M64((rax + 0x20));
  M64((r15 + 0x1e90)) = (u64)(rax);
L_180173fcf:;
  r8 = (r15 + 0x1f40);
  rdx = (rbp - 0x80);
  rcx = (r15 + 0x1f30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rbp - 0x60);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  rdi = (r15 + 0x1ec8);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a80));
  rsi = (r15 + 0x1f50);
  _mm_store_ss(MF((rbp - 0x58)), xmm0);
  _mm_store_ss(MF((rbp - 0x5c)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r8 = (rbp + 0xf0);
  M64((rsp + 0x50)) = (u64)(r14);
  rcx = rax;
  rax = (u32)((u32)0x1u);
  r9 = rsi;
  M32((rsp + 0x48)) = (u32)((u32)rax);
  rdx = rbx;
  M64((rsp + 0x40)) = (u64)(r14);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (r15 + 0x1f30);
  M32((r15 + 0x1eb0)) = (u32)((u32)rax);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (r15 + 0x1f20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)(M32((u64)ext::DAT_180888c58));
  r9 = (u32)(M16((u64)ext::DAT_180888e0c));
  r8 = (u32)(M16((u64)ext::DAT_180888dcc));
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180174128;
  rdx = (u32)((s32)(s16)(u16)r9);
  rax = (u32)((s32)(s16)(u16)r8);
  rdx = (u32)((u32)rdx - (u32)rax);
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017412b;
  rax = (s64)(s16)(u16)r8;
  rcx = rax * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rcx + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + r13 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  goto L_18017412b;
L_180174128:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_18017412b:;
  rdx = (u32)((u32)rdx - 1);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017417f;
  rcx = (u32)((s32)(s16)(u16)r8);
  rax = (u32)((s32)(s16)(u16)r9);
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017417f;
  rax = (u32)((rdx + rcx));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x78)), xmm0);
L_18017417f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088924c));
  xmm7 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a3c));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174212;
  { u8 a_ = M8((u64)ext::DAT_180888cac), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180174212;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088914c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174212;
  rax = (u32)((u32)0xc003u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174212;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(r14);
  r9 = (u32)((u16)r14);
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174212;
  rax = (u32)(M32((r15 + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180174212;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2u);
  goto L_180174296;
L_180174212:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088924c));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174289;
  { u8 a_ = M8((u64)ext::DAT_180888cac), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180174289;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088914c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174289;
  rax = (u32)((u32)0x3c0u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174289;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(r14);
  r9 = (u32)((u16)r14);
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174289;
  rax = (u32)(M32((r15 + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180174289;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2u);
  goto L_180174296;
L_180174289:;
  { u32 a_ = M32((u64)ext::DAT_180888c50), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017464f;
L_180174296:;
  M32((r15 + 0x120)) = (u32)((u32)0xcu);
  M32((r15 + 0x124)) = (u32)((u32)0x78u);
  M64((r15 + 0x904)) = (u64)(r14);
  M32((r15 + 0x900)) = (u32)((u32)r14);
  rsi = (u32)(M8((u64)ext::DAT_180888c58));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017464f;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r12 = (r15 + 0x1ef8);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rbp + 0xf8)) = (u64)(r12);
L_1801742f0:;
  rcx = (rsp + 0x60);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + (u8)0xffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_180888c58));
  rdx = (u32)((u8)rsi);
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017431f;
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  goto L_180174335;
L_18017431f:;
  rax = (u32)((s32)(s16)M16((r13 + rdx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rdi = (u32)((s32)(s16)M16((r13 + rdx * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rdi = (u32)((u32)rdi - (u32)rax);
  rdi = (u32)((u32)rdi + 1);
L_180174335:;
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180174390;
  r9 = (u32)((s32)(s16)M16((r13 + rdx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rcx = (u32)((s32)(s16)M16((r13 + rdx * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rcx = (u32)((u32)rcx - (u32)r9);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180174390;
  rax = (s64)(s16)(u16)r9;
  rcx = rax * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rcx + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + r13 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
L_180174390:;
  rcx = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801743ef;
  rax = (u32)((s32)(s16)M16((r13 + rdx * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rdx = (u32)((s32)(s16)M16((r13 + rdx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rax = (u32)((u32)rax - (u32)rdx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801743ef;
  rax = (u32)((rdx + rcx));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x78)), xmm0);
L_1801743ef:;
  M64((r12)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(r12);
  r9 = (u32)((u32)0x1u);
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r12));
  r15 = (u32)((u8)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174646;
  rdx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180167640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r14);
  xmm6 = _mm_load_ss(MF((rax + 0x8)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017453c;
  r12 = (u64)ext::DAT_180889750;
L_180174446:;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017452b;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017452b;
  rax = (u32)((rcx + rbx));
  _mm_store_ss(MF((rbp - 0x64)), xmm6);
  rcx = (s64)(s32)(u32)rax;
  r8 = (rbp - 0x70);
  rax = rcx * (u64)0xb0ull;
  rdx = (rbp + 0x50);
  rcx = (u64)ext::DAT_180b661e0;
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017452b;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017452b;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rbp - 0x80);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  M8((rcx + r13 + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)r14);
L_18017452b:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180174446;
  r12 = M64((rbp + 0xf8));
L_18017453c:;
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  r8 = (rsp + 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x60))));
  xmm1 = _mm_load_ss(MF((rsp + 0x74)));
  rdx = (rbp - 0x50);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x64))));
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x68)) = (u32)((u32)0x48bfb2a0u);
  M32((rsp + 0x6c)) = (u32)((u32)0x42480000u);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x20);
  _mm_storeu_ps(MF((rbp - 0x10)), xmm0);
  M64((rbp)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x8)) = (u32)((u32)r14);
  M32((rbp + 0xc)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x10)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M32((rbp + 0x30)) = (u32)((u32)r14);
  rcx = (rbp - 0x20);
  M8((rbp + 0x34)) = (u8)((u8)r14);
  M16((rbp + 0x36)) = (u16)((u16)r14);
  M64((rbp + 0x38)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r15, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180174646;
  rdx = (rbp - 0x50);
  { u8 a_ = (u8)r15, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174629;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x3u);
  goto L_180174639;
L_180174629:;
  rcx = (rbp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4u);
L_180174639:;
  rdx = (u32)((u32)0x1u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18017f990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180174646:;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801742f0;
L_18017464f:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x190)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  r12 = M64((rsp + 0x1c8));
  rdi = M64((rsp + 0x1d0));
  rsi = M64((rsp + 0x1d8));
  rbx = M64((rsp + 0x200));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x180)));
L_180174688:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  r15 = M64((rsp + 0x1b0));
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm1);
  M32((u64)ext::DAT_1807e71e4) = (u32)((u32)r14);
L_1801746d0:;
  M16((r14 + r13 + 0x803650 + ((u64)ext::DAT_180803650 - (u64)&__ImageBase - 0x803650))) = (u16)((u16)0x0u);
  M16((r14 + r13 + 0x845650 + ((u64)ext::DAT_180845650 - (u64)&__ImageBase - 0x845650))) = (u16)((u16)0x0u);
  r14 = r14 + (u64)0xb0ull;
  { u64 a_ = r14, b_ = (u64)0x42000ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801746d0;
  r14 = M64((rsp + 0x1b8));
  rax = (u64)ext::DAT_180887650;
  r13 = M64((rsp + 0x1c0));
  rcx = (u64)ext::DAT_180888c50;
L_180174720:;
  M16((rax)) = (u16)((u16)0x0u);
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180174720;
  rsp = rsp + (u64)0x1e0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180173e60)

// FUNCTION: MAIN 0x180174740
extern "C" __declspec(safebuffers) void FUN_180174740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x20);
  rsp = rsp - (u64)0x120ull;
  r14 = rcx;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 ^ (u32)r13);
  rcx = (r14 + 0xc40);
  rdx = (u64)ext::DAT_180b661e0;
  M32((r14 + 0x830)) = (u32)((u32)r13);
  M32((r14 + 0x118)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r14 + 0x1ec0)) = (u64)(r13);
  M64((r14 + 0x1eb8)) = (u64)(r13);
  M64((r14 + 0x68)) = (u64)(r13);
  rcx = (u32)(M32((u64)ext::DAT_180888c58));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r13);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b54;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((r14 + 0xccc)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180181030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r14 + 0x60)) = (u64)(r13);
  rcx = (u32)(M32((u64)ext::DAT_180888c58));
  rdx = (u32)((u32)rcx);
  M32((u64)ext::DAT_1807e71f0) = (u32)((u32)r13);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r13);
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180174941;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180174b54;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm1 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ad8));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm1);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174895;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180174895;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891d0));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm1);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174895;
  { u8 a_ = M8((u64)ext::DAT_180888d0d), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180174895;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891d4));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm1);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174895;
  { u8 a_ = M8((u64)ext::DAT_180888d0e), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180174895;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891d8));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm1);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174895;
  { u8 a_ = M8((u64)ext::DAT_180888d0f), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180174895;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x42u);
  goto L_180174d57;
L_180174895:;
  rax = (u32)((u32)0xc003u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b54;
  { u16 a_ = M16((u64)ext::DAT_18088938c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b54;
  { u16 a_ = M16((u64)ext::DAT_18088930e), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b54;
  { u16 a_ = M16((u64)ext::DAT_18088938e), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b54;
  { u8 a_ = M8((u64)ext::DAT_180889310), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b54;
  { u8 a_ = M8((u64)ext::DAT_180889390), b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b54;
  { u8 a_ = M8((u64)ext::DAT_180889312), b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b54;
  { u8 a_ = M8((u64)ext::DAT_180889392), b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b54;
  rax = (u32)(M16((u64)ext::DAT_1808893cc));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((u64)ext::DAT_1808893ce));
  xmm1 = DP(_mm_cvtepi32_pd(PI(xmm1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180675a60))))));
  xmm0 = DP(_mm_cvtepi32_pd(PI(xmm0)));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm1)), _mm_cvtsd_f64(PD(xmm0))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174b54;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x43u);
  goto L_180174d57;
L_180174941:;
  rax = (u32)(M32((u64)ext::DAT_18088fdb0));
  rdx = (u64)ext::DAT_18088ffb0;
  rcx = (r14 + 0x1f30);
  M32((r14 + 0x1ea8)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808903b0);
  rdx = (u64)ext::DAT_1808901b0;
  M64((r14 + 0x1eb8)) = (u64)(rax);
  rcx = (r14 + 0x1f40);
  rax = (u32)(M32((u64)ext::DAT_18088fe30));
  M32((r14 + 0x1eac)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808904b0);
  M64((r14 + 0x1ec0)) = (u64)(rax);
  rax = M64((r14 + 0x1eb8));
  M64((r14 + 0x1e98)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801749bd;
  rax = M64((rax + 0x20));
  M64((r14 + 0x1e88)) = (u64)(rax);
L_1801749bd:;
  rax = M64((r14 + 0x1ec0));
  M64((r14 + 0x1ea0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801749db;
  rax = M64((rax + 0x20));
  M64((r14 + 0x1e90)) = (u64)(rax);
L_1801749db:;
  r8 = (r14 + 0x1f40);
  rdx = (rsp + 0x60);
  rcx = (r14 + 0x1f30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  rdi = (r14 + 0x1ec8);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a80));
  _mm_store_ss(MF((rsp + 0x78)), xmm0);
  _mm_store_ss(MF((rsp + 0x74)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (r14 + 0x1f50);
  M64((rsp + 0x50)) = (u64)(r13);
  r8 = (rbp + 0x50);
  M32((rsp + 0x48)) = (u32)((u32)0x1u);
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(r13);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (r14 + 0x1f30);
  M32((r14 + 0x1eb0)) = (u32)((u32)rax);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (r14 + 0x1f20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675af0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174afa;
  rax = (u32)(M32((u64)ext::DAT_180888d4c));
  rax = (u32)((u32)rax + (u32)0xfffffffbu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180174afa;
  { u16 a_ = M16((u64)ext::DAT_1808893cc), b_ = (u16)0x32u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180174afa;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3fu);
  goto L_180174d57;
L_180174afa:;
  { u8 a_ = M8((u64)ext::DAT_180888cec), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180174b12;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x40u);
  goto L_180174d57;
L_180174b12:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180174b41;
  { u8 a_ = M8((u64)ext::DAT_18088930c), b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b41;
  rax = (u32)((u32)0xf000u);
  { u16 a_ = M16((u64)ext::DAT_18088938c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174b41;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x41u);
  goto L_180174d57;
L_180174b41:;
  { u32 a_ = M32((u64)ext::DAT_180888c50), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180174d57;
  rcx = (u32)(M32((u64)ext::DAT_180888c58));
L_180174b54:;
  M64((rsp + 0x158)) = (u64)(r12);
  r12 = (u32)(M8((u64)ext::DAT_180888c58));
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174d4f;
  r15 = (u32)((u8)r12);
  rsi = (u32)((u32)r13);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180174d4f;
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
  rdi = (u64)ext::DAT_180888dcc;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_180174b94:;
  { u32 a_ = (u32)rsi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180174b9e;
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  goto L_180174bac;
L_180174b9e:;
  r14 = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((s32)(s16)M16((rdi)));
  r14 = (u32)((u32)r14 - (u32)rax);
  r14 = (u32)((u32)r14 + 1);
L_180174bac:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r13);
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180174c93;
  r13 = ((u64)&__ImageBase);
  r15 = (u64)ext::DAT_180889750;
L_180174bd1:;
  { u32 a_ = (u32)rsi, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180174c81;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180174c81;
  rax = (u32)((rcx + rbx));
  M32((rsp + 0x68)) = (u32)((u32)0x48bfb2a0u);
  rcx = (s64)(s32)(u32)rax;
  r8 = (rsp + 0x60);
  rax = rcx * (u64)0xb0ull;
  rdx = (rbp - 0x80);
  M32((rsp + 0x6c)) = (u32)((u32)0x42c80000u);
  rcx = (u64)ext::DAT_180b661e0;
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180174c81;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180174c81;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rbp - 0x80);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  M8((rcx + r13 + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)0x0u);
L_180174c81:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180174bd1;
  r15 = (u32)((u8)r12);
  r13 = (u32)((u32)r13 ^ (u32)r13);
L_180174c93:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp - 0x70);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x10);
  _mm_storeu_ps(MF((rbp - 0x40)), xmm0);
  M64((rbp - 0x30)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x28)) = (u32)((u32)r13);
  M32((rbp - 0x24)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x20)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rbp)) = (u32)((u32)0x0u);
  r9 = (rbp - 0x70);
  M8((rbp + 0x4)) = (u8)((u8)0x0u);
  M16((rbp + 0x6)) = (u16)((u16)r13);
  M64((rbp + 0x8)) = (u64)(r13);
  rcx = (u32)((r8 + 0x2));
  M8((rbp - 0x21)) = (u8)((u8)rsi);
  rdx = (u32)((rcx + 0x68));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u8 a_ = (u8)r12, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180174d2c;
  rdx = (u32)((rcx + 0x45));
L_180174d2c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x2ull;
  { u32 a_ = (u32)rsi, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180174d47;
  rcx = (u32)(M32((u64)ext::DAT_180888c58));
  goto L_180174b94;
L_180174d47:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
L_180174d4f:;
  r12 = M64((rsp + 0x158));
L_180174d57:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  r11 = (rsp + 0x120);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  rbx = M64((r11 + 0x40));
  rsi = M64((r11 + 0x48));
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm1);
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180174740)

// FUNCTION: MAIN 0x180174db0
extern "C" __declspec(safebuffers) void FUN_180174db0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1264];
  u64 rsp = (u64)frame + 1016;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (r11 - 0x2a8);
  rsp = rsp - (u64)0x3a0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x1d0)) = (u64)(rax);
  M64((r11 + 0x10)) = (u64)(rbx);
  M64((r11 + 0x18)) = (u64)(rsi);
  rsi = rcx;
  M64((r11 + 0x20)) = (u64)(rdi);
  M64((r11 - 0x10)) = (u64)(r12);
  M64((r11 - 0x18)) = (u64)(r13);
  M64((r11 - 0x20)) = (u64)(r14);
  M64((r11 - 0x28)) = (u64)(r15);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm9);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm10);
  _mm_storeu_ps(MF((r11 - 0x88)), xmm11);
  _mm_storeu_ps(MF((r11 - 0x98)), xmm12);
  _mm_storeu_ps(MF((r11 - 0xa8)), xmm13);
  M64((rbp - 0x20)) = (u64)(rcx);
  rcx = (rbp + 0x50);
  _mm_storeu_ps(MF((r11 - 0xb8)), xmm14);
  _mm_storeu_ps(MF((r11 - 0xc8)), xmm15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm15 = xmm11;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rbp - 0x50)) = (u64)(rax);
  rcx = (rsi + 0xc40);
  M32((rsi + 0x830)) = (u32)((u32)r14);
  rdx = (u64)ext::DAT_180b661e0;
  M32((rsi + 0x118)) = (u32)((u32)r14);
  r12 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  rbx = (rsi + 0x1eb8);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  rdx = ((u64)&__ImageBase);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r13 = (u32)((r14 + 0x1));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r15 = r15 | (u64)0xffffffffffffffffull;
  M64((rbx)) = (u64)(r14);
  rdi = (u32)((u32)0x800u);
  M64((rsi + 0x1ec0)) = (u64)(r14);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  M64((rsi + 0x68)) = (u64)(r14);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r14);
  if (zf) goto L_18017704b;
  { u32 a_ = M32((rsi + 0x21b8)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180174f0d;
  M32((rsi + 0x21b8)) = (u32)((u32)0x2u);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r14);
  goto L_18017704b;
L_180174f0d:;
  M64((rsi + 0x60)) = (u64)(r14);
  M32((u64)ext::DAT_1807e71f0) = (u32)((u32)r14);
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x16u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180174f32;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174f45;
L_180174f32:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180174f4d;
L_180174f45:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017b9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180174f4d:;
  { u32 a_ = M32((rsi + 0xcbc)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180174f5d;
  M32((rsi + 0xc84)) = (u32)((u32)r15);
L_180174f5d:;
  { u32 a_ = M32((rsi + 0xc84)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017501d;
  { u32 a_ = M32((u64)ext::DAT_180803234), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180174fd3;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180174f99;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180174f99:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x21u);
  rdi = (u32)((u32)0xau);
  M32((rsi + 0x124)) = (u32)((u32)rdi);
  M64((rsi + 0x68)) = (u64)((u64)0x3cull);
  M32((rsi + 0x120)) = (u32)((u32)0x16u);
  M64((rsi + 0x9a4)) = (u64)(r14);
  M32((rsi + 0x9a0)) = (u32)((u32)r14);
  goto L_18017b6ef;
L_180174fd3:;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x22u);
  r8 = (u32)((u32)0x16u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  M64((rsi + 0x68)) = (u64)((u64)0x3cull);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1807e71f0) = (u32)((u32)r13);
  goto L_18017b6ef;
L_18017501d:;
  rcx = (u32)(M32((u64)ext::DAT_180888c58));
  r8 = (u32)((u32)r13);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)r14);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017702e;
  rdx = (u64)ext::DAT_1808893cc;
  r9 = (u32)((u32)rcx);
L_180175040:;
  rax = (u32)(M16((rdx)));
  rdx = (rdx + 0x2);
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rcx = (u32)((u32)r14);
  rcx = (u32)((cf | zf) ? (u32)r8 : (u32)rcx);
  r8 = (u32)((u32)rcx);
  { u64 a_ = r9, b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180175040;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017702e;
  rcx = (u32)(M32((u64)ext::DAT_180888c58));
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801756ce;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180175317;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017508c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180177044;
L_18017508c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rbp + 0x50);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp + 0x10);
  _mm_store_ss(MF((rbp + 0x50)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a80));
  _mm_store_ss(MF((rbp + 0x58)), xmm0);
  _mm_store_ss(MF((rbp + 0x54)), xmm1);
  M64((rsi + 0x1ec0)) = (u64)(r14);
  M64((rbx)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r8 = (rsi + 0x1eb8);
  M64((rsp + 0x50)) = (u64)(r14);
  r9 = (rsi + 0x1f30);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(r14);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm12);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(r8);
  r8 = (rbp - 0x2c);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x1ee8)));
  xmm2 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  M32((rsi + 0x1ea8)) = (u32)((u32)rax);
  rbx = (u32)(M8((u64)ext::DAT_180888cce));
  r10 = (u32)(M8((u64)ext::DAT_180888ccd));
  r8 = (u32)(M8((u64)ext::DAT_180888ccc));
  r11 = (u32)(M8((u64)ext::DAT_180888cae));
  r9 = (u32)(M8((u64)ext::DAT_180888cad));
  rdx = (u32)(M8((u64)ext::DAT_180888cac));
  { u32 a_ = (u32)rcx, b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801752fc;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x18u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180175239;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088924c));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175239;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175239;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a3c));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088914c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175239;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180889250));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175239;
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175239;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180889150));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175239;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180889254));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175239;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175239;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180889154));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175239;
  { u8 a_ = (u8)r8, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175239;
  { u8 a_ = (u8)r10, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175239;
  { u8 a_ = (u8)rbx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175239;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x12u);
  rbx = (rsi + 0x1eb8);
  rdx = ((u64)&__ImageBase);
  goto L_180177054;
L_180175239:;
  { u32 a_ = (u32)rcx, b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801752fc;
  { u8 a_ = (u8)(M8((rsi + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801752fc;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801752fc;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801752fc;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801752fc;
  rax = (u32)((u32)0xc3c3u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801752fc;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891d0));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801752fc;
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801752fc;
  { u8 a_ = (u8)r10, b_ = (u8)r10; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801752fc;
  { u16 a_ = M16((u64)ext::DAT_18088930e), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801752fc;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891d4));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm2);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801752fc;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801752fc;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801752fc;
  { u16 a_ = M16((u64)ext::DAT_180889310), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801752fc;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2bu);
  rbx = (rsi + 0x1eb8);
  rdx = ((u64)&__ImageBase);
  goto L_180177054;
L_1801752fc:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = ((u64)&__ImageBase);
  rbx = (rsi + 0x1eb8);
  goto L_180177054;
L_180175317:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rbp + 0x50);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp + 0x10);
  _mm_store_ss(MF((rbp + 0x50)), xmm0);
  rdi = (rsi + 0x1f30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a80));
  _mm_store_ss(MF((rbp + 0x58)), xmm0);
  _mm_store_ss(MF((rbp + 0x54)), xmm1);
  M64((rsi + 0x1ec0)) = (u64)(r14);
  M64((rbx)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r8 = (rsi + 0x1eb8);
  M64((rsp + 0x50)) = (u64)(r14);
  rcx = rax;
  M32((rsp + 0x48)) = (u32)((u32)r13);
  r9 = rdi;
  M64((rsp + 0x40)) = (u64)(r14);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm12);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(r8);
  r8 = (rbp - 0x2c);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675ad8));
  M32((rsi + 0x1ea8)) = (u32)((u32)rax);
  rax = M64((rsi + 0x70)) | openkami::CheatBrushExtra();
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1808891d0));
  rcx = rax;
  rbx = (u32)(M8((u64)ext::DAT_180888ccd));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  r11 = (u32)(M8((u64)ext::DAT_180888cad));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  M64((rbp + 0x140)) = (u64)(rcx);
  if (zf) goto L_18017544f;
  xmm0 = DP(_mm_cvtps_pd(xmm7));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017544f;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017544f;
  xmm0 = DP(_mm_cvtps_pd(xmm9));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017544f;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017544f;
  { u8 a_ = (u8)r13, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017544f;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x14u);
L_180175437:;
  rbx = (rsi + 0x1eb8);
  rdi = (u32)((u32)0x800u);
  rdx = ((u64)&__ImageBase);
  goto L_180177054;
L_18017544f:;
  r12 = (u32)(M8((u64)ext::DAT_180888ccc));
  rdi = (u32)(M8((u64)ext::DAT_180888cac));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x11u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18017551a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r13, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175516;
  xmm0 = DP(_mm_cvtps_pd(xmm7));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801754ea;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175516;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a3c));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808890cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801754ef;
  xmm0 = DP(_mm_cvtps_pd(xmm9));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801754ef;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175516;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808890d0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801754f4;
  { u8 a_ = (u8)r12, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175516;
  { u8 a_ = (u8)rbx, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175516;
L_1801754d7:;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x39u);
  goto L_180175437;
L_1801754ea:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175516;
L_1801754ef:;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175516;
L_1801754f4:;
  { u8 a_ = (u8)r12, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175516;
  { u8 a_ = (u8)rbx, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175516;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18016a8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175516;
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18016a8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801754d7;
L_180175516:;
  rax = M64((rsi + 0x70)) | openkami::CheatBrushExtra();
L_18017551a:;
  r8 = (u32)(M32((rsi + 0x1ee8)));
  r10 = (u32)(M8((u64)ext::DAT_18088930c));
  { u32 a_ = (u32)r8, b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017558f;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18017558f;
  xmm0 = DP(_mm_cvtps_pd(xmm7));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017558f;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017558f;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017558f;
  { u8 a_ = (u8)r10, b_ = (u8)0x3cu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017558f;
  xmm0 = DP(_mm_cvtps_pd(xmm9));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017558f;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017558f;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017558f;
  { u8 a_ = M8((u64)ext::DAT_18088930e), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017558f;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0xbu);
  goto L_180175437;
L_18017558f:;
  r9 = (u32)(M16((u64)ext::DAT_18088930e));
  rcx = rax;
  rdx = (u32)(M16((u64)ext::DAT_18088930c));
  rax = (u32)((u32)0xc3c3u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180175600;
  xmm0 = DP(_mm_cvtps_pd(xmm7));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175600;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175600;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175600;
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175600;
  xmm0 = DP(_mm_cvtps_pd(xmm9));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175600;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175600;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175600;
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175600;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x9u);
  goto L_180175437;
L_180175600:;
  { u64 a_ = M64((rbp + 0x140)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017563f;
  xmm0 = DP(_mm_cvtps_pd(xmm7));
  xmm0 = _mm_and_ps(xmm0, xmm6);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017563f;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017563f;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017563f;
  { u8 a_ = (u8)r13, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017563f;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x14u);
  goto L_180175437;
L_18017563f:;
  { u32 a_ = (u32)r8, b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180175687;
  { u64 a_ = M64((rsi + 0x70)) | openkami::CheatBrushExtra(), b_ = (u64)0x4000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175687;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175687;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175687;
  { u8 a_ = (u8)r10, b_ = (u8)0x3cu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175687;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175687;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175687;
  { u8 a_ = M8((u64)ext::DAT_18088930e), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175687;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0xbu);
  goto L_180175437;
L_180175687:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801756bd;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801756bd;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801756bd;
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801756bd;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801756bd;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801756bd;
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801756bd;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x9u);
  goto L_180175437;
L_1801756bd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = M64((rbp - 0x50));
  goto L_180175437;
L_1801756ce:;
  rax = (u32)(M32((u64)ext::DAT_18088fdb0));
  rdx = (u64)ext::DAT_18088ffb0;
  M32((rsi + 0x1ea8)) = (u32)((u32)rax);
  rcx = (rsi + 0x1f30);
  rax = (u32)(M32((u64)ext::DAT_18088feb0));
  M32((rbp - 0x2c)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808903b0);
  rcx = (rsi + 0x1f40);
  M64((rbx)) = (u64)(rax);
  rdx = (u64)ext::DAT_1808901b0;
  rax = (u32)(M32((u64)ext::DAT_18088fe30));
  M32((rsi + 0x1eac)) = (u32)((u32)rax);
  r12 = (u32)(M32((u64)ext::DAT_18088ff30));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1808904b0);
  M64((rsi + 0x1ec0)) = (u64)(rax);
  rax = M64((rbx));
  M64((rsi + 0x1e98)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175750;
  rax = M64((rax + 0x20));
  M64((rsi + 0x1e88)) = (u64)(rax);
L_180175750:;
  rcx = M64((rsi + 0x1ec0));
  M64((rsi + 0x1ea0)) = (u64)(rcx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175794;
  rax = M64((rcx + 0x20));
  M64((rsi + 0x1e90)) = (u64)(rax);
  { u64 a_ = M64((rcx + 0x20)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180175794;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1ec0));
  r8 = M64((rax + 0xa8));
  rcx = M64((rcx + 0x20));
  rcx = M64((rcx + 0xa8));
  goto L_1801757a2;
L_180175794:;
  r8 = (rsi + 0x1f40);
  rcx = (rsi + 0x1f30);
L_1801757a2:;
  rdx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rdx = (rbp + 0x30);
  xmm15 = xmm0;
  _mm_store_ss(MF((rbp + 0x34)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rcx = (rbp + 0x10);
  _mm_store_ss(MF((rbp + 0x30)), xmm0);
  M32((rbp + 0x38)) = (u32)((u32)0x41280000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (rsi + 0x1f50);
  M64((rsp + 0x50)) = (u64)(r14);
  r8 = (rbp + 0x4);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(r14);
  rax = (rsi + 0x1ec8);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1f30);
  M32((rsi + 0x1eb0)) = (u32)((u32)rax);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1f20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rsi + 0x1eb8);
  rcx = rsi;
  rdx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0x70)) | openkami::CheatBrushExtra();
  r10 = (u32)((u32)rax);
  rdx = (u32)(M32((rbp - 0x2c)));
  M32((rbp + 0x8)) = (u32)((u32)rax);
  { u64 a_ = r9; u8 n_ = (u8)((u8)0x13u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801758d8;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801758d8;
  { u64 a_ = M64((rbx)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801758d8;
  rcx = M64((rsi + 0x1ec0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801758d8;
  rax = (u32)(M32((rcx + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x14u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801758d8;
  rax = M64((rcx + 0x18));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801758bf;
  { u8 a_ = M8((rax + 0x14)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801758d8;
L_1801758bf:;
  { u8 a_ = (u8)r10, b_ = (u8)0x28u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801758d8;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x26u);
  goto L_180177044;
L_1801758d8:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180175923;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180175923;
  { u64 a_ = M64((rbx)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180175923;
  rax = M64((rsi + 0x1ec0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175923;
  { u32 a_ = (u32)r12; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180175923;
  rax = (u32)(M32((rax + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x17u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180175923;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3cu);
  goto L_180177044;
L_180175923:;
  { u64 a_ = r9; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18017594f;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180175937;
  { u32 a_ = M32((rsi + 0x1ea8)), b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017594f;
L_180175937:;
  { u8 a_ = (u8)r13, b_ = (u8)r10; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017594f;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0xdu);
  goto L_180177044;
L_18017594f:;
  { u64 a_ = r9; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180175975;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180175975;
  { u8 a_ = (u8)r10, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175975;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x8u);
  goto L_180177044;
L_180175975:;
  { u64 a_ = r9; u8 n_ = (u8)((u8)0x17u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18017599b;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18017599b;
  { u8 a_ = (u8)r10, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017599b;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x11u);
  goto L_180177044;
L_18017599b:;
  r8 = (u32)(M16((u64)ext::DAT_1808893cc));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180175a3f;
  { u64 a_ = M64((rbx)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180175a3f;
  { u8 a_ = (u8)r10, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175a3f;
  rcx = (u32)((u16)r8);
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - M32((rsi + 0x21fc)));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801759d8;
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180175a3f;
L_1801759d8:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3bu);
  rax = M64((rsi + 0x21f0));
  M64((rsi + 0x1ec0)) = (u64)(rax);
  rax = (u32)(M32((rsi + 0x21fc)));
  rax = (u32)((u32)rax + 1);
  rcx = (s64)(s32)(u32)rax;
  { u64 a_ = rcx, b_ = (u64)0x600ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_180175a2e;
  rax = rcx * (u64)0xb0ull;
  rcx = (u64)ext::DAT_180803650;
  rax = rax + rcx;
  rcx = (u64)ext::DAT_180845650;
L_180175a20:;
  M8((rax)) = (u8)((u8)r14);
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180175a20;
L_180175a2e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = M64((rbp - 0x50));
  goto L_180177044;
L_180175a3f:;
  { u64 a_ = r9; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180175a65;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180175a65;
  { u8 a_ = (u8)r10, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175a65;
  r12 = M64((rbp - 0x50));
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2cu);
  goto L_180177044;
L_180175a65:;
  { u8 a_ = (u8)r9, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175cba;
  rax = (s64)(s32)M32((u64)ext::DAT_18088fdb0);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180175cba;
  r9 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r9 + rax * 4 + 0x17b818 + ((u64)ext::DAT_18017b818 - (u64)&__ImageBase - 0x17b818))));
  rcx = rcx + r9;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x175a93: goto L_180175a93; case 0x175cba: goto L_180175cba; default: LIFT_TRAP(); return; }
L_180175a93:;
  { u16 a_ = (u16)r8, b_ = (u16)0x28u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180175cba;
  r12 = (s64)(s32)M32((u64)ext::DAT_180892a5c);
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175cba;
  rdx = (rbp + 0x30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rcx = (rbp + 0x10);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  _mm_store_ss(MF((rbp + 0x30)), xmm0);
  _mm_store_ss(MF((rbp + 0x34)), xmm1);
  M32((rbp)) = (u32)((u32)r14);
  M32((rbp - 0x30)) = (u32)((u32)r14);
  M32((rbp + 0x38)) = (u32)((u32)0x41280000u);
  { u32 a_ = M32((rsi + 0x14)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180175b77;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = (rsi + 0x1ec8);
  rax = (rbp - 0x30);
  rdx = rbx;
  M64((rsp + 0x50)) = (u64)(rax);
  r9 = (rsi + 0x1f50);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rax = (rbp);
  M64((rsp + 0x40)) = (u64)(rax);
  r8 = (rbp + 0x4);
  M32((rsp + 0x38)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  M64((rsp + 0x40)) = (u64)(r14);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  goto L_180175c06;
L_180175b77:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdi = (rsi + 0x1ec8);
  rcx = rax;
  r9 = (rsi + 0x1f50);
  rax = (rbp - 0x30);
  rdx = rbx;
  M64((rsp + 0x50)) = (u64)(rax);
  r8 = (rbp + 0x4);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rax = (rbp);
  M64((rsp + 0x40)) = (u64)(rax);
  M32((rsp + 0x38)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  M64((rsp + 0x40)) = (u64)(r14);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
L_180175c06:;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (rsi + 0x1f50);
  r8 = (rbp + 0x4);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1eb0)) = (u32)((u32)rax);
  rdi = (u32)((u32)r14);
  rbx = r14;
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_180175caf;
  rax = (u64)ext::DAT_1808909c0;
L_180175c40:;
  xmm6 = _mm_load_ss(MF((rax + rbx * 4 + 0x2110)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180175c51;
  if (zf) goto L_180175ca5;
L_180175c51:;
  rax = (u64)ext::DAT_180892a60;
  rdx = (s64)(s32)(u32)rdi;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rcx = (rbp + 0x130);
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x1f50);
  rdx = (rbp - 0x40);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180175db0;
  rax = (u64)ext::DAT_1808909c0;
L_180175ca5:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + 1;
  { u64 a_ = rbx, b_ = r12; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180175c40;
L_180175caf:;
  rdx = (u32)(M32((rbp - 0x2c)));
  r8 = (u32)(M16((u64)ext::DAT_1808893cc));
L_180175cba:;
  { u32 a_ = M32((u64)ext::DAT_180888d4c), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180176dc1;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  xmm7 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xfu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180175e87;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175dd6;
  { u8 a_ = M8((u64)ext::DAT_180888cac), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175dd6;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175dd6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rbp + 0x30);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp + 0x10);
  _mm_store_ss(MF((rbp + 0x30)), xmm0);
  _mm_store_ss(MF((rbp + 0x34)), xmm1);
  M32((rbp + 0x38)) = (u32)((u32)0x41280000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  r12 = (rsi + 0x1f50);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rdi = (rsi + 0x1ec8);
  rcx = rax;
  r8 = (rbp + 0x4);
  rax = (rbp - 0x60);
  r9 = r12;
  M64((rsp + 0x40)) = (u64)(rax);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp - 0x60)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175de4;
  rax = (u32)((u32)0x2fu);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)rax);
  goto L_180175dba;
L_180175db0:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x1fu);
L_180175dba:;
  rbx = (rsi + 0x1eb8);
L_180175dc1:;
  r12 = M64((rbp - 0x50));
  rdx = ((u64)&__ImageBase);
  rdi = (u32)((u32)0x800u);
  goto L_18017704b;
L_180175dd6:;
  rdi = (rsi + 0x1ec8);
  r12 = (rsi + 0x1f50);
L_180175de4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175e7f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rbp + 0x30);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp + 0x10);
  _mm_store_ss(MF((rbp + 0x30)), xmm0);
  _mm_store_ss(MF((rbp + 0x34)), xmm1);
  M32((rbp + 0x38)) = (u32)((u32)0x41280000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  r8 = (rbp + 0x4);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rcx = rax;
  rax = (rbp - 0x60);
  r9 = r12;
  M64((rsp + 0x40)) = (u64)(rax);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp - 0x60)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175e7f;
  rax = (u32)((u32)0x2fu);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)rax);
  goto L_180175dba;
L_180175e7f:;
  r8 = (u32)(M16((u64)ext::DAT_1808893cc));
L_180175e87:;
  { u8 a_ = (u8)(M8((rsi + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r12 = (u32)((u32)0x308u);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675ad8));
  if (zf) goto L_180176052;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  rdx = (u32)(M16((u64)ext::DAT_18088940c));
  r11 = (u32)(M16((u64)ext::DAT_18088938c));
  r9 = (u32)(M16((u64)ext::DAT_18088930c));
  r10 = (u32)(M8((u64)ext::DAT_180888cac));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175f8a;
  { u8 a_ = (u8)r10, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175f2c;
  rax = (u32)((u16)rdx);
  rcx = (u32)((rax + rax * 2));
  rax = (u32)((u16)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180175f2c;
  rax = (u32)((u32)0xc00fu);
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175f2c;
  rax = (u32)((u32)0xe007u);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175f2c;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x45c)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175f1d;
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175f2c;
L_180175f1d:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x5u);
  goto L_180175dba;
L_180175f2c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175f8a;
  { u8 a_ = (u8)r10, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175f8a;
  rax = (u32)((u16)rdx);
  rcx = (u32)((rax + rax * 2));
  rax = (u32)((u16)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180175f8a;
  rax = (u32)((u32)0x3f0u);
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175f8a;
  rax = (u32)((u32)0x7e0u);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175f8a;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x45c)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175f74;
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175f8a;
L_180175f74:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x6u);
  M32((rsi + 0x830)) = (u32)((u32)r13);
  goto L_180175dba;
L_180175f8a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180175fcd;
  { u8 a_ = (u8)r10, b_ = (u8)r10; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180175fcd;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180175fcd;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x45c)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175fb4;
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175fcd;
L_180175fb4:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x4u);
  M32((rsi + 0x830)) = (u32)((u32)0x2u);
  goto L_180175dba;
L_180175fcd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176052;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180176052;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r13, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176052;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x106u);
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)0x15u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017601c;
  rax = (u32)((u16)rax);
  rdx = (u32)((u32)0x302001u);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180176052;
L_18017601c:;
  { u16 a_ = (u16)rcx, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180176052;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x45c)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180175fb4;
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176052;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x4u);
  M32((rsi + 0x830)) = (u32)((u32)0x2u);
  goto L_180175dba;
L_180176052:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176534;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176534;
  rdx = (rbp + 0x30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rcx = (rbp + 0x10);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  _mm_store_ss(MF((rbp + 0x30)), xmm0);
  _mm_store_ss(MF((rbp + 0x34)), xmm1);
  M32((rbp)) = (u32)((u32)r14);
  M32((rbp - 0x30)) = (u32)((u32)r14);
  M32((rbp + 0x38)) = (u32)((u32)0x41280000u);
  { u32 a_ = M32((rsi + 0x14)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801760ca;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  goto L_1801760e0;
L_1801760ca:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
L_1801760e0:;
  rcx = rax;
  r12 = (rsi + 0x1ec8);
  rax = (rbp - 0x30);
  rdx = rbx;
  M64((rsp + 0x50)) = (u64)(rax);
  r9 = (rsi + 0x1f50);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rax = (rbp);
  M64((rsp + 0x40)) = (u64)(rax);
  r8 = (rbp + 0x4);
  M32((rsp + 0x38)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  M32((rsp + 0x28)) = (u32)((u32)0x800u);
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rdi = (u32)((u32)rax);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  r9 = (rsi + 0x1f50);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  r8 = (rbp + 0x4);
  M64((rsp + 0x40)) = (u64)(r14);
  rdx = rbx;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = rax;
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  M32((rsp + 0x28)) = (u32)((u32)0x800u);
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1f50);
  M32((rsi + 0x1eb0)) = (u32)((u32)rax);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1f20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp + 0x4)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176200;
  rax = M64((r12));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176200;
  { u8 a_ = (u8)(M8((rsi + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176200;
  { u32 a_ = M32((rsi + 0xd20)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180176200;
  M8((rax + 0x13)) = (u8)((u8)r13);
  rdx = (rbp + 0x10);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x1du);
  rcx = M64((r12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xd28));
  rdx = rax;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180175dba;
L_180176200:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18017622a;
  { u64 a_ = M64((r12)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017622a;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x32u);
  rax = M64((r12));
  rcx = M64((rax + 0x20));
  M64((rsi + 0x1e88)) = (u64)(rcx);
  goto L_180175dba;
L_18017622a:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18046f220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180176274;
  { u32 a_ = (u32)rax, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176414;
  { u8 a_ = (u8)(M8((rsi + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176414;
  rax = M64((r12));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176414;
  { u8 a_ = M8((rax + 0x40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176414;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x1cu);
  goto L_180175dba;
L_180176274:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176414;
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176414;
  { u8 a_ = (u8)(M8((rsi + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176414;
  { u32 a_ = M32((rsi + 0xd20)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180176414;
  rdx = (rbp + 0x30);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  M32((rbp - 0x34)) = (u32)((u32)0x42480000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x34)));
  r8 = (rbp - 0x10);
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  rdx = (rbp + 0x150);
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp - 0x8)), xmm1);
  rcx = (rbp - 0x10);
  M32((rbp - 0x4)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp + 0x90))));
  _mm_store_ss(MF((rbp - 0x10)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x3c)));
  xmm0 = _mm_sub_ss(xmm0, xmm12);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp + 0xa4))));
  _mm_store_ss(MF((rbp - 0xc)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x130);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x2204)));
  rdx = (rbp + 0x10);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdx = (rbp + 0x10);
  xmm2 = xmm6;
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x60);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (rbp - 0x70);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017641c;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x1du);
  rdx = (rbp - 0x10);
  rcx = M64((rsi + 0xd28));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180175dba;
L_180176414:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
L_18017641c:;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xfu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801764d4;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  rdx = (rbp + 0x30);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  rcx = (rbp + 0x10);
  _mm_store_ss(MF((rbp + 0x30)), xmm0);
  _mm_store_ss(MF((rbp + 0x34)), xmm1);
  M32((rbp + 0x38)) = (u32)((u32)0x41280000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (rsi + 0x1f50);
  M64((rsp + 0x50)) = (u64)(r14);
  r8 = (rbp + 0x4);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rcx = rax;
  rax = (rbp - 0x60);
  rdx = rbx;
  M64((rsp + 0x40)) = (u64)(rax);
  M32((rsp + 0x38)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp - 0x60)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801764d4;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)0x35u);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r13, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2fu);
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)rax);
  goto L_180175dba;
L_1801764d4:;
  { u8 a_ = (u8)(M8((rsi + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176507;
  { u32 a_ = (u32)rdi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176517;
  { u32 a_ = M32((rbp)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176507;
  { u32 a_ = M32((rbp - 0x30)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x33u);
  rcx = (u32)((u32)0x35u);
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)rax);
  goto L_180175dba;
L_180176507:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  r12 = (u32)((u32)0x308u);
  goto L_18017653c;
L_180176517:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176507;
  { u32 a_ = M32((rbp)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176507;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x34u);
  goto L_180175dba;
L_180176534:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
L_18017653c:;
  { u32 a_ = M32((rsi + 0x1ee8)), b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1808890cc));
  rdx = (u32)(M8((u64)ext::DAT_180888cac));
  if ((sf != of)) goto L_1801765ef;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x9u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801765ef;
  rcx = (u32)(M8((u64)ext::DAT_18088930c));
  rax = (u32)(M8((u64)ext::DAT_180888d2c));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a2c));
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801765b1;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801765b1;
  { u8 a_ = (u8)rax, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801765b1;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801765b1;
  { u8 a_ = (u8)rcx, b_ = (u8)0x7eu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801765b1;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x7u);
  goto L_180175dba;
L_1801765b1:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088924c));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801765ef;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801765ef;
  { u8 a_ = (u8)rax, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801765ef;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18088914c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801765ef;
  { u8 a_ = (u8)rcx, b_ = (u8)0x7eu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801765ef;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x7u);
  goto L_180175dba;
L_1801765ef:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017681d;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x12u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18017681d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017681d;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017681d;
  rax = (u32)((u32)0xf00fu);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017681d;
  rax = (u32)((u32)0xff0u);
  { u16 a_ = M16((u64)ext::DAT_18088938c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017681d;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18046d570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017680d;
  { u32 a_ = M32((rsi + 0xd30)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017680d;
  rdx = (rbp + 0x30);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x140);
  M32((rbp - 0x34)) = (u32)((u32)0x42480000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x34)));
  r8 = (rbp + 0x140);
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  rdx = (rbp + 0x150);
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp + 0x148)), xmm1);
  rcx = (rbp + 0x140);
  M32((rbp + 0x14c)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp + 0x90))));
  _mm_store_ss(MF((rbp + 0x140)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x3c)));
  xmm0 = _mm_sub_ss(xmm0, xmm12);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp + 0xa4))));
  _mm_store_ss(MF((rbp + 0x144)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x2204)));
  rdx = (rbp + 0x10);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x130);
  rcx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x312u);
  rdx = (rbp + 0x10);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (rbp - 0x70);
  if (!zf) goto L_18017678a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  goto L_18017678d;
L_18017678a:;
  xmm2 = xmm6;
L_18017678d:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x60);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (rbp + 0x130);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017680d;
  rcx = (rsi + 0xd40);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x16u);
  rdx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd30)) = (u32)(M32((rsi + 0xd30)) + 1);
  M32((rsi + 0xd34)) = (u32)((u32)0x12cu);
  goto L_180175dba;
L_18017680d:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1808890cc));
L_18017681d:;
  { u32 a_ = M32((rsi + 0x1ee8)), b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdi = (u32)((u32)0x800u);
  if ((sf != of)) goto L_18017689b;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rdi, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017689b;
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017689b;
  { u32 a_ = M32((u64)ext::DAT_180888c64), b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017689b;
  { u8 a_ = M8((u64)ext::DAT_180888d0c), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017689b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017689b;
  rax = (u32)(M16((u64)ext::DAT_1808892cc));
  rcx = (u32)(M16((u64)ext::DAT_18088934c));
  rax = (u32)((u32)rax - (u32)rcx);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax ^ (u32)rdx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x4e20u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017689b;
  r12 = M64((rbp - 0x50));
  rbx = (rsi + 0x1eb8);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0xcu);
  goto L_180177044;
L_18017689b:;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp - 0x70);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801768cf;
  r9 = (u32)((u32)r15);
  goto L_1801768e4;
L_1801768cf:;
  r9 = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  r9 = (u32)((u32)r9 - (u32)rax);
  r9 = (u32)((u32)r9 + 1);
L_1801768e4:;
  r9 = (u32)((u32)r9 - 1);
  rdx = (rbp - 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088924c));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a3c));
  r8 = (u32)(M8((u64)ext::DAT_180888cac));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017698c;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017698c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088914c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017698c;
  rax = (u32)((u32)0xc003u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017698c;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(r14);
  r9 = (u32)((u16)r14);
  r8 = (rbp - 0x40);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176984;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176984;
  r12 = M64((rbp - 0x50));
  rbx = (rsi + 0x1eb8);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2u);
  goto L_180177044;
L_180176984:;
  r8 = (u32)(M8((u64)ext::DAT_180888cac));
L_18017698c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088924c));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176a12;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176a12;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088914c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176a12;
  rax = (u32)((u32)0x3c0u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176a12;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(r14);
  r9 = (u32)((u16)r14);
  r8 = (rbp - 0x40);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176a0a;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176a0a;
  r12 = M64((rbp - 0x50));
  rbx = (rsi + 0x1eb8);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2u);
  goto L_180177044;
L_180176a0a:;
  r8 = (u32)(M8((u64)ext::DAT_180888cac));
L_180176a12:;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176a87;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176a87;
  rax = (u32)((u32)0xc3c3u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176a87;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(r14);
  r9 = (u32)((u16)r14);
  r8 = (rbp - 0x40);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176a7f;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18016a8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176a7f;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176a7f;
  r12 = M64((rbp - 0x50));
  rbx = (rsi + 0x1eb8);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2u);
  goto L_180177044;
L_180176a7f:;
  r8 = (u32)(M8((u64)ext::DAT_180888cac));
L_180176a87:;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  rdi = (u32)((u32)0x3c00u);
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176b0b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176b0b;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176b0b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808890cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176b0b;
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176b0b;
  rdx = (u32)(M32((rbp - 0x2c)));
  rbx = (rsi + 0x1eb8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176b15;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176b15;
  rcx = M64((rcx + 0x20));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x309u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176b01;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0xfu);
  goto L_180175dc1;
L_180176b01:;
  r8 = (u32)(M8((u64)ext::DAT_180888cac));
  goto L_180176b12;
L_180176b0b:;
  rbx = (rsi + 0x1eb8);
L_180176b12:;
  rdx = (u32)(M32((rbp - 0x2c)));
L_180176b15:;
  rax = M64((rsi + 0x70)) | openkami::CheatBrushExtra();
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176b3c;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180176b2d;
  { u32 a_ = M32((rsi + 0x1ea8)), b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176b3c;
L_180176b2d:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0xdu);
  goto L_180175dc1;
L_180176b3c:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176bad;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088924c));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176bad;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176bad;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18088914c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176bad;
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176bad;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176bad;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176bad;
  rcx = M64((rcx + 0x20));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176ba2;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2eu);
  goto L_180175dc1;
L_180176ba2:;
  rdx = (u32)(M32((rbp - 0x2c)));
  r8 = (u32)(M8((u64)ext::DAT_180888cac));
L_180176bad:;
  r9 = M64((rsi + 0x70)) | openkami::CheatBrushExtra();
  rdi = (u32)(M32((rbp + 0x8)));
  rax = r9;
  { u32 a_ = (u32)rax, b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180176bdc;
  { u32 a_ = M32((rsi + 0x1ea8)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176bdc;
  { u8 a_ = (u8)rdi, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176bdc;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2cu);
  goto L_180175dc1;
L_180176bdc:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176c48;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176c48;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176c48;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808890cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176c48;
  rax = (u32)((u32)0x1800u);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176c48;
  rax = (s64)(s32)M32((u64)ext::DAT_18088fdb0);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180176c48;
  r10 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r10 + rax * 4 + 0x17b83c + ((u64)ext::DAT_18017b83c - (u64)&__ImageBase - 0x17b83c))));
  rcx = rcx + r10;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x176c39: goto L_180176c39; case 0x176c48: goto L_180176c48; default: LIFT_TRAP(); return; }
L_180176c39:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2du);
  goto L_180175dc1;
L_180176c48:;
  { u64 a_ = r9; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176c64;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176c64;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x8u);
  goto L_180175dc1;
L_180176c64:;
  { u64 a_ = r9; u8 n_ = (u8)((u8)0x17u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176c80;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176c80;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x11u);
  goto L_180175dc1;
L_180176c80:;
  { u64 a_ = r9; u8 n_ = (u8)((u8)0x1eu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176c9c;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176c9c;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3au);
  goto L_180175dc1;
L_180176c9c:;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176ccc;
  { u64 a_ = M64((rbx)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180176ccc;
  rax = M64((rsi + 0x1ec0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176ccc;
  rax = (u32)(M32((rax + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x18u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176ccc;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3bu);
  goto L_180175dc1;
L_180176ccc:;
  { u8 a_ = (u8)r9, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176dc4;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  r9 = (u32)(M16((u64)ext::DAT_18088940c));
  r10 = (u32)(M16((u64)ext::DAT_1808893cc));
  r11 = (u32)(M16((u64)ext::DAT_18088938c));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176dc4;
  { u8 a_ = (u8)r8, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176d5f;
  rax = (u32)((u16)r9);
  rcx = (u32)((rax + rax * 2));
  rax = (u32)((u16)r10);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180176d5f;
  rax = (u32)((u32)0xc03fu);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176d5f;
  rax = (u32)((u32)0xfc03u);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176d5f;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x45c)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176d50;
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176d5f;
L_180176d50:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x5u);
  goto L_180175dc1;
L_180176d5f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180176dc4;
  { u8 a_ = (u8)r8, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176dc4;
  rax = (u32)((u16)r9);
  rcx = (u32)((rax + rax * 2));
  rax = (u32)((u16)r10);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180176dc4;
  rax = (u32)((u32)0x3fcu);
  { u16 a_ = M16((u64)ext::DAT_18088930c), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176dc4;
  rax = (u32)((u32)0x3fc0u);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176dc4;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x45c)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176dab;
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176dc4;
L_180176dab:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x6u);
  M32((rsi + 0x830)) = (u32)((u32)r13);
  goto L_180175dc1;
L_180176dc1:;
  rdi = (u32)(M32((rbp + 0x8)));
L_180176dc4:;
  rcx = M64((rsi + 0x70)) | openkami::CheatBrushExtra();
  rbx = (rsi + 0x1eb8);
  r9 = rcx;
  { u32 a_ = (u32)r9, b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_180176e1b;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176e1b;
  { u64 a_ = M64((rbx)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180176e1b;
  r8 = M64((rsi + 0x1ec0));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176e1b;
  rax = (u32)(M32((r8 + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x14u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176e1b;
  rax = M64((r8 + 0x18));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176e0c;
  { u8 a_ = M8((rax + 0x14)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176e1b;
L_180176e0c:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x26u);
  goto L_180175dc1;
L_180176e1b:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176e42;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180176b2d;
  { u32 a_ = M32((rsi + 0x1ea8)), b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176e42;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0xdu);
  goto L_180175dc1;
L_180176e42:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176e61;
  { u32 a_ = M32((rsi + 0x1ea8)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176e61;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x2cu);
  goto L_180175dc1;
L_180176e61:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176e7d;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176e7d;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x8u);
  goto L_180175dc1;
L_180176e7d:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x17u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176e99;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176e99;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x11u);
  goto L_180175dc1;
L_180176e99:;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176fab;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176fab;
  { u64 a_ = M64((rbx)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180176fab;
  { u8 a_ = (u8)rdi, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176fab;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x21e8));
  { u64 a_ = M64((rcx + 0x20)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180176fab;
  rcx = (u32)(M16((u64)ext::DAT_1808893cc));
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - M32((rsi + 0x21f8)));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180176ef4;
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180176fab;
L_180176ef4:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x26u);
  rax = M64((rsi + 0x21e8));
  M64((rsi + 0x1ea0)) = (u64)(rax);
  M64((rsi + 0x1ec0)) = (u64)(rax);
  rax = (u32)(M32((rsi + 0x21f8)));
  rax = (u32)((u32)rax + 1);
  rcx = (s64)(s32)(u32)rax;
  { u64 a_ = rcx, b_ = (u64)0x600ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_180176f4e;
  rax = rcx * (u64)0xb0ull;
  rcx = (u64)ext::DAT_180803650;
  rax = rax + rcx;
  rcx = (u64)ext::DAT_180845650;
L_180176f40:;
  M8((rax)) = (u8)((u8)r14);
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180176f40;
L_180176f4e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1ec0));
  rcx = (rsi + 0x1f40);
  rdx = M64((rax + 0x20));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x130);
  rcx = (rsi + 0x1f40);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = xmm0;
  goto L_180175dc1;
L_180176fab:;
  rdx = M64((u64)ext::DAT_180890940);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180176fe7;
  rcx = (u32)(M32((rdx + 0x14)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x6000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180176fd2;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176fe7;
  rax = (u32)(M32((rdx + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x1au) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180176fe7;
L_180176fd2:;
  rcx = (u32)((u32)rcx | (u32)0x20u);
  M32((rdx + 0x14)) = (u32)((u32)rcx);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x36u);
  goto L_180175dc1;
L_180176fe7:;
  { u8 a_ = (u8)(M8((rsi + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177021;
  rax = (s64)(s32)M32((u64)ext::DAT_18088fdb0);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180177021;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x17b860 + ((u64)ext::DAT_18017b860 - (u64)&__ImageBase - 0x17b860))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x17700c: goto L_18017700c; case 0x177021: goto L_180177021; default: LIFT_TRAP(); return; }
L_18017700c:;
  r12 = M64((rbp - 0x50));
  rdi = (u32)((u32)0x800u);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x1fu);
  goto L_18017704b;
L_180177021:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180175dc1;
L_18017702e:;
  rax = (u32)(M32((u64)ext::DAT_180888c58));
  M32((u64)ext::DAT_180888c68) = (u32)((u32)rax);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3u);
L_180177044:;
  rdx = ((u64)&__ImageBase);
L_18017704b:;
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
L_180177054:;
  rax = (s64)(s32)M32((u64)ext::DAT_180888c50);
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017b6ef;
  rax = (u32)(M8((rdx + rax + 0x17b90c + ((u64)ext::DAT_18017b90c - (u64)&__ImageBase - 0x17b90c))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x17b884 + ((u64)ext::DAT_18017b884 - (u64)&__ImageBase - 0x17b884))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x177078: goto L_180177078; case 0x1772f1: goto L_1801772f1; case 0x17752d: goto L_18017752d; case 0x17768a: goto L_18017768a; case 0x177fc4: goto L_180177fc4; case 0x178556: goto L_180178556; case 0x178861: goto L_180178861; case 0x178b0c: goto L_180178b0c; case 0x178bbe: goto L_180178bbe; case 0x178c70: goto L_180178c70; case 0x178ca6: goto L_180178ca6; case 0x178ef1: goto L_180178ef1; case 0x179093: goto L_180179093; case 0x1790bb: goto L_1801790bb; case 0x1790ce: goto L_1801790ce; case 0x179216: goto L_180179216; case 0x179330: goto L_180179330; case 0x179496: goto L_180179496; case 0x1796fc: goto L_1801796fc; case 0x179854: goto L_180179854; case 0x179988: goto L_180179988; case 0x179ba4: goto L_180179ba4; case 0x179f68: goto L_180179f68; case 0x17a254: goto L_18017a254; case 0x17a5df: goto L_18017a5df; case 0x17a61a: goto L_18017a61a; case 0x17a621: goto L_18017a621; case 0x17acaf: goto L_18017acaf; case 0x17ad54: goto L_18017ad54; case 0x17ad70: goto L_18017ad70; case 0x17af3a: goto L_18017af3a; case 0x17b06c: goto L_18017b06c; case 0x17b076: goto L_18017b076; case 0x17b6ef: goto L_18017b6ef; default: LIFT_TRAP(); return; }
L_180177078:;
  rax = (u32)(M8((u64)ext::DAT_180888c58));
  M8((rbp - 0x80)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  rax = (u32)((u8)rax);
  rdi = (u32)((u32)r14);
  M32((rbp - 0x60)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6ef;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  r13 = (u64)ext::DAT_180888e0c;
L_1801770b0:;
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801770bd;
  r12 = (u32)((u32)r15);
  goto L_1801770cd;
L_1801770bd:;
  rax = (u32)((s32)(s16)M16((r13 - 0x40)));
  r12 = (u32)((s32)(s16)M16((r13)));
  r12 = (u32)((u32)r12 - (u32)rax);
  r12 = (u32)((u32)r12 + 1);
L_1801770cd:;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017714a;
  r15 = (u64)ext::DAT_1808909c0;
L_1801770f0:;
  r9 = (u32)((u32)rbx);
  rdx = (rbp - 0x40);
  r8 = (u32)((u32)rdi);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017713f;
  r8 = (rbp - 0x40);
  M32((rbp - 0x38)) = (u32)((u32)0x48bfb2a0u);
  rdx = (rbp - 0x50);
  M32((rbp - 0x34)) = (u32)((u32)0x42c80000u);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rbx);
  M8((rsp + 0x20)) = (u8)((u8)r14);
  r8 = (u32)((u32)rdi);
  rdx = (rbp - 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017713f:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801770f0;
  r15 = r15 | (u64)0xffffffffffffffffull;
L_18017714a:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  M8((rbp + 0x19f)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017718b;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177288;
L_18017718b:;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp - 0x70);
  r8 = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M32((rbp - 0x64)) = (u32)((u32)0x42480000u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x130);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp + 0x10);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x140);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdx = (rbp + 0x60);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x30);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (rbp + 0x140);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180177288;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  { u8 a_ = M8((rbp - 0x80)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  r9 = (rbp + 0x150);
  rcx = (u32)((rax + 0x2));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((rax + 0x6b));
  if (!cf) goto L_18017727b;
  rdx = (u32)((rax + 0x23));
L_18017727b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x58u);
  goto L_1801772b7;
L_180177288:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  { u8 a_ = M8((rbp - 0x80)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  r9 = (rbp + 0x150);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  rdx = (u32)((rcx + 0x68));
  if (!cf) goto L_1801772ac;
  rdx = (u32)((rcx + 0x45));
L_1801772ac:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x16u);
L_1801772b7:;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  r13 = r13 + (u64)0x2ull;
  { u32 a_ = (u32)rdi, b_ = M32((rbp - 0x60)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801770b0;
  goto L_18017b6ef;
L_1801772f1:;
  rdx = (u32)((u32)0xcu);
  rcx = rsi;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)(M8((u64)ext::DAT_180888c58));
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_180177320:;
  rcx = (rbp - 0x10);
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 + (u8)0xffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)r12);
  { u32 a_ = (u32)rbx, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180177349;
  rdi = (u32)((u32)r15);
  goto L_180177364;
L_180177349:;
  rdx = ((u64)&__ImageBase);
  rax = (u32)((s32)(s16)M16((rdx + rbx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rdi = (u32)((s32)(s16)M16((rdx + rbx * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rdi = (u32)((u32)rdi - (u32)rax);
  rdi = (u32)((u32)rdi + 1);
L_180177364:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp - 0x10);
  r8 = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rdi - 0x1));
  r8 = (u32)((u32)rbx);
  rdx = (rbp - 0x40);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rsi + 0x1ef8);
  M64((rbx)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rbx);
  r9 = (u32)((u16)r13);
  r8 = (rbp - 0x40);
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801652e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  M8((rbp - 0x80)) = (u8)((u8)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017751f;
  rdx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_180167640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r14);
  xmm6 = _mm_load_ss(MF((rax + 0x8)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180177469;
  r14 = (u64)ext::DAT_1808909c0;
L_1801773f0:;
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rbx);
  rdx = (rbp - 0x20);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180177460;
  r8 = (rbp - 0x20);
  _mm_store_ss(MF((rbp - 0x14)), xmm6);
  rdx = (rbp + 0x60);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rbx);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp + 0x130);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180177460:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801773f0;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_180177469:;
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  r8 = (rbp - 0x10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbp - 0x10))));
  xmm1 = _mm_load_ss(MF((rbp - 0x3c)));
  rdx = (rbp - 0x70);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbp - 0xc))));
  rcx = (u64)ext::DAT_180b661e0;
  M32((rbp - 0x8)) = (u32)((u32)0x48bfb2a0u);
  M32((rbp - 0x4)) = (u32)((u32)0x42480000u);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  _mm_store_ss(MF((rbp - 0x10)), xmm0);
  _mm_store_ss(MF((rbp - 0xc)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1f00);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp - 0x80)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017751f;
  rdx = (rbp - 0x70);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177504;
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x3u);
  goto L_180177514;
L_180177504:;
  rcx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r13);
L_180177514:;
  rdx = (u32)((u32)r13);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18017f990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017751f:;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180177320;
  goto L_18017b6ef;
L_18017752d:;
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)0x40000000u);
  rdx = (u32)((u16)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_180165070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180177573;
  rax = M64((rsi + 0x1ec8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  { u8 a_ = M8((rax + 0x40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
L_180177573:;
  rdx = (rsi + 0x1f50);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1ec8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  { u8 a_ = M8((rax + 0x48)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180177621;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1f50);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1ec8));
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u8 a_ = M8((rax + 0x58)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((r8 + 0x2));
  rdx = (u32)((rcx + 0x65));
  if (!zf) goto L_1801775f0;
  rdx = (u32)((rcx + 0x18));
L_1801775f0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x52u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180177621:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x26));
  rcx = (u32)((rdx - 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1ec8));
  { u8 a_ = M8((rax + 0x58)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x66));
  rcx = (u32)((rdx - 0x64));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_18017768a:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  M32((rbp + 0x8)) = (u32)((u32)r14);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r12 = (u32)((u32)r14);
  M32((rbp)) = (u32)((u32)r14);
  M8((rbp - 0x80)) = (u8)((u8)rcx);
  if (!zf) goto L_1801776f0;
  rax = M64((u64)ext::DAT_1808903b0);
  M64((rbx)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801776f0;
  rcx = M64((rax + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801776ee;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = ((u64)&__ImageBase);
  { u32 a_ = (u32)rax, b_ = (u32)0x9fbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801776ee;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0x40)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801776ee;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3eu);
  rax = M64((rbx));
  M8((rax + 0x13)) = (u8)((u8)r13);
  goto L_18017b6f6;
L_1801776ee:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
L_1801776f0:;
  rax = M64((u64)ext::DAT_180b205c0);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801777e8;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801777e0;
  r15 = (rsi + 0x1eb8);
L_180177724:;
  rax = (s64)(s32)(u32)r12;
  { u16 a_ = M16((rdx + rax * 2 + 0x8893cc + ((u64)ext::DAT_1808893cc - (u64)&__ImageBase - 0x8893cc))), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801777c4;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp + 0x50);
  r8 = (u32)((u32)r12);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x50);
  M64((r15)) = (u64)(r14);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  r9 = (rsi + 0x1f30);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  r8 = (rbp - 0x2c);
  M64((rsp + 0x40)) = (u64)(r14);
  rcx = rax;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp - 0x2c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M8((rbp - 0x80)));
  M32((rsi + 0x1ea8)) = (u32)((u32)rax);
  if (zf) goto L_1801777c4;
  rax = M64((r15));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801777c4;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | M8((rax + 0x13)));
  M8((rbp - 0x80)) = (u8)((u8)rcx);
L_1801777c4:;
  r12 = (u32)((u32)r12 + 1);
  { u32 a_ = (u32)r12, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180177724;
  r15 = (u64)0xffffffffffffffffull;
  { u8 a_ = (u8)rcx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801777e5;
L_1801777e0:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  M8((rbp - 0x80)) = (u8)((u8)rcx);
L_1801777e5:;
  r12 = (u32)((u32)r14);
L_1801777e8:;
  rbx = (u32)(M32((u64)ext::DAT_180888c58));
  rdi = (u32)((u32)0xau);
  { u32 a_ = (u32)rbx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  M32((rbp - 0x30)) = (u32)((u32)rbx);
  if (sf) goto L_180177ea2;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675a40));
  M64((rbp + 0x140)) = (u64)(r14);
  M32((rbp - 0x60)) = (u32)((u32)0x2400u);
L_180177820:;
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp + 0x50);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  M64((rsi + 0x1eb8)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x50);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  r9 = (rbp - 0x40);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  r8 = (rbp - 0x2c);
  M64((rsp + 0x40)) = (u64)(r14);
  rcx = rax;
  M32((rsp + 0x38)) = (u32)((u32)r13);
  rax = (rsi + 0x1eb8);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  rdx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x50);
  M32((rsi + 0x1ea8)) = (u32)((u32)rax);
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  r9 = (rsi + 0x1f30);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  r8 = (rbp - 0x2c);
  M64((rsp + 0x40)) = (u64)(r14);
  rcx = rax;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rax = (rsi + 0x1eb8);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  rdx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1ea8)) = (u32)((u32)rax);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801779c4;
  { u32 a_ = M32((rbp - 0x2c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177a3e;
  rdx = (rsi + 0x1f30);
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp - 0x80)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177b0e;
  rdx = M64((rbp + 0x140));
  rax = r14;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18017797f;
  rcx = M64((rsi + 0x1eb8));
L_180177960:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177b0e;
  { u64 a_ = M64((rbp + rax * 8 + 0x150)), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177b0e;
  rax = rax + 1;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180177960;
L_18017797f:;
  rax = M64((rsi + 0x1eb8));
  r9 = (rbp + 0x90);
  rbx = (u32)(M32((rbp - 0x60)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rbp + rdx * 8 + 0x150)) = (u64)(rax);
  rdx = rdx + 1;
  M64((rbp + 0x140)) = (u64)(rdx);
  M64((rsp + 0x28)) = (u64)(r15);
  rdx = (u32)((r8 + 0x57));
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = (u32)((rdx - 0x55));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  M32((rbp - 0x60)) = (u32)((u32)rbx);
  goto L_180177e8f;
L_1801779c4:;
  { u32 a_ = M32((rsi + 0x1ef4)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180177a3e;
  { u32 a_ = M32((rbp - 0x2c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177a3e;
  rdx = (rsi + 0x1f30);
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x90);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x64));
  rcx = (u32)((rdx - 0x62));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x140u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180177e8f;
L_180177a3e:;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177a6c;
  { u32 a_ = M32((rcx + 0x35c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177b37;
L_180177a6c:;
  { u32 a_ = M32((rsi + 0x1ea8)), b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180177b37;
  rax = (u32)((u32)0x20au);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180177afa;
  { u32 a_ = M32((rcx + 0x35c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177afa;
  r8 = (rsi + 0x1f30);
  rdx = (rbp + 0x130);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rdx = (rbp + 0x80);
  rcx = (rbp + 0x130);
  xmm6 = _mm_mul_ss(xmm6, xmm10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp + 0x110);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1f30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180177afa:;
  rdx = (rsi + 0x1f30);
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180177b0e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (rbp + 0x90);
  rdx = (u32)((r8 + 0x58));
  rcx = (u32)((rdx - 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_180198cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3du);
  M32((rbp + 0x8)) = (u32)((u32)r13);
  goto L_180177e8f;
L_180177b37:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177b57;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x11u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177b57;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x13u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180177ccc;
L_180177b57:;
  { u32 a_ = M32((rbp - 0x2c)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (rsi + 0x1eb8);
  if (zf) goto L_180177cd3;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177cd3;
  rax = (u32)(M32((rax + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180177cd3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm3 = xmm7;
  rcx = (rbp - 0x70);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (rbp + 0x70);
  rcx = (rsi + 0x1f30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp - 0x30)));
  rbx = (u32)((u32)r14);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M8((rbp + 0xdd)) = (u8)((u8)rax);
  rax = M64((rsi + 0x1eb8));
  rcx = M64((rax + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177c08;
  rax = (u32)((u32)0x800u);
  { u16 a_ = M16((rcx + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)r13 : (u32)rbx);
L_180177c08:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180177c44;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (rbp + 0x90);
  rdx = (u32)((u32)0xa9u);
  rcx = (u32)((r8 + 0x2));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180177c36;
  rdx = (u32)((rcx + 0x5f));
L_180177c36:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x21e0)) = (u32)((u32)r14);
  goto L_180177c95;
L_180177c44:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (rbp + 0x90);
  rdx = (u32)((u32)0xaau);
  rcx = (u32)((r8 + 0x2));
  { u8 a_ = (u8)rax, b_ = (u8)0x11u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180177c7f;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180177c71;
  rdx = (u32)((rcx + 0x63));
L_180177c71:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x21e0)) = (u32)((u32)r13);
  goto L_180177c95;
L_180177c7f:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180177c86;
  rdx = (u32)((rbx + 0x65));
L_180177c86:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x21e0)) = (u32)((u32)0x2u);
L_180177c95:;
  rcx = M64((rsi + 0x1eb8));
  rax = (u32)(M32((rcx + 0x50)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180177cc1;
  M64((rcx + 0x50)) = (u64)(M64((rcx + 0x50)) | (u64)0x2000000ull);
  rax = M64((rsi + 0x1eb8));
  M32((rbp)) = (u32)(M32((rbp)) + 1);
  M8((rax + 0x13)) = (u8)((u8)r13);
  goto L_180177e8f;
L_180177cc1:;
  M8((rcx + 0x13)) = (u8)(M8((rcx + 0x13)) + 1);
  M32((rbp)) = (u32)(M32((rbp)) + 1);
  goto L_180177e8f;
L_180177ccc:;
  rbx = (rsi + 0x1eb8);
L_180177cd3:;
  { u8 a_ = (u8)(M8((rsi + 0x70)) | (u8)openkami::CheatBrushExtra()), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177dad;
  { u32 a_ = M32((rsi + 0x1ea8)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180177dad;
  { u32 a_ = M32((rsi + 0xde0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180177dad;
  r8 = (u32)((u32)rdi);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x20u);
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = xmm8;
  rcx = (rbp - 0x10);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(r14);
  r8 = (rbp - 0x10);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  rdx = (rbp - 0x40);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rcx = (u32)((rax - 0x7d));
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((rsi + 0xde0));
  rdx = (rbp - 0x40);
  rcx = rcx + (u64)0xdfull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xde0)) = (u32)(M32((rsi + 0xde0)) + 1);
  goto L_180177e8f;
L_180177dad:;
  rdx = (rsi + 0x1f30);
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1ea8)));
  { u32 a_ = (u32)rax, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180177df3;
L_180177dcc:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x90);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)rdi);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa5u);
  goto L_180177e66;
L_180177df3:;
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177dcc;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177e40;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177e0b;
  { u8 a_ = M8((rcx + 0x11)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177e40;
L_180177e0b:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180177e37;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x90);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((rax + 0x69));
  rcx = (u32)((rax - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa4u);
  goto L_180177e66;
L_180177e37:;
  { u32 a_ = M32((u64)ext::DAT_1808905b0), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177dcc;
L_180177e40:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x90);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0xb));
  rcx = (u32)((rdx - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa3u);
L_180177e66:;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 + 1);
L_180177e8f:;
  rbx = (u32)(M32((rbp - 0x30)));
  { u32 a_ = (u32)rbx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  M32((rbp - 0x30)) = (u32)((u32)rbx);
  if (!sf) goto L_180177820;
  rcx = (u32)(M8((rbp - 0x80)));
L_180177ea2:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180177eca;
  r8 = (u32)((u32)rdi);
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x37u);
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180177eca:;
  { u32 a_ = M32((rbp + 0x8)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177f2b;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x54u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)0x5au);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x56u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180177f2b:;
  { u32 a_ = M32((rbp)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180177f7d;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180897278;
  xmm3 = xmm11;
  rdx = (u32)((r8 + 0x71));
  { u64 v_ = LIFT_CALL(ext::FUN_180188420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x71u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180177f7d:;
  rcx = (u32)(M32((u64)ext::DAT_180888c58));
  rcx = (u32)((u32)rcx - (u32)r12);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180177f96;
  M32((rsi + 0x2200)) = (u32)((u32)r14);
  goto L_18017b6ef;
L_180177f96:;
  rdx = ((u64)&__ImageBase);
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180177fad;
  M32((rsi + 0x2200)) = (u32)((u32)r13);
  goto L_18017b6f6;
L_180177fad:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((u32)r14);
  rax = (rax & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  rax = (u32)((u32)rax + (u32)0x2u);
  M32((rsi + 0x2200)) = (u32)((u32)rax);
  goto L_18017b6f6;
L_180177fc4:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x37));
  rcx = (u32)((rdx - 0x35));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((u64)ext::DAT_180888c58));
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_180178030:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0xffu);
  rcx = (rbp - 0x70);
  M8((rbp - 0x80)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u8)rbx);
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  M32((rbp - 0x60)) = (u32)((u32)rdi);
  if ((sf != of)) goto L_180178053;
  r12 = (u32)((u32)r15);
  goto L_180178071;
L_180178053:;
  rdx = ((u64)&__ImageBase);
  rax = (u32)((s32)(s16)M16((rdx + rdi * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  r12 = (u32)((s32)(s16)M16((rdx + rdi * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  r12 = (u32)((u32)r12 - (u32)rax);
  r12 = (u32)((u32)r12 + 1);
L_180178071:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbp - 0x30)) = (u32)((u32)r12);
  r8 = (u32)((u32)rdi);
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  r8 = (rbp + 0x20);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm12);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  M32((rbp - 0x68)) = (u32)((u32)0x48bfb2a0u);
  rdx = (rbp - 0x40);
  M32((rbp - 0x64)) = (u32)((u32)0x42480000u);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x130);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp + 0x110);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)(r14);
  r8 = (rbp - 0x40);
  M64((rsp + 0x28)) = (u64)(r14);
  rdx = (u64)ext::DAT_180b66380;
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(r14);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp - 0x40);
  r8 = (u32)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801657e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r15);
  M32((rbp)) = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x32u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801784ad;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x33u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r14);
  M64((rsi + 0x68)) = (u64)((u64)0x3ull);
  { u32 a_ = M32((rbp - 0x30)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017848c;
L_180178200:;
  r9 = (u32)((u32)r12);
  rdx = (rbp - 0x70);
  r8 = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017847f;
  r8 = (rbp - 0x70);
  M32((rbp - 0x68)) = (u32)((u32)0x48bfb2a0u);
  rdx = (rbp - 0x10);
  M32((rbp - 0x64)) = (u32)((u32)0x42480000u);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x80);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp + 0x40);
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x8);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (rbp - 0x10);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r12);
  M8((rsp + 0x20)) = (u8)((u8)r14);
  r8 = (u32)((u32)rdi);
  rdx = (rbp - 0x10);
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180170fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp + 0x8)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017849d;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017831b;
L_1801782d9:;
  rdx = (rbp - 0x10);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  rax = (u32)((u32)r12);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r9 = (rbp + 0x150);
  M8((rbp + 0x19d)) = (u8)((u8)rax);
  rdx = (u32)((r8 + 0x1c));
  rcx = (u32)((rdx - 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017847f;
L_18017831b:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017836a;
  { u8 a_ = (u8)r12, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017847f;
  rdx = (rbp - 0x10);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)r12);
  M64((rsp + 0x28)) = (u64)(r15);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbp + 0x19d)) = (u8)((u8)rax);
  rdx = (u32)((rbx + 0x14));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017847f;
L_18017836a:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017847f;
  { u8 a_ = (u8)r12, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801783b5;
  rdx = (rbp - 0x10);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)r12);
  M64((rsp + 0x28)) = (u64)(r15);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbp + 0x19d)) = (u8)((u8)rax);
  rdx = (u32)((rbx + 0x15));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((rbx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801783b5:;
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((u64)ext::DAT_180892a5c);
  M32((rbp + 0xd8)) = (u32)((u32)r13);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (zf) goto L_18017847f;
  rdi = (u32)((u32)r14);
  rbx = r14;
  r13 = rax;
  if ((zf | (sf != of))) goto L_180178476;
  rax = (u64)ext::DAT_1808909c0;
  rsi = (u64)ext::DAT_180892a60;
L_180178410:;
  xmm6 = _mm_load_ss(MF((rax + rbx * 4 + 0x2110)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180178421;
  if (zf) goto L_180178468;
L_180178421:;
  rdx = (s64)(s32)(u32)rdi;
  rcx = (rbp + 0x60);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp + 0x10);
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x10);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  rax = (u64)ext::DAT_1808909c0;
  if (cf) goto L_180178468;
  M32((rax + rbx * 8 + 0x2130)) = (u32)(M32((rax + rbx * 8 + 0x2130)) + 1);
L_180178468:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + 1;
  { u64 a_ = rbx, b_ = r13; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180178410;
  rsi = M64((rbp - 0x20));
L_180178476:;
  rdi = (u32)(M32((rbp - 0x60)));
  r13 = (u32)((u32)0x1u);
L_18017847f:;
  r12 = (u32)((u32)r12 + 1);
  { u32 a_ = (u32)r12, b_ = M32((rbp - 0x30)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180178200;
L_18017848c:;
  rbx = (u32)(M8((rbp - 0x80)));
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180178030;
  goto L_18017b6ef;
L_18017849d:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017847f;
  { u8 a_ = M8((rbp)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017847f;
  goto L_1801782d9;
L_1801784ad:;
  rax = (u32)((u32)r12);
  M32((rsi + 0x68)) = (u32)((u32)r14);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rsi + 0x6c)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x33u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(r14);
  rcx = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  r9 = (u32)((u32)r13);
  M16((rsp + 0x60)) = (u16)((u16)rcx);
  rcx = (u32)((u32)0x602u);
  rdx = M64((rax + 0xa8));
  r8 = (rax + 0xb0);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178556:;
  rdx = (u32)((u32)0xbu);
  rcx = rsi;
  r8 = (u32)((rdx + 0x6d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0xfu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rbp + 0x198)) = (u32)((u32)r13);
  rdx = (u32)((u32)0x93u);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016ad60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1ef4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017863d;
  { u32 a_ = M32((rsi + 0x1ee8)), b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017b6ef;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017863d;
  rcx = (u32)(M32((rsi + 0x1ee8)));
  rdx = (u32)(M32((rsi + 0x65c)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x16800u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180178623;
  rax = (u32)((u32)r13);
  goto L_180178632;
L_180178623:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21c00u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)((u32)r14);
  rax = (rax & ~0xffull) | (u8)((u8)((sf == of)));
  rax = (u32)((u32)rax + (u32)0x2u);
L_180178632:;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)((sf != of) ? (u32)rdx : (u32)rax);
  M32((rsi + 0x65c)) = (u32)((u32)rax);
L_18017863d:;
  rdx = (rsi + 0x1f50);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807997a4));
  rdx = (rbp + 0x40);
  rbx = (u32)(M32((rsi + 0x65c)));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x70);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x50);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (rbp - 0x70);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017870f;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017870f:;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = xmm8;
  rcx = (rbp + 0x10);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(r14);
  r9 = (u32)((rbx - 0x1));
  M32((rsp + 0x68)) = (u32)((u32)r14);
  r8 = (rbp + 0x10);
  rax = (u32)((u32)0x3e8u);
  rdx = (rbp - 0x70);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x324u);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x65c)));
  r9 = (rbp + 0x150);
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rbp + 0x198)) = (u32)((u32)r13);
  M32((rsp + 0x20)) = (u32)((u32)0x200cu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801787e1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((r8 + 0x2));
  if (zf) goto L_1801787da;
  rdx = (u32)((u32)0x8au);
  goto L_1801787ed;
L_1801787da:;
  rdx = (u32)((u32)0x8cu);
  goto L_1801787ed;
L_1801787e1:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x8bu);
  rcx = (u32)((r8 + 0x2));
L_1801787ed:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x200cu);
  rax = (rbp + 0x150);
  r8 = (u32)((u32)0x9du);
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rsi + 0x40)) = (u64)(rax);
  rcx = (rbp + 0x40);
  rdi = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  r8 = rax;
  rdx = (u32)((rdi - 0x7));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rdi + 0x6e));
  M32((rsi + 0x1c)) = (u32)((u32)0x78u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178861:;
  rdx = (u32)((u32)0x9u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x23u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rbp + 0x198)) = (u32)((u32)r13);
  rdx = (u32)((u32)0x92u);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016ad60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1ef4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180178948;
  { u32 a_ = M32((rsi + 0x1ee8)), b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017b6ef;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180178948;
  rcx = (u32)(M32((rsi + 0x1ee8)));
  rdx = (u32)(M32((rsi + 0x654)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x16800u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017892e;
  rax = (u32)((u32)r13);
  goto L_18017893d;
L_18017892e:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21c00u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)((u32)r14);
  rax = (rax & ~0xffull) | (u8)((u8)((sf == of)));
  rax = (u32)((u32)rax + (u32)0x2u);
L_18017893d:;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)((sf != of) ? (u32)rdx : (u32)rax);
  M32((rsi + 0x654)) = (u32)((u32)rax);
L_180178948:;
  rdx = (rsi + 0x1f40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807997b4));
  rdx = (rbp + 0x40);
  rbx = (u32)(M32((rsi + 0x654)));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x70);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x50);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (rbp - 0x70);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180178a1a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180178a1a:;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = xmm8;
  rcx = (rbp + 0x10);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(r14);
  r9 = (u32)((rbx - 0x1));
  M32((rsp + 0x68)) = (u32)((u32)r14);
  r8 = (rbp + 0x10);
  rax = (u32)((u32)0x3e8u);
  rdx = (rbp - 0x70);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x322u);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rbp + 0x198)) = (u32)((u32)r13);
  rdx = (u32)((u32)0xa1u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rdi = (u32)((u32)0xau);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  r8 = rax;
  rdx = (u32)((rdi - 0x6));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rdi + 0x6e));
  { u64 v_ = LIFT_CALL(ext::FUN_18023b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178b0c:;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x1eu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x400u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016ae80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180178b6c;
  rcx = (u64)0x2000000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
L_180178b6c:;
  rax = M64((rsi + 0x1ec0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180178b86;
  rcx = (u64)0x200000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
L_180178b86:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x5f));
  rcx = (u32)((rdx - 0x5d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178bbe:;
  rdi = (u32)((u32)0xau);
  rcx = rsi;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1000u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016ae80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180178c1c;
  rcx = (u64)0x4000000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
L_180178c1c:;
  rax = M64((rsi + 0x1ec0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180178c36;
  rcx = (u64)0x400000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
L_180178c36:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
L_180178c47:;
  M8((rbp + 0x19f)) = (u8)((u8)r14);
L_180178c4e:;
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
L_180178c58:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (rbp + 0x150);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178c70:;
  rdi = (u32)((u32)0xau);
  rcx = rsi;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1f30);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x80000000u);
  rcx = rsi;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bfb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180178c36;
L_180178ca6:;
  rdx = (u32)((u32)0xdu);
  rcx = rsi;
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x48u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x100u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016ae80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180178d06;
  rcx = (u64)0x1000000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
L_180178d06:;
  rax = M64((rsi + 0x1ec0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180178d20;
  rcx = (u64)0x100000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
L_180178d20:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1ea8)));
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180178d64;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xf4u);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178d64:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180178d8f;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x100u);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178d8f:;
  rax = (u32)(M32((u64)ext::DAT_180890630));
  rdx = ((u64)&__ImageBase);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0xfu);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017b6f6;
  rcx = (u32)(M32((rdx + rax * 4 + 0x17b94c + ((u64)ext::DAT_18017b94c - (u64)&__ImageBase - 0x17b94c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x178db7: goto L_180178db7; case 0x178dc1: goto L_180178dc1; case 0x178de7: goto L_180178de7; case 0x178e0d: goto L_180178e0d; case 0x178e33: goto L_180178e33; case 0x178e59: goto L_180178e59; case 0x178e7f: goto L_180178e7f; case 0x178ea5: goto L_180178ea5; case 0x178ecb: goto L_180178ecb; default: LIFT_TRAP(); return; }
L_180178db7:;
  rdx = (u32)((u32)0xcu);
  goto L_180178c4e;
L_180178dc1:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xfcu);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178de7:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xdcu);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178e0d:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xf8u);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178e33:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xecu);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178e59:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xf0u);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178e7f:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xe8u);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178ea5:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xe4u);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178ecb:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xe0u);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178ef1:;
  rdx = (u32)((u32)0xdu);
  rcx = rsi;
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x49u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x90);
  M8((rbp + 0xdf)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x77));
  rcx = (u32)((rdx - 0x75));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1f30);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1ea8)));
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180178fc2;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xf1u);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178fc2:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180178fed;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xfdu);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180178fed:;
  rax = (u32)(M32((u64)ext::DAT_180890630));
  rdx = ((u64)&__ImageBase);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0xfu);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180179074;
  rcx = (u32)(M32((rdx + rax * 4 + 0x17b974 + ((u64)ext::DAT_18017b974 - (u64)&__ImageBase - 0x17b974))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x179011: goto L_180179011; case 0x17901b: goto L_18017901b; case 0x179022: goto L_180179022; case 0x179029: goto L_180179029; case 0x179030: goto L_180179030; case 0x179037: goto L_180179037; case 0x17903e: goto L_18017903e; case 0x179045: goto L_180179045; case 0x17904c: goto L_18017904c; default: LIFT_TRAP(); return; }
L_180179011:;
  rdx = (u32)((u32)0x12u);
  rcx = (u32)((rdx - 0x10));
  goto L_180179054;
L_18017901b:;
  rdx = (u32)((u32)0xf9u);
  goto L_180179051;
L_180179022:;
  rdx = (u32)((u32)0xd9u);
  goto L_180179051;
L_180179029:;
  rdx = (u32)((u32)0xf5u);
  goto L_180179051;
L_180179030:;
  rdx = (u32)((u32)0xe9u);
  goto L_180179051;
L_180179037:;
  rdx = (u32)((u32)0xedu);
  goto L_180179051;
L_18017903e:;
  rdx = (u32)((u32)0xe5u);
  goto L_180179051;
L_180179045:;
  rdx = (u32)((u32)0xe1u);
  goto L_180179051;
L_18017904c:;
  rdx = (u32)((u32)0xddu);
L_180179051:;
  rcx = (u32)((u32)r13);
L_180179054:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = ((u64)&__ImageBase);
L_180179074:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6f6;
  rcx = (u64)0x80000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
  goto L_18017b6f6;
L_180179093:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  rdx = (u32)((u32)0x21u);
L_1801790a4:;
  M8((rax + 0x13)) = (u8)((u8)r13);
L_1801790a8:;
  r8 = (u32)((u32)0xau);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_1801790bb:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  rdx = (u32)((u32)0xdu);
  goto L_1801790a4;
L_1801790ce:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017913c;
  r8 = (u32)((u32)0xau);
  rdx = (u32)((u32)r13);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xd28));
  rcx = (rbp + 0x40);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180179115:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)(r15);
  rdx = (u32)((u32)0x23u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  goto L_180178c58;
L_18017913c:;
  { u32 a_ = M32((rsi + 0xd20)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180179200;
  rdx = M64((rsi + 0xd28));
  rcx = (rbp + 0x40);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xb4u);
  rdx = (u32)((u32)r13);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180179115;
  M32((rsi + 0xd20)) = (u32)(M32((rsi + 0xd20)) + 1);
  rax = M64((rsi + 0xd28));
  M32((rax + 0xe38)) = (u32)((u32)r13);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180179200;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6a9b0;
  { u32 a_ = (u32)rax, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801791d9;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r13);
  goto L_1801791f5;
L_1801791d9:;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180179200;
  r8 = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = (u32)((u32)rax);
L_1801791f5:;
  r9 = (u32)((u32)0x5au);
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180179200:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20u);
  goto L_180178c47;
L_180179216:;
  rdx = (u32)((u32)0x12u);
  r8 = (u32)((u32)0xb4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (rbp + 0x150);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180179276;
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)(r15);
  rdx = (u32)((u32)0x23u);
  M32((rsp + 0x20)) = (u32)((u32)0x2016u);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  goto L_180178c58;
L_180179276:;
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x78));
  rcx = (u32)((rdx - 0x76));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0xd40);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18017f880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017b6ef;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6a9b0;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801792ff;
  r9 = (u32)((rax + 0x56));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_1801792ff:;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017b6ef;
  r9 = (u32)((u32)0x5au);
  rcx = (u64)ext::DAT_180b6a9b0;
  r8 = (u32)((u32)r13);
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180179330:;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp - 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x70);
  rcx = rsi;
  r9 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x830)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180179396;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801793a8;
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp - 0x40))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801793a8;
  M32((rsi + 0x830)) = (u32)((u32)r14);
  goto L_1801793a8;
L_180179396:;
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp - 0x70))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801793a8;
  M32((rsi + 0x830)) = (u32)((u32)r13);
L_1801793a8:;
  rdx = (u32)((u32)0x6u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x2d));
  rcx = (u32)((rdx - 0x2b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = xmm8;
  rcx = (rbp + 0x60);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = xmm8;
  rcx = (rbp + 0x10);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsi + 0x830)));
  r8 = (rbp + 0x10);
  M64((rsp + 0x70)) = (u64)(r14);
  rdx = (rbp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x311u);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180179496:;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x6u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rbp + 0x198)) = (u32)((u32)r13);
  rdx = (u32)((u32)0x90u);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r13);
  rdx = (u32)((u32)0x90u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)0x2u);
  rdx = (u32)((u32)0x90u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x1ef4)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180179579;
  { u32 a_ = M32((rsi + 0x1ee8)), b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017b6ef;
L_180179579:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  M32((rbp + 0x198)) = (u32)((u32)r13);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016ad60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x64c)));
  rdx = (u32)((u32)0x7u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18017964a;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rsi;
  if (zf) goto L_180179600;
  r8 = (u32)((u32)0xf0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x81u);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = rax;
  M32((rsp + 0x20)) = (u32)((u32)0x202bu);
  r9 = (rbp + 0x150);
  rcx = (u32)((rdx - 0x7f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1c)) = (u32)((u32)0xf0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x9eu);
  goto L_180179693;
L_180179600:;
  r8 = (u32)((u32)0x78u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rsp + 0x20)) = (u32)((u32)0x202bu);
  rdx = (u32)((u32)0x83u);
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1c)) = (u32)((u32)0x78u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa0u);
  goto L_180179693;
L_18017964a:;
  r8 = (u32)((u32)0xb4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x82u);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = rax;
  M32((rsp + 0x20)) = (u32)((u32)0x202bu);
  r9 = (rbp + 0x150);
  rcx = (u32)((rdx - 0x80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1c)) = (u32)((u32)0xb4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x9fu);
L_180179693:;
  rax = M64((rax + 0xa8));
  rcx = (rbp + 0x150);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x202bu);
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x40)) = (u64)(rax);
  rdi = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  r8 = rax;
  rdx = (u32)((u32)r13);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_1801796fc:;
  rdx = (u32)((u32)0x13u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6ef;
  rdi = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rdi = (u32)((u32)rdi - (u32)rax);
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6ef;
  rcx = (rsi + 0x1f40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1f30);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180170910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801797e6;
  r12 = (u64)ext::DAT_1808909c0;
L_180179781:;
  r9 = (u32)((u32)rbx);
  rdx = (rbp - 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801797dc;
  xmm2 = _mm_load_ss(MF((rbp - 0x3c)));
  rax = (u32)((rdi - 0x1));
  xmm1 = _mm_load_ss(MF((rbp - 0x40)));
  rcx = (rbp + 0x170);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_div_ss(xmm3, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801697b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rbx);
  M8((rsp + 0x20)) = (u8)((u8)r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp + 0x170);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801797dc:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180179781;
  r12 = M64((rbp - 0x50));
L_1801797e6:;
  xmm0 = _mm_load_ss(MF((rsi + 0x10)));
  xmm0 = _mm_div_ss(xmm0, xmm15);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe24)), xmm0);
  if ((cf | zf)) goto L_180179808;
  M32((rsi + 0xe24)) = (u32)((u32)0x3f800000u);
L_180179808:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18017b6ef;
  rcx = M64((rsi + 0x1eb8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180179840;
  rdx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x10);
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ccc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180179840:;
  rdx = (rsi + 0x1f30);
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ccc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180179854:;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6ef;
  rdi = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rdi = (u32)((u32)rdi - (u32)rax);
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6ef;
  rcx = (rsi + 0x1f40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1f30);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180170910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180179934;
  r14 = (u64)ext::DAT_1808909c0;
L_1801798d0:;
  r9 = (u32)((u32)rbx);
  rdx = (rbp - 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017992b;
  xmm2 = _mm_load_ss(MF((rbp - 0x3c)));
  rax = (u32)((rdi - 0x1));
  xmm1 = _mm_load_ss(MF((rbp - 0x40)));
  rcx = (rbp + 0x170);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_div_ss(xmm3, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801697b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rbx);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp + 0x170);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017992b:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801798d0;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_180179934:;
  xmm0 = _mm_load_ss(MF((rsi + 0x10)));
  xmm0 = _mm_div_ss(xmm0, xmm15);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe24)), xmm0);
  if (cf) goto L_18017996b;
  rdx = (u32)((u32)0x14u);
  rcx = rsi;
  r8 = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe24)) = (u32)((u32)0x3f800000u);
  goto L_18017b6ef;
L_18017996b:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x48u);
  M8((rbp + 0x19f)) = (u8)((u8)0x0u);
  goto L_180178c4e;
L_180179988:;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x4cu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  rdx = (u32)((u32)0x91u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r13);
  rdx = (u32)((u32)0x91u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016ad60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1ef4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180179a7e;
  { u32 a_ = M32((rsi + 0x1ee8)), b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017b6ef;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180179a7e;
  rax = (u32)(M32((rsi + 0x1ee8)));
  rcx = (u32)(M32((rsi + 0x668)));
  { u32 a_ = (u32)rax, b_ = (u32)0x16800u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180179a70;
  { u32 a_ = (u32)rax, b_ = (u32)0x21c00u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r13 = (u32)((u32)r14);
  r13 = (r13 & ~0xffull) | (u8)((u8)((sf == of)));
  r13 = (u32)((u32)r13 + (u32)0x2u);
L_180179a70:;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r13 = (u32)((sf != of) ? (u32)rcx : (u32)r13);
  M32((rsi + 0x668)) = (u32)((u32)r13);
L_180179a7e:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x668)));
  rdx = (u32)((u32)0xeu);
  M8((rbp + 0x19d)) = (u8)((u8)0xau);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180179b29;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rsi;
  if (zf) goto L_180179aea;
  r8 = (u32)((rdx + 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rsp + 0x20)) = (u32)((u32)0x200bu);
  rdx = (u32)((u32)0x84u);
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1c)) = (u32)((u32)0x64u);
  goto L_180179b69;
L_180179aea:;
  r8 = (u32)((u32)0x172u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rsp + 0x20)) = (u32)((u32)0x200bu);
  rdx = (u32)((u32)0x86u);
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1c)) = (u32)((u32)0x172u);
  goto L_180179b69;
L_180179b29:;
  r8 = (u32)((u32)0xdcu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rsp + 0x20)) = (u32)((u32)0x200bu);
  rdx = (u32)((u32)0x85u);
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1c)) = (u32)((u32)0xdcu);
L_180179b69:;
  rbx = (u32)((u32)0x4bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  rdx = (u32)((rbx - 0x49));
  r8 = rax;
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180179ba4:;
  rdx = (u32)((u32)0x18u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x2du);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rbp + 0x198)) = (u32)((u32)r13);
  rdx = (u32)((u32)0x94u);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r13);
  rdx = (u32)((u32)0x94u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)0x2u);
  rdx = (u32)((u32)0x94u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801694a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r13);
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801694a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  rbx = (u32)((u32)rbx + (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801694a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rbx + rax));
  M32((rsi + 0x790)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = M32((u64)ext::DAT_1807994f0); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180179cbf;
  M32((rsi + 0x690)) = (u32)((u32)r13);
  goto L_180179cdd;
L_180179cbf:;
  { u32 a_ = (u32)rcx, b_ = M32((u64)ext::DAT_1807994f4); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180179cd3;
  M32((rsi + 0x690)) = (u32)((u32)0x2u);
  goto L_180179cdd;
L_180179cd3:;
  M32((rsi + 0x690)) = (u32)((u32)0x3u);
L_180179cdd:;
  rax = (u32)(M32((rsi + 0x1ef4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180179d2e;
  { u32 a_ = M32((rsi + 0x1ee8)), b_ = (u32)0xb400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017b6ef;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180179d2e;
  rcx = (u32)(M32((rsi + 0x1ee8)));
  rdx = (u32)(M32((rsi + 0x690)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x16800u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180179d14;
  rax = (u32)((u32)r13);
  goto L_180179d23;
L_180179d14:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21c00u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)((u32)r14);
  rax = (rax & ~0xffull) | (u8)((u8)((sf == of)));
  rax = (u32)((u32)rax + (u32)0x2u);
L_180179d23:;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)((sf != of) ? (u32)rdx : (u32)rax);
  M32((rsi + 0x690)) = (u32)((u32)rax);
L_180179d2e:;
  rdx = (rsi + 0x1f30);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807997c4));
  rdx = (rbp + 0x70);
  rbx = (u32)(M32((rsi + 0x690)));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x40);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x50);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (rbp - 0x70);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180179e00;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180179e00:;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = xmm8;
  rcx = (rbp + 0x10);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(r14);
  r9 = (u32)((rbx - 0x1));
  M32((rsp + 0x68)) = (u32)((u32)r14);
  r8 = (rbp + 0x10);
  rax = (u32)((u32)0x3e8u);
  rdx = (rbp - 0x70);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x321u);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x690)));
  r9 = (rbp + 0x150);
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rbp + 0x198)) = (u32)((u32)r13);
  M32((rsp + 0x20)) = (u32)((u32)0x2012u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180179ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((r8 + 0x2));
  if (zf) goto L_180179ed6;
  rdx = (u32)((u32)0x8du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa5u);
  goto L_180179eff;
L_180179ed6:;
  rdx = (u32)((u32)0x8fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa7u);
  goto L_180179eff;
L_180179ee8:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x8eu);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa6u);
L_180179eff:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x2012u);
  rax = (rbp + 0x150);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rsi + 0x40)) = (u64)(rax);
  rcx = (rbp + 0x40);
  rdi = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  r8 = rax;
  rdx = (u32)((rdi - 0x5));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rdi + 0x6e));
  M32((rsi + 0x1c)) = (u32)((u32)0x78u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_180179f68:;
  rdx = (u32)((u32)0x17u);
  rcx = rsi;
  r8 = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x28u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8000u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016ae80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180179fc8;
  rcx = (u64)0x8000000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
L_180179fc8:;
  rax = M64((rsi + 0x1ec0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180179fe2;
  rcx = (u64)0x800000000000000ull;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rcx);
L_180179fe2:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x60));
  rcx = (u32)((rdx - 0x5e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x303u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017b6ef;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017a045;
  r15 = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  r15 = (u32)((u32)r15 - (u32)rax);
  r15 = (u32)((u32)r15 + 1);
L_18017a045:;
  rcx = (rbp + 0x130);
  rdi = (u32)((u32)r14);
  xmm6 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)r14);
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6ef;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r12 = (u32)((u32)0x3e8u);
L_18017a076:;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rbx);
  rdx = (rbp - 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017a244;
  r8 = (rbp - 0x40);
  M32((rbp - 0x38)) = (u32)((u32)0x48bfb2a0u);
  rdx = (rbp - 0x70);
  M32((rbp - 0x34)) = (u32)((u32)0x42480000u);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x10);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm13;
  rdx = (rbp + 0x40);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x30);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (rbp - 0x70);
  rax = (rbp - 0x60);
  r9 = (u32)((u32)0x200000u);
  rdx = (u64)ext::DAT_180b66380;
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a1c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017a244;
  { u32 a_ = M32((rbp - 0x60)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017a244;
  rax = (u32)(M32((rbp - 0x30)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017a244;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017a230;
  r8 = (rbp + 0x130);
  rdx = (rbp + 0x110);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017a230;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (rbp + 0x60);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm1 = xmm8;
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(r14);
  r8 = (rbp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  rdx = (rbp - 0x70);
  M16((rsp + 0x60)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbx);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  rcx = (u32)((u32)0x8d0u);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a1b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017b6ef;
  xmm6 = xmm8;
L_18017a230:;
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)r13);
L_18017a244:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017a076;
  goto L_18017b6ef;
L_18017a254:;
  rdx = (u32)((u32)0x19u);
  rcx = rsi;
  r8 = (u32)((rdx - 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsi + 0x21c8)));
  rbx = (u32)((u32)r15);
  rdi = (u32)((u32)r14);
  rcx = (u32)((u32)r14);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017a2af;
L_18017a280:;
  rax = (s64)(s32)(u32)rcx;
  rdx = M64((rsi + rax * 8 + 0xd58));
  rax = (u32)(M32((rdx + 0xe38)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017a2a1;
  { u8 a_ = M8((rdx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017a2aa;
L_18017a2a1:;
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017a280;
  goto L_18017a2af;
L_18017a2aa:;
  rbx = (u32)((u32)rcx);
  rdi = (u32)((u32)r13);
L_18017a2af:;
  rdx = (u32)((u32)r14);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017a2e5;
L_18017a2c0:;
  rax = (s64)(s32)(u32)rdx;
  rcx = M64((rsi + rax * 8 + 0xd58));
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0xffffffdfu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017a2e0;
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017a2c0;
  goto L_18017a2e5;
L_18017a2e0:;
  rbx = (u32)((u32)rdx);
  rdi = (u32)((u32)r14);
L_18017a2e5:;
  rdx = (rsi + 0x1f30);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017a334;
  rcx = (u32)((u32)r15);
  goto L_18017a346;
L_18017a334:;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rcx = (u32)((u32)rcx - (u32)rax);
  rcx = (u32)((u32)rcx + 1);
L_18017a346:;
  { u32 a_ = (u32)rcx, b_ = M32((u64)ext::DAT_1807997cc); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017a358;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807997d8));
  goto L_18017a372;
L_18017a358:;
  { u32 a_ = (u32)rcx, b_ = M32((u64)ext::DAT_1807997d0); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017a36a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807997dc));
  goto L_18017a372;
L_18017a36a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807997e0));
L_18017a372:;
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x70);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x50);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (rbp - 0x70);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017a3f5;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017a3f5:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18017a467;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x73));
  rcx = (u32)((rdx - 0x71));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x5eu);
L_18017a43c:;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_18017a467:;
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x4));
  rcx = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rcx = (rbp + 0x10);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm1 = xmm8;
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017a557;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)(u32)rbx;
  rcx = (rbp + 0x170);
  rdx = M64((rsi + rax * 8 + 0xd58));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x28)) = (u64)(r15);
  rcx = (u32)((u32)rdx);
  M32((rbp + 0x190)) = (u32)((u32)0x3f800000u);
  r9 = (rbp + 0x150);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017a557:;
  rbx = (s64)(s32)(u32)rbx;
  rdx = (rbp - 0x70);
  rax = M64((rsi + rbx * 8 + 0xd58));
  M32((rax + 0xe38)) = (u32)((u32)0x11u);
  rcx = M64((rsi + rbx * 8 + 0xd58));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + rbx * 8 + 0xd58));
  rdx = (rbp + 0x10);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + rbx * 8 + 0xd58));
  M8((rax + 0xe34)) = (u8)((u8)r14);
  rax = M64((rsi + rbx * 8 + 0xd58));
  M8((rax + 0xe35)) = (u8)((u8)r14);
  rax = M64((rsi + rbx * 8 + 0xd58));
  M8((rax + 0xe36)) = (u8)((u8)r14);
  rax = M64((rsi + rbx * 8 + 0xd58));
  M8((rax + 0xe37)) = (u8)((u8)r14);
  goto L_18017b6ef;
L_18017a5df:;
  rdx = (u32)((u32)0x1au);
L_18017a5e4:;
  r8 = (u32)((u32)0xau);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x1e88));
  rcx = (rbp + 0x40);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_18017a61a:;
  rdx = (u32)((u32)0x1bu);
  goto L_18017a5e4;
L_18017a621:;
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1f50);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  rdx = (rsi + 0x1f50);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rbp - 0x40);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x34)));
  r8 = (rbp - 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b34)));
  M64((rsp + 0x28)) = (u64)(r14);
  rdx = (rbp - 0x70);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r14);
  rcx = (rbp + 0x130);
  _mm_store_ss(MF((rbp - 0x34)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017a6d2;
  rdx = (rbp + 0x130);
  rcx = (rsi + 0x1f50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017a6d2:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x42));
  rcx = (u32)((rdx - 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r14);
  M32((rbp - 0x60)) = (u32)((u32)r13);
  rbx = (u32)((u32)r14);
  rdi = (rsi + 0xce0);
L_18017a720:;
  r8 = M64((rdi));
  rax = (u32)(M32((r8 + 0xe38)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017a773;
  rax = M64((rbp - 0x50));
  rdx = (rbp + 0x10);
  r8 = M64((r8 + 0xa8));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017a766;
  r12 = (u32)((u32)rbx);
  xmm8 = xmm0;
L_18017a766:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017a720;
  goto L_18017a77a;
L_18017a773:;
  r12 = (u32)((u32)rbx);
  M32((rbp - 0x60)) = (u32)((u32)r14);
L_18017a77a:;
  r12 = (s64)(s32)(u32)r12;
  rax = M64((rsi + r12 * 8 + 0xce0));
  M32((rax + 0xe38)) = (u32)((u32)0x2u);
  rax = M64((rsi + r12 * 8 + 0xce0));
  M64((rsi + 0xcf8)) = (u64)(rax);
  { u32 a_ = M32((rbp - 0x60)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017a7ec;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + r12 * 8 + 0xce0));
  rcx = (rbp + 0x170);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x9));
  rcx = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017a7ec:;
  rcx = M64((rsi + r12 * 8 + 0xce0));
  rdx = (rsi + 0x1f50);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  rax = (rbp + 0x130);
  M64((rbp + 0x20)) = (u64)(rcx);
  r15 = (rsi + 0xce0);
  M64((rbp + 0x140)) = (u64)(rax);
  rdi = (u32)((u32)r14);
  rbx = (u32)((u32)r14);
L_18017a830:;
  { u64 a_ = r12, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017a892;
  r8 = M64((r15));
  rax = (u32)(M32((r8 + 0xe38)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017a892;
  rcx = M64((rsi + r12 * 8 + 0xce0));
  rdx = (rbp + 0x10);
  r8 = M64((r8 + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm14), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = M64((rbp + 0x20));
  if ((cf | zf)) goto L_18017a892;
  rax = M64((rbp + 0x140));
  rdi = (u32)((u32)rdi + 1);
  M32((rax)) = (u32)((u32)rbx);
  rax = rax + (u64)0x4ull;
  M64((rbp + 0x140)) = (u64)(rax);
L_18017a892:;
  rcx = rcx + 1;
  rbx = (u32)((u32)rbx + 1);
  r15 = r15 + (u64)0x8ull;
  M64((rbp + 0x20)) = (u64)(rcx);
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017a830;
  { u32 a_ = (u32)rdi, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18017aa6e;
  { u32 a_ = (u32)rdi, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017ab21;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (s64)(s32)M32((rbp + 0x134));
  rdx = (rbp - 0x40);
  rbx = (s64)(s32)M32((rbp + 0x130));
  r8 = M64((rsi + rdi * 8 + 0xce0));
  rcx = M64((rsi + rbx * 8 + 0xce0));
  r8 = M64((r8 + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x38)));
  rdx = (rbp - 0x70);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  M32((rbp - 0x6c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + rdi * 8 + 0xce0));
  rdx = (rbp + 0x40);
  rcx = M64((rsi + rbx * 8 + 0xce0));
  r8 = M64((r8 + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdx = (rbp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm14;
  rdx = (rbp + 0x110);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm14;
  rdx = (rbp + 0x10);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + r12 * 8 + 0xce0));
  rdx = (rbp + 0x60);
  rcx = (rbp - 0x10);
  r8 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + r12 * 8 + 0xce0));
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x20);
  xmm6 = xmm0;
  r8 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = M64((rsi + r12 * 8 + 0xce0));
  if ((cf | zf)) goto L_18017aa57;
  xmm0 = _mm_load_ss(MF((rbp - 0xc)));
  rdx = (rbp - 0x10);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp - 0xc)), xmm0);
  goto L_18017ab14;
L_18017aa57:;
  xmm0 = _mm_load_ss(MF((rbp - 0x1c)));
  rdx = (rbp - 0x20);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp - 0x1c)), xmm0);
  goto L_18017ab14;
L_18017aa6e:;
  rax = (s64)(s32)M32((rbp + 0x130));
  rdx = (rbp - 0x70);
  rcx = M64((rsi + r12 * 8 + 0xce0));
  r8 = M64((rsi + rax * 8 + 0xce0));
  rcx = M64((rcx + 0xa8));
  r8 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm14), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017ab21;
  rdx = (rbp - 0x70);
  M32((rbp - 0x6c)) = (u32)((u32)r14);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm14;
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + r12 * 8 + 0xce0));
  rdx = (rbp + 0x70);
  r8 = rax;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  rdx = (rbp - 0x70);
  rcx = M64((rsi + r12 * 8 + 0xce0));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
L_18017ab14:;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017ab21:;
  rbx = M64((rbp - 0x50));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u64)0xffffffffffffffffull;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017abe9;
  r8 = M64((rsi + r12 * 8 + 0xce0));
  rdx = (rbp + 0x130);
  rcx = M64((rbx + 0xa8));
  r8 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x130);
  M32((rbp + 0x134)) = (u32)((u32)r14);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm1)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180675a70)))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017abe9;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017abe9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017abe9;
  rcx = M64((rsi + r12 * 8 + 0xce0));
  rdx = M64((rbx + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + r12 * 8 + 0xce0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  rcx = M64((rax + 0xa8));
  rdx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017abe9:;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + r12 * 8 + 0xce0));
  rcx = (rbp + 0x170);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180888c50));
  r9 = (rbp + 0x150);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  rax = (u32)((u32)rax + (u32)0xffffffcdu);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((r8 + 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017ac49;
  rdx = (u32)((rcx + 0x61));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x35u);
  goto L_18017ac59;
L_18017ac49:;
  rdx = (u32)((u32)0x43u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x34u);
L_18017ac59:;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c50), b_ = (u32)0x35u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = ((u64)&__ImageBase);
  rax = M64((rsi + r12 * 8 + 0xce0));
  if (!zf) goto L_18017aca3;
  M32((rax + 0x1124)) = (u32)((u32)r13);
  goto L_18017b6f6;
L_18017aca3:;
  M32((rax + 0x1124)) = (u32)((u32)r14);
  goto L_18017b6f6;
L_18017acaf:;
  rdx = (u32)((u32)0x11u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x3c));
  rcx = (u32)((rdx - 0x3a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r13);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x3c));
  rcx = (u32)((rdx - 0x3a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0x2039u);
  rdx = (u32)((r9 + 0x3b));
  rcx = (u32)((rdx - 0x39));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x41u);
  goto L_18017a43c;
L_18017ad54:;
  rdx = (u32)((u32)0xfu);
  rcx = rsi;
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4bu);
  goto L_18017a43c;
L_18017ad70:;
  rdx = (u32)((u32)0x10u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x68));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x72));
  rcx = (u32)((rdx - 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x150);
  M8((rbp + 0x19f)) = (u8)((u8)r13);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x72));
  rcx = (u32)((rdx - 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x78u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0xau);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdi + 0x36));
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  r8 = (u32)((rdi + 0x38));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  r8 = (u32)((rdi + 0x36));
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  r8 = (u32)((rdi + 0x38));
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  r8 = (u32)((rdi + 0x38));
  M32((rsp + 0x30)) = (u32)((u32)0x3cu);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  r8 = (u32)((rdi + 0x38));
  M32((rsp + 0x30)) = (u32)((u32)0x5au);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  r8 = (u32)((rdi + 0x38));
  M32((rsp + 0x30)) = (u32)((u32)0x78u);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2009u);
  r8 = (u32)((rdi - 0x8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  M64((rsp + 0x28)) = (u64)(r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x2009u);
  rdx = (u32)((rdi + 0x15));
  rcx = (u32)((rdi - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017b6ef;
L_18017af3a:;
  rdx = (u32)((u32)0x1fu);
  rcx = rsi;
  r8 = (u32)((rdx - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017af65;
  rax = (u32)(M32((rcx + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x18u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18017af65;
  M64((rcx + 0x50)) = (u64)(M64((rcx + 0x50)) | (u64)0x1000000ull);
L_18017af65:;
  rcx = M64((rsi + 0x1ec0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017af83;
  rax = (u32)(M32((rcx + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x18u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18017af83;
  M64((rcx + 0x50)) = (u64)(M64((rcx + 0x50)) | (u64)0x1000000ull);
L_18017af83:;
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6ef;
  rdi = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rdi = (u32)((u32)rdi - (u32)rax);
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6ef;
  rcx = (rsi + 0x1f40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1f30);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180170910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6ef;
  r14 = (u64)ext::DAT_1808909c0;
L_18017b000:;
  r9 = (u32)((u32)rbx);
  rdx = (rbp + 0x130);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017b05e;
  xmm2 = _mm_load_ss(MF((rbp + 0x134)));
  rax = (u32)((rdi - 0x1));
  xmm1 = _mm_load_ss(MF((rbp + 0x130)));
  rcx = (rbp - 0x40);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_div_ss(xmm3, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801697b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rbx);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017b05e:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017b000;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  goto L_18017b6ef;
L_18017b06c:;
  rdx = (u32)((u32)0x20u);
  goto L_1801790a8;
L_18017b076:;
  rdi = (u32)((u32)0xau);
  rcx = rsi;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801709f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp + 0x150);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbp + 0x19f)) = (u8)((u8)r14);
  rdx = (u32)((rdi + 0x2c));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((rdi - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  r8 = (u32)((rdi + 0xf));
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675588));
  r12 = (rsi + 0xd88);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rbx = r12;
  M64((rsi + 0xdd8)) = (u64)(r14);
  r15 = (u32)((u32)rdi);
L_18017b120:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b172;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017b172;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  rdx = (rbp + 0x10);
  r8 = M64((rax + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017b172;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017b172;
  rax = M64((rbx));
  xmm6 = xmm0;
  M64((rsi + 0xdd8)) = (u64)(rax);
L_18017b172:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = r15, b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_18017b120;
  rbx = r12;
  r15 = r15 | (u64)0xffffffffffffffffull;
L_18017b182:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b19b;
  { u64 a_ = rcx, b_ = M64((rsi + 0xdd8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017b19b;
  { u64 v_ = LIFT_CALL(ext::FUN_1802fea50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(r14);
L_18017b19b:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rdi, b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18017b182;
  rbx = (u32)((u32)r14);
L_18017b1b0:;
  rax = M64((rsi + 0xdd8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b1c2;
  { u64 a_ = M64((r12)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017b1d3;
L_18017b1c2:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((rbx + 0x2300));
  r8 = (u32)((rcx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017b1d3:;
  rbx = (u32)((u32)rbx + 1);
  r12 = r12 + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017b1b0;
  rbx = (u32)(M8((u64)ext::DAT_180888c58));
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6ef;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
L_18017b200:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0xffu);
  rcx = (rbp - 0x20);
  M8((rbp - 0x80)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180888c58));
  r8 = ((u64)&__ImageBase);
  rdi = (u32)((u8)rbx);
  { u32 a_ = (u32)rdi, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017b229;
  r12 = (u32)((u32)r15);
  goto L_18017b241;
L_18017b229:;
  rax = (u32)((s32)(s16)M16((r8 + rdi * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  r12 = (u32)((s32)(s16)M16((r8 + rdi * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  r12 = (u32)((u32)r12 - (u32)rax);
  r12 = (u32)((u32)r12 + 1);
L_18017b241:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017b292;
  rdx = (u32)((s32)(s16)M16((r8 + rdi * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rcx = (u32)((s32)(s16)M16((r8 + rdi * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rcx = (u32)((u32)rcx - (u32)rdx);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b292;
  rax = (s64)(s16)(u16)rdx;
  rcx = rax * (u64)0xb0ull;
  rax = (u64)ext::DAT_180803650;
  xmm0 = _mm_load_ss(MF((rcx + rax + 0x4)));
  _mm_store_ss(MF((rbp - 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rax + 0x8)));
  _mm_store_ss(MF((rbp - 0x1c)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + rax + 0xc)));
  _mm_store_ss(MF((rbp - 0x18)), xmm0);
L_18017b292:;
  rdx = (rbp - 0x20);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(r14);
  r8 = (rbp - 0x50);
  M32((rsp + 0x48)) = (u32)((u32)r13);
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm12);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x20);
  M32((rbp - 0x18)) = (u32)((u32)0x48bfb2a0u);
  rdx = (rbp - 0x40);
  M32((rbp - 0x14)) = (u32)((u32)0x42480000u);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x10);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm12;
  rdx = (rbp + 0x70);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)(r14);
  r8 = (rbp - 0x40);
  M64((rsp + 0x28)) = (u64)(r14);
  rdx = (u64)ext::DAT_180b66380;
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(r14);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp - 0x40);
  r8 = (u32)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801657e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x130);
  xmm6 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd80)) = (u32)((u32)r14);
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017b6e3;
  r15 = (u32)((u32)rbx);
L_18017b3a0:;
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017b6d3;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)((s32)(s16)M16((rdx + rdi * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rax = (u32)((s32)(s16)M16((rdx + rdi * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017b6d3;
  rax = (u32)((rcx + rbx));
  M32((rbp - 0x18)) = (u32)((u32)0x48bfb2a0u);
  rcx = (s64)(s32)(u32)rax;
  r8 = (rbp - 0x20);
  rax = rcx * (u64)0xb0ull;
  rcx = (u64)ext::DAT_180803650;
  M32((rbp - 0x14)) = (u32)((u32)0x42480000u);
  rdx = (rbp - 0x10);
  xmm0 = _mm_load_ss(MF((rax + rcx + 0x4)));
  _mm_store_ss(MF((rbp - 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rcx + 0x8)));
  rcx = (u64)ext::DAT_180b661e0;
  _mm_store_ss(MF((rbp - 0x1c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x60);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm12;
  rdx = (rbp + 0x110);
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  M32((rbp - 0x60)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x70);
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (rbp - 0x10);
  rax = (rbp + 0x20);
  M64((rsp + 0x28)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rax = (rbp - 0x60);
  rcx = (rbp - 0x10);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017b4b3;
  rdx = (rbp - 0x10);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r13);
  goto L_18017b6d3;
L_18017b4b3:;
  r8 = (rbp + 0x130);
  rdx = (rbp + 0x120);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18017b6d3;
  r9 = (u32)((u32)rbx);
  M32((rbp - 0x64)) = (u32)((u32)0x3f800000u);
  r8 = (u32)((u32)rdi);
  M8((rsp + 0x20)) = (u8)((u8)r14);
  rdx = (rbp - 0x10);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp - 0x60)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b6d3;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = xmm8;
  rcx = (rbp + 0x80);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xdd8));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017b55b;
  rcx = (s64)(s32)M32((rsi + 0xd80));
  { u64 a_ = M64((rsi + rcx * 8 + 0xd88)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017b55b;
  rax = (u32)((rcx + 0x1));
  M32((rsi + 0xd80)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017b6df;
L_18017b55b:;
  r9 = (u32)(M32((rsi + 0xd80)));
  r8 = (rbp + 0x80);
  M64((rsp + 0x70)) = (u64)(r14);
  rdx = (rbp - 0x10);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x9ffu);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((rsi + 0xd80));
  M64((rsi + rcx * 8 + 0xd88)) = (u64)(rax);
  rax = (s64)(s32)M32((rsi + 0xd80));
  { u64 a_ = M64((rsi + rax * 8 + 0xd88)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017b6df;
  rdx = (rbp - 0x10);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x150);
  xmm6 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180799780;
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x140);
  rcx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rbp + 0x140)));
  rdx = (rbp - 0x10);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180799780));
  rcx = (rbp + 0x170);
  _mm_storeu_ps(MF((rbp + 0x90)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rbp - 0x70)));
  _mm_storeu_ps(MF((rbp + 0xa0)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rbp - 0x10)));
  _mm_storeu_ps(MF((rbp + 0xb0)), xmm0);
  _mm_storeu_ps(MF((rbp + 0xc0)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rbx);
  r9 = (rbp + 0x90);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbp + 0x19d)) = (u8)((u8)rax);
  rax = (u32)(M32((rsi + 0xd80)));
  rax = (u32)((u32)rax + (u32)0x2300u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((r8 + 0x33));
  rax = (rbp + 0x150);
  rcx = (u32)((rdx - 0x31));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019cde0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd80)) = (u32)(M32((rsi + 0xd80)) + 1);
  { u32 a_ = M32((rsi + 0xd80)), b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017b6df;
L_18017b6d3:;
  rbx = (u32)((u32)rbx + (u32)0x2u);
  { u32 a_ = (u32)rbx, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017b3a0;
L_18017b6df:;
  r15 = r15 | (u64)0xffffffffffffffffull;
L_18017b6e3:;
  rbx = (u32)(M8((rbp - 0x80)));
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017b200;
L_18017b6ef:;
  rdx = ((u64)&__ImageBase);
L_18017b6f6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  rax = (u64)ext::DAT_180803650;
  xmm15 = _mm_loadu_ps(MF((rsp + 0x2e0)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x2f0)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x300)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x310)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x320)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x330)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x340)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x350)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x360)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x370)));
  r15 = M64((rsp + 0x380));
  r13 = M64((rsp + 0x390));
  r12 = M64((rsp + 0x398));
  rdi = M64((rsp + 0x3c8));
  rsi = M64((rsp + 0x3c0));
  rbx = M64((rsp + 0x3b8));
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
  M32((u64)ext::DAT_180799360) = (u32)((u32)0x43800000u);
  M32((u64)ext::DAT_180799364) = (u32)((u32)0x43600000u);
  M32((u64)ext::DAT_1807e71e4) = (u32)((u32)r14);
L_18017b7b0:;
  M16((r14 + rax)) = (u16)((u16)0x0u);
  M16((r14 + rdx + 0x845650 + ((u64)ext::DAT_180845650 - (u64)&__ImageBase - 0x845650))) = (u16)((u16)0x0u);
  r14 = r14 + (u64)0xb0ull;
  { u64 a_ = r14, b_ = (u64)0x42000ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18017b7b0;
  r14 = M64((rsp + 0x388));
  rax = (u64)ext::DAT_180887650;
  rcx = (u64)ext::DAT_180888c50;
L_18017b7f0:;
  M16((rax)) = (u16)((u16)0x0u);
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18017b7f0;
  rcx = M64((rbp + 0x1d0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x3a0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180174db0)

// FUNCTION: MAIN 0x18017b9a0
extern "C" __declspec(safebuffers) void FUN_18017b9a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rcx;
  M32((u64)ext::DAT_180803234) = (u32)((u32)rdi);
  rax = (u32)(M32((rcx + 0xc84)));
  M32((rcx + 0xcb0)) = (u32)((u32)rdi);
  M32((rcx + 0xcbc)) = (u32)((u32)0xffffffffu);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18017bd5e;
  { u32 a_ = M32((rcx + 0xe20)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rcx + 0x1f10)) = (u32)((u32)rdi);
  if (!zf) goto L_18017badc;
  { u32 a_ = M32((rcx + 0xcb8)), b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017badc;
  rcx = (u32)((u32)0x1e0033u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1f10)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ecc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xe000u);
  rdx = (u64)ext::DAT_1807e7210;
  rcx = (u64)ext::DAT_1807f5210;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6f4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1807e7210;
  r8 = (u32)((u32)0xe000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180803210);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0xe000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0x101u);
  rcx = (u32)((rdi + 0x4));
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18019db00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x9f)) = (u8)((u8)rdi);
  rdx = (u32)((rdi + 0x22));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180803234) = (u32)((u32)0x1u);
  rbx = M64((rsp + 0xe8));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18017badc:;
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017baf8;
  M32((rcx + 0xcbc)) = (u32)((u32)rax);
  rbx = M64((rsp + 0xe8));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18017baf8:;
  M32((rcx + 0xcb4)) = (u32)((u32)0x1u);
  rax = (u64)ext::DAT_1807f5210;
  rcx = M64((u64)ext::DAT_180803210);
  rdx = (u32)((u32)0x1c0u);
  M64((rsp + 0xe0)) = (u64)(rsi);
L_18017bb20:;
  rcx = (rcx + 0x80);
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (rax + 0x80);
  _mm_storeu_ps(MF((rcx - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x70)));
  _mm_storeu_ps(MF((rcx - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax - 0x60)));
  _mm_storeu_ps(MF((rcx - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x50)));
  _mm_storeu_ps(MF((rcx - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax - 0x40)));
  _mm_storeu_ps(MF((rcx - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x30)));
  _mm_storeu_ps(MF((rcx - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax - 0x20)));
  _mm_storeu_ps(MF((rcx - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x10)));
  _mm_storeu_ps(MF((rcx - 0x10)), xmm1);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18017bb20;
  { u64 v_ = LIFT_CALL(ext::FUN_18017ecc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rsi = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017bb8f;
  { u64 v_ = LIFT_CALL(ext::FUN_18017e000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017bb94;
L_18017bb8f:;
  { u64 v_ = LIFT_CALL(ext::FUN_18017dc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017bb94:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1807e7210;
  r8 = (u32)((u32)0xe000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180803210);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0xe000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180803234), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017bd56;
  { u32 a_ = M32((rbx + 0xc84)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017bbfb;
  M32((rsp + 0x40)) = (u32)((u32)0x101u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = (u32)((rdx + 0x4));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18019db00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017bbfb:;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017bcda;
  rax = (u32)(M32((u64)ext::DAT_180803230));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017bc2c;
  rcx = (u32)((u32)0x3e001au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xcb0)) = (u32)((u32)0x1u);
  rax = (u32)(M32((u64)ext::DAT_180803230));
L_18017bc2c:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017bc4a;
  rcx = (u32)((u32)0x3e001bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xcb0)) = (u32)((u32)0x1u);
  rax = (u32)(M32((u64)ext::DAT_180803230));
L_18017bc4a:;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017bc68;
  rcx = (u32)((u32)0x3e001cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xcb0)) = (u32)((u32)0x1u);
  rax = (u32)(M32((u64)ext::DAT_180803230));
L_18017bc68:;
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017bc86;
  rcx = (u32)((u32)0x3e001du);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xcb0)) = (u32)((u32)0x1u);
  rax = (u32)(M32((u64)ext::DAT_180803230));
L_18017bc86:;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017bca4;
  rcx = (u32)((u32)0x3e001eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xcb0)) = (u32)((u32)0x1u);
  rax = (u32)(M32((u64)ext::DAT_180803230));
L_18017bca4:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017bcc2;
  rcx = (u32)((u32)0x3e001fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xcb0)) = (u32)((u32)0x1u);
  rax = (u32)(M32((u64)ext::DAT_180803230));
L_18017bcc2:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18017bcda;
  rcx = (u32)((u32)0x3e0020u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xcb0)) = (u32)((u32)0x1u);
L_18017bcda:;
  rax = (u32)(M32((rbx + 0xc84)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017bd56;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x17bd70 + ((u64)ext::DAT_18017bd70 - (u64)&__ImageBase - 0x17bd70))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x17bcfc: goto L_18017bcfc; case 0x17bd03: goto L_18017bd03; case 0x17bd0a: goto L_18017bd0a; case 0x17bd11: goto L_18017bd11; case 0x17bd18: goto L_18017bd18; case 0x17bd1f: goto L_18017bd1f; case 0x17bd26: goto L_18017bd26; case 0x17bd2d: goto L_18017bd2d; case 0x17bd34: goto L_18017bd34; case 0x17bd3b: goto L_18017bd3b; case 0x17bd42: goto L_18017bd42; case 0x17bd4c: goto L_18017bd4c; case 0x17bd56: goto L_18017bd56; default: LIFT_TRAP(); return; }
L_18017bcfc:;
  rcx = (u32)((u32)0x20028u);
  goto L_18017bd47;
L_18017bd03:;
  rcx = (u32)((u32)0x20029u);
  goto L_18017bd47;
L_18017bd0a:;
  rcx = (u32)((u32)0x30003u);
  goto L_18017bd47;
L_18017bd11:;
  rcx = (u32)((u32)0x30012u);
  goto L_18017bd47;
L_18017bd18:;
  rcx = (u32)((u32)0x4000fu);
  goto L_18017bd47;
L_18017bd1f:;
  rcx = (u32)((u32)0x5000cu);
  goto L_18017bd47;
L_18017bd26:;
  rcx = (u32)((u32)0x100051u);
  goto L_18017bd47;
L_18017bd2d:;
  rcx = (u32)((u32)0x1e0031u);
  goto L_18017bd47;
L_18017bd34:;
  rcx = (u32)((u32)0x220090u);
  goto L_18017bd47;
L_18017bd3b:;
  rcx = (u32)((u32)0x2c000eu);
  goto L_18017bd47;
L_18017bd42:;
  rcx = (u32)((u32)0x4a0018u);
L_18017bd47:;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017bd4c:;
  M32((rbx + 0xcb0)) = (u32)((u32)0x1u);
L_18017bd56:;
  rsi = M64((rsp + 0xe0));
L_18017bd5e:;
  rbx = M64((rsp + 0xe8));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017b9a0)

// FUNCTION: MAIN 0x18017c010
extern "C" LIFT_SSE41 __declspec(safebuffers) void FUN_18017c010_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x60)) = (u64)(rbx);
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x2220u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017c0e7;
  r8 = (u64)ext::DAT_1809a8ac0;
  rdx = (u32)((rdi + 0x40));
  rcx = (u32)((u32)0x13ff00u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_1807e7180) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18017f430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((rdi + 0x3));
  r8 = (u64)ext::DAT_1809a8ac0;
  rdx = (u64)ext::DAT_1807e7190;
  rcx = (u64)ext::DAT_180675988;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017c0c1;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017c0c4;
L_18017c0c1:;
  rax = rdi;
L_18017c0c4:;
  M64((u64)ext::DAT_1807e7198) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((u64)ext::DAT_1807e7190);
  rdx = (rsp + 0x58);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017c0e7:;
  r8 = M64((u64)ext::DAT_1807e7180);
  { u32 a_ = M32((u64)ext::DAT_1807dc050), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017c152;
  xmm3 = _mm_loadu_ps(MF((u64)ext::DAT_180675b60));
  xmm4 = IP(_mm_cvtsi64_si128((s64)r8));
  xmm4 = IP(_mm_unpacklo_epi64(PI(xmm4), PI(xmm4)));
  xmm1 = IP(_mm_move_epi64(PI(xmm3)));
  xmm1 = IP(_mm_mullo_epi32(PI(xmm1), PI(_mm_loadu_ps(MF((u64)ext::DAT_180675b70)))));
  xmm0 = IP(_mm_cvtepi32_epi64(PI(xmm1)));
  xmm0 = IP(_mm_add_epi64(PI(xmm0), PI(xmm4)));
  _mm_storeu_ps(MF((u64)ext::DAT_180803210), xmm0);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180675b50));
  xmm0 = IP(_mm_move_epi64(PI(xmm3)));
  xmm1 = IP(_mm_add_epi32(PI(xmm1), PI(xmm0)));
  xmm1 = IP(_mm_mullo_epi32(PI(xmm1), PI(_mm_loadu_ps(MF((u64)ext::DAT_180675b70)))));
  xmm0 = IP(_mm_cvtepi32_epi64(PI(xmm1)));
  xmm0 = IP(_mm_add_epi64(PI(xmm0), PI(xmm4)));
  _mm_storeu_ps(MF((u64)ext::DAT_180803220), xmm0);
  goto L_18017c175;
L_18017c152:;
  rax = (u64)ext::DAT_180803210;
  rcx = r8;
  rdx = (u32)((u32)0x4u);
L_18017c161:;
  M64((rax)) = (u64)(rcx);
  rcx = rcx + (u64)0xe000ull;
  rax = (rax + 0x8);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18017c161;
L_18017c175:;
  rax = (r8 + 0x38000);
  M64((u64)ext::DAT_1807e7188) = (u64)(rax);
  rax = (u64)0x101010101010101ull;
  M64((rbx + 0x80)) = (u64)(rax);
  M64((rbx + 0x88)) = (u64)(rax);
  M64((rbx + 0x90)) = (u64)(rax);
  M64((rbx + 0x98)) = (u64)(rax);
  M64((rbx + 0xa0)) = (u64)(rax);
  M64((rbx + 0xa8)) = (u64)(rax);
  M64((rbx + 0xb0)) = (u64)(rax);
  M64((rbx + 0xb8)) = (u64)(rax);
  M64((rbx + 0x1f60)) = (u64)(rdi);
  M64((rbx + 0x1f68)) = (u64)(rdi);
  M64((rbx + 0x1f70)) = (u64)(rdi);
  M64((rbx + 0x1f78)) = (u64)(rdi);
  M32((rbx + 0x1f60)) = (u32)(M32((rbx + 0x1f60)) | (u32)0x7c7c7cu);
  M32((rbx + 0x1f78)) = (u32)(M32((rbx + 0x1f78)) | (u32)0xe00e0000u);
  M64((rbx + 0x80)) = (u64)(rax);
  M64((rbx + 0x88)) = (u64)(rax);
  M64((rbx + 0x90)) = (u64)(rax);
  M64((rbx + 0x98)) = (u64)(rax);
  M64((rbx + 0xa0)) = (u64)(rax);
  M64((rbx + 0xa8)) = (u64)(rax);
  M64((rbx + 0xb0)) = (u64)(rax);
  M64((rbx + 0xb8)) = (u64)(rax);
L_18017c230:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017c230;
  M8((rbx + 0x2214)) = (u8)((u8)0x0u);
  M32((rbx + 0x2218)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017c010)

// FUNCTION: MAIN 0x18017c270
extern "C" __declspec(safebuffers) void FUN_18017c270_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = rcx;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_18017c2f8;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_18017c2d2;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017c2b0;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rdx = (u32)(r_); }
  if ((sf == of)) goto L_18017c294;
  rdx = (u32)((u32)rdx - 1);
  rdx = (u32)((u32)rdx | (u32)0xffffffe0u);
  rdx = (u32)((u32)rdx + 1);
L_18017c294:;
  rax = M64((r9 + 0x70));
  rcx = (s64)(s32)(u32)rdx;
  { u64 a_ = rax; u8 n_ = (u8)(rcx) & 63; rax = a_ | ((u64)1 << n_); }
  M64((r9 + 0x70)) = (u64)(rax);
  rax = M64((r9 + 0x78));
  { u64 a_ = rax; u8 n_ = (u8)(rcx) & 63; rax = a_ | ((u64)1 << n_); }
  M64((r9 + 0x78)) = (u64)(rax);
  LIFT_RET
L_18017c2b0:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rdx = (u32)(r_); }
  if ((sf == of)) goto L_18017c2bf;
  rdx = (u32)((u32)rdx - 1);
  rdx = (u32)((u32)rdx | (u32)0xffffffe0u);
  rdx = (u32)((u32)rdx + 1);
L_18017c2bf:;
  rax = (u32)((u32)0x1u);
  rcx = (u32)((u8)rdx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rax = (u32)(~(u32)rax);
  rax = (u64)(s64)(s32)rax;
  M64((r9 + 0x78)) = (u64)(M64((r9 + 0x78)) & rax);
  LIFT_RET
L_18017c2d2:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rdx = (u32)(r_); }
  if ((sf == of)) goto L_18017c2e1;
  rdx = (u32)((u32)rdx - 1);
  rdx = (u32)((u32)rdx | (u32)0xffffffe0u);
  rdx = (u32)((u32)rdx + 1);
L_18017c2e1:;
  rax = (u32)((u32)0x1u);
  rcx = (u32)((u8)rdx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rax = (u32)(~(u32)rax);
  rax = (u64)(s64)(s32)rax;
  M64((r9 + 0x70)) = (u64)(M64((r9 + 0x70)) & rax);
  M64((r9 + 0x78)) = (u64)(M64((r9 + 0x78)) & rax);
  LIFT_RET
L_18017c2f8:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rdx = (u32)(r_); }
  if ((sf == of)) goto L_18017c307;
  rdx = (u32)((u32)rdx - 1);
  rdx = (u32)((u32)rdx | (u32)0xffffffe0u);
  rdx = (u32)((u32)rdx + 1);
L_18017c307:;
  rax = (u32)((u32)0x1u);
  rcx = (u32)((u8)rdx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rax = (u32)(~(u32)rax);
  rax = (u64)(s64)(s32)rax;
  M64((r9 + 0x70)) = (u64)(M64((r9 + 0x70)) & rax);
  LIFT_RET
}
LIFT_STUB(FUN_18017c270)

// FUNCTION: MAIN 0x18017c320
extern "C" __declspec(safebuffers) void FUN_18017c320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r10 = (u32)(M32((u64)ext::DAT_180888c58));
  r8 = (u32)((u32)0x1u);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017c361;
  rdx = (u64)ext::DAT_1808893cc;
  r9 = (u32)((u32)r10);
L_18017c340:;
  rax = (u32)(M16((rdx)));
  rdx = (rdx + 0x2);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rcx = (u32)((cf | zf) ? (u32)r8 : (u32)rcx);
  r8 = (u32)((u32)rcx);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_18017c340;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017c361;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_18017c361:;
  M32((u64)ext::DAT_180888c50) = (u32)((u32)0x3u);
  rax = (u32)((u32)0x1u);
  M32((u64)ext::DAT_180888c68) = (u32)((u32)r10);
  LIFT_RET
}
LIFT_STUB(FUN_18017c320)

// FUNCTION: MAIN 0x18017c380
extern "C" __declspec(safebuffers) void FUN_18017c380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x78ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808891cc));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017c534;
  { u16 a_ = M16((u64)ext::DAT_1808893cc), b_ = (u16)0x14u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18017c534;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180888f4c));
  r11 = (u64)ext::DAT_180803650;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180888fcc));
  r10 = (u32)(M32((u64)ext::DAT_180888c58));
  r9 = (u32)(M16((u64)ext::DAT_180888e0c));
  r8 = (u32)(M16((u64)ext::DAT_180888dcc));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a80));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017c46c;
  rdx = (u32)((s32)(s16)(u16)r9);
  rax = (u32)((s32)(s16)(u16)r8);
  rdx = (u32)((u32)rdx - (u32)rax);
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017c46f;
  rax = (s64)(s16)(u16)r8;
  rcx = rax * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rcx + r11 + 0x4)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + r11 + 0x8)));
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + r11 + 0xc)));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  goto L_18017c46f;
L_18017c46c:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_18017c46f:;
  rdx = (u32)((u32)rdx - 1);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017c4ba;
  rcx = (u32)((s32)(s16)(u16)r8);
  rax = (u32)((s32)(s16)(u16)r9);
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017c4ba;
  rax = (u32)((rcx + rdx));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rax + r11 + 0x4)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r11 + 0x8)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r11 + 0xc)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
L_18017c4ba:;
  r8 = (rsp + 0x20);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  xmm6 = xmm0;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18017c503;
  if (zf) goto L_18017c534;
L_18017c503:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18017c50a;
  if (zf) goto L_18017c534;
L_18017c50a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017c515;
  xmm6 = _mm_div_ss(xmm6, xmm0);
  goto L_18017c51c;
L_18017c515:;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  xmm6 = xmm0;
L_18017c51c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e14)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18017c534;
  rax = (u32)((u32)0x1u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x78ull;
  LIFT_RET
L_18017c534:;
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x78ull;
  LIFT_RET
}
LIFT_STUB(FUN_18017c380)

// FUNCTION: MAIN 0x18017c6b0
extern "C" __declspec(safebuffers) void FUN_18017c6b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  r13 = (u64)ext::DAT_180803650;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  rsi = (u32)((u32)r12);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm11);
  rcx = (u32)((u32)r12);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  rax = (r13 - 0xaf);
  M64((u64)ext::DAT_180888c54) = (u64)(r12);
  M64((u64)ext::DAT_180888c5c) = (u64)(r12);
  M32((u64)ext::DAT_180888c64) = (u32)((u32)r12);
L_18017c714:;
  rdx = (rax + 0xaf);
  { u8 a_ = M8((rdx)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017c739;
  { u8 a_ = M8((rax + 0xb0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017c734;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017c734;
  M8((rax)) = (u8)(M8((rax)) | (u8)0x2u);
  rdx = (rax - 0x1);
L_18017c734:;
  { u8 a_ = M8((rdx)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017c746;
L_18017c739:;
  { u8 a_ = M8((rdx + 0x1)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017c746;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017c746;
  M8((rax)) = (u8)(M8((rax)) | (u8)0x2u);
L_18017c746:;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xb0ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x600u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017c714;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r15 = (u64)ext::DAT_180888c50;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  r11 = (u64)ext::DAT_180803658;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rdi = (u32)((u32)r12);
  r14 = (u32)((u32)0x5ffu);
  M64((rsp + 0xb0)) = (u64)(rbp);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
L_18017c7a0:;
  rax = (s64)(s32)(u32)rdi;
  rbx = rax * (u64)0xb0ull;
  rbx = rbx + r13;
  M32((rbx + 0x4c)) = (u32)((u32)r12);
  M32((rbx + 0x38)) = (u32)((u32)r12);
  { u8 a_ = M8((rbx)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017c99d;
  rcx = (u32)(M8((rbx + 0x1)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017c7d9;
  rax = (s64)(s32)(u32)rsi;
  M16((r15 + rax * 2 + 0x17c)) = (u16)((u16)rdi);
  rsi = (u32)(M32((u64)ext::DAT_180888c58));
L_18017c7d9:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017c7f8;
  rax = (s64)(s32)(u32)rsi;
  M16((r15 + rax * 2 + 0x1bc)) = (u16)((u16)rdi);
  rsi = (u32)(M32((u64)ext::DAT_180888c58));
  rsi = (u32)((u32)rsi + 1);
  M32((u64)ext::DAT_180888c58) = (u32)((u32)rsi);
L_18017c7f8:;
  r10 = (u32)((rdi - 0x1));
  xmm7 = xmm9;
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (u32)((rdi + 0x1));
  rax = (u32)((u32)r10);
  xmm6 = xmm9;
  rax = (u32)(sf ? (u32)r12 : (u32)rax);
  r9 = (u32)((u32)r12);
  { u32 a_ = (u32)rcx, b_ = (u32)0x600u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (s64)(s32)(u32)rax;
  rcx = (u32)((sf == of) ? (u32)r14 : (u32)rcx);
  r8 = (s64)(s32)(u32)rcx;
  { u64 a_ = rdx, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18017c8d7;
  rax = r8;
  rax = rax - rdx;
  rax = rax + 1;
  { u64 a_ = rax, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18017c8a9;
  rcx = rdx * (u64)0xb0ull;
  rax = r8;
  rax = rax - rdx;
  rcx = rcx + r11;
  rax = rax - (u64)0x3ull;
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = rax + 1;
  r9 = (u32)((rax * 4));
  rdx = (rdx + rax * 4);
L_18017c863:;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rcx - 0x4))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rcx))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rcx + 0xac))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rcx + 0xb0))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rcx + 0x15c))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rcx + 0x160))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rcx + 0x20c))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rcx + 0x210))));
  rcx = rcx + (u64)0x2c0ull;
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18017c863;
L_18017c8a9:;
  { u64 a_ = rdx, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18017c8d7;
  rax = rdx * (u64)0xb0ull;
  r8 = r8 - rdx;
  rax = rax + r11;
  rcx = (r8 + 0x1);
  r9 = (u32)((u32)r9 + (u32)rcx);
L_18017c8c2:;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax - 0x4))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rax))));
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_18017c8c2;
L_18017c8d7:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r9));
  rax = r12;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm7 = _mm_div_ss(xmm7, xmm0);
  _mm_store_ss(MF((rbx + 0x28)), xmm6);
  _mm_store_ss(MF((rbx + 0x2c)), xmm7);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017c8fb;
  rax = (s64)(s32)(u32)r10;
L_18017c8fb:;
  rbp = rax * (u64)0xb0ull;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((r13 + rbp + 0x28))));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((r13 + rbp + 0x2c))));
  xmm1 = xmm6;
  xmm0 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017c94c;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm11;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x34)), xmm1);
  _mm_store_ss(MF((rbx + 0x30)), xmm0);
  goto L_18017c950;
L_18017c94c:;
  M64((rbx + 0x30)) = (u64)(r12);
L_18017c950:;
  xmm1 = _mm_load_ss(MF((r13 + rbp + 0x30)));
  xmm0 = _mm_load_ss(MF((r13 + rbp + 0x34)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x30))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x34))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x38)), xmm1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017c97d;
  M32((rbx + 0x38)) = (u32)((u32)0x3f800000u);
L_18017c97d:;
  xmm0 = _mm_load_ss(MF((rbx + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  r11 = (u64)ext::DAT_180803658;
  xmm0 = _mm_div_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbx + 0x38)), xmm0);
L_18017c99d:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x600u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017c7a0;
  xmm8 = DP(_mm_load_sd(MD((u64)ext::DAT_180675a68)));
  rbx = r11;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
L_18017c9c0:;
  xmm6 = _mm_load_ss(MF((rbx + 0xac)));
  xmm7 = _mm_load_ss(MF((rbx + 0xb0)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rbx - 0x4))));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rbx))));
  xmm1 = xmm6;
  xmm0 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017ca1b;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm11;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xc4)), xmm1);
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  goto L_18017ca22;
L_18017ca1b:;
  M64((rbx + 0xc0)) = (u64)(r12);
L_18017ca22:;
  xmm1 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_load_ss(MF((rbx + 0xc4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = DP(_mm_sub_sd(PD(xmm1), PD(xmm8)));
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xbc)), xmm0);
  rbx = rbx + (u64)0xb0ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_18017c9c0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180803718));
  rcx = (u64)ext::DAT_180803688;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18080371c));
  rdx = (u32)((u32)0x5feu);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  r8 = (u32)((u32)rdx);
  _mm_store_ss(MF((u64)ext::DAT_180803668), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180803714));
  _mm_store_ss(MF((u64)ext::DAT_18080366c), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  _mm_store_ss(MF((u64)ext::DAT_180803664), xmm0);
L_18017cac0:;
  xmm0 = _mm_load_ss(MF((rcx + 0xb0)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x160))));
  _mm_store_ss(MF((rcx + 0xc4)), xmm0);
  rcx = rcx + (u64)0xb0ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_18017cac0;
  rcx = (u64)ext::DAT_18080369c;
L_18017cb00:;
  xmm0 = _mm_load_ss(MF((rcx + 0xb0)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x160))));
  _mm_store_ss(MF((rcx + 0xc4)), xmm0);
  rcx = rcx + (u64)0xb0ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18017cb00;
  rdi = (u32)((u32)r12);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017cdbd;
  rbp = (u64)ext::DAT_180887650;
  rsi = (u64)ext::DAT_180803668;
  r14 = (u64)ext::DAT_180803658;
L_18017cb50:;
  rbx = (s64)(s32)(u32)rdi;
  M32((r15 + rbx * 4 + 0x47c)) = (u32)((u32)0x4479c000u);
  M32((r15 + rbx * 4 + 0x57c)) = (u32)((u32)r12);
  M8((rbx + r15 + 0x5c)) = (u8)((u8)r12);
  M8((rbx + r15 + 0x7c)) = (u8)((u8)r12);
  M8((rbx + r15 + 0x9c)) = (u8)((u8)r12);
  M8((rbx + r15 + 0xbc)) = (u8)((u8)r12);
  M8((rbx + r15 + 0xdc)) = (u8)((u8)r12);
  rax = (u32)(M16((r15 + rbx * 2 + 0x1bc)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((r15 + rbx * 2 + 0x17c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  rcx = (u32)((u16)rax);
  M16((r15 + rbx * 2 + 0x77c)) = (u16)((u16)rcx);
  M32((u64)ext::DAT_180888c64) = (u32)(M32((u64)ext::DAT_180888c64) + (u32)rcx);
  rax = (s64)(s16)M16((r15 + rbx * 2 + 0x17c));
  rdx = rax * (u64)0xb0ull;
  rax = (s64)(s16)M16((r15 + rbx * 2 + 0x1bc));
  rcx = rax * (u64)0xb0ull;
  xmm6 = _mm_load_ss(MF((rcx + r13 + 0x4)));
  xmm7 = _mm_load_ss(MF((rcx + r13 + 0x8)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rdx + r13 + 0x4))));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rdx + r13 + 0x8))));
  xmm1 = xmm6;
  xmm0 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017cc3e;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm11;
  r9 = (r15 + 0x1fc);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  r10 = (r15 + 0x27c);
  r9 = (r9 + rbx * 4);
  r10 = (r10 + rbx * 4);
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((r9)), xmm0);
  _mm_store_ss(MF((r10)), xmm1);
  goto L_18017cc5c;
L_18017cc3e:;
  r9 = (r15 + 0x1fc);
  r10 = (r15 + 0x27c);
  M32((r9 + rbx * 4)) = (u32)((u32)r12);
  r9 = (r9 + rbx * 4);
  M32((r10 + rbx * 4)) = (u32)((u32)r12);
  r10 = (r10 + rbx * 4);
L_18017cc5c:;
  M32((r15 + rbx * 4 + 0x2fc)) = (u32)((u32)r12);
  r8 = (u32)((u32)r12);
  M32((r15 + rbx * 4 + 0x37c)) = (u32)((u32)r12);
  rdx = (s64)(s16)M16((r15 + rbx * 2 + 0x17c));
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017ccda;
  rcx = rdx * (u64)0xb0ull;
  rcx = rcx + r14;
L_18017cc90:;
  xmm0 = _mm_load_ss(MF((rcx - 0x4)));
  r8 = (u32)((u32)r8 + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r15 + rbx * 4 + 0x2fc))));
  xmm1 = _mm_load_ss(MF((rcx)));
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0xb0ull;
  _mm_store_ss(MF((r15 + rbx * 4 + 0x2fc)), xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r15 + rbx * 4 + 0x37c))));
  _mm_store_ss(MF((r15 + rbx * 4 + 0x37c)), xmm1);
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017cc90;
L_18017ccda:;
  xmm0 = _mm_load_ss(MF((r15 + rbx * 4 + 0x2fc)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = rbx * (u64)0xb0ull;
  xmm0 = _mm_div_ss(xmm0, xmm1);
  rcx = rcx + rbp;
  M8((rcx)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((r15 + rbx * 4 + 0x2fc)), xmm0);
  xmm2 = _mm_load_ss(MF((r15 + rbx * 4 + 0x37c)));
  xmm2 = _mm_div_ss(xmm2, xmm1);
  _mm_store_ss(MF((r15 + rbx * 4 + 0x37c)), xmm2);
  rax = (u32)(M32((r15 + rbx * 4 + 0x2fc)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rax = (u32)(M16((r15 + rbx * 2 + 0x1bc)));
  _mm_store_ss(MF((rcx + 0x8)), xmm2);
  rcx = (u32)(M16((r15 + rbx * 2 + 0x17c)));
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017cd4d;
  M8((rbx + r15 + 0x3c)) = (u8)((u8)r12);
  goto L_18017cdaf;
L_18017cd4d:;
  rdx = (u32)((s32)(s16)(u16)rcx);
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)(s32)(s16)rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017cdaf;
  xmm2 = _mm_load_ss(MF((r15 + rbx * 4 + 0x47c)));
  rax = (s64)(s32)(u32)rdx;
  rcx = rax * (u64)0xb0ull;
  rcx = rcx + rsi;
L_18017cd70:;
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r10))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r9))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017cd99;
  _mm_store_ss(MF((r15 + rbx * 4 + 0x47c)), xmm1);
  xmm2 = xmm1;
L_18017cd99:;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0xb0ull;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017cd70;
L_18017cdaf:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017cb50;
L_18017cdbd:;
  rbp = M64((rsp + 0xb0));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017c6b0)

// FUNCTION: MAIN 0x18017ce00
extern "C" __declspec(safebuffers) void FUN_18017ce00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0x108ull;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax - 0x8)) = (u64)(rdi);
  M64((rax - 0x10)) = (u64)(r12);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rax - 0x18)) = (u64)(r13);
  rsi = (u32)((u32)r12);
  M64((rax - 0x20)) = (u64)(r14);
  rcx = (u32)((u32)r12);
  M64((rax - 0x28)) = (u64)(r15);
  r14 = (u64)ext::DAT_180803650;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  r13 = (u32)((u32)0x600u);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  rax = (r14 - 0xaf);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm14);
  M64((u64)ext::DAT_180888c54) = (u64)(r12);
  M64((u64)ext::DAT_180888c5c) = (u64)(r12);
  M64((u64)ext::DAT_180888c64) = (u64)(r12);
L_18017ce82:;
  rdx = (rax + 0xaf);
  { u8 a_ = M8((rdx)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017cea7;
  { u8 a_ = M8((rax + 0xb0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017cea2;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017cea2;
  M8((rax)) = (u8)(M8((rax)) | (u8)0x2u);
  rdx = (rax - 0x1);
L_18017cea2:;
  { u8 a_ = M8((rdx)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017ceb4;
L_18017cea7:;
  { u8 a_ = M8((rdx + 0x1)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017ceb4;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017ceb4;
  M8((rax)) = (u8)(M8((rax)) | (u8)0x2u);
L_18017ceb4:;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xb0ull;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017ce82;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u64)ext::DAT_18080367c;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  r15 = (u64)ext::DAT_180888c50;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rdi = (u32)((u32)r12);
  rbp = (u32)((u32)0x5ffu);
  xmm11 = _mm_xor_ps(xmm11, xmm11);
L_18017cf00:;
  M32((rbx + 0x20)) = (u32)((u32)r12);
  M32((rbx + 0xc)) = (u32)((u32)r12);
  { u8 a_ = M8((rbx - 0x2c)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017d04f;
  rcx = (u32)(M8((rbx - 0x2b)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017cf2d;
  rax = (s64)(s32)(u32)rsi;
  M16((r15 + rax * 2 + 0x17c)) = (u16)((u16)rdi);
  rsi = (u32)(M32((u64)ext::DAT_180888c58));
L_18017cf2d:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017cf4c;
  rax = (s64)(s32)(u32)rsi;
  M16((r15 + rax * 2 + 0x1bc)) = (u16)((u16)rdi);
  rsi = (u32)(M32((u64)ext::DAT_180888c58));
  rsi = (u32)((u32)rsi + 1);
  M32((u64)ext::DAT_180888c58) = (u32)((u32)rsi);
L_18017cf4c:;
  rdx = (u32)((rdi - 0x1));
  xmm7 = xmm11;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  r8 = (u32)((rdx + 0x2));
  xmm6 = xmm11;
  r9 = (u32)((u32)r12);
  rdx = (u32)(sf ? (u32)r12 : (u32)rdx);
  { u32 a_ = (u32)r8, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r8 = (u32)((sf == of) ? (u32)rbp : (u32)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017cf9e;
  r9 = (u32)((u32)r8);
  r9 = (u32)((u32)r9 - (u32)rdx);
  r9 = (u32)((u32)r9 + 1);
L_18017cf80:;
  rax = (s64)(s32)(u32)rdx;
  rdx = (u32)((u32)rdx + 1);
  rcx = rax * (u64)0xb0ull;
  rcx = rcx + r14;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rcx + 0x4))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rcx + 0x8))));
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017cf80;
L_18017cf9e:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r9));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm7 = _mm_div_ss(xmm7, xmm0);
  _mm_store_ss(MF((rbx - 0x4)), xmm6);
  _mm_store_ss(MF((rbx)), xmm7);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rbx - 0xb4))));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rbx - 0xb0))));
  xmm1 = xmm6;
  xmm0 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017d003;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm14;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x8)), xmm1);
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  goto L_18017d007;
L_18017d003:;
  M64((rbx + 0x4)) = (u64)(r12);
L_18017d007:;
  xmm1 = _mm_load_ss(MF((rbx - 0xac)));
  xmm0 = _mm_load_ss(MF((rbx - 0xa8)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x8))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xc)), xmm1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d036;
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
L_18017d036:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_div_ss(xmm0, xmm13);
  _mm_store_ss(MF((rbx + 0xc)), xmm0);
L_18017d04f:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0xb0ull;
  { u32 a_ = (u32)rdi, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017cf00;
  xmm8 = DP(_mm_load_sd(MD((u64)ext::DAT_180675a68)));
  rbx = (u64)ext::DAT_180803658;
L_18017d080:;
  xmm6 = _mm_load_ss(MF((rbx + 0xac)));
  xmm7 = _mm_load_ss(MF((rbx + 0xb0)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rbx - 0x4))));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rbx))));
  xmm1 = xmm6;
  xmm0 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017d0db;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm14;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xc4)), xmm1);
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  goto L_18017d0e2;
L_18017d0db:;
  M64((rbx + 0xc0)) = (u64)(r12);
L_18017d0e2:;
  xmm1 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_load_ss(MF((rbx + 0xc4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = DP(_mm_sub_sd(PD(xmm1), PD(xmm8)));
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xbc)), xmm0);
  rbx = rbx + (u64)0xb0ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_18017d080;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180803718));
  rcx = (u64)ext::DAT_180803688;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18080371c));
  rdx = (u32)((u32)0x5feu);
  _mm_store_ss(MF((u64)ext::DAT_180803668), xmm0);
  r8 = (u32)((u32)rdx);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180803714));
  _mm_store_ss(MF((u64)ext::DAT_18080366c), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  _mm_store_ss(MF((u64)ext::DAT_180803664), xmm0);
L_18017d170:;
  xmm0 = _mm_load_ss(MF((rcx + 0xb0)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x160))));
  _mm_store_ss(MF((rcx + 0xc4)), xmm0);
  rcx = rcx + (u64)0xb0ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_18017d170;
  rcx = (u64)ext::DAT_18080369c;
L_18017d1b0:;
  xmm0 = _mm_load_ss(MF((rcx + 0xb0)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x160))));
  _mm_store_ss(MF((rcx + 0xc4)), xmm0);
  rcx = rcx + (u64)0xb0ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18017d1b0;
  r11 = (u32)((u32)0x20u);
  rcx = (u64)ext::DAT_180888ccc;
  r9 = (u32)((u32)r11);
  r8 = (u64)ext::DAT_180888dcc;
  rdx = (u64)ext::DAT_18088914c;
L_18017d200:;
  M32((rdx - 0x80)) = (u32)((u32)0x4479c000u);
  rcx = (rcx + 0x1);
  M32((rdx)) = (u32)((u32)0x4479c000u);
  r8 = (r8 + 0x2);
  M32((rdx + 0x80)) = (u32)((u32)r12);
  M32((rdx + 0x100)) = (u32)((u32)r12);
  rdx = (rdx + 0x4);
  M8((rcx - 0x21)) = (u8)((u8)r12);
  M8((rcx - 0x1)) = (u8)((u8)r12);
  M8((rcx + 0x1f)) = (u8)((u8)r12);
  M8((rcx + 0x3f)) = (u8)((u8)r12);
  M8((rcx + 0x5f)) = (u8)((u8)r12);
  M32((rdx - 0x404)) = (u32)((u32)r12);
  rax = (u32)(M16((r8 + 0x3e)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((r8 - 0x2)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  rax = (u32)((u16)rax);
  M16((r8 + 0x5fe)) = (u16)((u16)rax);
  M32((u64)ext::DAT_180888c64) = (u32)(M32((u64)ext::DAT_180888c64) + (u32)rax);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_18017d200;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017dae0;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675b18));
  r11 = (u64)ext::DAT_180887650;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm15);
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180675b38));
L_18017d2b3:;
  rbx = (s64)(s32)(u32)r12;
  rax = (s64)(s16)M16((r15 + rbx * 2 + 0x17c));
  rdx = rax * (u64)0xb0ull;
  rax = (s64)(s16)M16((r15 + rbx * 2 + 0x1bc));
  rcx = rax * (u64)0xb0ull;
  xmm6 = _mm_load_ss(MF((rcx + r14 + 0x4)));
  xmm7 = _mm_load_ss(MF((rcx + r14 + 0x8)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rdx + r14 + 0x4))));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rdx + r14 + 0x8))));
  xmm1 = xmm6;
  xmm0 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017d34a;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm14;
  r9 = (rbx + 0x7f);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  r10 = (rbx + 0x9f);
  rax = (u32)((u32)rax ^ (u32)rax);
  r9 = (r15 + r9 * 4);
  r10 = (r15 + r10 * 4);
  r11 = (u64)ext::DAT_180887650;
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((r9)), xmm0);
  _mm_store_ss(MF((r10)), xmm1);
  goto L_18017d367;
L_18017d34a:;
  rax = (u32)((u32)rax ^ (u32)rax);
  r9 = (rbx + 0x7f);
  r10 = (rbx + 0x9f);
  M32((r15 + r9 * 4)) = (u32)((u32)rax);
  r9 = (r15 + r9 * 4);
  M32((r15 + r10 * 4)) = (u32)((u32)rax);
  r10 = (r15 + r10 * 4);
L_18017d367:;
  M32((r15 + rbx * 4 + 0x2fc)) = (u32)((u32)rax);
  r8 = (u32)((u32)rax);
  M32((r15 + rbx * 4 + 0x37c)) = (u32)((u32)rax);
  rdx = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x17c)));
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d3e2;
L_18017d390:;
  rax = (s64)(s32)(u32)rdx;
  r8 = (u32)((u32)r8 + 1);
  rcx = rax * (u64)0xb0ull;
  rdx = (u32)((u32)rdx + 1);
  xmm0 = _mm_load_ss(MF((rcx + r14 + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r15 + rbx * 4 + 0x2fc))));
  xmm1 = _mm_load_ss(MF((rcx + r14 + 0x8)));
  _mm_store_ss(MF((r15 + rbx * 4 + 0x2fc)), xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r15 + rbx * 4 + 0x37c))));
  _mm_store_ss(MF((r15 + rbx * 4 + 0x37c)), xmm1);
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017d390;
L_18017d3e2:;
  xmm0 = _mm_load_ss(MF((r15 + rbx * 4 + 0x2fc)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = rbx * (u64)0xb0ull;
  xmm0 = _mm_div_ss(xmm0, xmm1);
  rcx = rcx + r11;
  M8((rcx)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((r15 + rbx * 4 + 0x2fc)), xmm0);
  xmm2 = _mm_load_ss(MF((r15 + rbx * 4 + 0x37c)));
  xmm2 = _mm_div_ss(xmm2, xmm1);
  _mm_store_ss(MF((r15 + rbx * 4 + 0x37c)), xmm2);
  rax = (u32)(M32((r15 + rbx * 4 + 0x2fc)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rax = (u32)(M16((r15 + rbx * 2 + 0x1bc)));
  _mm_store_ss(MF((rcx + 0x8)), xmm2);
  rcx = (u32)(M16((r15 + rbx * 2 + 0x17c)));
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017d459;
  M8((rbx + r15 + 0x3c)) = (u8)((u8)0x0u);
  goto L_18017daaf;
L_18017d459:;
  rdx = (u32)((s32)(s16)(u16)rcx);
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)(s32)(s16)rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d4b7;
  xmm2 = _mm_load_ss(MF((r15 + rbx * 4 + 0x47c)));
L_18017d470:;
  rax = (s64)(s32)(u32)rdx;
  rcx = rax * (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((rcx + r14 + 0x1c)));
  xmm0 = _mm_load_ss(MF((rcx + r14 + 0x18)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r10))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r9))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017d4a8;
  _mm_store_ss(MF((r15 + rbx * 4 + 0x47c)), xmm1);
  xmm2 = xmm1;
L_18017d4a8:;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017d470;
L_18017d4b7:;
  rdx = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x17c)));
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d529;
L_18017d4d0:;
  rax = (s64)(s32)(u32)rdx;
  rcx = rax * (u64)0xb0ull;
  { u8 a_ = M8((rcx + r14 + 0xa6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017d51a;
  xmm0 = _mm_load_ss(MF((rcx + r14 + 0x18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r9))));
  xmm1 = _mm_load_ss(MF((rcx + r14 + 0x1c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r10))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((r15 + rbx * 4 + 0x4fc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017d51a;
  _mm_store_ss(MF((r15 + rbx * 4 + 0x4fc)), xmm1);
L_18017d51a:;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017d4d0;
L_18017d529:;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x17c)));
  rax = (u32)((u32)rax + 1);
  rax = (u64)(s64)(s32)rax;
  rcx = rax * (u64)0xb0ull;
  rax = (s64)(s16)M16((r15 + rbx * 2 + 0x1bc));
  rdi = rax * (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((rcx + r14 + 0x18)));
  xmm0 = _mm_load_ss(MF((rcx + r14 + 0x1c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_div_ss(xmm0, xmm6);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u16)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  M16((r15 + rbx * 2 + 0x67c)) = (u16)((u16)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rcx = (u32)(r_); }
  if ((sf == of)) goto L_18017d594;
  rcx = (u32)((u32)rcx - 1);
  rcx = (u32)((u32)rcx | (u32)0xffffffe0u);
  rcx = (u32)((u32)rcx + 1);
L_18017d594:;
  xmm1 = _mm_load_ss(MF((rdi + r14 + 0x18)));
  rax = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((rdi + r14 + 0x1c)));
  { u16 a_ = (u16)rax; u8 c_ = ((u8)rcx & 31); u16 r_ = (u16)(a_ << c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  M16((r15 + rbx * 2 + 0x6bc)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_div_ss(xmm0, xmm6);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u16)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  M16((r15 + rbx * 2 + 0x6fc)) = (u16)((u16)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rcx = (u32)(r_); }
  if ((sf == of)) goto L_18017d5e4;
  rcx = (u32)((u32)rcx - 1);
  rcx = (u32)((u32)rcx | (u32)0xffffffe0u);
  rcx = (u32)((u32)rcx + 1);
L_18017d5e4:;
  rax = (u32)((u32)0x1u);
  { u16 a_ = (u16)rax; u8 c_ = ((u8)rcx & 31); u16 r_ = (u16)(a_ << c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  M16((r15 + rbx * 2 + 0x73c)) = (u16)((u16)rax);
  rcx = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rsi = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x17c)));
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d61b;
  M8((rbx + r15 + 0x3c)) = (u8)((u8)0x1u);
  goto L_18017daa8;
L_18017d61b:;
  rsi = (u32)((u32)rsi + (u32)0x2u);
  { u32 a_ = (u32)rsi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d701;
  rbp = (u32)((rsi - 0x1));
L_18017d630:;
  rax = (s64)(s32)(u32)rsi;
  rdi = rax * (u64)0xb0ull;
  rax = (s64)(s32)(u32)rbp;
  rdi = rdi + r14;
  rcx = rax * (u64)0xb0ull;
  xmm3 = _mm_load_ss(MF((rdi + 0x1c)));
  xmm1 = _mm_load_ss(MF((rdi + 0x18)));
  xmm0 = xmm3;
  xmm2 = xmm1;
  rcx = rcx + r14;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0x1c))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017d674;
  xmm0 = xmm12;
  goto L_18017d67c;
L_18017d674:;
  xmm0 = xmm14;
  xmm0 = _mm_min_ss(xmm0, xmm2);
L_18017d67c:;
  _mm_store_ss(MF((rdi + 0x24)), xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rcx + 0x1c))));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rcx + 0x18))));
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017d6a1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  goto L_18017d6ab;
L_18017d6a1:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm15);
L_18017d6ab:;
  { u8 a_ = M8((rdi + 0xa6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_div_ss(xmm0, xmm13);
  _mm_store_ss(MF((rdi + 0x20)), xmm0);
  xmm1 = xmm0;
  xmm0 = xmm0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r15 + rbx * 4 + 0x57c))));
  _mm_store_ss(MF((r15 + rbx * 4 + 0x57c)), xmm0);
  if (!zf) goto L_18017d6ec;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r15 + rbx * 4 + 0x5fc))));
  _mm_store_ss(MF((r15 + rbx * 4 + 0x5fc)), xmm1);
L_18017d6ec:;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rsi = (u32)((u32)rsi + 1);
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017d630;
L_18017d701:;
  rcx = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x17c)));
  rdx = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rcx = (u32)((u32)rcx + (u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18017e160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + r15 + 0x9c)) = (u8)((u8)rax);
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017d744;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rdx = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rcx = (u32)((u32)rcx + (u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18017e2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180888d2c) = (u8)((u8)rax);
L_18017d744:;
  r10 = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x17c)));
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  r10 = (u32)((u32)r10 + (u32)0x2u);
  { u32 a_ = (u32)r10, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d87b;
  rsi = (u32)((r10 - 0x1));
L_18017d770:;
  r8 = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x17c)));
  rax = (s64)(s32)(u32)r10;
  r8 = (u32)((u32)r8 + 1);
  r11 = rax * (u64)0xb0ull;
  rax = (s64)(s32)(u32)rsi;
  rdi = rax * (u64)0xb0ull;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d864;
  r9 = (u32)((r8 - 0x1));
L_18017d7b0:;
  rax = (u32)((r9 + 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017d864;
  xmm1 = _mm_load_ss(MF((rdi + r14 + 0x8)));
  xmm3 = _mm_load_ss(MF((rdi + r14 + 0x4)));
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  xmm1 = _mm_load_ss(MF((r11 + r14 + 0x8)));
  _mm_store_ss(MF((rsp + 0x30)), xmm3);
  xmm3 = _mm_load_ss(MF((r11 + r14 + 0x4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rax = (s64)(s32)(u32)r8;
  rdx = rax * (u64)0xb0ull;
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  rax = (s64)(s32)(u32)r9;
  rcx = rax * (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((rdx + r14 + 0x8)));
  xmm0 = _mm_load_ss(MF((rdx + r14 + 0x4)));
  xmm3 = _mm_load_ss(MF((rcx + r14 + 0x8)));
  xmm2 = _mm_load_ss(MF((rcx + r14 + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18017e510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017d84c;
  M8((rbx + r15 + 0x5c)) = (u8)((u8)0x1u);
  rax = (u32)((u16)r10);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r8);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M16((r15 + rbx * 2 + 0x7bc)) = (u16)((u16)rax);
  M32((r15 + rbx * 4 + 0xfc)) = (u32)(M32((r15 + rbx * 4 + 0xfc)) + 1);
L_18017d84c:;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  r8 = (u32)((u32)r8 + 1);
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017d7b0;
L_18017d864:;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  r10 = (u32)((u32)r10 + 1);
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)r10, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017d770;
L_18017d87b:;
  rbp = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x17c)));
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rbp = (u32)((u32)rbp + (u32)0x2u);
  { u32 a_ = (u32)rbp, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d9e8;
  r15 = (u32)((rbp - 0x1));
  r13 = (u64)ext::DAT_180888c50;
L_18017d8b0:;
  rax = (s64)(s32)(u32)rbp;
  r11 = (u32)((u32)r11 ^ (u32)r11);
  rdi = rax * (u64)0xb0ull;
  rax = (s64)(s32)(u32)r15;
  rsi = rax * (u64)0xb0ull;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r11; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017d9b9;
  r10 = (u64)ext::DAT_180888e0c;
L_18017d8e0:;
  { u32 a_ = (u32)r11, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017d9a5;
  r8 = (u32)((s32)(s16)M16((r10 - 0x40)));
  rax = (u32)((s32)(s16)M16((r10)));
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017d9a5;
  xmm6 = _mm_load_ss(MF((rsi + r14 + 0x8)));
  r9 = (u32)((r8 - 0x1));
  xmm7 = _mm_load_ss(MF((rsi + r14 + 0x4)));
  xmm8 = _mm_load_ss(MF((rdi + r14 + 0x8)));
  xmm9 = _mm_load_ss(MF((rdi + r14 + 0x4)));
L_18017d920:;
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  rax = (s64)(s32)(u32)r8;
  rdx = rax * (u64)0xb0ull;
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (s64)(s32)(u32)r9;
  rcx = rax * (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((rdx + r14 + 0x8)));
  xmm0 = _mm_load_ss(MF((rdx + r14 + 0x4)));
  xmm3 = _mm_load_ss(MF((rcx + r14 + 0x8)));
  xmm2 = _mm_load_ss(MF((rcx + r14 + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18017e510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017d992;
  rcx = (u32)(M8((rbx + r13 + 0x7c)));
  rax = (u32)((u32)r11);
  { u32 a_ = (u32)rax, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if ((sf == of)) goto L_18017d98a;
  rax = (u32)((u32)rax - 1);
  rax = (u32)((u32)rax | (u32)0xffffffe0u);
  rax = (u32)((u32)rax + 1);
L_18017d98a:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rax) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  M8((rbx + r13 + 0x7c)) = (u8)((u8)rcx);
L_18017d992:;
  rax = (u32)((s32)(s16)M16((r10)));
  r8 = (u32)((u32)r8 + 1);
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017d920;
L_18017d9a5:;
  r11 = (u32)((u32)r11 + 1);
  r10 = r10 + (u64)0x2ull;
  { u32 a_ = (u32)r11, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017d8e0;
L_18017d9b9:;
  rax = (u32)((s32)(s16)M16((r13 + rbx * 2 + 0x1bc)));
  rbp = (u32)((u32)rbp + 1);
  r15 = (u32)((u32)r15 + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017d8b0;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  r15 = (u64)ext::DAT_180888c50;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675b18));
L_18017d9e8:;
  rsi = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x17c)));
  rcx = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rax = (u32)((rsi + 0xa));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18017daa8;
  { u32 a_ = (u32)rsi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017daa8;
  rbp = (u32)((rsi + 0xa));
L_18017da10:;
  rax = (s64)(s32)(u32)rsi;
  rdi = (u32)((u32)rbp);
  rcx = rax * (u64)0xb0ull;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  { u32 a_ = (u32)rbp, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017da93;
  xmm6 = _mm_load_ss(MF((rcx + r14 + 0x4)));
  xmm7 = _mm_load_ss(MF((rcx + r14 + 0x8)));
L_18017da40:;
  rax = (s64)(s32)(u32)rdi;
  xmm1 = xmm6;
  rcx = rax * (u64)0xb0ull;
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + r14 + 0x8))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + r14 + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017da75;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017da75:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18017da84;
  M8((rbx + r15 + 0xbc)) = (u8)((u8)0x1u);
L_18017da84:;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017da40;
L_18017da93:;
  rax = (u32)((s32)(s16)M16((r15 + rbx * 2 + 0x1bc)));
  rsi = (u32)((u32)rsi + 1);
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017da10;
L_18017daa8:;
  r11 = (u64)ext::DAT_180887650;
L_18017daaf:;
  r12 = (u32)((u32)r12 + 1);
  { u32 a_ = (u32)r12, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017d2b3;
  xmm15 = _mm_loadu_ps(MF((rsp + 0x40)));
  r13 = (u32)((u32)0x600u);
  xmm12 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (u32)((u32)0x20u);
  xmm10 = _mm_loadu_ps(MF((rsp + 0x90)));
L_18017dae0:;
  xmm14 = _mm_loadu_ps(MF((rsp + 0x50)));
  r10 = (u64)ext::DAT_1808908b0;
  xmm13 = _mm_loadu_ps(MF((rsp + 0x60)));
  r9 = (u64)ext::DAT_1808907b0;
  xmm11 = _mm_loadu_ps(MF((rsp + 0x80)));
  rax = r10;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rcx = r9;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  r12 = M64((rsp + 0xf8));
  rdi = M64((rsp + 0x100));
  rsi = M64((rsp + 0x120));
  rbp = M64((rsp + 0x118));
L_18017db50:;
  M64((rcx)) = (u64)(rbx);
  rcx = (rcx + 0x8);
  M32((rax)) = (u32)((u32)rbx);
  rax = (rax + 0x4);
  { u64 a_ = r11, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r11 = r_; }
  if (!zf) goto L_18017db50;
  M64((u64)ext::DAT_180890934) = (u64)(rbx);
  rdx = (u32)((u32)rbx);
  M32((u64)ext::DAT_180890930) = (u32)((u32)rbx);
  r11 = (u32)((u32)0x1fu);
  M64((u64)ext::DAT_180890940) = (u64)(rbx);
L_18017db80:;
  { u8 a_ = M8((r14)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017dbed;
  M32((u64)ext::DAT_180890938) = (u32)(M32((u64)ext::DAT_180890938) + 1);
  r8 = M64((r14 + 0xa8));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017dbed;
  M32((u64)ext::DAT_180890934) = (u32)(M32((u64)ext::DAT_180890934) + 1);
  rcx = (u32)((u32)rbx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017dbba;
L_18017dba3:;
  rax = (s64)(s32)(u32)rcx;
  { u64 a_ = r8, b_ = M64((r15 + rax * 8 + 0x7b60)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017dc75;
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017dba3;
L_18017dbba:;
  rax = (s64)(s32)(u32)rdx;
  M64((r15 + rax * 8 + 0x7b60)) = (u64)(r8);
  rax = (s64)(s32)M32((u64)ext::DAT_180890930);
  M32((r15 + rax * 4 + 0x7c60)) = (u32)((u32)0x1u);
  rdx = (u32)(M32((u64)ext::DAT_180890930));
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((sf == of) ? (u32)r11 : (u32)rdx);
  M32((u64)ext::DAT_180890930) = (u32)((u32)rdx);
L_18017dbed:;
  r14 = r14 + (u64)0xb0ull;
  { u64 a_ = r13, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r13 = r_; }
  if (!zf) goto L_18017db80;
  r15 = M64((rsp + 0xe0));
  r14 = M64((rsp + 0xe8));
  r13 = M64((rsp + 0xf0));
  rbx = M64((rsp + 0x110));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017dc6d;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_180890934)));
  xmm2 = DP(_mm_load_sd(MD((u64)ext::DAT_180675a58)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)((u32)rdx);
L_18017dc40:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r10))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(xmm2))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017dc5f;
  rax = M64((r9));
  M64((u64)ext::DAT_180890940) = (u64)(rax);
L_18017dc5f:;
  r10 = r10 + (u64)0x4ull;
  r9 = r9 + (u64)0x8ull;
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_18017dc40;
L_18017dc6d:;
  rsp = rsp + (u64)0x108ull;
  LIFT_RET
L_18017dc75:;
  rax = (s64)(s32)(u32)rcx;
  M32((r15 + rax * 4 + 0x7c60)) = (u32)(M32((r15 + rax * 4 + 0x7c60)) + 1);
  rdx = (u32)(M32((u64)ext::DAT_180890930));
  goto L_18017dbed;
}
LIFT_STUB(FUN_18017ce00)

// FUNCTION: MAIN 0x18017dc90
extern "C" __declspec(safebuffers) void FUN_18017dc90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  r9 = (s64)(s32)(u32)rcx;
  r11 = (u64)ext::DAT_180803210;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (u64)ext::DAT_1807e7210;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r10 = (u32)((u32)r10 ^ (u32)r10);
  r11 = M64((r11 + r9 * 8));
  r11 = r11 - rbx;
L_18017dcc0:;
  rax = (r10 + rbx);
  rcx = (u32)((u32)0x100u);
L_18017dcd0:;
  { u8 a_ = M8((r11 + rax)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017dce1;
  rdx = (u32)((u32)rdx + 1);
  { u8 a_ = M8((rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017dce1;
  r8 = (u32)((u32)r8 + 1);
L_18017dce1:;
  rax = rax + (u64)0xe0ull;
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_18017dcd0;
  r10 = r10 + 1;
  { u64 a_ = r10, b_ = (u64)0xe0ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18017dcc0;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  if (pf) goto L_18017dd1f;
  if (!zf) goto L_18017dd1f;
  _mm_store_ss(MF((u64)ext::DAT_180892898), xmm3);
  xmm1 = xmm3;
  goto L_18017dd5d;
L_18017dd1f:;
  rax = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017dd45;
  xmm1 = DP(_mm_cvtps_pd(xmm1));
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  xmm0 = DP(_mm_mul_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180675a50))))));
  xmm1 = DP(_mm_div_sd(PD(xmm1), PD(xmm0)));
  xmm1 = _mm_cvtpd_ps(PD(xmm1));
  goto L_18017dd55;
L_18017dd45:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180892bcc));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm0);
L_18017dd55:;
  _mm_store_ss(MF((u64)ext::DAT_180892898), xmm1);
L_18017dd5d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; pf = c_ == 3; }
  M32((u64)ext::DAT_180803230) = (u32)((u32)0x0u);
  if (pf) goto L_18017dd6e;
  if (zf) goto L_18017dda5;
L_18017dd6e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18017dda5;
  rax = (u32)((r9 + 0x1));
  M32((u64)ext::DAT_180803230) = (u32)((u32)rax);
  { u32 a_ = (u32)r9, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); r9 = (u32)(r_); }
  if ((sf == of)) goto L_18017dd94;
  r9 = (u32)((u32)r9 - 1);
  r9 = (u32)((u32)r9 | (u32)0xffffffe0u);
  r9 = (u32)((u32)r9 + 1);
L_18017dd94:;
  rax = (u32)((u32)0x1u);
  rcx = (u32)((u8)r9);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M32((u64)ext::DAT_180803234) = (u32)(M32((u64)ext::DAT_180803234) | (u32)rax);
L_18017dda5:;
  rbx = M64((rsp + 0x8));
  LIFT_RET
}
LIFT_STUB(FUN_18017dc90)

// FUNCTION: MAIN 0x18017ddb0
extern "C" __declspec(safebuffers) void FUN_18017ddb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x8ull;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsi = (u32)((u32)rcx);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017dde8;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)((u32)r9);
  M32((u64)ext::DAT_180897080) = (u32)((u32)r9);
  M32((u64)ext::DAT_180897084) = (u32)((u32)rdx);
  r8 = (u32)((u32)r9);
  M32((u64)ext::DAT_180897088) = (u32)((u32)r9);
  goto L_18017ddfc;
L_18017dde8:;
  r9 = (u32)(M32((u64)ext::DAT_180897080));
  rdx = (u32)(M32((u64)ext::DAT_180897084));
  r8 = (u32)(M32((u64)ext::DAT_180897088));
L_18017ddfc:;
  rax = (u32)((u32)rsi);
  r10 = (u32)((u32)rsi);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r10 = (u32)((u32)r10 & (u32)0x3u);
  rax = (u32)((u32)rax & (u32)0x1u);
  { u32 a_ = (u32)r10; u8 c_ = 6; u32 r_ = (u32)(a_ << c_); r10 = (u32)(r_); }
  rcx = (u32)((u32)rax * (u32)0x70u);
  rdi = (u32)((r10 + 0x40));
  r11 = (u32)((u32)rcx);
  rbp = (u32)((rcx + 0x70));
  { u64 a_ = r11, b_ = rbp; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18017dea5;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp)) = (u64)(r14);
  r14 = (u64)ext::DAT_1807e7210;
  rbx = (u32)((u32)r10);
  r10 = M64((u64)ext::DAT_180803210);
L_18017de40:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18017de94;
  rax = rbx * (u64)0xe0ull;
  rcx = rdi;
  rax = rax + r11;
  rcx = rcx - rbx;
L_18017de55:;
  { u8 a_ = M8((rax + r10)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017de6a;
  r9 = (u32)((u32)r9 + 1);
  { u8 a_ = M8((rax + r14)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017de74;
  rdx = (u32)((u32)rdx + 1);
  goto L_18017de74;
L_18017de6a:;
  { u8 a_ = M8((rax + r14)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017de74;
  r8 = (u32)((u32)r8 + 1);
L_18017de74:;
  rax = rax + (u64)0xe0ull;
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_18017de55;
  M32((u64)ext::DAT_180897084) = (u32)((u32)rdx);
  M32((u64)ext::DAT_180897088) = (u32)((u32)r8);
  M32((u64)ext::DAT_180897080) = (u32)((u32)r9);
L_18017de94:;
  r11 = r11 + 1;
  { u64 a_ = r11, b_ = rbp; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18017de40;
  r14 = M64((rsp));
  rbx = M64((rsp + 0x10));
L_18017dea5:;
  rdi = M64((rsp + 0x28));
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x20));
  rbp = M64((rsp + 0x18));
  if (!zf) goto L_18017deff;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r9));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18017deda;
  if (!zf) goto L_18017deda;
  M32((u64)ext::DAT_180892898) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x8ull;
  LIFT_RET
L_18017deda:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = DP(_mm_cvtps_pd(xmm1));
  xmm2 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180675a50))))));
  xmm2 = DP(_mm_div_sd(PD(xmm2), PD(xmm1)));
  xmm0 = _mm_cvtpd_ps(PD(xmm2));
  _mm_store_ss(MF((u64)ext::DAT_180892898), xmm0);
L_18017deff:;
  rsp = rsp + (u64)0x8ull;
  LIFT_RET
}
LIFT_STUB(FUN_18017ddb0)

// FUNCTION: MAIN 0x18017df10
extern "C" __declspec(safebuffers) void FUN_18017df10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b6ac74)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6ac64)));
  rbx = (s64)(s32)(u32)r8;
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b6acbc)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6acac)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ae0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ae8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  rdi = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx - (u32)rbx);
  rdx = (u32)((rax + rbx));
  { u32 a_ = (u32)rdi; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017dfd1;
  r10 = (s64)(s32)(u32)r9;
  r14 = (u64)ext::DAT_180803210;
  r9 = (s64)(s32)(u32)rcx;
  rsi = (s64)(s32)(u32)rdi;
  r11 = (s64)(s32)(u32)rdx;
L_18017df83:;
  { u64 a_ = r9, b_ = (u64)0xdfull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017dfc9;
  rcx = rsi;
  rax = (u32)((rdi + rbx));
  rcx = rcx - rbx;
  r8 = (s64)(s32)(u32)rax;
  { u64 a_ = rcx, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18017dfc9;
  rdx = rcx * (u64)0xe0ull;
  rdx = rdx + r9;
L_18017dfa7:;
  { u64 a_ = rcx, b_ = (u64)0xffull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017dfba;
  rax = M64((r14 + r10 * 8));
  { u8 a_ = M8((rdx + rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017dfea;
L_18017dfba:;
  rcx = rcx + 1;
  rdx = rdx + (u64)0xe0ull;
  { u64 a_ = rcx, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18017dfa7;
L_18017dfc9:;
  r9 = r9 + 1;
  { u64 a_ = r9, b_ = r11; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18017df83;
L_18017dfd1:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18017dfd3:;
  rbx = M64((rsp + 0x10));
  rbp = M64((rsp + 0x18));
  rsi = M64((rsp + 0x20));
  rdi = M64((rsp + 0x28));
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_18017dfea:;
  rax = (u32)((u32)0x1u);
  goto L_18017dfd3;
}
LIFT_STUB(FUN_18017df10)

// FUNCTION: MAIN 0x18017e000
extern "C" __declspec(safebuffers) void FUN_18017e000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x40)) = (u64)(rax);
  r11 = (u32)((u32)r11 ^ (u32)r11);
  rax = (s64)(s32)(u32)rcx;
  rdi = ((u64)&__ImageBase);
  M64((rsp)) = (u64)(r11);
  M64((rsp + 0x8)) = (u64)(r11);
  r10 = (u32)((u32)r11);
  M64((rsp + 0x10)) = (u64)(r11);
  rbx = M64((rdi + rax * 8 + 0x803210 + ((u64)ext::DAT_180803210 - (u64)&__ImageBase - 0x803210)));
  M64((rsp + 0x18)) = (u64)(r11);
  M64((rsp + 0x20)) = (u64)(r11);
  M64((rsp + 0x28)) = (u64)(r11);
  M64((rsp + 0x30)) = (u64)(r11);
  M64((rsp + 0x38)) = (u64)(r11);
L_18017e060:;
  r8 = (rdi + 0x7e7210 + ((u64)ext::DAT_1807e7210 - (u64)&__ImageBase - 0x7e7210));
  r9 = (u32)((u32)0x100u);
  r8 = r8 + r10;
  rdx = (rbx + r10);
L_18017e074:;
  rax = (u32)(M8((rdx)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18017e08c;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017e08c;
  M32((rsp + rax * 4)) = (u32)(M32((rsp + rax * 4)) + 1);
  { u8 a_ = M8((r8)), b_ = (u8)r11; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017e08c;
  M32((rsp + rax * 4 + 0x20)) = (u32)(M32((rsp + rax * 4 + 0x20)) + 1);
L_18017e08c:;
  rdx = rdx + (u64)0xe0ull;
  r8 = r8 + (u64)0xe0ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_18017e074;
  r10 = r10 + 1;
  { u64 a_ = r10, b_ = (u64)0xe0ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18017e060;
  xmm6 = DP(_mm_load_sd(MD((u64)ext::DAT_180675a50)));
  rax = (u32)((r9 + 0x2));
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((rax + 0x5));
  M32((u64)ext::DAT_180803230) = (u32)((u32)r11);
  rcx = r11;
  xmm4 = _mm_xor_ps(xmm4, xmm4);
L_18017e0d0:;
  xmm3 = IP(_mm_cvtsi32_si128((int)M32((rsp + rcx + 0x4))));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18017e0ed;
  if (!zf) goto L_18017e0ed;
  _mm_store_ss(MF((u64)ext::DAT_180892898), xmm4);
  xmm0 = xmm4;
  goto L_18017e110;
L_18017e0ed:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsp + rcx + 0x24))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = DP(_mm_cvtps_pd(xmm3));
  xmm2 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(xmm6)));
  xmm2 = DP(_mm_div_sd(PD(xmm2), PD(xmm1)));
  xmm0 = _mm_cvtpd_ps(PD(xmm2));
  _mm_store_ss(MF((u64)ext::DAT_180892898), xmm0);
L_18017e110:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18017e117;
  if (zf) goto L_18017e130;
L_18017e117:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18017e130;
  r11 = (u32)((u32)r11 | (u32)rax);
  M32((u64)ext::DAT_180803234) = (u32)((u32)0x1u);
  M32((u64)ext::DAT_180803230) = (u32)((u32)r11);
L_18017e130:;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = _rotl(a_, c_); rax = (u32)(r_); }
  rcx = rcx + (u64)0x4ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18017e0d0;
  rcx = M64((rsp + 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017e000)

// FUNCTION: MAIN 0x18017e160
extern "C" __declspec(safebuffers) void FUN_18017e160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = (s64)(s32)(u32)rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (s64)(s32)(u32)rdx;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = xmm0;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18017e2c0;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180675b30));
  rax = rcx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  rax = rax - r9;
  rax = rax + 1;
  { u64 a_ = rax, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18017e268;
  rax = r9 * (u64)0xb0ull;
  rdx = (u64)ext::DAT_180803720;
  rax = rax + rdx;
  rdx = rcx;
  rdx = rdx - r9;
  rdx = rdx - (u64)0x3ull;
  { u64 a_ = rdx; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = rdx + 1;
  r9 = (r9 + rdx * 4);
L_18017e1c1:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017e23c;
  xmm2 = _mm_load_ss(MF((rax - 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e1e0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e1e4;
  r8 = (u32)((u32)0x1u);
  goto L_18017e244;
L_18017e1e0:;
  xmm0 = _mm_add_ss(xmm0, xmm2);
L_18017e1e4:;
  xmm2 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e1fa;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e1fe;
  r8 = (u32)((u32)0x1u);
  goto L_18017e248;
L_18017e1fa:;
  xmm0 = _mm_add_ss(xmm0, xmm2);
L_18017e1fe:;
  xmm2 = _mm_load_ss(MF((rax + 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e218;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e21c;
  r8 = (u32)((u32)0x1u);
  goto L_18017e250;
L_18017e218:;
  xmm0 = _mm_add_ss(xmm0, xmm2);
L_18017e21c:;
  xmm2 = _mm_load_ss(MF((rax + 0x160)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e236;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e258;
  r8 = (u32)((u32)0x1u);
  goto L_18017e258;
L_18017e236:;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  goto L_18017e258;
L_18017e23c:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax - 0xb0))));
L_18017e244:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
L_18017e248:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0xb0))));
L_18017e250:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x160))));
L_18017e258:;
  rax = rax + (u64)0x2c0ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18017e1c1;
L_18017e268:;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18017e2b5;
  rax = r9 * (u64)0xb0ull;
  rdx = (u64)ext::DAT_180803670;
  rcx = rcx - r9;
  rax = rax + rdx;
  rcx = rcx + 1;
L_18017e284:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017e2a5;
  xmm2 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e29f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e2a9;
  r8 = (u32)((u32)0x1u);
  goto L_18017e2a9;
L_18017e29f:;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  goto L_18017e2a9;
L_18017e2a5:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
L_18017e2a9:;
  rax = rax + (u64)0xb0ull;
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_18017e284;
L_18017e2b5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e2c0;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_18017e2c0:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18017e160)

// FUNCTION: MAIN 0x18017e2d0
extern "C" __declspec(safebuffers) void FUN_18017e2d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x8ull;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M64((rsp + 0x10)) = (u64)(rbx);
  rbx = (s64)(s32)(u32)rcx;
  xmm4 = _mm_xor_ps(xmm4, xmm4);
  r11 = (u32)((u32)rdx);
  xmm0 = xmm4;
  xmm1 = xmm4;
  r10 = (u32)((u32)r9);
  r8 = (u32)((u32)rbx);
  { u32 a_ = (u32)rbx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017e405;
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax - (u32)rbx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e3c3;
  M64((rsp)) = (u64)(rdi);
  rax = (u64)ext::DAT_180803720;
  rdi = (u32)((rdx - 0x3));
  rdx = rbx * (u64)0xb0ull;
  rcx = (u32)((rbx + 0x2));
  rdx = rdx + rax;
L_18017e330:;
  xmm2 = _mm_load_ss(MF((rdx - 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e343;
  xmm0 = xmm2;
  r9 = (u32)((u32)r8);
L_18017e343:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e34e;
  xmm1 = xmm2;
  r10 = (u32)((u32)r8);
L_18017e34e:;
  xmm2 = _mm_load_ss(MF((rdx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e35e;
  xmm0 = xmm2;
  r9 = (u32)((rcx - 0x1));
L_18017e35e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e36a;
  xmm1 = xmm2;
  r10 = (u32)((rcx - 0x1));
L_18017e36a:;
  xmm2 = _mm_load_ss(MF((rdx + 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e37d;
  xmm0 = xmm2;
  r9 = (u32)((u32)rcx);
L_18017e37d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e388;
  xmm1 = xmm2;
  r10 = (u32)((u32)rcx);
L_18017e388:;
  xmm2 = _mm_load_ss(MF((rdx + 0x160)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e39c;
  xmm0 = xmm2;
  r9 = (u32)((rcx + 0x1));
L_18017e39c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e3a8;
  xmm1 = xmm2;
  r10 = (u32)((rcx + 0x1));
L_18017e3a8:;
  rdx = rdx + (u64)0x2c0ull;
  r8 = (u32)((u32)r8 + (u32)0x4u);
  rcx = (u32)((u32)rcx + (u32)0x4u);
  { u32 a_ = (u32)r8, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017e330;
  rdi = M64((rsp));
L_18017e3c3:;
  { u32 a_ = (u32)r8, b_ = (u32)r11; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18017e405;
  rax = (s64)(s32)(u32)r8;
  rcx = rax * (u64)0xb0ull;
  rax = (u64)ext::DAT_180803670;
  rcx = rcx + rax;
L_18017e3dc:;
  xmm2 = _mm_load_ss(MF((rcx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e3eb;
  xmm0 = xmm2;
  r9 = (u32)((u32)r8);
L_18017e3eb:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e3f6;
  xmm1 = xmm2;
  r10 = (u32)((u32)r8);
L_18017e3f6:;
  rcx = rcx + (u64)0xb0ull;
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)r11; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017e3dc;
L_18017e405:;
  rax = (u32)((r9 - 0x1));
  rdx = (u64)ext::DAT_180803650;
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e42a;
  { u32 a_ = (u32)r11, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e42a;
  rax = (u64)(s64)(s32)rax;
  rcx = rax * (u64)0xb0ull;
  xmm2 = _mm_load_ss(MF((rcx + rdx + 0x20)));
  goto L_18017e42d;
L_18017e42a:;
  xmm2 = xmm4;
L_18017e42d:;
  { u32 a_ = (u32)r9, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e449;
  { u32 a_ = (u32)r11, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e449;
  rax = (s64)(s32)(u32)r9;
  rcx = rax * (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((rcx + rdx + 0x20)));
  goto L_18017e44c;
L_18017e449:;
  xmm1 = xmm4;
L_18017e44c:;
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r9, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e46b;
  { u32 a_ = (u32)r11, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e46b;
  rax = (s64)(s32)(u32)r9;
  rcx = rax * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rcx + rdx + 0x20)));
  goto L_18017e46e;
L_18017e46b:;
  xmm0 = xmm4;
L_18017e46e:;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  rax = (u32)((r10 - 0x1));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e494;
  { u32 a_ = (u32)r11, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e494;
  rax = (u64)(s64)(s32)rax;
  rcx = rax * (u64)0xb0ull;
  xmm3 = _mm_load_ss(MF((rcx + rdx + 0x20)));
  goto L_18017e497;
L_18017e494:;
  xmm3 = xmm4;
L_18017e497:;
  { u32 a_ = (u32)r10, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e4b3;
  { u32 a_ = (u32)r11, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e4b3;
  rax = (s64)(s32)(u32)r10;
  rcx = rax * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rcx + rdx + 0x20)));
  goto L_18017e4b6;
L_18017e4b3:;
  xmm0 = xmm4;
L_18017e4b6:;
  r10 = (u32)((u32)r10 + 1);
  { u32 a_ = (u32)r10, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rbx = M64((rsp + 0x10));
  if ((sf != of)) goto L_18017e4d8;
  { u32 a_ = (u32)r11, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18017e4d8;
  rax = (s64)(s32)(u32)r10;
  rcx = rax * (u64)0xb0ull;
  xmm4 = _mm_load_ss(MF((rcx + rdx + 0x20)));
L_18017e4d8:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e4fc;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e4fc;
  rax = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x8ull;
  LIFT_RET
L_18017e4fc:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x8ull;
  LIFT_RET
}
LIFT_STUB(FUN_18017e2d0)

// FUNCTION: MAIN 0x18017e510
extern "C" __declspec(safebuffers) void FUN_18017e510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x78ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm4 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm5 = xmm3;
  xmm7 = xmm1;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = xmm0;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm10);
  xmm4 = _mm_sub_ss(xmm4, xmm8);
  xmm10 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm5 = _mm_sub_ss(xmm5, xmm7);
  xmm9 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x10)), xmm11);
  xmm11 = _mm_load_ss(MF((rsp + 0xa8)));
  xmm2 = xmm10;
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  _mm_storeu_ps(MF((rsp)), xmm12);
  xmm12 = _mm_load_ss(MF((rsp + 0xa0)));
  xmm10 = _mm_sub_ss(xmm10, xmm11);
  xmm1 = xmm12;
  xmm6 = xmm11;
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm6 = _mm_mul_ss(xmm6, xmm4);
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm1;
  xmm1 = _mm_sub_ss(xmm1, xmm12);
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b20));
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e610;
  xmm7 = _mm_sub_ss(xmm7, xmm11);
  xmm3 = _mm_sub_ss(xmm3, xmm11);
  xmm8 = _mm_sub_ss(xmm8, xmm12);
  xmm9 = _mm_sub_ss(xmm9, xmm12);
  xmm7 = _mm_mul_ss(xmm7, xmm1);
  xmm8 = _mm_mul_ss(xmm8, xmm10);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm9 = _mm_mul_ss(xmm9, xmm10);
  xmm7 = _mm_sub_ss(xmm7, xmm8);
  xmm3 = _mm_sub_ss(xmm3, xmm9);
  xmm7 = _mm_mul_ss(xmm7, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e610;
  rax = (u32)((u32)0x1u);
  goto L_18017e612;
L_18017e610:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18017e612:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x10)));
  xmm12 = _mm_loadu_ps(MF((rsp)));
  rsp = rsp + (u64)0x78ull;
  LIFT_RET
}
LIFT_STUB(FUN_18017e510)

// FUNCTION: MAIN 0x18017e690
extern "C" __declspec(safebuffers) void FUN_18017e690_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  r11 = (s64)(s32)(u32)r8;
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  rbx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)r11);
  r10 = (s64)(s32)(u32)rax;
  rax = (u32)((rcx + r11));
  r8 = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rbx = (u32)(r_); }
  { u64 a_ = r10, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18017e731;
  M64((rsp + 0x10)) = (u64)(rbp);
  rbp = (u64)ext::DAT_1807e7210;
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdi = (s64)(s32)(u32)rbx;
L_18017e6d0:;
  { u64 a_ = r10, b_ = (u64)0xdfull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017e71a;
  rcx = rdi;
  rax = (u32)((rbx + r11));
  rcx = rcx - r11;
  rdx = (s64)(s32)(u32)rax;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18017e71a;
  rax = rcx * (u64)0xe0ull;
  rax = rax + r10;
  rax = rax + rbp;
L_18017e700:;
  { u64 a_ = rcx, b_ = (u64)0xffull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017e70c;
  M8((rax)) = (u8)(M8((rax)) | (u8)r9);
L_18017e70c:;
  rcx = rcx + 1;
  rax = rax + (u64)0xe0ull;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18017e700;
L_18017e71a:;
  r10 = r10 + 1;
  { u64 a_ = r10, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18017e6d0;
  rdi = M64((rsp + 0x20));
  rsi = M64((rsp + 0x18));
  rbp = M64((rsp + 0x10));
L_18017e731:;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017e690)

// FUNCTION: MAIN 0x18017e760
extern "C" __declspec(safebuffers) void FUN_18017e760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x90ull;
  rax = (u32)(M32((rcx + 0xc)));
  r14 = r8;
  r15 = rdx;
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017e78c;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x90ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18017e78c:;
  rcx = (u32)(M32((rcx + 0x4)));
  M64((rsp + 0xb8)) = (u64)(rsi);
  rsi = (u32)((u32)rcx);
  M64((rsp + 0xc0)) = (u64)(rdi);
  rsi = rsi + rsi;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm9);
  xmm9 = _mm_load_ss(MF((r8)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm10);
  xmm10 = _mm_load_ss(MF((rdx)));
  rdx = (u32)((rax - 0x1));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18017e7f4;
  rcx = (u32)((u32)rcx + (u32)rdx);
  rdi = (rbx + 0x28);
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdi = rdi + rax;
  goto L_18017e7f6;
L_18017e7f4:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18017e7f6:;
  { u32 a_ = M32((u64)ext::DAT_180b6b14c), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rdi)));
  xmm6 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  xmm6 = _mm_sub_ss(xmm6, xmm9);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  if (!zf) goto L_18017e838;
  { u32 a_ = M32((u64)ext::DAT_180b6b150), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017e89f;
L_18017e838:;
  { u32 a_ = M32((u64)ext::DAT_180b6b15c), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017e88e;
  rdx = (u32)((u32)0x3bu);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xb0)));
  r9 = (rsp + 0x20);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017e88e;
  { u32 a_ = M32((rbx + 0xc)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18017e8a3;
L_18017e88e:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_18017e89f:;
  { u32 a_ = M32((rbx + 0xc)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18017e8a3:;
  if (!zf) goto L_18017e8d3;
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e8c3;
  rax = (u32)(M32((rbx + rsi * 8 + 0x28)));
  M32((r15)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + rsi * 8 + 0x2c)));
  M32((r14)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18017e9f0;
L_18017e8c3:;
  xmm0 = DP(_mm_load_sd(MD((rbx + rsi * 8 + 0x28))));
  _mm_store_sd(MD((rbx + 0x10)), PD(xmm0));
  goto L_18017e9ee;
L_18017e8d3:;
  xmm8 = _mm_mul_ss(xmm8, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18017e981;
  { u8 a_ = M8((rbx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017e9ee;
  xmm1 = _mm_load_ss(MF((rbx + 0x20)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017e99c;
  xmm9 = _mm_sub_ss(xmm9, _mm_load_ss(MF((rbx + 0x14))));
  xmm10 = _mm_sub_ss(xmm10, _mm_load_ss(MF((rbx + 0x10))));
  xmm3 = _mm_load_ss(MF((rbx + 0x10)));
  xmm2 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = _mm_load_ss(MF((rbx + 0x14)));
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((rbx + 0x1c))));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((rbx + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm9 = _mm_add_ss(xmm9, xmm10);
  xmm9 = _mm_div_ss(xmm9, xmm1);
  xmm1 = _mm_load_ss(MF((rdi)));
  xmm4 = xmm9;
  xmm3 = _mm_sub_ss(xmm3, xmm1);
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((rbx + 0x1c))));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rbx + 0x18))));
  xmm6 = xmm9;
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0x14))));
  xmm5 = xmm4;
  xmm9 = _mm_mul_ss(xmm9, xmm9);
  xmm5 = _mm_add_ss(xmm5, _mm_load_ss(MF((rbx + 0x10))));
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm9 = _mm_add_ss(xmm9, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18017e990;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18017f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017e981:;
  rax = (u32)(M32((rdi)));
  M32((r15)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x4)));
  M32((r14)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18017e9f0;
L_18017e990:;
  _mm_store_ss(MF((r15)), xmm5);
  _mm_store_ss(MF((r14)), xmm6);
  goto L_18017e9ee;
L_18017e99c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  xmm2 = _mm_load_ss(MF((rdi)));
  xmm3 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm1 = _mm_load_ss(MF((rbx + 0x14)));
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799770));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18017e9ee;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rbx + 0x10))));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rbx + 0x14))));
  _mm_store_ss(MF((rbx + 0x20)), xmm1);
  xmm0 = xmm2;
  xmm0 = _mm_unpacklo_ps(xmm0, xmm3);
  _mm_store_sd(MD((rbx + 0x18)), PD(xmm0));
L_18017e9ee:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18017e9f0:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rdi = M64((rsp + 0xc0));
  rsi = M64((rsp + 0xb8));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x90ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017e760)

// FUNCTION: MAIN 0x18017eae0
extern "C" __declspec(safebuffers) void FUN_18017eae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rbx = rdx;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx)));
  rdx = (rsp + 0x60);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  r8 = rdi;
  rcx = rdi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xc))));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsp + 0x20))));
  _mm_store_ss(MF((rdi)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xc))));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((rsp + 0x34))));
  _mm_store_ss(MF((rdi + 0x4)), xmm1);
  rax = (u32)(M32((rbx + 0xc)));
  M32((rdi + 0x8)) = (u32)((u32)rax);
  M32((rdi + 0xc)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xb0));
  rax = rdi;
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017eae0)

// FUNCTION: MAIN 0x18017eb90
extern "C" __declspec(safebuffers) void FUN_18017eb90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  rbx = rdx;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xc)));
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ede0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  rdx = (rsp + 0x90);
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  r8 = rdi;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
  M32((rdi + 0xc)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsp + 0x64))));
  _mm_store_ss(MF((rdi + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xe0));
  rax = rdi;
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017eb90)

// FUNCTION: MAIN 0x18017ecc0
extern "C" __declspec(safebuffers) void FUN_18017ecc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[352];
  u64 rsp = (u64)frame + 104;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x18ull;
  rax = (u32)(M32((u64)ext::DAT_180888c64));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18017edd0;
  M64((rsp + 0x20)) = (u64)(rbx);
  r10 = (u64)ext::DAT_180803654;
  M64((rsp + 0x28)) = (u64)(rbp);
  rbp = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M64((rsp + 0x10)) = (u64)(rdi);
  M64((rsp + 0x8)) = (u64)(r14);
  r14 = (u64)ext::DAT_1807e7210;
  M64((rsp)) = (u64)(r15);
  r15 = (u32)((u32)0x1u);
L_18017ed05:;
  { u8 a_ = M8((r10 - 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017eda2;
  r9 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r10 + 0x8)))));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r10 + 0x4)))));
  { u32 a_ = (u32)r9; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r9 = (u32)((zf | (sf != of)) ? (u32)r15 : (u32)r9);
  r11 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r10)))));
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)r9);
  r8 = (s64)(s32)(u32)rax;
  rax = (u32)((rcx + r9));
  rbx = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)r11; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); r11 = (u32)(r_); }
  { u64 a_ = r8, b_ = rbx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18017eda2;
  rdi = (s64)(s32)(u32)r11;
  rsi = (s64)(s32)(u32)r9;
L_18017ed50:;
  { u64 a_ = r8, b_ = (u64)0xdfull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017ed9a;
  rcx = rdi;
  rax = (u32)((r11 + r9));
  rcx = rcx - rsi;
  rdx = (s64)(s32)(u32)rax;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18017ed9a;
  rax = rcx * (u64)0xe0ull;
  rax = rax + r8;
  rax = rax + r14;
L_18017ed80:;
  { u64 a_ = rcx, b_ = (u64)0xffull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18017ed8c;
  M8((rax)) = (u8)(M8((rax)) | (u8)r15);
L_18017ed8c:;
  rcx = rcx + 1;
  rax = rax + (u64)0xe0ull;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18017ed80;
L_18017ed9a:;
  r8 = r8 + 1;
  { u64 a_ = r8, b_ = rbx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18017ed50;
L_18017eda2:;
  r10 = r10 + (u64)0xb0ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_18017ed05;
  r15 = M64((rsp));
  r14 = M64((rsp + 0x8));
  rdi = M64((rsp + 0x10));
  rsi = M64((rsp + 0x30));
  rbp = M64((rsp + 0x28));
  rbx = M64((rsp + 0x20));
L_18017edd0:;
  rsp = rsp + (u64)0x18ull;
  LIFT_RET
}
LIFT_STUB(FUN_18017ecc0)

// FUNCTION: MAIN 0x18017ede0
extern "C" __declspec(safebuffers) void FUN_18017ede0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = rdx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx)));
  xmm7 = _mm_load_ss(MF((rbx + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675b04)));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1809c8b70));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1809c8b80));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1809c8ba4));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675b04)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_1809c8ba0));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  xmm7 = _mm_sub_ss(xmm7, xmm11);
  xmm0 = xmm2;
  xmm1 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1809c8b7c)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1809c8bac)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1809c8b8c)));
  xmm9 = _mm_sub_ss(xmm9, xmm0);
  xmm5 = _mm_sub_ss(xmm5, xmm2);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1809c8b7c)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c8b74));
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm1 = xmm7;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1809c8b8c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1809c8bac)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm3 = _mm_sub_ss(xmm3, xmm1);
  xmm0 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8b84));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm3 = _mm_div_ss(xmm3, xmm2);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm0 = _mm_div_ss(xmm0, xmm9);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6ac94)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1809c8bb0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6aca4));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1809c8bb4)));
  xmm11 = _mm_sub_ss(xmm11, xmm0);
  _mm_store_ss(MF((rdi + 0x4)), xmm11);
  rax = (u32)(M32((rbx + 0x8)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x20)));
  M32((rdi + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0xc)));
  rbx = M64((rsp + 0x70));
  M32((rdi + 0xc)) = (u32)((u32)rax);
  rax = rdi;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017ede0)

// FUNCTION: MAIN 0x18017f430
extern "C" __declspec(safebuffers) void FUN_18017f430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x58)) = (u64)(rbx);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((rdi + 0x3));
  r8 = (u64)ext::DAT_1809a8ac0;
  rdx = (u64)ext::DAT_180897238;
  rcx = (u64)ext::DAT_180675bb8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((rdi + 0x3));
  r8 = (u64)ext::DAT_1809a8ac0;
  rdx = (u64)ext::DAT_180897240;
  rcx = (u64)ext::DAT_180675bd0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((rdi + 0x3));
  r8 = (u64)ext::DAT_1809a8ac0;
  rdx = (u64)ext::DAT_180897248;
  rcx = (u64)ext::DAT_180675be8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((rdi + 0x3));
  r8 = (u64)ext::DAT_1809a8ac0;
  rdx = (u64)ext::DAT_180897250;
  rcx = (u64)ext::DAT_180675c00;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((rdi + 0x3));
  r8 = (u64)ext::DAT_1809a8ac0;
  rdx = (u64)ext::DAT_180897258;
  rcx = (u64)ext::DAT_180675c18;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017f522;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017f525;
L_18017f522:;
  rax = rdi;
L_18017f525:;
  M64((u64)ext::DAT_180897210) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((u64)ext::DAT_180897238);
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017f56a;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017f56d;
L_18017f56a:;
  rax = rdi;
L_18017f56d:;
  M64((u64)ext::DAT_180897218) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((u64)ext::DAT_180897240);
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017f5b2;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017f5b5;
L_18017f5b2:;
  rax = rdi;
L_18017f5b5:;
  M64((u64)ext::DAT_180897220) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((u64)ext::DAT_180897248);
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017f5fa;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017f5fd;
L_18017f5fa:;
  rax = rdi;
L_18017f5fd:;
  M64((u64)ext::DAT_180897228) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((u64)ext::DAT_180897250);
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017f642;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017f645;
L_18017f642:;
  rax = rdi;
L_18017f645:;
  M64((u64)ext::DAT_180897230) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((u64)ext::DAT_180897258);
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017f430)

// FUNCTION: MAIN 0x18017f880
extern "C" __declspec(safebuffers) void FUN_18017f880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rcx;
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0xa0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rsp + 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x88)) = (u32)((u32)rdi);
  M32((rsp + 0x8c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x90)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M32((rsp + 0xb0)) = (u32)((u32)rdi);
  rcx = (rsp + 0x60);
  M8((rsp + 0xb4)) = (u8)((u8)rdi);
  M16((rsp + 0xb6)) = (u16)((u16)rdi);
  M64((rsp + 0xb8)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx | (u64)0xffffffffffffffffull;
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)(rbx);
  rdx = (u32)((rdi + 0x15));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0x2016u);
  rcx = (u32)((rdi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r8 = (u32)((rdi + 0x3e));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xd0));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017f880)

// FUNCTION: MAIN 0x18017f990
extern "C" __declspec(safebuffers) void FUN_18017f990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[752];
  u64 rsp = (u64)frame + 504;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0xa8);
  rsp = rsp - (u64)0x190ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  xmm1 = xmm6;
  rsi = (u32)((u32)r8);
  rdi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x60);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rbp - 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x78)) = (u32)((u32)r14);
  M32((rbp - 0x74)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x70)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M32((rbp - 0x50)) = (u32)((u32)r14);
  rcx = (rsp + 0x60);
  M8((rbp - 0x4c)) = (u8)((u8)r14);
  M16((rbp - 0x4a)) = (u16)((u16)r14);
  M64((rbp - 0x48)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (rbp - 0x30);
  rbx = (u32)((u32)0x1u);
  rbx = (u32)(!sf ? (u32)rdi : (u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi | (u64)0xffffffffffffffffull;
  rdx = (rbp - 0x30);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801699a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (rbp - 0x40);
  rcx = (u64)ext::DAT_1808909c0;
  r9 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801699a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rbp + 0x70);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdx = (rbp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp - 0x20);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x40);
  _mm_storeu_ps(MF((rbp + 0x10)), xmm0);
  M64((rbp + 0x20)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x28)) = (u32)((u32)r14);
  M32((rbp + 0x2c)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x30)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x50)) = (u32)((u32)r14);
  rdx = (rbp + 0x60);
  M8((rbp + 0x54)) = (u8)((u8)r14);
  rcx = (rbp);
  M16((rbp + 0x56)) = (u16)((u16)r14);
  M64((rbp + 0x58)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rdx = (u32)((rdi + 0xd));
  rcx = (u64)ext::DAT_1808909c0;
  _mm_store_ss(MF((rbp - 0xc)), xmm0);
  M8((rbp + 0x2f)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180169770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = openkami::CheatBrushLevel(openkami::kPowerSlashBit, (u8)rax);  // OpenKami: All Brush Techniques
  rcx = (u32)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18017fb82;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18017fb7b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017fba0;
  rdx = (u32)((rdi + 0x3e));
  goto L_18017fb87;
L_18017fb7b:;
  rdx = (u32)((u32)0x39u);
  goto L_18017fb87;
L_18017fb82:;
  rdx = (u32)((u32)0x34u);
L_18017fb87:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (rbp - 0x20);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017fba0:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017fca2;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18017fc87;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18017fc61;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18017fc18;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017fd07;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18017fbf6;
  { u32 a_ = (u32)rbx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017fd07;
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (rsp + 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((rsi + 0x3c));
  rcx = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017fd07;
L_18017fbf6:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 + 0x39));
  rcx = (u32)((rdx - 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18017fd07;
L_18017fc18:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18017fc5a;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18017fc53;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017fd07;
  rdx = (u32)((rbx + 0x3e));
L_18017fc2e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4fu);
  goto L_18017fce2;
L_18017fc53:;
  rdx = (u32)((u32)0x3bu);
  goto L_18017fc2e;
L_18017fc5a:;
  rdx = (u32)((u32)0x2bu);
  goto L_18017fc2e;
L_18017fc61:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18017fc80;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18017fc79;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017fd07;
  rdx = (u32)((rbx + 0x3d));
  goto L_18017fc2e;
L_18017fc79:;
  rdx = (u32)((u32)0x3au);
  goto L_18017fc2e;
L_18017fc80:;
  rdx = (u32)((u32)0x24u);
  goto L_18017fc2e;
L_18017fc87:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18017fcdc;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18017fc9b;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017fd07;
  rdx = (u32)((rbx + 0x3c));
  goto L_18017fcc2;
L_18017fc9b:;
  rdx = (u32)((u32)0x39u);
  goto L_18017fcc2;
L_18017fca2:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18017fcbd;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18017fcb6;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017fd07;
  rdx = (u32)((rbx + 0x3b));
  goto L_18017fcc2;
L_18017fcb6:;
  rdx = (u32)((u32)0x38u);
  goto L_18017fcc2;
L_18017fcbd:;
  rdx = (u32)((u32)0x1du);
L_18017fcc2:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017fcdc:;
  r8 = (u32)((u32)0x4eu);
L_18017fce2:;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017fd07:;
  r11 = (rsp + 0x190);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017f990)

// FUNCTION: MAIN 0x18017fd30
extern "C" __declspec(safebuffers) void FUN_18017fd30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0xb8ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xa0)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rax = (u32)((u32)0xff000000u);
  xmm1 = _mm_loadu_ps(MF((rdx)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_loadu_ps(MF((r8)));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm1);
  xmm1 = _mm_loadu_ps(MF((r9)));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0xe0)));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18017fd98;
  rcx = (u32)((u32)rax);
  goto L_18017fda4;
L_18017fd98:;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)rcx; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
L_18017fda4:;
  xmm0 = _mm_load_ss(MF((rsp + 0xe8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  M32((rsp + 0x54)) = (u32)((u32)rcx);
  M32((rsp + 0x50)) = (u32)((u32)rcx);
  if (!cf) goto L_18017fdc6;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rax = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
L_18017fdc6:;
  rcx = (u32)(M32((rsp + 0xf0)));
  M32((rsp + 0x5c)) = (u32)((u32)rax);
  M32((rsp + 0x58)) = (u32)((u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017fe11;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18017fe08;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18017fdff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18017fdf6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18017fe64;
  r9 = M64((u64)ext::DAT_180897230);
  goto L_18017fe18;
L_18017fdf6:;
  r9 = M64((u64)ext::DAT_180897228);
  goto L_18017fe18;
L_18017fdff:;
  r9 = M64((u64)ext::DAT_180897220);
  goto L_18017fe18;
L_18017fe08:;
  r9 = M64((u64)ext::DAT_180897218);
  goto L_18017fe18;
L_18017fe11:;
  r9 = M64((u64)ext::DAT_180897210);
L_18017fe18:;
  xmm0 = _mm_load_ss(MF((rsp + 0x100)));
  rdx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rsp + 0xf8)));
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  r8 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  M32((rsp + 0x30)) = (u32)((u32)0xau);
  M32((rsp + 0x28)) = (u32)((u32)0x7u);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e98c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017fe64:;
  rcx = M64((rsp + 0xa0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xb8ull;
  LIFT_RET
}
LIFT_STUB(FUN_18017fd30)

// FUNCTION: MAIN 0x18017fe80
extern "C" __declspec(safebuffers) void FUN_18017fe80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[960];
  u64 rsp = (u64)frame + 712;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x178);
  rsp = rsp - (u64)0x250ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xe0)) = (u64)(rax);
  rbx = (u32)((u32)0x5u);
  r14 = (s64)(s32)(u32)rcx;
  rdi = (u32)((u32)rbx);
  rsi = (rbp + 0x20);
  r13 = (u32)((u32)r9);
  xmm7 = xmm2;
  xmm8 = xmm1;
L_18017fef0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18017fef0;
  rdi = (rbp - 0x30);
L_18017ff07:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_18017ff07;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r12 = (u64)ext::DAT_180803650;
  rdi = r14 * (u64)0xb0ull;
  rsi = (r14 - 0x3);
  M32((rbp - 0x48)) = (u32)((u32)rbx);
  rax = rsi * (u64)0xb0ull;
  r15 = (r14 - 0x2);
  M32((rbp - 0x38)) = (u32)((u32)rbx);
  rax = rax + r12;
  M32((rbp - 0x44)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x34)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x68)) = (u32)((u32)rbx);
  M32((rbp - 0x58)) = (u32)((u32)rbx);
  xmm2 = _mm_load_ss(MF((rax + 0xc)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + 0x18))));
  M32((rbp - 0x64)) = (u32)((u32)0x3f800000u);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x1c))));
  M32((rbp - 0x54)) = (u32)((u32)0x3f800000u);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax + 0x8))));
  rax = r15 * (u64)0xb0ull;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x6c)), xmm2);
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  rax = rax + r12;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rbx = (u32)((u32)r14);
  xmm2 = _mm_load_ss(MF((rax + 0xc)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + 0x18))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x1c))));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax + 0x8))));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x5c)), xmm2);
  xmm2 = _mm_load_ss(MF((rdi + r12 - 0xa4)));
  xmm1 = xmm2;
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + r12 - 0x98))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + r12 - 0x94))));
  xmm0 = _mm_load_ss(MF((rdi + r12 - 0xac)));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + r12 - 0xa8))));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x4c)), xmm2);
  xmm2 = _mm_load_ss(MF((rdi + r12 + 0xc)));
  xmm1 = xmm2;
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + r12 + 0x1c))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + r12 + 0x18))));
  xmm0 = _mm_load_ss(MF((rdi + r12 + 0x4)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + r12 + 0x8))));
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rbp - 0x50)));
  _mm_store_ss(MF((rbp - 0x3c)), xmm2);
  xmm1 = _mm_loadu_ps(MF((rbp - 0x40)));
  _mm_storeu_ps(MF((rbp + 0x20)), xmm0);
  _mm_storeu_ps(MF((rbp + 0x60)), xmm1);
L_180180080:;
  xmm0 = _mm_load_ss(MF((rbp + rbx - 0x70)));
  r8 = (rbp - 0x80);
  xmm1 = _mm_load_ss(MF((rbp + rbx - 0x60)));
  rdx = (u64)ext::DAT_180799830;
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  rcx = (rbp - 0x80);
  xmm0 = _mm_load_ss(MF((rbp + rbx - 0x50)));
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + rbx - 0x40)));
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  _mm_store_ss(MF((rbp - 0x74)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x80)));
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  _mm_store_ss(MF((rbp + rbx + 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x78)));
  _mm_store_ss(MF((rbp + rbx + 0x80)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x74)));
  _mm_store_ss(MF((rbp + rbx + 0x90)), xmm0);
  _mm_store_ss(MF((rbp + rbx + 0xa0)), xmm1);
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = (u64)0xcull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180180080;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675c38));
  rdx = (rbp + 0xa0);
  xmm2 = xmm9;
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x30);
  rdx = (rbp + 0x90);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  rdx = (rbp + 0x30);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x30);
  rdx = (rbp + 0x80);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  rdx = (rbp + 0x30);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x30);
  rdx = (rbp + 0x70);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
  rdx = (rbp + 0xa0);
  xmm2 = xmm10;
  M32((rbp + 0x3c)) = (u32)((u32)0x3f800000u);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp + 0x90);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  rdx = (rbp + 0x40);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp + 0x80);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  rdx = (rbp + 0x40);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp + 0x70);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675c3c));
  rdx = (rbp + 0xa0);
  xmm2 = xmm11;
  M32((rbp + 0x4c)) = (u32)((u32)0x3f800000u);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp + 0x90);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm11;
  rdx = (rbp + 0x50);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp + 0x80);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm11;
  rdx = (rbp + 0x50);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp + 0x70);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rsi * (u64)0xb0ull;
  M32((rbp + 0x5c)) = (u32)((u32)0x3f800000u);
  rax = rax + r12;
  xmm1 = _mm_load_ss(MF((rax + 0xc)));
  xmm0 = xmm1;
  M32((rbp - 0x48)) = (u32)((u32)r14);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0x1c))));
  rbx = r14;
  M32((rbp - 0x44)) = (u32)((u32)0x3f800000u);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x18))));
  M32((rbp - 0x38)) = (u32)((u32)r14);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  M32((rbp - 0x34)) = (u32)((u32)0x3f800000u);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  M32((rbp - 0x68)) = (u32)((u32)r14);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  M32((rbp - 0x64)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x58)) = (u32)((u32)r14);
  M32((rbp - 0x54)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  rax = r15 * (u64)0xb0ull;
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  rax = rax + r12;
  xmm1 = _mm_load_ss(MF((rax + 0xc)));
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0x1c))));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rdi + r12 - 0xa4)));
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + r12 - 0x94))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + r12 - 0x98))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + r12 - 0xac))));
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + r12 - 0xa8)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rdi + r12 + 0xc)));
  _mm_store_ss(MF((rbp - 0x4c)), xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + r12 + 0x1c))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + r12 + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + r12 + 0x4))));
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + r12 + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x3c)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rbp - 0x50)));
  xmm1 = _mm_loadu_ps(MF((rbp - 0x40)));
  _mm_storeu_ps(MF((rbp - 0x30)), xmm0);
  _mm_storeu_ps(MF((rbp + 0x10)), xmm1);
L_1801803d0:;
  xmm0 = _mm_load_ss(MF((rbp + rbx - 0x70)));
  r8 = (rbp - 0x80);
  xmm1 = _mm_load_ss(MF((rbp + rbx - 0x60)));
  rdx = (u64)ext::DAT_180799830;
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  rcx = (rbp - 0x80);
  xmm0 = _mm_load_ss(MF((rbp + rbx - 0x50)));
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + rbx - 0x40)));
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  _mm_store_ss(MF((rbp - 0x74)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x80)));
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  _mm_store_ss(MF((rbp + rbx + 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x78)));
  _mm_store_ss(MF((rbp + rbx + 0x80)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x74)));
  _mm_store_ss(MF((rbp + rbx + 0x90)), xmm0);
  _mm_store_ss(MF((rbp + rbx + 0xa0)), xmm1);
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = (u64)0xcull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801803d0;
  xmm2 = xmm9;
  rdx = (rbp + 0xa0);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x20);
  rdx = (rbp + 0x90);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x20);
  rdx = (rbp + 0x80);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x20);
  rdx = (rbp + 0x70);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  M32((rbp - 0x14)) = (u32)((u32)0x3f800000u);
  rdx = (rbp + 0xa0);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp + 0x90);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp + 0x80);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp + 0x70);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm11;
  M32((rbp - 0x4)) = (u32)((u32)0x3f800000u);
  rdx = (rbp + 0xa0);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp + 0x90);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm11;
  rdx = (rbp);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp + 0x80);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm11;
  rdx = (rbp);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp + 0x70);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm0 = xmm8;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  M32((rbp + 0xc)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rbp + 0xc8)), xmm8);
  _mm_store_ss(MF((rbp + 0xd8)), xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  xmm1 = xmm8;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r15 = r14;
  xmm2 = _mm_load_ss(MF((rbp + 0x1a0)));
  r12 = (u32)((u32)0x4u);
  xmm3 = _mm_load_ss(MF((rbp + 0x1a8)));
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  _mm_store_ss(MF((rbp + 0xcc)), xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  _mm_store_ss(MF((rbp + 0xc0)), xmm3);
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp + 0xb0)), xmm2);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm7 = _mm_mul_ss(xmm7, xmm5);
  _mm_store_ss(MF((rbp + 0xd0)), xmm1);
  xmm1 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  _mm_store_ss(MF((rbp + 0xd4)), xmm7);
  _mm_store_ss(MF((rbp + 0xb4)), xmm0);
  xmm0 = xmm3;
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  _mm_store_ss(MF((rbp + 0xbc)), xmm3);
  _mm_store_ss(MF((rbp + 0xb8)), xmm1);
L_1801806b0:;
  rdx = (rbp - 0x20);
  rdx = rdx + r14;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rsi = rax;
  rdx = rdx + r14;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rdi = rax;
  rdx = rdx + r14;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rbx = rax;
  rdx = rdx + r14;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + r15 + 0xb4)));
  r9 = rsi;
  xmm1 = _mm_load_ss(MF((rbp + r15 + 0xb0)));
  rcx = rax;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  r8 = rdi;
  xmm0 = _mm_load_ss(MF((rbp + r15 + 0xcc)));
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + r15 + 0xc8)));
  M32((rsp + 0x30)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18017fd30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = r14 + (u64)0x10ull;
  r15 = (r15 + 0x4);
  { u64 a_ = r12, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r12 = r_; }
  if (!zf) goto L_1801806b0;
  rcx = M64((rbp + 0xe0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x250);
  rbx = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  rdi = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18017fe80)
