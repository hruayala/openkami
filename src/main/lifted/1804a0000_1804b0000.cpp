#include "auto/lift.h"
#include "game/F6Lift.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1804a3780[]; extern u8 DAT_1804a4100[]; extern u8 DAT_1804a4210[]; extern u8 DAT_1804a4280[]; extern u8 DAT_1804a4730[]; extern u8 DAT_1804a4dc0[]; extern u8 DAT_1804a4e90[]; extern u8 DAT_1804a4f60[]; extern u8 DAT_1804a5570[]; extern u8 DAT_1804a5600[]; extern u8 DAT_1804a5670[]; extern u8 DAT_1804a58d0[]; extern u8 DAT_1804a5da0[]; extern u8 DAT_1804a64a8[]; extern u8 DAT_1804a93f0[]; extern u8 DAT_1804a9470[]; extern u8 DAT_1804af0d0[]; extern u8 DAT_1804b00b0[]; extern u8 DAT_1804b0230[]; extern u8 DAT_180670660[]; extern u8 DAT_180670680[]; extern u8 DAT_1806706e0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_1806707e0[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e08[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671128[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_1806712b8[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e84[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180675410[]; extern u8 DAT_180675584[]; extern u8 DAT_1806757f0[]; extern u8 DAT_1806757f4[]; extern u8 DAT_1806757f8[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d5c[]; extern u8 DAT_180675d6c[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678890[]; extern u8 DAT_180679928[]; extern u8 DAT_18067996c[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c68[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cb4[]; extern u8 DAT_180679cbc[]; extern u8 DAT_180679ee8[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067a448[]; extern u8 DAT_18067a460[]; extern u8 DAT_18067d27c[]; extern u8 DAT_18067dbd8[]; extern u8 DAT_1806808fc[]; extern u8 DAT_180680ed4[]; extern u8 DAT_1806827a8[]; extern u8 DAT_180685a68[]; extern u8 DAT_180685de8[]; extern u8 DAT_1806872b0[]; extern u8 DAT_1806872b4[]; extern u8 DAT_1806872b8[]; extern u8 DAT_1806872c8[]; extern u8 DAT_1806872cc[]; extern u8 DAT_180687744[]; extern u8 DAT_1806b3db8[]; extern u8 DAT_1806b3dbc[]; extern u8 DAT_1806b3fa8[]; extern u8 DAT_1806b3fac[]; extern u8 DAT_1806b4090[]; extern u8 DAT_1806b40b8[]; extern u8 DAT_1806b4138[]; extern u8 DAT_1806b4170[]; extern u8 DAT_1806b41f0[]; extern u8 DAT_1806b41f4[]; extern u8 DAT_1806b41f8[]; extern u8 DAT_1806b41fc[]; extern u8 DAT_1806b4200[]; extern u8 DAT_180799b00[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807abe48[]; extern u8 DAT_1807abe80[]; extern u8 DAT_1807ac690[]; extern u8 DAT_1807acea0[]; extern u8 DAT_1807ad6b8[]; extern u8 DAT_1807aea80[]; extern u8 DAT_1807e6010[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a7bf0[]; extern u8 DAT_1809c1e70[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b20834[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b65a70[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b699b1[]; extern u8 DAT_180b699b2[]; extern u8 DAT_180b699b4[]; extern u8 DAT_180b699b5[]; extern u8 DAT_180b699b6[]; extern u8 DAT_180b699b8[]; extern u8 DAT_180b699b9[]; extern u8 DAT_180b699ba[]; extern u8 DAT_180b699bc[]; extern u8 DAT_180b699bd[]; extern u8 DAT_180b699be[]; extern u8 DAT_180b699c0[]; extern u8 DAT_180b699c4[]; extern u8 DAT_180b699c8[]; extern u8 DAT_180b699cc[]; extern u8 DAT_180b699d0[]; extern u8 DAT_180b699d4[]; extern u8 DAT_180b699e0[]; extern u8 DAT_180b699e4[]; extern u8 DAT_180b699e8[]; extern u8 DAT_180b699f0[]; extern u8 DAT_180b699f4[]; extern u8 DAT_180b699f8[]; extern u8 DAT_180b69a00[]; extern u8 DAT_180b69a04[]; extern u8 DAT_180b69a08[]; extern u8 DAT_180b69a10[]; extern u8 DAT_180b69a11[]; extern u8 DAT_180b69a12[]; extern u8 DAT_180b69a14[]; extern u8 DAT_180b69a18[]; extern u8 DAT_180b69a1c[]; extern u8 DAT_180b69a1d[]; extern u8 DAT_180b69a1e[]; extern u8 DAT_180b69a20[]; extern u8 DAT_180b69a24[]; extern u8 DAT_180b69b30[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6a9d8[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b280[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6cbc0[]; extern u8 DAT_180b6d6b0[]; void FUN_180133280(); void FUN_180134f50(); void FUN_180135400(); void FUN_18013a7d0(); void FUN_18013f2e0(); void FUN_180145fc0(); void FUN_1801495f0(); void FUN_1801670f0(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180168a80(); void FUN_180168cf0(); void FUN_1801690c0(); void FUN_180169ec0(); void FUN_180170690(); void FUN_1801706d0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_1801710e0(); void FUN_180189dc0(); void FUN_180198410(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180198bb0(); void FUN_1801993f0(); void FUN_18019c730(); void FUN_18019c850(); void FUN_18019d0d0(); void FUN_18019db60(); void FUN_1801b1760(); void FUN_1801b1770(); void FUN_1801b17f0(); void FUN_1801b19e0(); void FUN_1801b2020(); void FUN_1801b8f40(); void FUN_1801baa20(); void FUN_1801bcfa0(); void FUN_1801bd240(); void FUN_1801bd6d0(); void FUN_1801bde90(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020e580(); void FUN_18020e7d0(); void FUN_18020e870(); void FUN_18020e960(); void FUN_18020f830(); void FUN_180212140(); void FUN_180212390(); void FUN_1802164d0(); void FUN_180216570(); void FUN_1802165c0(); void FUN_180216610(); void FUN_180216640(); void FUN_1802168c0(); void FUN_18022b220(); void FUN_180231dd0(); void FUN_18023adb0(); void FUN_18023b750(); void FUN_1802da050(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802df0e0(); void FUN_1802df1b0(); void FUN_1802df660(); void FUN_1802df720(); void FUN_1802df760(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_1802e0020(); void FUN_1802e00a0(); void FUN_180304e80(); void FUN_18030fe60(); void FUN_1803ce890(); void FUN_1803ddf80(); void FUN_1803de510(); void FUN_1803e2a90(); void FUN_1803ed0e0(); void FUN_1803edb40(); void FUN_1803f3170(); void FUN_1803f3360(); void FUN_1803f3380(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f5250(); void FUN_1803f9e80(); void FUN_180403cf0(); void FUN_180404760(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_18043a920(); void FUN_18043b4d0(); void FUN_18043b4e0(); void FUN_18043b570(); void FUN_180449ef0(); void FUN_18044a000(); void FUN_18044a0f0(); void FUN_18044a160(); void FUN_18044a3e0(); void FUN_18044c200(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_18045aab0(); void FUN_18045ae30(); void FUN_18045ae60(); void FUN_180467bc0(); void FUN_180472210(); void FUN_1804763f0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_18048a260(); void FUN_180496550(); void FUN_180496e80(); void FUN_180496e90(); void FUN_180496f50(); void FUN_18049f210(); void FUN_18049f250(); void FUN_18049f520(); void FUN_1804a0100(); void FUN_1804a0360(); void FUN_1804a0840(); void FUN_1804a1240(); void FUN_1804a12e0(); void FUN_1804a1eb0(); void FUN_1804a1fe0(); void FUN_1804a21a0(); void FUN_1804a22a0(); void FUN_1804a23c0(); void FUN_1804a2490(); void FUN_1804a2b00(); void FUN_1804a2d90(); void FUN_1804a3120(); void FUN_1804a3250(); void FUN_1804a4100(); void FUN_1804a4280(); void FUN_1804a4c60(); void FUN_1804a5570(); void FUN_1804a5da0(); void FUN_1804a6a60(); void FUN_1804a6b20(); void FUN_1804a6d50(); void FUN_1804a6f50(); void FUN_1804a7510(); void FUN_1804a75f0(); void FUN_1804a76a0(); void FUN_1804a93f0(); void FUN_1804a9dd0(); void FUN_1804aaa70(); void FUN_1804ac200(); void FUN_1804af030(); void FUN_1804af110(); void FUN_1804af140(); void FUN_1804af190(); void FUN_1804af400(); void FUN_1804af610(); void FUN_1804b0240(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804be100(); void FUN_1804be780(); void FUN_1804be910(); void FUN_18065d72a(); void FUN_18065d730(); }

// FUNCTION: MAIN 0x1804a0540
extern "C" __declspec(safebuffers) void FUN_1804a0540_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdx = (u64)ext::DAT_1806b3fa8;
  M64((rcx + 0x8)) = (u64)(rax);
  rdi = rcx;
  M64((rcx + 0x10)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rcx + 0x18)) = (u64)(rax);
  M64((rcx + 0x20)) = (u64)(rax);
  M64((rcx + 0x28)) = (u64)(rax);
  rcx = M64((u64)ext::DAT_180b6b238);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a05a8;
  r8 = (u32)(M16((rax + 0x6)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a05a8;
  rdx = (rax + 0x10);
L_1804a0596:;
  { u32 a_ = M32((rdx)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a05b5;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0xacull;
  { u32 a_ = (u32)rcx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804a0596;
L_1804a05a8:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a05b5:;
  rax = (u32)((u32)rcx);
  rcx = rax * (u64)0xacull;
  rax = (r9 + 0x14);
  M64((rsp + 0x30)) = (u64)(rbp);
  rax = rax + rcx;
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rdi + 0x10)) = (u64)(rax);
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  rcx = (u32)(M8((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x20u);
  rsi = (u32)((rbx - 0x1d));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0680;
  M64((rsp + 0x40)) = (u64)(r14);
  r14 = (u32)((rbx + 0x52));
L_1804a0600:;
  rax = M64((rdi + 0x10));
  rcx = (u32)(M32((rbx + rax - 0xc)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0618;
  rdx = (u32)(M8((rax)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0618:;
  rax = M64((rdi + 0x10));
  rcx = (u32)(M32((rbx + rax)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a062f;
  rdx = (u32)(M8((rax)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a062f:;
  rax = M64((rdi + 0x10));
  rcx = (u32)(M16((rax + r14 - 0x6)));
  { u16 a_ = (u16)rcx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a064c;
  rcx = (u32)((s32)(s16)(u16)rcx);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a064c:;
  rax = M64((rdi + 0x10));
  rcx = (u32)(M16((r14 + rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0668;
  rcx = (u32)((s32)(s16)(u16)rcx);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0668:;
  rbx = rbx + (u64)0x4ull;
  r14 = r14 + (u64)0x2ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1804a0600;
  r14 = M64((rsp + 0x40));
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804a06c1;
L_1804a0680:;
  rax = M64((rdi + 0x10));
  rcx = (u32)(M32((rbx + rax - 0xc)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0698;
  rdx = (u32)(M8((rax)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0698:;
  rax = M64((rdi + 0x10));
  rcx = (u32)(M32((rbx + rax)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a06af;
  rdx = (u32)(M8((rax)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a06af:;
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1804a0680;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a06c1:;
  rsi = M64((rsp + 0x38));
  rax = (u32)((u8)rbp);
  rbp = M64((rsp + 0x30));
  rbx = M64((rsp + 0x48));
  M32((rdi + 0x28)) = (u32)((u32)0xfffffffeu);
  M32((rdi + 0x24)) = (u32)((u32)0xfffffffeu);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a0540)

// FUNCTION: MAIN 0x1804a0900
extern "C" __declspec(safebuffers) void FUN_1804a0900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x80ull;
  r12 = (u32)((u8)r8);
  rbp = (u32)((u8)rdx);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdi = rax;
  r15 = (r15 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rbx)));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M32((rbx + 0x18)) = (u32)((u32)r13);
  r14 = (u32)((r13 + 0x3));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a0970;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a0a7c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0b31;
  goto L_1804a1012;
L_1804a0970:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0970;
  M64((u64)ext::DAT_180b6b280) = (u64)(rbx);
  rax = M64((rbx + 0x10));
  rcx = (u32)(M8((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a09a8;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1804a1059;
L_1804a09a8:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x10));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((rax + 0x34)));
  xmm2 = _mm_load_ss(MF((rax + 0x30)));
  xmm1 = _mm_load_ss(MF((rax + 0x2c)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = M64((rbx + 0x10));
  if (!zf) goto L_1804a0a04;
  M8((rbx + 0x5)) = (u8)((u8)0x1u);
  rcx = (u32)(M16((rax + 0x54)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x2c)) = (u32)((u32)rax);
  goto L_1804a0a2f;
L_1804a0a04:;
  M8((rbx + 0x5)) = (u8)((u8)r13);
  rdx = (u32)(M32((rax + 0x84)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x4du);
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  M32((rbx + 0x28)) = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0a2f;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0a2f:;
  rax = M64((rbx + 0x10));
  rdx = (u32)(M32((rax + 0x80)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x4cu);
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  M32((rbx + 0x24)) = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0a5a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0a5a:;
  rcx = (u32)((u32)0x16u);
  M8((rbx + 0x4)) = (u8)((u8)r13);
  M32((rbx + 0x8)) = (u32)((u32)r13);
  M8((rbx + 0x20)) = (u8)((u8)r13);
  M32((rbx + 0x1c)) = (u32)((u32)r13);
  M16((rbx + 0x2)) = (u16)((u16)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx)) = (u16)(M16((rbx)) + 1);
L_1804a0a7c:;
  { u32 a_ = M32((rbx + 0x24)), b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0aa7;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x24)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a1012;
L_1804a0aa7:;
  M16((rbx)) = (u16)(M16((rbx)) + 1);
  rdx = rdi;
  rax = M64((rbx + 0x10));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm0 = _mm_load_ss(MF((rax + 0x50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4c)));
  xmm3 = _mm_load_ss(MF((rax + 0x48)));
  xmm2 = _mm_load_ss(MF((rax + 0x44)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180198410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x5)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0b31;
  rdi = (u32)((u32)0x72u);
  rsi = r14;
L_1804a0af0:;
  rax = M64((rbx + 0x10));
  rcx = (u32)(M16((rdi + rax - 0x6)));
  { u16 a_ = (u16)rcx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0b0c;
  rcx = (u32)((s32)(s16)(u16)rcx);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0b0c:;
  rax = M64((rbx + 0x10));
  rcx = (u32)(M16((rdi + rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0b27;
  rcx = (u32)((s32)(s16)(u16)rcx);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0b27:;
  rdi = rdi + (u64)0x2ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1804a0af0;
L_1804a0b31:;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  { u8 a_ = (u8)rbp, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0b52;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1807e6010;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a0b52;
  M8((rbx + 0x4)) = (u8)((u8)rbp);
L_1804a0b52:;
  rcx = M64((rbx + 0x10));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M16((rcx + 0x5e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804a0c51;
  rax = (u32)(s32)(s16)rax;
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0c51;
  xmm0 = _mm_load_ss(MF((rcx + 0x40)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((rcx + 0x3c)));
  xmm3 = _mm_load_ss(MF((rcx + 0x38)));
  rdx = (u32)(M32((rcx + 0xc)));
  rcx = (u32)(M32((rcx + 0x78)));
  M32((rsp + 0x38)) = (u32)((u32)0x104u);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rdx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0bd6;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a0bd6;
  rdx = (u32)(M32((rbx + 0x24)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0bd6:;
L_1804a0be0:;
  rdx = (u32)(M32((rbx + 0x18)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x18)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0be0;
L_1804a0c00:;
  rdx = (u32)(M32((rbx + 0x1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0c00;
  rax = M64((rbx + 0x10));
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x40)));
  xmm2 = _mm_load_ss(MF((rax + 0x3c)));
  xmm1 = _mm_load_ss(MF((rax + 0x38)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045aab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0c51:;
  rax = M64((rbx + 0x10));
  rdi = (u32)((u32)0x20u);
  rcx = (u32)(M16((rax + 0x60)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804a0d12;
  rax = (u32)((s32)(s16)(u16)rcx);
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0d12;
  rsi = (u32)((u32)rdi);
  rbp = r14;
L_1804a0c80:;
  rax = M64((rbx + 0x10));
  rcx = (u32)(M32((rax + rsi - 0xc)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0ca2;
  rdx = (u32)(M8((rax)));
  { u8 a_ = M8((rbx + 0x5)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0c9d;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a0ca2;
L_1804a0c9d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0ca2:;
  rax = M64((rbx + 0x10));
  rcx = (u32)(M32((rax + rsi)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0cc3;
  rdx = (u32)(M8((rax)));
  { u8 a_ = M8((rbx + 0x5)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0cbe;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a0cc3;
L_1804a0cbe:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0cc3:;
L_1804a0cd0:;
  rdx = (u32)(M32((rbx + 0x18)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x18)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0cd0;
L_1804a0cf0:;
  rdx = (u32)(M32((rbx + 0x1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0cf0;
  rsi = rsi + (u64)0x4ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1804a0c80;
L_1804a0d12:;
  rcx = M64((rbx + 0x10));
  { u8 a_ = M8((rbx + 0x5)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0da9;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a0ef4;
  rax = (u32)(M16((rcx + 0x62)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804a0ef4;
  rax = (u32)(s32)(s16)rax;
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0ef4;
  xmm3 = _mm_load_ss(MF((rcx + 0x34)));
  xmm2 = _mm_load_ss(MF((rcx + 0x30)));
  xmm1 = _mm_load_ss(MF((rcx + 0x2c)));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0x2c)));
  rcx = (rsp + 0x40);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0d70:;
  rdx = (u32)(M32((rbx + 0x18)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x18)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0d70;
L_1804a0d90:;
  rdx = (u32)(M32((rbx + 0x1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0d90;
  goto L_1804a0ef4;
L_1804a0da9:;
  rax = (u32)(M16((rcx + 0x68)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804a0e64;
  rax = (u32)(s32)(s16)rax;
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0e64;
  xmm0 = _mm_load_ss(MF((rcx + 0x40)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((rcx + 0x3c)));
  xmm3 = _mm_load_ss(MF((rcx + 0x38)));
  rdx = (u32)(M32((rcx + 0x10)));
  rcx = (u32)(M32((rcx + 0x7c)));
  M32((rsp + 0x38)) = (u32)((u32)0x104u);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x28)));
  { u32 a_ = (u32)rdx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0e21;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a0e21;
  rdx = (u32)(M32((rbx + 0x28)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0e21:;
L_1804a0e30:;
  rdx = (u32)(M32((rbx + 0x18)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x18)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0e30;
L_1804a0e50:;
  rdx = (u32)(M32((rbx + 0x1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0e50;
L_1804a0e64:;
  rax = M64((rbx + 0x10));
  rcx = (u32)(M16((rax + 0x6a)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804a0ef4;
  rax = (u32)((s32)(s16)(u16)rcx);
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0ef4;
L_1804a0e80:;
  rax = M64((rbx + 0x10));
  rcx = (u32)(M32((rax + rdi - 0xc)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0e95;
  rdx = (u32)(M8((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e00a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0e95:;
  rax = M64((rbx + 0x10));
  rcx = (u32)(M32((rax + rdi)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a0ea9;
  rdx = (u32)(M8((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e00a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a0ea9:;
  rdi = rdi + (u64)0x4ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1804a0e80;
L_1804a0ec0:;
  rdx = (u32)(M32((rbx + 0x18)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x18)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0ec0;
L_1804a0ee0:;
  rdx = (u32)(M32((rbx + 0x1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0ee0;
L_1804a0ef4:;
  rcx = (u32)(M8((rbx + 0x20)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a0f11;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a100f;
L_1804a0f11:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a100c;
  { u8 a_ = M8((rbx + 0x5)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = M64((rbx + 0x10));
  rcx = (u32)((u8)rcx);
  if (!zf) goto L_1804a0f2e;
  rdx = (u32)(M8((rcx + rax + 0x56)));
  goto L_1804a0f33;
L_1804a0f2e:;
  rdx = (u32)(M8((rcx + rax + 0x5a)));
L_1804a0f33:;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_1804a100c;
  r8 = (u32)((s32)(s8)(u8)rdx);
  rcx = (rsp + 0xb0);
  rdx = (u64)ext::DAT_1806b3fac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)r13);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804763f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x20)));
  r9 = (u32)((u32)0x80000000u);
  rcx = (u32)((u32)rax);
  r8 = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  r10 = (u32)((u32)r9);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_1804a0fc0:;
  rdx = (u32)(M32((rbx + r8 * 4 + 0x18)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)r10);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + r8 * 4 + 0x18)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0fc0;
  rax = (u32)(M8((rbx + 0x20)));
  rcx = (u32)((u32)rax);
  r8 = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
L_1804a0ff0:;
  rdx = (u32)(M32((rbx + r8 * 4 + 0x1c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)r9);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + r8 * 4 + 0x1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a0ff0;
  M8((rbx + 0x20)) = (u8)(M8((rbx + 0x20)) + 1);
  goto L_1804a100f;
L_1804a100c:;
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 ^ (u8)r15);
L_1804a100f:;
  M32((rbx + 0x8)) = (u32)(M32((rbx + 0x8)) + 1);
L_1804a1012:;
  r8 = (u32)((u8)r12);
  rdx = (u32)((u8)r15);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a1055;
L_1804a1030:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a1030;
  M64((u64)ext::DAT_180b6b280) = (u64)(r13);
  M16((rbx)) = (u16)((u16)r13);
L_1804a1055:;
  rax = (u32)((u8)r8);
L_1804a1059:;
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x38));
  rbp = M64((r11 + 0x40));
  rsi = M64((r11 + 0x48));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a0900)

// FUNCTION: MAIN 0x1804a1240
extern "C" __declspec(safebuffers) void FUN_1804a1240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a1266;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a12cc;
L_1804a1266:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a1284;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3db8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a129a;
L_1804a1284:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3dbc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a12b6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a12b6;
L_1804a129a:;
  rax = M64((rbx + 0x1088));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x19u);
  rax = M64((rbx + 0x1090));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xffffffe6u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a12b6:;
  rax = M64((rbx + 0x1090));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x19u);
  rax = M64((rbx + 0x1088));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xffffffe6u);
L_1804a12cc:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a1240)

// FUNCTION: MAIN 0x1804a12e0
extern "C" __declspec(safebuffers) void FUN_1804a12e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x20);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  rdx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804a1393;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679928)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a1369;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a1393;
L_1804a1369:;
  rax = M64((rdi + 0x1088));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rax + 0x64)) = (u32)((u32)rcx);
  rax = M64((rdi + 0x1090));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a1443;
  M32((rax + 0x64)) = (u32)((u32)rcx);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a1393:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804a1402;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a1443;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rax = M64((rdi + 0x1088));
  if (!cf) goto L_1804a13df;
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a13e8;
L_1804a13c5:;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xffffffe6u);
  rax = M64((rdi + 0x1090));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x19u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a13df:;
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a13c5;
L_1804a13e8:;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x19u);
  rax = M64((rdi + 0x1090));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xffffffe6u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a1402:;
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = M64((rdi + 0x1088));
  if (!zf) goto L_1804a1430;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x803u);
  rax = M64((rdi + 0x1090));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rax + 0x64)) = (u32)((u32)rcx);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a1430:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rax + 0x64)) = (u32)((u32)rcx);
  rax = M64((rdi + 0x1090));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x819u);
L_1804a1443:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a12e0)

// FUNCTION: MAIN 0x1804a1580
extern "C" __declspec(safebuffers) void FUN_1804a1580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800000u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdi = (rbx + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = rbx;
  rax = M64((rbx + 0xd90));
  r8 = (u32)((u32)0x18u);
  rdx = rdi;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rbx + 0x1088)) = (u64)(rax);
  rax = M64((rbx));
  rcx = rbx;
  M64((rbx + 0x107c)) = (u64)(r15);
  M32((rbx + 0x1070)) = (u32)((u32)r15);
  M16((rbx + 0x1078)) = (u16)((u16)0x1e04u);
  M8((rbx + 0xe35)) = (u8)((u8)r15);
  M32((rbx + 0x1074)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804a1964;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804a1877;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804a17b8;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a1a46;
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x1100);
  M64((rsp + 0x78)) = (u64)(rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x80)) = (u64)(rsi);
  r8 = (u32)((u32)0x100000u);
  rsi = (u32)((rax - 0x3f));
  M64((rsp + 0x30)) = (u64)(rdi);
  M64((rsp + 0x88)) = (u64)(r14);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x23u);
  r14 = (u32)((r15 + 0x14));
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x1168);
  M64((rsp + 0x30)) = (u64)(rdi);
  rbp = (u32)((u32)0x37u);
  r9 = (u32)((u32)rbp);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x23u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x11d0);
  M64((rsp + 0x30)) = (u64)(rdi);
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  r8 = (u32)((u32)0x100000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x23u);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x1238);
  M64((rsp + 0x30)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  r8 = (u32)((u32)0x100000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x88));
  rcx = (u32)((rsi + 0x3b));
  rsi = M64((rsp + 0x80));
  rax = (rbx + 0x1140);
  rbp = M64((rsp + 0x78));
L_1804a1740:;
  M64((rax)) = (u64)((u64)0x1b007ull);
  rax = (rax + 0x68);
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_1804a1740;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rcx = rbx;
  if ((cf | zf)) goto L_1804a1761;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1804a1766;
L_1804a1761:;
  rdx = (u32)((u32)0x1u);
L_1804a1766:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1u);
  rdx = (u64)ext::DAT_18067a448;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rcx = M64((rbx + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = rbx;
  rax = M64((rbx + 0xd90));
  r8 = (u32)((u32)0x18u);
  rdx = rdi;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1090)) = (u64)(rax);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  goto L_1804a1a46;
L_1804a17b8:;
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x1098);
  M64((rsp + 0x30)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  r8 = (u32)((u32)0x100000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3cu);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1088));
  rdx = (u64)ext::DAT_18067a448;
  M64((rbx + 0x10d8)) = (u64)((u64)0x7ull);
  r8 = (u32)((u32)0x1u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xffffffe6u);
  rcx = M64((rbx + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = rbx;
  rax = M64((rbx + 0xd90));
  r8 = (u32)((u32)0x818u);
  rdx = rdi;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1090)) = (u64)(rax);
  rax = (u32)((u32)0x303u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a1a46;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x98c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a1a46;
  M32((rbx + 0xb8)) = (u32)((u32)r15);
  M8((rbx + 0xe36)) = (u8)((u8)0x3cu);
  goto L_1804a1a46;
L_1804a1877:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb8)));
  rcx = (rbx + 0x1098);
  rax = M64((rbx + 0x1088));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rbx);
  r8 = (u32)((u32)0x100000u);
  M64((rsp + 0x30)) = (u64)(rdi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x64u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  _mm_store_ss(MF((rbx + 0xb8)), xmm0);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xffffffe6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rbx + 0x10d8)) = (u64)((u64)0x1b007ull);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = rbx;
  rax = M64((rbx + 0xd90));
  r8 = (u32)((u32)0x818u);
  rdx = rdi;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M64((rbx + 0x1090)) = (u64)(rax);
  goto L_1804a1a46;
L_1804a1964:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x1098);
  M64((rsp + 0x30)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  r8 = (u32)((u32)0x100000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1088));
  rdx = (u64)ext::DAT_18067a448;
  M64((rbx + 0x10d8)) = (u64)((u64)0x1b007ull);
  r8 = (u32)((u32)0x1u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xffffffe7u);
  rax = M64((rbx + 0x1088));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x801u);
  rcx = M64((rbx + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = rbx;
  rax = M64((rbx + 0xd90));
  r8 = (u32)((u32)0x18u);
  rdx = rdi;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rbx + 0x1090)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a1a46:;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xa2u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a1580)

// FUNCTION: MAIN 0x1804a1a80
extern "C" __declspec(safebuffers) void FUN_1804a1a80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rcx = rcx + (u64)0x1098ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a1af5;
  rax = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r8 + 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a1af5:;
  rax = M64((rbx));
  rcx = rbx;
  M64((rsp + 0x78)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804a1d09;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804a1c31;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804a1c1c;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1804a1d2a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a23c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1080)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_1804a1b9d;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a21a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u8 a_ = M8((rbx + 0xd75)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804a1b82;
L_1804a1b60:;
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  { u8 a_ = (u8)rdi, b_ = M8((rbx + 0xd75)); u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804a1b60;
L_1804a1b82:;
  rcx = (rbx + 0xd20);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a1d2a;
L_1804a1b9d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a2b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804a1be2;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u8 a_ = M8((rbx + 0xd75)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804a1be2;
L_1804a1bc0:;
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  { u8 a_ = (u8)rdi, b_ = M8((rbx + 0xd75)); u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804a1bc0;
L_1804a1be2:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rbx + 0xd20);
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rax = (rax & ~0xffull) | (u8)((u8)(cf));
  rdx = (rax + rax * 2);
  rax = (u64)ext::DAT_1807abe48;
  xmm3 = _mm_load_ss(MF((rax + rdx * 4 + 0x8)));
  xmm2 = _mm_load_ss(MF((rax + rdx * 4 + 0x4)));
  xmm1 = _mm_load_ss(MF((rax + rdx * 4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a1d2a;
L_1804a1c1c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a1fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a1d22;
L_1804a1c31:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a22a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a2d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1080)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_1804a1caa;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a1eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u8 a_ = M8((rbx + 0xd75)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804a1c92;
L_1804a1c70:;
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  { u8 a_ = (u8)rdi, b_ = M8((rbx + 0xd75)); u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804a1c70;
L_1804a1c92:;
  xmm3 = xmm6;
  rcx = (rbx + 0xd20);
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a1d22;
L_1804a1caa:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a2b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u8 a_ = M8((rbx + 0xd75)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804a1ce2;
L_1804a1cc0:;
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  { u8 a_ = (u8)rdi, b_ = M8((rbx + 0xd75)); u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804a1cc0;
L_1804a1ce2:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rbx + 0xd20);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a1d22;
L_1804a1d09:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a2d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1080)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a1d22;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a1eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a1d22:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a1d2a:;
  { u32 a_ = M32((rbx + 0x1080)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rdi = M64((rsp + 0x78));
  if (zf) goto L_1804a1d8b;
  rax = (u32)(M8((rbx + 0x1079)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a1d83;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r8 = (u32)((u32)0xa2u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rdx = (u32)((u32)0x3u);
  M8((rbx + 0x1079)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a1d8b;
L_1804a1d83:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0x1079)) = (u8)((u8)rax);
L_1804a1d8b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a1240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a12e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804a1a80)

// FUNCTION: MAIN 0x1804a23c0
extern "C" __declspec(safebuffers) void FUN_1804a23c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rbx = M64((rcx + 0xa8));
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1804a247c;
  if (!F6LTick30()) goto L_1804a247c;   // F6: a puff at a random moment, tried once per 30 Hz frame
  rax = (u32)(M8((rdi + 0x1078)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a241d;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rdi + 0x1078)) = (u8)((u8)rax);
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a241d:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  rax = (u32)(M32((rdi + 0x1080)));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a2444;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a247c;
L_1804a2444:;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804a2475;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x30);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  rcx = (u32)((u32)0x2e5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a2475:;
  M8((rdi + 0x1078)) = (u8)((u8)0x4u);
L_1804a247c:;
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a23c0)

// FUNCTION: MAIN 0x1804a2d90
extern "C" __declspec(safebuffers) void FUN_1804a2d90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xe0ull;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  r14 = (u64)ext::DAT_1807abe48;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (rsi & ~0xffull) | (u8)((u8)(cf));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u32 a_ = M32((rcx + 0x1080)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  if (!zf) goto L_1804a2e9a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm0 = xmm6;
  rcx = rcx + (u64)0xd20ull;
  rax = (u32)((u8)rsi);
  rdx = (rax + rax * 2);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r14 + rdx * 4))));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx))));
  _mm_store_ss(MF((rcx)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r14 + rdx * 4 + 0x4))));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xd24))));
  _mm_store_ss(MF((rdi + 0xd24)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r14 + rdx * 4 + 0x8))));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xd28))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd28)), xmm0);
  if (cf) goto L_1804a2e9a;
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0x1080)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((rbp + 0x5));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a2e9a:;
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a2f36;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a2ee5;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  rcx = (rdi + 0xd20);
  xmm3 = xmm1;
  M8((rdi + 0xe35)) = (u8)((u8)0xau);
  xmm2 = xmm1;
  M32((rdi + 0x1080)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a2f29;
L_1804a2ee5:;
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a2f29;
  rax = (u32)(M8((rdi + 0xe35)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a2f21;
  rcx = (rdi + 0xd20);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1080)) = (u32)((u32)rbp);
  M32((rdi + 0x1074)) = (u32)((u32)0x3f800000u);
  goto L_1804a2f29;
L_1804a2f21:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rdi + 0xe35)) = (u8)((u8)rax);
L_1804a2f29:;
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3021;
L_1804a2f36:;
  rax = M64((rdi + 0x10e8));
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a2f54;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); sf = (u8)(r_ >> 63); }
  if (sf) goto L_1804a2f54;
  M32((rdi + 0x107c)) = (u32)((u32)0x258u);
L_1804a2f54:;
  rcx = (rdi + 0x1098);
  rdx = (u32)((u32)0x20000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x10e8));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a30ee;
  rcx = (u64)0x4000000000000000ull;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a30ee;
  M64((rsp + 0xf0)) = (u64)(rbx);
  rbx = M64((rdi + 0xa8));
  M32((rdi + 0x1080)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067a158));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0xf0));
  if (cf) goto L_1804a3021;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3021;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  rdx = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x80)), xmm0);
  rcx = (u32)((u32)0x2dcu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a3021:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1098);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x8c4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a3042;
  rdx = (u32)((u32)0x100000u);
L_1804a3042:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801670f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x10e8));
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a30ee;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); sf = (u8)(r_ >> 63); }
  if (sf) goto L_1804a30ee;
  M32((rdi + 0x1080)) = (u32)((u32)0x1u);
  rcx = (rdi + 0xd20);
  M32((rdi + 0x107c)) = (u32)((u32)0x258u);
  rax = (u32)((u8)rsi);
  r9 = (rax + rax * 2);
  xmm3 = _mm_load_ss(MF((r14 + r9 * 4 + 0x8)));
  xmm2 = _mm_load_ss(MF((r14 + r9 * 4 + 0x4)));
  xmm1 = _mm_load_ss(MF((r14 + r9 * 4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a30ee;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a30ee:;
  r11 = (rsp + 0xe0);
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a2d90)

// FUNCTION: MAIN 0x1804a3120
extern "C" __declspec(safebuffers) void FUN_1804a3120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a31eb;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  rcx = (rbx + 0xd20);
  xmm3 = xmm1;
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm5 = _mm_load_ss(MF((rbx + 0xb8)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm2 = xmm5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rbx + 0x1080)) = (u32)((u32)0x3u);
  xmm0 = xmm5;
  xmm1 = xmm5;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180685de8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806b4090)));
  if ((cf | zf)) goto L_1804a3197;
  xmm2 = _mm_mul_ss(xmm2, xmm4);
L_1804a3197:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a31a0;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
L_1804a31a0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a31a9;
  xmm1 = _mm_mul_ss(xmm1, xmm4);
L_1804a31a9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a31b8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a31b8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1804a31bb;
L_1804a31b8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_1804a31bb:;
  if ((cf | zf)) goto L_1804a31c7;
  M32((rbx + 0x1074)) = (u32)((u32)0xbf800000u);
L_1804a31c7:;
  rax = M64((rbx));
  rcx = rbx;
  M8((rbx + 0xe35)) = (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a323c;
  M8((rbx + 0xe35)) = (u8)((u8)0x1eu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a31eb:;
  { u32 a_ = M32((rbx + 0x1080)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a323c;
  rax = (u32)(M8((rbx + 0xe35)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3234;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbx + 0xd20);
  xmm3 = xmm1;
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1080)) = (u32)((u32)0x0u);
  M32((rbx + 0x1074)) = (u32)((u32)0x3f800000u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a3234:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0xe35)) = (u8)((u8)rax);
L_1804a323c:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a3120)

// FUNCTION: MAIN 0x1804a3700
extern "C" __declspec(safebuffers) void FUN_1804a3700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a3726;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (rcx + 0x8);
  r8 = (u32)((u32)r9);
L_1804a3712:;
  { u32 a_ = M32((rax)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a372d;
  r9 = (u32)((u32)r9 + 1);
  r8 = r8 + 1;
  rax = rax + (u64)0x4ull;
  { u64 a_ = r8, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1804a3712;
L_1804a3726:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804a372d:;
  rax = (s64)(s32)(u32)r9;
  rcx = rax * (u64)0x578ull;
  rax = (u64)ext::DAT_180b6cbc0;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  if (zf) goto L_1804a3726;
  { u64 v_ = LIFT_CALL(ext::FUN_1804be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804a3726;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x4a3780 + ((u64)ext::DAT_1804a3780 - (u64)&__ImageBase - 0x4a3780))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4a3762: goto L_1804a3762; case 0x4a376c: goto L_1804a376c; case 0x4a3776: goto L_1804a3776; default: LIFT_TRAP(); return; }
L_1804a3762:;
  rax = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804a376c:;
  rax = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804a3776:;
  rax = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804a3700)

// FUNCTION: MAIN 0x1804a3a30
extern "C" __declspec(safebuffers) void FUN_1804a3a30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a3a6f;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (rcx + 0x8);
  r8 = (u32)((u32)r9);
L_1804a3a40:;
  { u32 a_ = M32((rax)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a3a55;
  r9 = (u32)((u32)r9 + 1);
  r8 = r8 + 1;
  rax = rax + (u64)0x4ull;
  { u64 a_ = r8, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1804a3a40;
  LIFT_RET
L_1804a3a55:;
  rax = (s64)(s32)(u32)r9;
  rcx = rax * (u64)0x578ull;
  rax = (u64)ext::DAT_180b6cbc0;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1804be780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804a3a6f:;
  LIFT_RET
}
LIFT_STUB(FUN_1804a3a30)

// FUNCTION: MAIN 0x1804a3ad0
extern "C" __declspec(safebuffers) void FUN_1804a3ad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  r14 = rcx;
L_1804a3ae0:;
  r9 = (u32)(M32((u64)ext::DAT_180b6acc8));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x17u) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3ae0;
  rdx = (u64)ext::DAT_180b6cbc0;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = rdx;
  rcx = (u64)ext::DAT_180b6d6b0;
L_1804a3b13:;
  { u64 a_ = M64((rax)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a3b31;
  rdi = (u32)((u32)rdi + 1);
  rax = rax + (u64)0x578ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1804a3b13;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a3b31:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1804a3b40;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a3b40:;
  M64((rsp + 0x40)) = (u64)(rbp);
  M64((rsp + 0x48)) = (u64)(rsi);
  rsi = (s64)(s32)(u32)rdi;
  rbp = rsi * (u64)0x578ull;
  M64((rsp + 0x50)) = (u64)(r15);
  rbp = rbp + rdx;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a3bb1;
  { u32 a_ = (u32)rbx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a3bb1;
  { u32 a_ = (u32)rbx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c7e;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3b81;
  rbx = (u32)((rax + 0xf));
  goto L_1804a3c7e;
L_1804a3b81:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3b8e;
  rbx = (u32)((rax + 0x11));
  goto L_1804a3c7e;
L_1804a3b8e:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c7e;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671128), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); cf = b_ != 0; rax = (u32)(r_); }
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx + (u32)0x19u);
  goto L_1804a3c7e;
L_1804a3bb1:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671128), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  if (!zf) goto L_1804a3c2d;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3beb;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x16u);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c7e;
  rbx = (u32)((rax + 0x11));
  goto L_1804a3c7e;
L_1804a3beb:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c06;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x10u);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c7e;
  rbx = (u32)((rax + 0xf));
  goto L_1804a3c7e;
L_1804a3c06:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c21;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x13u);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c7e;
  rbx = (u32)((rax + 0x10));
  goto L_1804a3c7e;
L_1804a3c21:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c7e;
  rbx = (u32)((u32)0x1au);
  goto L_1804a3c7e;
L_1804a3c2d:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c47;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x16u);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c7e;
  rbx = (u32)((rax + 0xb));
  goto L_1804a3c7e;
L_1804a3c47:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c62;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x10u);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c7e;
  rbx = (u32)((rax + 0x5));
  goto L_1804a3c7e;
L_1804a3c62:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3c7e;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x13u);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  rbx = (u32)((u32)rax);
  rax = (u32)((u32)0x14u);
  { u32 a_ = (u32)rbx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
L_1804a3c7e:;
  rax = (s64)(s32)(u32)rbx;
  r15 = (u64)ext::DAT_1807aea80;
  rcx = rbp;
  rdx = (rax + rax * 2);
  rbx = (rdx * 8);
  rdx = (rbx + r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1804be910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((r14 + 0x10)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; M32((r14 + 0x10)) = (u32)(r_); }
  rbp = M64((rsp + 0x40));
  if (!zf) goto L_1804a3cb0;
  M32((r14 + 0x10)) = (u32)(M32((r14 + 0x10)) + 1);
L_1804a3cb0:;
  rax = (u32)(M32((r14 + 0x10)));
  M32((r14 + rsi * 4 + 0x8)) = (u32)((u32)rax);
  { u8 a_ = M8((rbx + r15 + 0x10)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r15 = M64((rsp + 0x50));
  if (zf) goto L_1804a3e01;
  { u32 a_ = M32((r14 + 0x18)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3df4;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  M32((r14 + rsi * 4 + 0x1c)) = (u32)((u32)rax);
L_1804a3ce0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3ce0;
L_1804a3d00:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3d00;
L_1804a3d20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3d20;
L_1804a3d40:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3d40;
L_1804a3d60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3d60;
L_1804a3d80:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3d80;
L_1804a3da0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3da0;
L_1804a3dc0:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x15u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a3dc0;
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a3df4:;
  rcx = (u32)((u32)rdi);
  rdx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  M32((r14 + 0x18)) = (u32)(M32((r14 + 0x18)) | (u32)rdx);
L_1804a3e01:;
  rax = (u32)(M32((r14 + rsi * 4 + 0x8)));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a3ad0)

// FUNCTION: MAIN 0x1804a4100
extern "C" __declspec(safebuffers) void FUN_1804a4100_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M16((rcx + 0xc)));
  rsi = (u64)ext::DAT_180b6ac20;
  rdi = rcx;
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rax);
  rbx = (u32)((u32)0x80000000u);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (u32)((u32)rbx);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r8 = (rsi + rdx * 4);
  r9 = (u32)(~(u32)r9);
L_1804a4142:;
  rdx = (u32)(M32((r8 + 0x6a4)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x6a4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4142;
  rdx = (u32)(M32((rdi + 0x20)));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a41da;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) & (u32)0x7fffffffu);
  rax = (u32)(M16((rdi + 0x18)));
  rdx = (u32)((u32)rax);
  rcx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (u32)(~(u32)rbx);
  r8 = (rsi + rdx * 4);
L_1804a41c0:;
  rdx = (u32)(M32((r8 + 0x6a4)));
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x6a4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a41c0;
L_1804a41da:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804a4100)

// FUNCTION: MAIN 0x1804a4730
extern "C" __declspec(safebuffers) void FUN_1804a4730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rsi = rcx;
  rdx = (u32)((u32)0x2du);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + 0x8)));
  rax = M64((u64)ext::DAT_1807a8cb0);
  rbx = M64((rax + rdx * 8 + 0x198));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802168c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180216640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x14u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rsp + 0x30)) = (u32)((u32)0x14u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_1809ced58;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rbp + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a47c1:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a47c1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x6a));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_1804a4810:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a4810;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a4840:;
  r8 = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0xffffffdfu);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4840;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)((u32)0x6au);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a4890:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4890;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801710e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a48c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a48c0;
L_1804a48e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a48e0;
L_1804a4900:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4900;
  rax = M64((u64)ext::DAT_1807a90b8);
  rcx = (u32)((u32)0xau);
  M16((rax + 0xa2)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801706d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatHooksOn()) openkami::OnBrushMaskSaved(openkami::kSceneEndHooked);
  rdx = rdx | (u64)0xffffffffffffffffull;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0xb3u);
L_1804a4980:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x40);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a49b7;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (!zf) goto L_1804a4980;
L_1804a49b7:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatHooksOn()) openkami::OnBrushMaskRestored();
L_1804a49c3:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffbu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a49c3;
L_1804a49e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a49e0;
L_1804a4a00:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4a00;
L_1804a4a20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4a20;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a4a50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4a50;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802164d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a4b95;
  { u64 v_ = LIFT_CALL(ext::FUN_180216640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x6b));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4afe;
L_1804a4ae0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a4ae0;
L_1804a4afe:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  r8 = (u64)ext::DAT_1804a4210;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rsi;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x2e)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a4c60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a4c3c;
L_1804a4b95:;
  { u64 v_ = LIFT_CALL(ext::FUN_180216640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  r8 = (u64)ext::DAT_1804a4280;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rsi;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x14)));
  r8 = (u32)((u32)0x80000000u);
  rcx = (u32)((u32)rdx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b6ac20;
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = M32((rcx + rax * 4 + 0x6a4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  if (!zf) goto L_1804a4c07;
  rdx = (u32)(M16((rsi + 0x28)));
  goto L_1804a4c0b;
L_1804a4c07:;
  rdx = (u32)(M16((rsi + 0x2a)));
L_1804a4c0b:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a4280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a4c3c:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a4730)

// FUNCTION: MAIN 0x1804a4c60
extern "C" __declspec(safebuffers) void FUN_1804a4c60_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((rcx + 0x8)));
  rdi = rcx;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + rax * 8 + 0x198));
  { u64 v_ = LIFT_CALL(ext::FUN_180216610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x4)));
  rbx = (u32)((u32)0x80000000u);
  r9 = (u32)((u16)rax);
  r8 = (u32)((u32)rax);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  rax = (u32)((u32)r9);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  rcx = (u32)((u32)r9);
  r8 = r8 + M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r9 = (r8 + rax * 4);
  r8 = (u32)((u32)rbx);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
L_1804a4cc1:;
  rdx = (u32)(M32((r9 + 0x35c)));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4cc1;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801710e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x20)));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4d72;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x104u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a4d2a;
  r8 = (u32)((u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a4d2a:;
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) & (u32)0x7fffffffu);
  rdx = (u64)ext::DAT_180b6b2c4;
  rax = (u32)(M16((rdi + 0x18)));
  rcx = (u32)((u32)rax);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (u32)(~(u32)rbx);
  r8 = (rdx + rax * 4);
L_1804a4d60:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a4d60;
L_1804a4d72:;
  { u32 a_ = M32((rdi)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  if (!zf) goto L_1804a4d8f;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804a4d8f:;
  rcx = M64((rcx + 0x30));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804a4c60)

// FUNCTION: MAIN 0x1804a5030
extern "C" __declspec(safebuffers) void FUN_1804a5030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((rcx + 0x4)));
  rbx = rcx;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rdi = (u32)((u32)0x80000000u);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5537;
  rdx = (u32)(M32((rbx + 0x20)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x40)) = (u64)(rbp);
  M64((rsp + 0x48)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(r14);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x18)));
  rsi = (u64)ext::DAT_180b6ac20;
  rcx = (u32)((u32)rdx);
  r8 = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)rdx);
  if (zf) goto L_1804a51b3;
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = M32((rsi + rax * 4 + 0x6a4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a50ef;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) | (u32)rdi);
  rcx = (u32)(M32((rbx + 0x18)));
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a50ef:;
  r9 = (u32)(M32((rbx + 0x10)));
  rcx = (u32)((u16)r9);
  rdx = (u32)((u32)r9);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a520b;
  rcx = (u32)((u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804a51a4;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rbp * (u64)0x70ull;
  r15 = (u32)((u32)rax);
  rdi = rdi + M64((r14 + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a517e;
  M64((rdi + 0x18)) = (u64)((u64)0x0ull);
L_1804a517e:;
  r8 = (u32)((u32)r15);
  rcx = (u64)ext::DAT_1804a4dc0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a51a4:;
  rdx = (u32)((u32)rbp);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a5523;
L_1804a51b3:;
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = M32((rsi + rax * 4 + 0x6a4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a520b;
  rdx = (u32)(M16((rbx + 0xc)));
  r8 = (u32)((u32)rdi);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((rsi + rax * 4 + 0x6a4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a520b;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) & (u32)0x7fffffffu);
  rcx = (u32)(M32((rbx + 0x18)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a520b:;
  rdx = (u32)(M16((rbx + 0xc)));
  r8 = (u32)((u32)rdi);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((rsi + rax * 4 + 0x6a4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5523;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = (u32)(M32((rbx + 0x8)));
  rsi = M64((rax + rcx * 8 + 0x198));
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5523;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802165c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a52f0;
  rcx = (u32)(M32((rbx + 0xc)));
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804a52e1;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rbp * (u64)0x70ull;
  r15 = (u32)((u32)rax);
  rdi = rdi + M64((r14 + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a52bb;
  M64((rdi + 0x18)) = (u64)((u64)0x0ull);
L_1804a52bb:;
  r8 = (u32)((u32)r15);
  rcx = (u64)ext::DAT_1804a4730;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a52e1:;
  rdx = (u32)((u32)rbp);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a5523;
L_1804a52f0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180216570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a539a;
  { u16 a_ = M16((rbx + 0x30)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a539a;
  rcx = (u32)(M32((rbx + 0xc)));
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804a538b;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rbp * (u64)0x70ull;
  r15 = (u32)((u32)rax);
  rdi = rdi + M64((r14 + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a5365;
  M64((rdi + 0x18)) = (u64)((u64)0x0ull);
L_1804a5365:;
  r8 = (u32)((u32)r15);
  rcx = (u64)ext::DAT_1804a4f60;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a538b:;
  rdx = (u32)((u32)rbp);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a5523;
L_1804a539a:;
  rdx = (u32)(M32((rbx + 0x20)));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a54f8;
  r9 = (u32)(M32((rbx + 0x10)));
  rcx = (u32)((u16)r9);
  rdx = (u32)((u32)r9);
  rax = (u32)((u32)rcx);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5474;
  rcx = (u32)((u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804a546d;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rbp * (u64)0x70ull;
  r15 = (u32)((u32)rax);
  rdi = rdi + M64((r14 + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a5447;
  M64((rdi + 0x18)) = (u64)((u64)0x0ull);
L_1804a5447:;
  r8 = (u32)((u32)r15);
  rcx = (u64)ext::DAT_1804a4dc0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a546d:;
  rdx = (u32)((u32)rbp);
  rcx = r14;
  goto L_1804a54f3;
L_1804a5474:;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)r14, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804a54ed;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = r14 * (u64)0x70ull;
  r15 = (u32)((u32)rax);
  rdi = rdi + M64((rbp + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a54c7;
  M64((rdi + 0x18)) = (u64)((u64)0x0ull);
L_1804a54c7:;
  r8 = (u32)((u32)r15);
  rcx = (u64)ext::DAT_1804a4e90;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a54ed:;
  rdx = (u32)((u32)r14);
  rcx = rbp;
L_1804a54f3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a54f8:;
  rdx = (u32)(M32((rbx + 0x20)));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a5523;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a5523:;
  r14 = M64((rsp + 0x50));
  rsi = M64((rsp + 0x48));
  rbp = M64((rsp + 0x40));
  r15 = M64((rsp + 0x20));
L_1804a5537:;
  rsp = rsp + (u64)0x28ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a5030)

// FUNCTION: MAIN 0x1804a5ae0
extern "C" __declspec(safebuffers) void FUN_1804a5ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)(M32((rcx + 0x38)));
  rbx = rcx;
  rax = M64((u64)ext::DAT_18079bef8);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rax + 0x2cc)) = (u32)((u32)rdx);
  rdx = (u32)(M32((rcx + 0x3c)));
  rax = M64((u64)ext::DAT_18079bef8);
  M32((rax + 0x2d0)) = (u32)((u32)rdx);
  rdx = (u32)(M32((rcx + 0x40)));
  rax = M64((u64)ext::DAT_18079bef8);
  M32((rax + 0x2d4)) = (u32)((u32)rdx);
  rdx = (u32)(M16((rcx + 0x26)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_18079bef8);
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  rsi = (u32)(M8((rax + 0x2dc)));
  { u8 a_ = (u8)rsi, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5b9f;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804a5570;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = rbx;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x28)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a5570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a5b9f:;
  rcx = (u32)((u8)rsi);
  rdi = (u32)((u32)rbp);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a5bbe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a5bb9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5bc1;
  rdi = (u32)(M32((rbx + 0x40)));
  goto L_1804a5bc1;
L_1804a5bb9:;
  rdi = (u32)(M32((rbx + 0x3c)));
  goto L_1804a5bc1;
L_1804a5bbe:;
  rdi = (u32)(M32((rbx + 0x38)));
L_1804a5bc1:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804a5c6a;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x38)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804a5c25;
  rax = (u32)(M16((rbx + 0x10)));
  r11 = (u64)ext::DAT_180b6b2c4;
  rcx = (u32)((u32)rax);
  r9 = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r9; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r9 = r_; }
  r10 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_1804a5c10:;
  rdx = (u32)(M32((r11 + r9 * 4)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r11 + r9 * 4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5c10;
L_1804a5c25:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804a5570;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = rbx;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x2a)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a5570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a5c6a:;
  rax = M64((rbx + 0x50));
  rdx = (u32)((u32)rdi);
  { u32 a_ = 0, b_ = (u32)rdx; u32 r_ = (u32)(0 - b_); rdx = (u32)(r_); }
  M32((rax)) = (u32)(M32((rax)) + (u32)rdi);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_18079bef8);
  r8 = (u64)ext::DAT_1804a5da0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = rbx;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rax + 0x2cc)) = (u32)((u32)rdi);
  rax = (u32)(M32((rbx + 0x8)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rcx = (u32)((u32)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x1e8u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x30)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5d63;
  rdx = (u32)(M16((rbx + 0x2e)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a5d63:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a5da0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804a5ae0)

// FUNCTION: MAIN 0x1804a5da0
extern "C" __declspec(safebuffers) void FUN_1804a5da0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rsi = rcx;
  r9 = M64((u64)ext::DAT_180b205c0);
L_1804a5dc0:;
  r8 = (u32)(M32((r9 + 0x364)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x364)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5dc0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x50));
  rcx = (u32)((u32)0x1u);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x44))));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rax))));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = _mm_min_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x50));
  rax = (u32)(M32((rsi + 0x44)));
  { u32 a_ = M32((rcx)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804a5e97;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x18));
  rcx = (u64)ext::DAT_1804a5670;
  r8 = (u32)((u32)rdi);
  M8((rdx + 0xc)) = (u8)((u8)0x0u);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180456750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804a5e97:;
  rax = (u32)(M16((rsi + 0xc)));
  r10 = (u64)ext::DAT_180b6b2c4;
  rcx = (u32)((u32)rax);
  r8 = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  r9 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r9 = (u32)(~(u32)r9);
L_1804a5ec0:;
  rdx = (u32)(M32((r10 + r8 * 4)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r10 + r8 * 4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a5ec0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804a5da0)

// FUNCTION: MAIN 0x1804a5f20
extern "C" __declspec(safebuffers) void FUN_1804a5f20_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rdx;
  M32((rsp + 0x30)) = (u32)((u32)0x8u);
  rdx = (u32)(M16((rcx + 0x14)));
  rax = (u64)ext::DAT_1804a58d0;
  M64((rsp + 0x28)) = (u64)(rcx);
  rdi = rcx;
  rcx = (u64)ext::DAT_180af75a0;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + 0x48)));
  rax = (u64)ext::DAT_1804a5600;
  M32((rsp + 0x30)) = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180af75a0;
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x44))));
  rcx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rdi + 0x50)) = (u64)(rbx);
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx))));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = _mm_min_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x50));
  rcx = (u64)ext::DAT_180799b50;
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x4)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  rax = (u32)((u32)rcx);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + r8 * 4 + 0x35c)), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6029;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804a6029:;
L_1804a6030:;
  r8 = (u32)(M32((rcx + 0x35c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xcu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x35c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6030;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a5f20)

// FUNCTION: MAIN 0x1804a6090
extern "C" __declspec(safebuffers) void FUN_1804a6090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
L_1804a60a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a60a0;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x302u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804a620c;
  if (zf) goto L_1804a61ee;
  { u32 a_ = (u32)rcx, b_ = (u32)0x11au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804a6178;
  if (zf) goto L_1804a615a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x106u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a614b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a612a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a611b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a62d7;
  rbx = (u32)((rcx + 0x12));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x20bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a6313;
L_1804a611b:;
  rbx = (u32)((u32)0x3u);
  rdx = (u32)((u32)0x268u);
  goto L_1804a6301;
L_1804a612a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x211u);
  rbx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u8)rbx);
  goto L_1804a6313;
L_1804a614b:;
  rbx = (u32)((u32)0x2u);
  rdx = (u32)((u32)0x22bu);
  goto L_1804a6301;
L_1804a615a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x20bu);
  rbx = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a6313;
L_1804a6178:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x11bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a61d0;
  { u32 a_ = (u32)rcx, b_ = (u32)0xe7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a61b2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a61a3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a62d7;
  rbx = (u32)((rcx + 0x7));
  rdx = (u32)((u32)0x261u);
  goto L_1804a6301;
L_1804a61a3:;
  rbx = (u32)((u32)0x7u);
  rdx = (u32)((u32)0x27cu);
  goto L_1804a6301;
L_1804a61b2:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x205u);
  rbx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a6313;
L_1804a61d0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x20bu);
  rbx = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a6313;
L_1804a61ee:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x27fu);
  rbx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a6313;
L_1804a620c:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x314u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804a62c5;
  if (zf) goto L_1804a6296;
  rcx = (u32)((u32)rcx - (u32)0x304u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804a62d7;
  rax = (s64)(s32)(u32)rcx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x4a64a8 + ((u64)ext::DAT_1804a64a8 - (u64)&__ImageBase - 0x4a64a8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4a623f: goto L_1804a623f; case 0x4a625d: goto L_1804a625d; case 0x4a6267: goto L_1804a6267; case 0x4a6271: goto L_1804a6271; case 0x4a627b: goto L_1804a627b; case 0x4a6285: goto L_1804a6285; case 0x4a628f: goto L_1804a628f; case 0x4a62d7: goto L_1804a62d7; default: LIFT_TRAP(); return; }
L_1804a623f:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x26bu);
  rbx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a6313;
L_1804a625d:;
  rbx = (u32)((u32)0xcu);
  goto L_1804a6310;
L_1804a6267:;
  rbx = (u32)((u32)0x10u);
  goto L_1804a6313;
L_1804a6271:;
  rbx = (u32)((u32)0x11u);
  goto L_1804a6313;
L_1804a627b:;
  rbx = (u32)((u32)0x12u);
  goto L_1804a6313;
L_1804a6285:;
  rbx = (u32)((u32)0x13u);
  goto L_1804a6313;
L_1804a628f:;
  rbx = (u32)((u32)0xfu);
  goto L_1804a6313;
L_1804a6296:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x22du);
  rbx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x22eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a6313;
L_1804a62c5:;
  { u32 a_ = (u32)rcx, b_ = (u32)0xf04u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a62f7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a62e7;
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a62db;
L_1804a62d7:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  goto L_1804a6313;
L_1804a62db:;
  rbx = (u32)((u32)0xbu);
  rdx = (u32)((u32)0x209u);
  goto L_1804a6301;
L_1804a62e7:;
  rbx = (u32)((u32)0x6u);
  rdx = (u32)((u32)0x27eu);
  r8 = (u32)((rbx - 0x5));
  goto L_1804a6304;
L_1804a62f7:;
  rbx = (u32)((u32)0x5u);
  rdx = (u32)((u32)0x27eu);
L_1804a6301:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1804a6304:;
  rcx = (u64)ext::DAT_1809a7bf0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a6310:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
L_1804a6313:;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rbx);
  rcx = rcx + (u64)0xe10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f9e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6370;
L_1804a6340:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6340;
L_1804a6370:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6370;
L_1804a6390:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6390;
L_1804a63b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a63b0;
L_1804a63d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a63d0;
L_1804a63f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a63f0;
L_1804a6410:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6410;
L_1804a6430:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6430;
L_1804a6450:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6450;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a649c;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a649c:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a6090)

// FUNCTION: MAIN 0x1804a64d0
extern "C" __declspec(safebuffers) void FUN_1804a64d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  r10 = (u32)((u32)rdx);
  rbx = rcx;
L_1804a64e0:;
  r9 = (u32)(M32((u64)ext::DAT_180b6b2b0));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x8u) & 31; r8 = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a64e0;
L_1804a6500:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6500;
L_1804a6520:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6520;
L_1804a6540:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6540;
L_1804a6560:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6560;
L_1804a6580:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6580;
L_1804a65a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a65a0;
L_1804a65c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a65c0;
L_1804a65e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a65e0;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6642;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a6642;
L_1804a6620:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6620;
L_1804a6642:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6652;
  rax = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(rax, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804a6652:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a64d0)

// FUNCTION: MAIN 0x1804a6660
extern "C" __declspec(safebuffers) void FUN_1804a6660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xb0ull;
  rdx = (u32)(M8((rcx + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  r14 = rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rbp = (u32)((u32)r15);
  rsi = (u32)((u32)r15);
  rbx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((r14)));
  rdi = rax;
  { u32 a_ = (u32)r9, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a693c;
  rcx = (u32)(M32((r14 + 0xc)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd2c)) = (u32)((u32)r15);
  rax = (u32)(M32((r14 + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6749;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a67c2;
L_1804a6700:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((r14 + 0x4)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6700;
  goto L_1804a67c2;
L_1804a6749:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a6780:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a67a4;
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804a67bb;
L_1804a67a4:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a6780;
L_1804a67bb:;
  rax = M64((u64)ext::DAT_180b205c0);
L_1804a67c2:;
  rdx = (u32)(M32((r14 + 0x8)));
  rcx = (u32)((u16)rdx);
  r8 = (u32)((u32)rdx);
  rdx = (u32)((u32)rcx);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (rdx + r8 * 8);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r9 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6928;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  rbp = (u32)((u32)0x50u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
L_1804a6833:;
  rcx = (u32)((u32)rsi);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6893;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a6889;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804a6851;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a68be;
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1804a68be;
  rsi = (u32)((u32)r15);
  goto L_1804a68be;
L_1804a6851:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_1804a68be;
  M32((rdi + 0xd2c)) = (u32)((u32)r15);
  rbx = (u32)((u32)0x1eu);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)0x3u);
  rbx = (u32)(zf ? (u32)rbp : (u32)rbx);
  goto L_1804a68be;
L_1804a6889:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1804a68be;
  rsi = (u32)((rbx + 0x2));
  goto L_1804a68be;
L_1804a6893:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_1804a68be;
  rbx = (u32)((u32)0x1eu);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  rsi = (u32)((rbx - 0x1d));
L_1804a68be:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((r14 + 0x8)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6833;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1804a6928:;
  rcx = (u32)(M32((r14 + 0xc)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd2c)) = (u32)((u32)r15);
  goto L_1804a6961;
L_1804a693c:;
  rcx = (u32)(M32((r14 + 0xc)));
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + rcx * 8 + 0x198));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6961;
  r8 = (u32)(M32((r14 + 0x8)));
  rdx = (u32)(M32((r14 + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18022b220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a6961:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804a6660)

// FUNCTION: MAIN 0x1804a69b0
extern "C" __declspec(safebuffers) void FUN_1804a69b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsi = (u64)ext::DAT_1807acea0;
  rdi = (u32)((u32)rax);
  rdx = (u32)((u32)rax);
L_1804a69c7:;
  { u32 a_ = M32((rdx + rsi)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a69e8;
  rdi = (u32)((u32)rdi + 1);
  rdx = (rdi * 8);
  { u8 a_ = M8((rdx + rsi + 0x5)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a69c7;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a69e8:;
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u16 a_ = (u16)rbx; u8 c_ = 1; u16 r_ = (u16)((s16)a_ >> c_); rbx = (rbx & ~0xffffull) | (u16)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804a6a19;
  rbx = M64((rsp + 0x30));
  rax = (u32)((u32)rdi);
  rax = (u32)(M8((rsi + rax * 8 + 0x6)));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a6a19:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)rdi);
  if (!zf) goto L_1804a6a42;
  rax = (u32)(M8((rsi + rax * 8 + 0x4)));
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a6a42:;
  rax = (u32)(M8((rsi + rax * 8 + 0x5)));
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a69b0)

// FUNCTION: MAIN 0x1804a6a60
extern "C" __declspec(safebuffers) void FUN_1804a6a60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsi = (u64)ext::DAT_1807ac690;
  rdi = (u32)((u32)rax);
  rdx = (u32)((u32)rax);
L_1804a6a77:;
  { u32 a_ = M32((rdx + rsi)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a6a98;
  rdi = (u32)((u32)rdi + 1);
  rdx = (rdi * 8);
  { u8 a_ = M8((rdx + rsi + 0x5)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6a77;
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a6a98:;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c84)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  if ((cf | zf)) goto L_1804a6adf;
  rax = (u32)((u32)rdi);
  rax = (u32)(M8((rsi + rax * 8 + 0x6)));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a6adf:;
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x40));
  rax = (u32)((u32)rdi);
  if (!zf) goto L_1804a6b0d;
  rax = (u32)(M8((rsi + rax * 8 + 0x4)));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a6b0d:;
  rax = (u32)(M8((rsi + rax * 8 + 0x5)));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a6a60)

// FUNCTION: MAIN 0x1804a6b20
extern "C" __declspec(safebuffers) void FUN_1804a6b20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsi = (u64)ext::DAT_1807abe80;
  rdi = (u32)((u32)rax);
  rdx = (u32)((u32)rax);
L_1804a6b37:;
  { u32 a_ = M32((rdx + rsi)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a6b58;
  rdi = (u32)((u32)rdi + 1);
  rdx = (rdi * 8);
  { u8 a_ = M8((rdx + rsi + 0x5)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6b37;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a6b58:;
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u16 a_ = (u16)rbx; u8 c_ = 1; u16 r_ = (u16)((s16)a_ >> c_); rbx = (rbx & ~0xffffull) | (u16)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804a6b89;
  rbx = M64((rsp + 0x30));
  rax = (u32)((u32)rdi);
  rax = (u32)(M8((rsi + rax * 8 + 0x6)));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a6b89:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)rdi);
  if (!zf) goto L_1804a6bb2;
  rax = (u32)(M8((rsi + rax * 8 + 0x4)));
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a6bb2:;
  rax = (u32)(M8((rsi + rax * 8 + 0x5)));
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a6b20)

// FUNCTION: MAIN 0x1804a6bd0
extern "C" __declspec(safebuffers) void FUN_1804a6bd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = M64((u64)ext::DAT_1809c1e70);
  r10 = rdx;
  r8 = (u32)((u8)rcx);
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6be6;
L_1804a6be3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_1804a6be6:;
  rcx = (u32)(M16((r9)));
  rcx = (u32)((u32)rcx - 1);
  rax = (u32)((u8)r8);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1804a6be3;
  rcx = (r9 + 0x4);
  rdx = (rcx + 0x4);
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6c22;
L_1804a6c10:;
  rax = (u32)(M8((rcx + 0x1)));
  rcx = (rdx + rax * 4);
  rdx = (rcx + 0x4);
  { u8 a_ = (u8)r8, b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; r8 = (r8 & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1804a6c10;
L_1804a6c22:;
  r8 = r10;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6f50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804a6bd0)

// FUNCTION: MAIN 0x1804a6cb0
extern "C" __declspec(safebuffers) void FUN_1804a6cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x60000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u8)r8);
  rdi = rdx;
  if (!zf) goto L_1804a6d3a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6d3a;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_1809c1e70);
  rdx = (u32)((u16)rax);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6d3a;
  rcx = (u32)(M16((r8)));
  rcx = (u32)((u32)rcx - 1);
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1804a6d3a;
  rcx = (r8 + 0x4);
  r10 = (rcx + 0x4);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6d21;
L_1804a6d10:;
  rax = (u32)(M8((rcx + 0x1)));
  rcx = (r10 + rax * 4);
  r10 = (rcx + 0x4);
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; rdx = (rdx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1804a6d10;
L_1804a6d21:;
  r9 = (u32)((u8)rbx);
  r8 = rdi;
  rdx = r10;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6d50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804a6d3a:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a6cb0)

// FUNCTION: MAIN 0x1804a6ed0
extern "C" __declspec(safebuffers) void FUN_1804a6ed0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x60000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = rdx;
  if (!zf) goto L_1804a6f41;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a6f41;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_1809c1e70);
  rdx = (u32)((u16)rax);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6f41;
  rcx = (u32)(M16((r8)));
  rcx = (u32)((u32)rcx - 1);
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1804a6f41;
  rcx = (r8 + 0x4);
  r9 = (rcx + 0x4);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a6f31;
L_1804a6f20:;
  rax = (u32)(M8((rcx + 0x1)));
  rcx = (r9 + rax * 4);
  r9 = (rcx + 0x4);
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; rdx = (rdx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1804a6f20;
L_1804a6f31:;
  r8 = rbx;
  rdx = r9;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6f50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804a6f41:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a6ed0)

// FUNCTION: MAIN 0x1804a6f50
extern "C" __declspec(safebuffers) void FUN_1804a6f50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rbx = (u32)(M8((rcx)));
  rsi = r8;
  rdi = rdx;
  r15 = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)((u32)rax);
  rax = (u32)((u32)0x51eb851fu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r10; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  r9 = (u32)((u32)rdx * (u32)0x64u);
  r10 = (u32)((u32)r10 - (u32)r9);
  r10 = (u32)((u32)r10 + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804a6f9e;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804a6f9e:;
  rcx = M64((u64)ext::DAT_1807ab210);
  M64((rsp + 0x70)) = (u64)(rbp);
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  M64((rsp + 0x78)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r14 = (u32)((u8)rbp);
  rbp = (u32)(M8((r15 + 0x1)));
  rcx = (u32)((u32)0x1u);
  rbx = (u32)(M8((r15 + 0x2)));
  r14 = (u32)(zf ? (u32)rcx : (u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdx = (u32)((u32)rdx + 1);
L_1804a6ff0:;
  rax = (u32)(M8((rdi + 0x2)));
  rdx = (u32)((u32)rdx - (u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804a7009;
  rdi = rdi + (u64)0x4ull;
  { u8 a_ = (u8)rbp, b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; rbp = (rbp & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1804a6ff0;
  goto L_1804a7189;
L_1804a7009:;
  rbx = (u32)(M8((rdi + 0x3)));
  rbp = (u32)((u32)0xa07u);
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804a70bb;
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a7037;
  { u16 a_ = M16((rdi)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a7037;
  r8 = (u32)((u8)r14);
  rdx = (u32)((u32)0x64u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a7037:;
  rax = (u32)(M16((rdi)));
  rcx = (u64)ext::DAT_180b66800;
  r15 = (u32)((u32)0xa74u);
  r8 = rsi;
  { u16 a_ = (u16)rax, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a70ae;
  rdx = (u32)((r15 - 0x73));
  { u64 v_ = LIFT_CALL(ext::FUN_18049f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a7099;
  r8 = (rsp + 0x20);
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a7189;
L_1804a7099:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x64u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a7189;
L_1804a70ae:;
  rdx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a7189;
L_1804a70bb:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  r15 = (u32)((u32)0xa74u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1804a70d0:;
  rdx = rsi;
  rcx = (rsp + 0x20);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0xffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a70ff;
  { u16 a_ = M16((rdi)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a70ff;
  r8 = (u32)((u8)r14);
  rcx = (rsp + 0x20);
  rdx = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a70ff:;
  rax = (u32)(M16((rdi)));
  r8 = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b66800;
  { u16 a_ = (u16)rax, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a7164;
  rdx = (u32)((u32)0xa01u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a7152;
  r8 = (rsp + 0x30);
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b66800;
  goto L_1804a7167;
L_1804a7152:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x64u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804a716c;
L_1804a7164:;
  rdx = (u32)((u16)rax);
L_1804a7167:;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a716c:;
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a70d0;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1804a7189:;
  rbp = M64((rsp + 0x70));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  r14 = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a6f50)

// FUNCTION: MAIN 0x1804a71f0
extern "C" __declspec(safebuffers) void FUN_1804a71f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806b40b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a7220;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a7220:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a71f0)

// FUNCTION: MAIN 0x1804a72b0
extern "C" __declspec(safebuffers) void FUN_1804a72b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0xb8)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M32((rcx + 0x1070)) = (u32)((u32)rax);
  rdi = rcx;
  M64((rcx + 0x1074)) = (u64)((u64)0x3f800000ull);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe7a)));
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rdi + 0xe38)));
  rcx = (u32)((u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806757f8)));
  _mm_store_ss(MF((rdi + 0x1078)), xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_1804a731a;
  M32((rdi + 0x1074)) = (u32)((u32)0x3f800000u);
L_1804a731a:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a7328;
  M32((rdi + 0x1074)) = (u32)((u32)0xbf800000u);
L_1804a7328:;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xf0u);
  M64((rsp + 0x30)) = (u64)(rbx);
  rsi = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a7368;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rsi);
  rbx = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffbu);
  rcx = M64((rdi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b17f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a7368:;
  rax = (u32)(M32((rdi + 0xe38)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xf0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a73a6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffbu);
  rcx = M64((rdi + 0xe80));
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b17f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a73a6:;
  rax = (u32)(M8((rdi + 0xe38)));
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M16((rdi + 0xd70)) = (u16)((u16)rsi);
  rsi = M64((rsp + 0x38));
  rax = (rax & ~0xffull) | (u8)((u8)(!cf));
  M32((rdi + 0xd84)) = (u32)((u32)0x2u);
  M8((rdi + 0x107c)) = (u8)((u8)rax);
  M32((rdi + 0xd8c)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a72b0)

// FUNCTION: MAIN 0x1804a74d0
extern "C" __declspec(safebuffers) void FUN_1804a74d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = M64((rcx + 0x90));
  r8 = (u32)(M32((rdx + 0x110)));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a74f4;
  M32((rdx + 0x110)) = (u32)(M32((rdx + 0x110)) & (u32)0xffffffbfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a7510, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804a74f4:;
  { u32 a_ = (u32)r8; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a750a;
  M32((rdx + 0x110)) = (u32)(M32((rdx + 0x110)) & (u32)0xffffffdfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a75f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804a750a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a76a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804a74d0)

// FUNCTION: MAIN 0x1804a76a0
extern "C" __declspec(safebuffers) void FUN_1804a76a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r12);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdx = (rbp - 0x59);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  rax = M64((rcx + 0x90));
  rcx = rcx + (u64)0x70ull;
  r8 = M64((rax + 0x100));
  r8 = r8 + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x80);
  rdx = (rbp - 0x69);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x90));
  rcx = (rbp - 0x49);
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  M64((rbp - 0x19)) = (u64)((u64)0x0ull);
  rcx = (rbp - 0x69);
  M32((rbp - 0x11)) = (u32)((u32)0x0u);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi)));
  xmm1 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x69))));
  xmm9 = _mm_load_ss(MF((rdi + 0x60)));
  xmm7 = _mm_load_ss(MF((rdi + 0x64)));
  xmm8 = _mm_load_ss(MF((rdi + 0x68)));
  xmm9 = _mm_sub_ss(xmm9, xmm0);
  xmm0 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbp - 0x61))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x65))));
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((rdi + 0x50))));
  xmm8 = _mm_sub_ss(xmm8, xmm2);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x8)));
  xmm9 = _mm_mul_ss(xmm9, xmm1);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rdi + 0x54))));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rdi + 0x58))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_mul_ss(xmm7, xmm1);
  xmm8 = _mm_mul_ss(xmm8, xmm1);
  _mm_store_ss(MF((rdi + 0x64)), xmm7);
  _mm_store_ss(MF((rdi + 0x60)), xmm9);
  _mm_store_ss(MF((rdi + 0x68)), xmm8);
  if (!(cf | zf)) goto L_1804a77c9;
  xmm0 = _mm_load_ss(MF((rdi + 0xc)));
  xmm0 = _mm_min_ss(xmm0, xmm9);
L_1804a77c9:;
  _mm_store_ss(MF((rdi + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a77e1;
  xmm0 = _mm_load_ss(MF((rdi + 0x14)));
  xmm0 = _mm_min_ss(xmm0, xmm7);
L_1804a77e1:;
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a77fb;
  xmm0 = _mm_load_ss(MF((rdi + 0x1c)));
  xmm0 = _mm_min_ss(xmm0, xmm8);
L_1804a77fb:;
  rcx = (rdi + 0x60);
  _mm_store_ss(MF((rdi + 0x68)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rdi + 0x20)));
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a783c;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_div_ss(xmm6, xmm0);
  rdx = (rdi + 0x60);
  rcx = (rdi + 0x60);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x6c)) = (u32)((u32)0x3f800000u);
L_1804a783c:;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u8 a_ = M8((rdi + 0x40)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a78b6;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x60);
  rdx = (rdi + 0x70);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x70);
  M32((rbp - 0x6d)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x79);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_div_ss(xmm6, xmm0);
  rdx = (rbp - 0x79);
  rcx = (rbp - 0x79);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x70);
  M32((rbp - 0x6d)) = (u32)((u32)0x3f800000u);
  rdx = (rbp - 0x79);
  rcx = (rdi + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x6c)) = (u32)((u32)0x3f800000u);
  goto L_1804a78dc;
L_1804a78b6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x60))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804a78bf;
  if (zf) goto L_1804a78c3;
L_1804a78bf:;
  M32((rdi + 0x50)) = (u32)((u32)r12);
L_1804a78c3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x64))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804a78cb;
  if (zf) goto L_1804a78cf;
L_1804a78cb:;
  M32((rdi + 0x54)) = (u32)((u32)r12);
L_1804a78cf:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x68))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804a78d8;
  if (zf) goto L_1804a78dc;
L_1804a78d8:;
  M32((rdi + 0x58)) = (u32)((u32)r12);
L_1804a78dc:;
  xmm4 = _mm_load_ss(MF((rdi + 0x24)));
  rcx = (rdi + 0x50);
  xmm3 = _mm_load_ss(MF((rdi + 0x28)));
  xmm1 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbp - 0x69))));
  xmm2 = xmm4;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbp - 0x65))));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x60))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x50))));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rbp - 0x61))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + 0x54))));
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((rdi + 0x58))));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x64))));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0x68))));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  _mm_store_ss(MF((rdi + 0x50)), xmm1);
  xmm4 = _mm_sub_ss(xmm4, xmm3);
  _mm_store_ss(MF((rdi + 0x54)), xmm2);
  _mm_store_ss(MF((rdi + 0x58)), xmm4);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  xmm6 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a795d;
  M64((rdi + 0x50)) = (u64)(r12);
  goto L_1804a79e4;
L_1804a795d:;
  rdx = (rdi + 0x50);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x50)));
  xmm1 = _mm_load_ss(MF((rdi + 0x2c)));
  xmm0 = xmm2;
  xmm3 = _mm_load_ss(MF((rdi + 0x54)));
  xmm4 = _mm_load_ss(MF((rdi + 0x58)));
  xmm0 = _mm_div_ss(xmm0, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x50)), xmm2);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbp - 0x79))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x54)), xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  _mm_store_ss(MF((rdi + 0x58)), xmm4);
  if (cf) goto L_1804a79ca;
  M32((rdi + 0x50)) = (u32)((u32)r12);
L_1804a79ca:;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbp - 0x75))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804a79d9;
  M32((rdi + 0x54)) = (u32)((u32)r12);
L_1804a79d9:;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rbp - 0x71))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804a79e8;
L_1804a79e4:;
  M32((rdi + 0x58)) = (u32)((u32)r12);
L_1804a79e8:;
  xmm1 = _mm_load_ss(MF((rdi + 0x30)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm0 = xmm1;
  xmm3 = _mm_load_ss(MF((rdi + 0x50)));
  xmm0 = _mm_xor_ps(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a7a0c;
  xmm0 = xmm1;
  xmm0 = _mm_min_ss(xmm0, xmm3);
L_1804a7a0c:;
  xmm3 = _mm_load_ss(MF((rdi + 0x34)));
  xmm1 = xmm3;
  _mm_store_ss(MF((rdi + 0x50)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x54)));
  xmm1 = _mm_xor_ps(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a7a2d;
  xmm1 = xmm3;
  xmm1 = _mm_min_ss(xmm1, xmm0);
L_1804a7a2d:;
  xmm3 = _mm_load_ss(MF((rdi + 0x38)));
  xmm0 = xmm3;
  _mm_store_ss(MF((rdi + 0x54)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x58)));
  xmm0 = _mm_xor_ps(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a7a4e;
  xmm0 = xmm3;
  xmm0 = _mm_min_ss(xmm0, xmm1);
L_1804a7a4e:;
  rcx = (rdi + 0x50);
  _mm_store_ss(MF((rdi + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rdi + 0x3c)));
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a7a8f;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_div_ss(xmm6, xmm0);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x5c)) = (u32)((u32)0x3f800000u);
L_1804a7a8f:;
  rax = M64((rdi + 0x90));
  r8 = (rdi + 0x60);
  rdx = (rdi + 0x70);
  rbx = M64((rax + 0xa0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  rdx = M64((rdi + 0x90));
  rcx = (rdx + 0x10);
  rdx = M64((rdx + 0xa0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x59);
  rcx = (rdi + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x90));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180212390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  r12 = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a76a0)

// FUNCTION: MAIN 0x1804a7cb0
extern "C" __declspec(safebuffers) void FUN_1804a7cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xf0ull;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_18067a460;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r12 = (u32)((u32)r13);
  M32((rsp + 0x118)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a7fc3;
  M64((rsp + 0x110)) = (u64)(rbx);
  rax = (u32)((u32)0x304u);
  M64((rsp + 0x120)) = (u64)(rbp);
  M64((rsp + 0x128)) = (u64)(rsi);
  M64((rsp + 0xe8)) = (u64)(rdi);
  M64((rsp + 0xe0)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1804a7d60:;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  r15 = (u32)((u32)0x1u);
  rsi = (u32)(M16((r14)));
  rbp = r13;
  if (!zf) goto L_1804a7d7f;
  rbp = (u64)ext::DAT_1806b4138;
  goto L_1804a7d82;
L_1804a7d7f:;
  r15 = (u32)((u32)r13);
L_1804a7d82:;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (r14 - 0x24);
  rbx = !zf ? r13 : rbx;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a7f47;
  r12 = (u32)((u32)0x3e8u);
L_1804a7da0:;
  rsi = (u32)((u32)rsi - 1);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a7dbf;
  rax = (u32)(M8((rbp)));
  rcx = (rax + rax * 4);
  rbx = (rcx * 8 + 0x4);
  rbx = rbx + r14;
  rbp = rbp + 1;
  goto L_1804a7dc3;
L_1804a7dbf:;
  rbx = rbx + (u64)0x28ull;
L_1804a7dc3:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe)));
  rcx = (rsp + 0x90);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xc)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x9)));
  rcx = (rsp + 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x8)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x7)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm3 = _mm_mul_ss(xmm3, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x14)));
  rdx = (u32)((u16)r12);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a7e5d;
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rdx = (u64)_mm_cvttss_si64(xmm0);
L_1804a7e5d:;
  rax = (u32)(M8((rbx + 0x6)));
  r8 = (rsp + 0x80);
  r9 = (u32)(M8((rbx + 0x10)));
  rcx = (u32)(M16((rbx)));
  M64((rsp + 0x70)) = (u64)(r13);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x5)));
  M32((rsp + 0x68)) = (u32)((u32)r13);
  M16((rsp + 0x60)) = (u16)((u16)rdx);
  rdx = (rsp + 0x90);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x4)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x2)));
  M8((rsp + 0x58)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x1b)));
  M8((rsp + 0x50)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x1a)));
  M8((rsp + 0x48)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x19)));
  M8((rsp + 0x40)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x18)));
  M8((rsp + 0x38)) = (u8)((u8)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a7f37;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_180189dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x304u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a7f37;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804a7f37;
  rcx = (u32)((u32)0x3ffu);
  M16((rdi + 0xd81)) = (u16)((u16)0x101u);
  M16((rdi + 0xd70)) = (u16)((u16)rcx);
L_1804a7f37:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a7da0;
  r12 = (u32)(M32((rsp + 0x118)));
L_1804a7f47:;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_18067a460;
  r12 = (u32)((u32)r12 + 1);
  r8 = (u32)((u32)r12);
  M32((rsp + 0x118)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x304u);
  if (!zf) goto L_1804a7d60;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  r15 = M64((rsp + 0xe0));
  rdi = M64((rsp + 0xe8));
  rsi = M64((rsp + 0x128));
  rbp = M64((rsp + 0x120));
  rbx = M64((rsp + 0x110));
L_1804a7fc3:;
  rsp = rsp + (u64)0xf0ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a7cb0)

// FUNCTION: MAIN 0x1804a8020
extern "C" __declspec(safebuffers) void FUN_1804a8020_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806b4170;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a8050;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a8050:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a8020)

// FUNCTION: MAIN 0x1804a80d0
extern "C" __declspec(safebuffers) void FUN_1804a80d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((rax - 0x38)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = rcx;
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a8226;
  rsi = (u32)((u32)rsi + (u32)0x5u);
  rbx = (u32)((rsi - 0x18));
  { u32 a_ = (u32)rsi, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rbx = (u32)(cf ? (u32)rsi : (u32)rbx);
  rax = (u32)((u32)rax);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm7 = _mm_cvtsi64_ss(xmm7, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806b41f4)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  xmm6 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a818a;
  rcx = (u32)((u32)rbx);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806808fc)));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806b41f0)));
  goto L_1804a81a8;
L_1804a818a:;
  rax = (u32)((rbx - 0xc));
  { u32 a_ = (u32)rbx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rax = (u32)(cf ? (u32)rbx : (u32)rax);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c68)));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806827a8)));
L_1804a81a8:;
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb8)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a8226;
  { u16 a_ = M16((u64)ext::DAT_180b6a9d8), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a8226;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804a81d7;
  if (zf) goto L_1804a8226;
L_1804a81d7:;
  rax = (rsp + 0x80);
  M64((rsp + 0x88)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rsp + 0x80)) = (u32)((u32)rbx);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((rbx + 0x60));
  rax = (u32)(M32((rsp + 0x80)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a8226:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a80d0)

// FUNCTION: MAIN 0x1804a8290
extern "C" __declspec(safebuffers) void FUN_1804a8290_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rcx = rcx + (u64)0x60ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rcx = (rbp - 0x39);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675d5c)));
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1806b41f8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x50);
  rdx = (rbx + 0x40);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  M32((rbp - 0x2d)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  if (!(cf | zf)) goto L_1804a8352;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a83de;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a8352;
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm8 = _mm_mul_ss(xmm8, xmm8);
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a834c;
  xmm9 = xmm7;
  goto L_1804a837a;
L_1804a834c:;
  xmm0 = xmm8;
  goto L_1804a8371;
L_1804a8352:;
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a836e;
  xmm9 = xmm7;
  goto L_1804a837a;
L_1804a836e:;
  xmm0 = xmm6;
L_1804a8371:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = xmm0;
L_1804a837a:;
  xmm6 = _mm_load_ss(MF((rbp - 0x31)));
  xmm8 = _mm_load_ss(MF((rbp - 0x39)));
  xmm1 = xmm6;
  xmm0 = xmm8;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a83a3;
  xmm0 = xmm7;
  goto L_1804a83ab;
L_1804a83a3:;
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a83ab:;
  xmm9 = _mm_div_ss(xmm9, xmm0);
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  xmm8 = _mm_mul_ss(xmm8, xmm9);
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  _mm_store_ss(MF((rbp - 0x39)), xmm8);
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rbx + 0x50))));
  _mm_store_ss(MF((rbp - 0x31)), xmm6);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0x58))));
  _mm_store_ss(MF((rbx + 0x40)), xmm8);
  _mm_store_ss(MF((rbx + 0x48)), xmm6);
L_1804a83de:;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx));
  r8 = (rbx + 0x60);
  rdx = rdx + (u64)0x50ull;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x50);
  rdx = (rbx + 0x40);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x31)));
  xmm0 = _mm_load_ss(MF((rbp - 0x39)));
  M32((rbp - 0x2d)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x11)));
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((rbp - 0x19)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  rcx = (rbp - 0x9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rdx = (rbx + 0x80);
  rcx = (rbp - 0x9);
  r8 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  M32((rbp + 0x3)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a84e9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  if ((cf | zf)) goto L_1804a84c6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a84c6;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm6));
  xmm0 = _mm_and_ps(xmm0, xmm1);
  xmm8 = _mm_cvtpd_ps(PD(xmm0));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180680ed4)));
L_1804a84c6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a84e9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804a84e9;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm6));
  xmm0 = _mm_and_ps(xmm0, xmm1);
  xmm9 = _mm_cvtpd_ps(PD(xmm0));
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180675d5c)));
L_1804a84e9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a84fe;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a84fe;
  rax = (u32)((u8)r14);
  goto L_1804a8588;
L_1804a84fe:;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x29);
  if ((cf | zf)) goto L_1804a851c;
  xmm2 = xmm8;
  goto L_1804a8520;
L_1804a851c:;
  xmm2 = xmm9;
L_1804a8520:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  M32((rbp - 0x25)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x31)));
  xmm0 = _mm_load_ss(MF((rbp - 0x39)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a8560;
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
L_1804a8560:;
  xmm1 = _mm_load_ss(MF((rbp - 0x29)));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  xmm2 = _mm_load_ss(MF((rbp - 0x21)));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x50))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x58))));
  _mm_store_ss(MF((rbx + 0x40)), xmm1);
  _mm_store_ss(MF((rbx + 0x48)), xmm2);
L_1804a8588:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a8290)

// FUNCTION: MAIN 0x1804a89d0
extern "C" __declspec(safebuffers) void FUN_1804a89d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rdx;
  M64((rcx)) = (u64)(rdx);
  rdi = rcx;
  M32((rcx + 0x70)) = (u32)((u32)0x0u);
  rcx = rbx;
  rdx = (u32)((u32)r8);
  rsi = (u32)((u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsp + 0x50)));
  rcx = rbx;
  M64((rdi + 0x8)) = (u64)(rax);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x18)) = (u64)(rax);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  rcx = M64((rdi + 0x18));
  rax = M64((rcx + 0xa0));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x70))));
  _mm_store_ss(MF((rdi + 0x70)), xmm0);
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a8a92;
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10)) = (u64)(rax);
  rcx = (rdi + 0x60);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  rdx = M64((rdi + 0x10));
  r8 = M64((rdi + 0x18));
  rax = M64((rdx + 0xa0));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x70))));
  _mm_store_ss(MF((rdi + 0x70)), xmm0);
  r8 = M64((r8 + 0xa0));
  rdx = M64((rdx + 0xa0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x6c)) = (u32)((u32)0x3f800000u);
  goto L_1804a8aa8;
L_1804a8a92:;
  M64((rdi + 0x10)) = (u64)((u64)0x0ull);
  rax = M64((rcx + 0xa0));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rdi + 0x60)), xmm0);
L_1804a8aa8:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  M8((rdi + 0x20)) = (u8)((u8)0x1u);
  M32((rdi + 0x24)) = (u32)((u32)0x3f266666u);
  M32((rdi + 0x28)) = (u32)((u32)0x3f333333u);
  M32((rdi + 0x2c)) = (u32)((u32)0x3dcccccdu);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a89d0)

// FUNCTION: MAIN 0x1804a9470
extern "C" __declspec(safebuffers) void FUN_1804a9470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  { u32 a_ = M32((rcx + 0x20)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  if (zf) goto L_1804a9498;
  rdx = (u32)(M16((rcx + 0x20)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a9498:;
  rcx = M64((rbx + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xc)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a951b;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1c)));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((rbx + 0x18)));
  xmm3 = _mm_load_ss(MF((rbx + 0x14)));
  xmm2 = _mm_load_ss(MF((rbx + 0x10)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a951b:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804a93f0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = rbx;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a9571;
L_1804a9550:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a9550;
L_1804a9571:;
  { u64 a_ = M64((rbx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a9621;
  { u32 a_ = M32((rbx + 0xc)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a95b6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1c)));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((rbx + 0x18)));
  xmm3 = _mm_load_ss(MF((rbx + 0x14)));
  xmm2 = _mm_load_ss(MF((rbx + 0x10)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a95b6:;
  rcx = M64((rbx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a9621;
L_1804a9600:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a9600;
L_1804a9621:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a93f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804a9470)

// FUNCTION: MAIN 0x1804a9660
extern "C" __declspec(safebuffers) void FUN_1804a9660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a9813;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x38ull;
  M64((rax + 0x20)) = (u64)(rsi);
  r13 = (u32)((u32)rdx);
  M64((rax + 0x10)) = (u64)(rbx);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rax + 0x18)) = (u64)(rbp);
  rsi = rcx;
  M64((rax - 0x18)) = (u64)(rdi);
  M64((rax - 0x20)) = (u64)(r12);
  M64((rax - 0x28)) = (u64)(r15);
L_1804a96a0:;
  rax = (u32)(M32((rsi)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a97dd;
  rdx = (u32)(M32((rsi + 0x4)));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a97dd;
  rax = (u32)(M32((rsi)));
  r10 = (u32)((u32)0x80000000u);
  r8 = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)r8);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  r8 = (rax + rdx * 8);
  rdx = M64((u64)ext::DAT_180b205c0);
L_1804a9730:;
  r9 = (u32)(M32((rdx + r8 * 4 + 0x35c)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)r9);
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + r8 * 4 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804a9730;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)r15, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804a97d2;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = r15 * (u64)0x70ull;
  r12 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804a97a3;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1804a97a3:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804a9470;
  rdx = rdx * (u64)0x38ull;
  r8 = (u32)((u32)r12);
  rdx = rdx + M64((rsp + 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a97d2:;
  rdx = (u32)((u32)r15);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804a97dd:;
  r14 = (u32)((u32)r14 + 1);
  rsi = rsi + (u64)0x38ull;
  { u32 a_ = (u32)r14, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804a96a0;
  r15 = M64((rsp + 0x20));
  r12 = M64((rsp + 0x28));
  rdi = M64((rsp + 0x30));
  rsi = M64((rsp + 0x68));
  rbp = M64((rsp + 0x60));
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x38ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
L_1804a9813:;
  LIFT_RET
}
LIFT_STUB(FUN_1804a9660)

// FUNCTION: MAIN 0x1804a9dd0
extern "C" __declspec(safebuffers) void FUN_1804a9dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804a9f38;
  M64((rsp + 0x60)) = (u64)(rdi);
  rdx = (u32)((u32)0x6u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x10e8)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm7 = xmm0;
  rdi = rax;
  if (zf) goto L_1804a9ed8;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x10f0));
  rcx = (rsp + 0x20);
  r8 = M64((rdi + 0xa8));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x28)));
  xmm7 = _mm_load_ss(MF((rsp + 0x20)));
  xmm6 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = xmm7;
  xmm6 = _mm_xor_ps(xmm6, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm6 = xmm0;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a9ebf;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  xmm0 = _mm_min_ss(xmm0, xmm6);
L_1804a9ebf:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679cbc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804a9ed8;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm7 = _mm_min_ss(xmm7, xmm1);
L_1804a9ed8:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  xmm1 = _mm_load_ss(MF((rdi + 0xe0)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x108)));
  xmm2 = xmm6;
  _mm_store_ss(MF((rdi + 0xe0)), xmm0);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rdi + 0x108)), xmm0);
  rax = (u32)(M16((rbx + 0x10e8)));
  rdi = M64((rsp + 0x60));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804a9f38;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0x10e8)) = (u16)((u16)rax);
L_1804a9f38:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a9dd0)

// FUNCTION: MAIN 0x1804a9fe0
extern "C" __declspec(safebuffers) void FUN_1804a9fe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  xmm3 = xmm2;
  rdx = (rcx + 0x12e0);
  xmm2 = xmm1;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e0)) = (u32)(M32((rbx + 0x10e0)) | (u32)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804a9fe0)

// FUNCTION: MAIN 0x1804aa010
extern "C" __declspec(safebuffers) void FUN_1804aa010_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M32((rcx + 0x10e0)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804aa048;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = (rcx + 0x12e0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e0)) = (u32)(M32((rbx + 0x10e0)) | (u32)0x2u);
L_1804aa048:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rax = (u32)(M8((rbx + 0xd78)));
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
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e84)));
  rcx = (u64)_mm_cvttss_si64(xmm3);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax | (u32)0x808080u);
  M32((rbx + 0x12e4)) = (u32)((u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aa128;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (rsp + 0x30);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aa0e1;
  xmm3 = _mm_load_ss(MF((rbx + 0xc8)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  goto L_1804aa100;
L_1804aa0e1:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc8)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_mul_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806b4200))))));
  xmm0 = DP(_mm_sub_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180685a68))))));
  xmm3 = _mm_cvtpd_ps(PD(xmm0));
L_1804aa100:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rcx = rbx;
  rdx = (rbx + 0x12e0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804aa128:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804aa010)

// FUNCTION: MAIN 0x1804aa130
extern "C" __declspec(safebuffers) void FUN_1804aa130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804aa277;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804aa166;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aa166;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804aa166:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aa180;
  rdx = (u32)((u32)0x80000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804aa180:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804aa1d1;
  rcx = M64((rbx + 0x1070));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M8((rcx + 0x1222)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  { u64 v_ = LIFT_CALL(ext::FUN_180304e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
L_1804aa1d1:;
  rax = (u32)(M32((rbx + 0x10e0)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aa205;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804aa1f0;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804aa205;
L_1804aa1f0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e0)) = (u32)(M32((rbx + 0x10e0)) & (u32)0xfffffffbu);
L_1804aa205:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1100);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11a0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1240);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a9dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804aa277;
  rcx = M64((rbx + 0x1070));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aa277;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fe60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804aa277:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804aa130)

// FUNCTION: MAIN 0x1804aa370
extern "C" __declspec(safebuffers) void FUN_1804aa370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x24u);
  rdx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x25u);
  rdx = rdi;
  rsi = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804aa3d1;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aa71c;
L_1804aa3d1:;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  rcx = (rbp - 0x19);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806872c8));
  rcx = (rbp - 0x19);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806872b8));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aa40e;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806872b4));
  goto L_1804aa416;
L_1804aa40e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806872cc));
L_1804aa416:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm4 = _mm_load_ss(MF((rbp - 0x19)));
  xmm3 = _mm_load_ss(MF((rbp - 0x11)));
  xmm6 = _mm_load_ss(MF((rax)));
  xmm7 = _mm_load_ss(MF((rax + 0x8)));
  xmm6 = _mm_sub_ss(xmm6, xmm4);
  xmm7 = _mm_sub_ss(xmm7, xmm3);
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm2 = xmm7;
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b41fc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804aa48d;
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806872b0)));
  xmm2 = _mm_load_ss(MF((rbp - 0x15)));
  rcx = (rbp - 0x9);
  xmm1 = xmm4;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbp - 0x11)));
  xmm4 = _mm_load_ss(MF((rbp - 0x19)));
  goto L_1804aa494;
L_1804aa48d:;
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rbp - 0x9)), xmm0);
L_1804aa494:;
  rax = M64((rbx + 0xa8));
  xmm2 = _mm_load_ss(MF((rax)));
  xmm5 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp - 0x9))));
  xmm1 = xmm5;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbp - 0x1))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cb4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804aa507;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rdx = (rbp - 0x9);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rdx = M64((rdx + rax + 0x50));
  rdx = rdx + rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1804aa5aa;
L_1804aa507:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675584));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804aa558;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rdx = (rbp - 0x9);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)(M32((rax)));
  r8 = r8 + M64((rdx + r8 + 0x48));
  rdx = (u32)(M32((rax + rcx * 4)));
  rdx = M64((rdx + rax + 0x60));
  goto L_1804aa5a7;
L_1804aa558:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067dbd8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804aa5da;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rdx = (rbp - 0x9);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)(M32((rax)));
  r8 = r8 + M64((rdx + r8 + 0x50));
  rdx = (u32)(M32((rax + rcx * 4)));
  rdx = M64((rdx + rax + 0x68));
L_1804aa5a7:;
  rdx = rdx + rax;
L_1804aa5aa:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804aa704;
L_1804aa5da:;
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  xmm5 = _mm_sub_ss(xmm5, xmm3);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm10);
  xmm0 = xmm2;
  xmm1 = xmm5;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = xmm0;
  xmm1 = xmm7;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804aa629;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  goto L_1804aa631;
L_1804aa629:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180687744));
L_1804aa631:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp + 0x7);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806872b0));
  xmm2 = xmm9;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, xmm10);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rdx = (rbp + 0x7);
  rcx = rbx;
  M32((rbp + 0x13)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)(M32((rax)));
  r8 = r8 + M64((rdx + r8 + 0x58));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x70));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
L_1804aa704:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1804aa71c:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804aa370)

// FUNCTION: MAIN 0x1804aaa70
extern "C" __declspec(safebuffers) void FUN_1804aaa70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rbp = (u32)((u32)r9);
  rcx = (u32)(M8((rcx + 0xe37)));
  rdi = (u32)((u32)r8);
  rsi = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aab56;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804aab6f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804aabd6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804aaabf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804aab24;
  goto L_1804aabfb;
L_1804aaabf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)(M32((rax)));
  r8 = r8 + M64((rdx + r8 + 0x68));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x208));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_1804aab24:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aabfb;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aab4a;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1804aab4a:;
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  goto L_1804aabfb;
L_1804aab56:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rdi; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)rsi);
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rdx);
L_1804aab6f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = M32((rsp + 0x70)); rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)rbp);
  M16((rbx + 0xe3e)) = (u16)((u16)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  rcx = (u32)(M32((rax)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x50));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_1804aabd6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rbx + 0xe3e)));
  rax = (u32)((rcx - F6LN30End()));
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1804aabfb;
  M8((rbx + 0xe37)) = (u8)((u8)0x3u);
L_1804aabfb:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804aaa70)

// FUNCTION: MAIN 0x1804aac20
extern "C" __declspec(safebuffers) void FUN_1804aac20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1804aac3b;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804aac45;
L_1804aac3b:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1001u);
L_1804aac45:;
  rdx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aacf4;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1804aad8f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1804aac6f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804aacdc;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804aac6f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x10u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067996c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x5u);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)(M32((rax)));
  r8 = r8 + M64((rdx + r8 + 0x60));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x120));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1804aacdc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aadae;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804aacf4:;
  M64((rsp + 0x50)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x68));
  rcx = (u32)((rdi + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x69));
  rcx = (u32)((rdi + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((rdi + 0x5));
  M32((rbx + 0x10e0)) = (u32)(M32((rbx + 0x10e0)) | (u32)0x4u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x40));
  rcx = rbx;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
  rdi = M64((rsp + 0x50));
L_1804aad8f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) + F6LN30());
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x3cu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804aadae;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1804aadae:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804aac20)

// FUNCTION: MAIN 0x1804ab830
extern "C" __declspec(safebuffers) void FUN_1804ab830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1804ab84b;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ab855;
L_1804ab84b:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1d01u);
L_1804ab855:;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ab867;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ab89e;
  goto L_1804ab8b4;
L_1804ab867:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x466u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x14u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1804ab89e:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ab8b4;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1804ab8b4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((r8 + 0x5));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804ab830)

// FUNCTION: MAIN 0x1804ab910
extern "C" __declspec(safebuffers) void FUN_1804ab910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1804ab92b;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x1cu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ab935;
L_1804ab92b:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1c01u);
L_1804ab935:;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ab947;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ab97e;
  goto L_1804ab994;
L_1804ab947:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x466u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x14u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1804ab97e:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ab994;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): hm1f 30 Hz frame timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1804ab994:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((rax)));
  r9 = (u32)((r8 + 0x5));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x58));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804ab910)

// FUNCTION: MAIN 0x1804aba90
extern "C" __declspec(safebuffers) void FUN_1804aba90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  if (!zf) goto L_1804abab4;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ababe;
L_1804abab4:;
  M32((rcx + 0xe34)) = (u32)((u32)0xd01u);
L_1804ababe:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x68)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  rsi = rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804abb5f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1804abbe7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1804abaf7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804abb48;
  goto L_1804abc61;
L_1804abaf7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((rax)));
  r9 = (u32)((rbx + 0x5));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rdx = M64((rdx + rax + 0x148));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1804abb48:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804abc61;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804abc63;
L_1804abb5f:;
  rdx = (u32)(M32((rdi + 0x10e4)));
  rcx = (u64)ext::DAT_180b4dff0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r9 = rdi;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r8 = (u32)((rbx + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)(M32((rax)));
  r8 = r8 + M64((rdx + r8 + 0x60));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rdx = M64((rdx + rax + 0x120));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0xe14)) = (u32)((u32)rbx);
L_1804abbe7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804abc1d;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_1804abc1d:;
  rax = (u32)(M32((rdi + 0xe14)));
  rdx = (rdi + 0xec0);
  xmm2 = xmm6;
  M32((rsi + 0xb4)) = (u32)((u32)rax);
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  M32((rdi + 0xecc)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804abc61;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1804abc61:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1804abc63:;
  rbx = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804aba90)

// FUNCTION: MAIN 0x1804abe10
extern "C" __declspec(safebuffers) void FUN_1804abe10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  if (!zf) goto L_1804abe34;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804abe3e;
L_1804abe34:;
  M32((rcx + 0xe34)) = (u32)((u32)0xc01u);
L_1804abe3e:;
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804abe65;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804abeb7;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804abe65:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = (u32)(M32((rax)));
  r9 = (u32)((r8 + 0xb));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x88));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
L_1804abeb7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804abef5;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbx + 0xe10);
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0xfu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0xau);
  goto L_1804abf1b;
L_1804abef5:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d27c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
  if ((cf | zf)) goto L_1804abf18;
  M32((rbx + 0xe18)) = (u32)((u32)rdi);
L_1804abf18:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
L_1804abf1b:;
  xmm0 = _mm_loadu_ps(MF((rbx + 0xe10)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  _mm_storeu_ps(MF((rbx + 0xec0)), xmm0);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804abe10)

// FUNCTION: MAIN 0x1804adaa0
extern "C" __declspec(safebuffers) void FUN_1804adaa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_180b699e0;
  rbx = rax * (u64)0x70ull;
  rax = (u64)ext::DAT_180b69b30;
  rbx = rbx + rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x10);
  rcx = (u64)ext::DAT_180b699f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x30)));
  M32((u64)ext::DAT_180b699b0) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x34)));
  M32((u64)ext::DAT_180b699b4) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x38)));
  M32((u64)ext::DAT_180b699b8) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x3c)));
  M32((u64)ext::DAT_180b699bc) = (u32)((u32)rax);
  rax = rbx;
  xmm0 = _mm_load_ss(MF((rbx + 0x40)));
  _mm_store_ss(MF((u64)ext::DAT_180b699c0), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x44)));
  _mm_store_ss(MF((u64)ext::DAT_180b699c4), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x48)));
  _mm_store_ss(MF((u64)ext::DAT_180b699c8), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x4c)));
  _mm_store_ss(MF((u64)ext::DAT_180b699cc), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x50)));
  _mm_store_ss(MF((u64)ext::DAT_180b699d0), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x54)));
  _mm_store_ss(MF((u64)ext::DAT_180b699d4), xmm1);
  rcx = (u32)(M32((rbx + 0x58)));
  M32((u64)ext::DAT_180b69a10) = (u32)((u32)rcx);
  rcx = (u32)(M32((rbx + 0x64)));
  M32((u64)ext::DAT_180b69a1c) = (u32)((u32)rcx);
  xmm0 = _mm_load_ss(MF((rbx + 0x5c)));
  _mm_store_ss(MF((u64)ext::DAT_180b69a14), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x60)));
  _mm_store_ss(MF((u64)ext::DAT_180b69a18), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x68)));
  _mm_store_ss(MF((u64)ext::DAT_180b69a20), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x6c)));
  _mm_store_ss(MF((u64)ext::DAT_180b69a24), xmm1);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804adaa0)

// FUNCTION: MAIN 0x1804adba0
extern "C" __declspec(safebuffers) void FUN_1804adba0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699e0));
  xmm4 = xmm2;
  rax = (u32)((u32)rdx);
  rdx = (u32)(M8((u64)ext::DAT_180b699b0));
  r8 = rax * (u64)0x70ull;
  rax = (u64)ext::DAT_180b69b30;
  r8 = r8 + rax;
  xmm1 = _mm_load_ss(MF((r8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699e4));
  _mm_store_ss(MF((u64)ext::DAT_180b699e0), xmm0);
  xmm2 = _mm_load_ss(MF((r8 + 0x4)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699e8));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b699e4), xmm1);
  xmm3 = _mm_load_ss(MF((r8 + 0x8)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699f0));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_180b699e8), xmm0);
  xmm2 = _mm_load_ss(MF((r8 + 0x10)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699f4));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b699f0), xmm1);
  xmm3 = _mm_load_ss(MF((r8 + 0x14)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699f8));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_180b699f4), xmm0);
  xmm2 = _mm_load_ss(MF((r8 + 0x18)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b69a00));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b699f8), xmm1);
  xmm3 = _mm_load_ss(MF((r8 + 0x20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b69a04));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_180b69a00), xmm0);
  xmm2 = _mm_load_ss(MF((r8 + 0x24)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b69a08));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b69a04), xmm1);
  xmm3 = _mm_load_ss(MF((r8 + 0x28)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_180b69a08), xmm0);
  rcx = (u32)(M8((r8 + 0x30)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699b0) = (u8)((u8)rdx);
  rdx = (u32)(M8((u64)ext::DAT_180b699b1));
  rcx = (u32)(M8((r8 + 0x31)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699b1) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x32)));
  rdx = (u32)(M8((u64)ext::DAT_180b699b2));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699b2) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x34)));
  rdx = (u32)(M8((u64)ext::DAT_180b699b4));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699b4) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x35)));
  rdx = (u32)(M8((u64)ext::DAT_180b699b5));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699b5) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x36)));
  rdx = (u32)(M8((u64)ext::DAT_180b699b6));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699b6) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x38)));
  rdx = (u32)(M8((u64)ext::DAT_180b699b8));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699b8) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x39)));
  rdx = (u32)(M8((u64)ext::DAT_180b699b9));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699b9) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x3a)));
  rdx = (u32)(M8((u64)ext::DAT_180b699ba));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699ba) = (u8)((u8)rdx);
  rdx = (u32)(M8((u64)ext::DAT_180b699bc));
  rcx = (u32)(M8((r8 + 0x3c)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699bc) = (u8)((u8)rdx);
  rdx = (u32)(M8((u64)ext::DAT_180b699bd));
  rcx = (u32)(M8((r8 + 0x3d)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699bd) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x3e)));
  rdx = (u32)(M8((u64)ext::DAT_180b699be));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699c0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b699be) = (u8)((u8)rdx);
  xmm1 = _mm_load_ss(MF((r8 + 0x40)));
  rdx = (u32)(M8((u64)ext::DAT_180b69a10));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699c4));
  _mm_store_ss(MF((u64)ext::DAT_180b699c0), xmm0);
  xmm2 = _mm_load_ss(MF((r8 + 0x44)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699c8));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b699c4), xmm1);
  xmm3 = _mm_load_ss(MF((r8 + 0x48)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699cc));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_180b699c8), xmm0);
  xmm2 = _mm_load_ss(MF((r8 + 0x4c)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699d0));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b699cc), xmm1);
  xmm3 = _mm_load_ss(MF((r8 + 0x50)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699d4));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_180b699d0), xmm0);
  xmm2 = _mm_load_ss(MF((r8 + 0x54)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b699d4), xmm1);
  rcx = (u32)(M8((r8 + 0x58)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b69a10) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x59)));
  rdx = (u32)(M8((u64)ext::DAT_180b69a11));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b69a11) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x5a)));
  rdx = (u32)(M8((u64)ext::DAT_180b69a12));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b69a14));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b69a12) = (u8)((u8)rdx);
  xmm1 = _mm_load_ss(MF((r8 + 0x5c)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b69a18));
  _mm_store_ss(MF((u64)ext::DAT_180b69a14), xmm0);
  xmm2 = _mm_load_ss(MF((r8 + 0x60)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b69a18), xmm1);
  rcx = (u32)(M8((r8 + 0x64)));
  rdx = (u32)(M8((u64)ext::DAT_180b69a1c));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b69a1c) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x65)));
  rdx = (u32)(M8((u64)ext::DAT_180b69a1d));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b69a1d) = (u8)((u8)rdx);
  rcx = (u32)(M8((r8 + 0x66)));
  rdx = (u32)(M8((u64)ext::DAT_180b69a1e));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b69a20));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_180b69a1e) = (u8)((u8)rdx);
  xmm1 = _mm_load_ss(MF((r8 + 0x68)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b69a24));
  _mm_store_ss(MF((u64)ext::DAT_180b69a20), xmm0);
  xmm2 = _mm_load_ss(MF((r8 + 0x6c)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b69a24), xmm1);
  LIFT_RET
}
LIFT_STUB(FUN_1804adba0)

// FUNCTION: MAIN 0x1804aee60
extern "C" __declspec(safebuffers) void FUN_1804aee60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((rcx)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804af021;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804af021;
  rdx = (u32)(M32((u64)ext::DAT_1807ad6b8));
  M64((rsp + 0x40)) = (u64)(rbp);
  M64((rsp + 0x48)) = (u64)(rsi);
  rsi = M64((rcx + 0x10));
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = M64((rcx + 0x18));
  M64((rsp + 0x28)) = (u64)(r14);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aef47;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804aef47;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180472210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804aeffe;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rbp * (u64)0x70ull;
  r15 = (u32)((u32)rax);
  rdi = rdi + M64((r14 + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804aef3b;
  M64((rdi + 0x18)) = (u64)((u64)0x0ull);
L_1804aef3b:;
  rcx = (u64)ext::DAT_1804b0230;
  goto L_1804aefdf;
L_1804aef47:;
  rdx = (u32)((u32)0x1a17b0u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804af008;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804af008;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180472210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804aeffe;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rbp * (u64)0x70ull;
  r15 = (u32)((u32)rax);
  rdi = rdi + M64((r14 + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804aefd8;
  M64((rdi + 0x18)) = (u64)((u64)0x0ull);
L_1804aefd8:;
  rcx = (u64)ext::DAT_1804b00b0;
L_1804aefdf:;
  r8 = (u32)((u32)r15);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804aeffe:;
  rdx = (u32)((u32)rbp);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804af008:;
  r14 = M64((rsp + 0x28));
  rdi = M64((rsp + 0x50));
  rsi = M64((rsp + 0x48));
  rbp = M64((rsp + 0x40));
  r15 = M64((rsp + 0x20));
L_1804af021:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804aee60)

// FUNCTION: MAIN 0x1804afbe0
extern "C" __declspec(safebuffers) void FUN_1804afbe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)0xff93b430u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804afc20;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804afc20;
  M32((rcx + 0x8)) = (u32)(M32((rcx + 0x8)) + (u32)0xa75900u);
  rdx = (u32)((u32)rdx + (u32)0xa75900u);
  rax = (u32)(M32((rcx + 0x24)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804afc11;
  rax = (u32)((u32)rax + (u32)0xa75900u);
  M32((rcx + 0x24)) = (u32)((u32)rax);
L_1804afc11:;
  rax = (u32)(M32((rcx + 0x2c)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804afc20;
  rax = (u32)((u32)rax + (u32)0xa75900u);
  M32((rcx + 0x2c)) = (u32)((u32)rax);
L_1804afc20:;
  rax = M64((u64)ext::DAT_180b321c0);
  M32((u64)ext::DAT_180b20830) = (u32)((u32)rdx);
  M32((rax + 0x9c)) = (u32)((u32)rdx);
  rax = (u32)(M32((rcx + 0x8)));
  r8 = (u32)(M32((u64)ext::DAT_180b20830));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804afc68;
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804afc68;
  rax = (u32)((u32)0x95217cb1u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x1b7740u);
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)r8, b_ = M32((rcx + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804afc68;
  M16((u64)ext::DAT_180b20834) = (u16)(M16((u64)ext::DAT_180b20834) + 1);
L_1804afc68:;
  LIFT_RET
}
LIFT_STUB(FUN_1804afbe0)

// FUNCTION: MAIN 0x1804aff50
extern "C" __declspec(safebuffers) void FUN_1804aff50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((rcx + 0x10));
  r8 = (u64)ext::DAT_1804af0d0;
  rdi = (u32)(M32((u64)ext::DAT_180b20830));
  rbx = rcx;
  r9 = rcx;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rbp = (u32)(M16((rax + 0x4)));
  rax = (u32)((u32)0x95217cb1u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rdi; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rdx = (u32)((u32)rdx + 1);
  rsi = (u32)((u32)rdx * (u32)0x1b7740u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rcx + 0x20)) = (u32)((u32)rsi);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0091;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  rax = (u32)((u32)rsi);
  xmm9 = _mm_cvtsi64_ss(xmm9, (s64)rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm7 = _mm_cvtsi64_ss(xmm7, (s64)rbp);
  xmm8 = _mm_cvtsi64_ss(xmm8, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
L_1804b0010:;
  xmm2 = xmm7;
  xmm1 = xmm6;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b66528)));
  xmm0 = xmm9;
  M8((rbx + 0x30)) = (u8)((u8)0x1u);
  M16((rbx + 0x28)) = (u16)((u16)rdi);
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm2 = _mm_div_ss(xmm2, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M32((rbx + 0x2c)) = (u32)((u32)rax);
  if (pf) goto L_1804b005a;
  if (!zf) goto L_1804b005a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b005a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0010;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1804b0091:;
  rcx = rbx;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af030, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804aff50)
