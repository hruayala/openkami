#include "auto/lift.h"
#include "game/F6Lift.h"
#include "openkami/Trophies.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1803ef4b0[]; extern u8 DAT_1803ef4d0[]; extern u8 DAT_1803f5890[]; extern u8 DAT_1803f59c0[]; extern u8 DAT_1803f6c50[]; extern u8 DAT_1803f6c5c[]; extern u8 DAT_1803f859c[]; extern u8 DAT_1803f85b8[]; extern u8 DAT_1803f8624[]; extern u8 DAT_1803f8658[]; extern u8 DAT_1803f9240[]; extern u8 DAT_1803fa150[]; extern u8 DAT_1803fa178[]; extern u8 DAT_1803fb3c8[]; extern u8 DAT_1803fbba0[]; extern u8 DAT_1803fbbe0[]; extern u8 DAT_1803fcf28[]; extern u8 DAT_1803fd6c8[]; extern u8 DAT_1803fee04[]; extern u8 DAT_18066eb10[]; extern u8 DAT_18066eb30[]; extern u8 DAT_180670240[]; extern u8 DAT_180670248[]; extern u8 DAT_1806704c0[]; extern u8 DAT_180670898[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1806712d8[]; extern u8 DAT_1806712f0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671318[]; extern u8 DAT_180671340[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1806713a0[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e20[]; extern u8 DAT_180671e24[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e84[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672934[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_1806747b0[]; extern u8 DAT_180674d8c[]; extern u8 DAT_180674d94[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675828[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d6c[]; extern u8 DAT_180678024[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_180678890[]; extern u8 DAT_180679928[]; extern u8 DAT_180679974[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c0[]; extern u8 DAT_1806799e4[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c54[]; extern u8 DAT_180679c68[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067ec90[]; extern u8 DAT_18067f8b8[]; extern u8 DAT_18067fd40[]; extern u8 DAT_18067fd4c[]; extern u8 DAT_180683aa0[]; extern u8 DAT_180687738[]; extern u8 DAT_1806a5448[]; extern u8 DAT_1806af254[]; extern u8 DAT_1806af5b8[]; extern u8 DAT_1806af668[]; extern u8 DAT_1806af684[]; extern u8 DAT_1806af688[]; extern u8 DAT_1806af690[]; extern u8 DAT_1806af800[]; extern u8 DAT_1806af808[]; extern u8 DAT_1806afb00[]; extern u8 DAT_1806afb18[]; extern u8 DAT_1806afb2c[]; extern u8 DAT_1806afb30[]; extern u8 DAT_1806afb34[]; extern u8 DAT_1806afb38[]; extern u8 DAT_1806afb3c[]; extern u8 DAT_1806afc30[]; extern u8 DAT_1806afc34[]; extern u8 DAT_1806afc38[]; extern u8 DAT_1806afc3c[]; extern u8 DAT_1806afc40[]; extern u8 DAT_1806afc44[]; extern u8 DAT_1806afc48[]; extern u8 DAT_1806afc50[]; extern u8 DAT_1806afc58[]; extern u8 DAT_1806afc60[]; extern u8 DAT_1806afc64[]; extern u8 DAT_1806afc68[]; extern u8 DAT_1806afc6c[]; extern u8 DAT_1806afc70[]; extern u8 DAT_1806afc74[]; extern u8 DAT_1806afc78[]; extern u8 DAT_1806afc80[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a420[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a8d80[]; extern u8 DAT_1807a8d84[]; extern u8 DAT_1807a8d88[]; extern u8 DAT_1807a8d8c[]; extern u8 DAT_1807a8d90[]; extern u8 DAT_1807a8d94[]; extern u8 DAT_1807a8d98[]; extern u8 DAT_1807a8d9c[]; extern u8 DAT_1807a8da0[]; extern u8 DAT_1807a8da4[]; extern u8 DAT_1807a8da8[]; extern u8 DAT_1807a8dac[]; extern u8 DAT_1807a8db0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ab224[]; extern u8 DAT_1807ad9b0[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e6010[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809c5250[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809c8be0[]; extern u8 DAT_1809c8bec[]; extern u8 DAT_1809c8bf8[]; extern u8 DAT_1809ced58[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8130[]; extern u8 DAT_180af8730[]; extern u8 DAT_180af8738[]; extern u8 DAT_180af8740[]; extern u8 DAT_180af8750[]; extern u8 DAT_180af8780[]; extern u8 DAT_180af8788[]; extern u8 DAT_180af8790[]; extern u8 DAT_180af8798[]; extern u8 DAT_180af87c0[]; extern u8 DAT_180b1cc10[]; extern u8 DAT_180b1cc14[]; extern u8 DAT_180b1cc18[]; extern u8 DAT_180b1cc1c[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b20834[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b36ca0[]; extern u8 DAT_180b4df9c[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4ec8c[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b69928[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6a9e4[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc7[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c8[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180e68920[]; void FUN_180134f50(); void FUN_18013a7d0(); void FUN_18013a930(); void FUN_18013f2e0(); void FUN_180140560(); void FUN_180140ec0(); void FUN_180145350(); void FUN_1801495f0(); void FUN_180151aa0(); void FUN_180152200(); void FUN_1801693b0(); void FUN_180170830(); void FUN_180182ce0(); void FUN_18018c3c0(); void FUN_18018c980(); void FUN_180192680(); void FUN_1801984b0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18019d0f0(); void FUN_1801adea0(); void FUN_1801af560(); void FUN_1801afc20(); void FUN_1801afc90(); void FUN_1801b16c0(); void FUN_1801b19e0(); void FUN_1801b2500(); void FUN_1801b3170(); void FUN_1801b32f0(); void FUN_1801b3530(); void FUN_1801b3650(); void FUN_1801b36f0(); void FUN_1801b3970(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b54e0(); void FUN_1801b5680(); void FUN_1801b5740(); void FUN_1801b5780(); void FUN_1801b5a30(); void FUN_1801b5b10(); void FUN_1801b5d20(); void FUN_1801b5e60(); void FUN_1801b5f10(); void FUN_1801b61a0(); void FUN_1801b63b0(); void FUN_1801b6b50(); void FUN_1801b6ca0(); void FUN_1801b6cf0(); void FUN_1801b6d40(); void FUN_1801b6f20(); void FUN_1801b71a0(); void FUN_1801b71f0(); void FUN_1801b7b60(); void FUN_1801b7d90(); void FUN_1801b7ea0(); void FUN_1801b8260(); void FUN_1801b86d0(); void FUN_1801b8750(); void FUN_1801b87a0(); void FUN_1801bb690(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_1801bde90(); void FUN_1801be060(); void FUN_1801be0b0(); void FUN_1801c86d0(); void FUN_1801c8770(); void FUN_1801c88e0(); void FUN_1801c9430(); void FUN_18020e0b0(); void FUN_18023d920(); void FUN_18023e520(); void FUN_18023ebb0(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1802f7fd0(); void FUN_180300bf0(); void FUN_180300ce0(); void FUN_180304790(); void FUN_180305500(); void FUN_18030ea30(); void FUN_18030eaa0(); void FUN_180313ff0(); void FUN_18033e370(); void FUN_18033e780(); void FUN_18033f810(); void FUN_18035a780(); void FUN_1803aeb50(); void FUN_1803cddd0(); void FUN_1803cdfc0(); void FUN_1803cea70(); void FUN_1803d9130(); void FUN_1803d9170(); void FUN_1803dff60(); void FUN_1803e0260(); void FUN_1803e10f0(); void FUN_1803e1850(); void FUN_1803e2020(); void FUN_1803e2290(); void FUN_1803e2970(); void FUN_1803e2a70(); void FUN_1803e2a90(); void FUN_1803e2b50(); void FUN_1803e5a80(); void FUN_1803e6070(); void FUN_1803ef3c0(); void FUN_1803ef460(); void FUN_1803f0270(); void FUN_1803f0550(); void FUN_1803f0650(); void FUN_1803f1500(); void FUN_1803f1e60(); void FUN_1803f1ef0(); void FUN_1803f23f0(); void FUN_1803f24f0(); void FUN_1803f3260(); void FUN_1803f34b0(); void FUN_1803f3970(); void FUN_1803f3e40(); void FUN_1803f4900(); void FUN_1803f4a70(); void FUN_1803f4eb0(); void FUN_1803f5d10(); void FUN_1803f61c0(); void FUN_1803f64b0(); void FUN_1803f6660(); void FUN_1803f67f0(); void FUN_1803f6810(); void FUN_1803f6cf0(); void FUN_1803f6d30(); void FUN_1803f6d80(); void FUN_1803f6dd0(); void FUN_1803f6e20(); void FUN_1803f6e90(); void FUN_1803f6ed0(); void FUN_1803f6f20(); void FUN_1803f70c0(); void FUN_1803f7110(); void FUN_1803f71c0(); void FUN_1803f7300(); void FUN_1803f9280(); void FUN_1803f9750(); void FUN_1803f9bd0(); void FUN_1803f9d10(); void FUN_1803fa260(); void FUN_1803fab00(); void FUN_1803fac40(); void FUN_1803fb350(); void FUN_1803fcf50(); void FUN_1803fcfc0(); void FUN_1803fcff0(); void FUN_1803fd0e0(); void FUN_1803fd160(); void FUN_1803fd230(); void FUN_1803fd6f0(); void FUN_1803fe5d0(); void FUN_1803fee20(); void FUN_1803ff000(); void FUN_1803ff4c0(); void FUN_1803ffa00(); void FUN_180403c80(); void FUN_180403c90(); void FUN_180403ca0(); void FUN_180403cb0(); void FUN_180403d10(); void FUN_1804047f0(); void FUN_180404830(); void FUN_180404840(); void FUN_180413460(); void FUN_180413780(); void FUN_180413b60(); void FUN_180416050(); void FUN_180417870(); void FUN_180424980(); void FUN_180436450(); void FUN_180436700(); void FUN_180436980(); void FUN_180437fd0(); void FUN_180438020(); void FUN_180439e90(); void FUN_18043a730(); void FUN_18043a9c0(); void FUN_18043a9d0(); void FUN_18043b4d0(); void FUN_18043b4e0(); void FUN_18043b570(); void FUN_180447a30(); void FUN_180448290(); void FUN_1804495d0(); void FUN_180449650(); void FUN_180449ef0(); void FUN_18044a000(); void FUN_18044a0f0(); void FUN_18044a160(); void FUN_18044a620(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044f210(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456470(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_1804754e0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180482240(); void FUN_180493640(); void FUN_180493b30(); void FUN_180494f20(); void FUN_1804965d0(); void FUN_180496d50(); void FUN_180496e80(); void FUN_180496e90(); void FUN_180496f40(); void FUN_180496f60(); void FUN_180496f80(); void FUN_180496fb0(); void FUN_180498280(); void FUN_180499950(); void FUN_180499dd0(); void FUN_18049b1c0(); void FUN_18049cef0(); void FUN_18049d270(); void FUN_18049f520(); void FUN_1804a35c0(); void FUN_1804a36b0(); void FUN_1804a3700(); void FUN_1804a37f0(); void FUN_1804a3ad0(); void FUN_1804a3e20(); void FUN_1804a3f50(); void FUN_1804a40b0(); void FUN_1804af380(); void FUN_1804af760(); void FUN_1804afac0(); void FUN_1804afbd0(); void FUN_1804b06f0(); void FUN_1804b0750(); void FUN_1804b0770(); void FUN_180611de0(); void FUN_180644600(); void FUN_18065bdb8(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d7cc(); }

// FUNCTION: MAIN 0x1803f0110
extern "C" __declspec(safebuffers) void FUN_1803f0110_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)((u32)rdx);
  rsi = (u32)((u32)r8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rbx = (rcx + rbx * 8);
  rcx = (u64)ext::DAT_1809c5250;
  { u64 v_ = LIFT_CALL(ext::FUN_180313ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f015c;
L_1803f0140:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0140;
L_1803f015c:;
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180305500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f01e9;
  r8 = M64((rbx + 0x8));
L_1803f0180:;
  rdx = (u32)(M32((r8 + 0x11fc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x11fc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0180;
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180305500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f01d4;
L_1803f01b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180305500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f01b0;
L_1803f01d4:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f01e9:;
  rax = M64((rbx + 0x8));
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f0110)

// FUNCTION: MAIN 0x1803f0270
extern "C" __declspec(safebuffers) void FUN_1803f0270_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0286;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f0286:;
  rax = (u32)(M8((rdx + 0xe38)));
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = M64((rdi));
  rcx = (rax + rax * 4);
  rbx = M64((rbx + rcx * 8 + 0x10));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f02b0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f02b0:;
  M64((rsp + 0x58)) = (u64)(rbp);
  rbp = (u32)((u32)0xffffu);
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x38)) = (u64)(r12);
  M64((rsp + 0x30)) = (u64)(r13);
  M64((rsp + 0x28)) = (u64)(r14);
  r12 = (u32)((rbp - 0xe));
  M64((rsp + 0x20)) = (u64)(r15);
  r14 = (u32)((rbp - 0x1));
  r15 = (u32)((rbp - 0xf));
  r13 = (u32)((rbp - 0xd));
L_1803f02e5:;
  { u32 a_ = M32((rbx)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0xfff3u);
  if (!zf) goto L_1803f02fc;
  { u16 a_ = M16((rbx + 0xc)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f02fc;
  { u64 a_ = M64((rbx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0365;
L_1803f02fc:;
  { u8 a_ = M8((rbx + 0x4)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0327;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rbx + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0503;
  rcx = (u32)((u32)0xfff3u);
L_1803f0327:;
  rax = (u32)(M16((rbx + 0xc)));
  { u16 a_ = (u16)rax, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0391;
  rax = (u32)(M32((rbx)));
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
  if (!zf) goto L_1803f0503;
L_1803f0365:;
  r15 = M64((rsp + 0x20));
  rax = rsi;
  rsi = M64((rsp + 0x60));
  r14 = M64((rsp + 0x28));
  r13 = M64((rsp + 0x30));
  r12 = M64((rsp + 0x38));
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f0391:;
  { u16 a_ = (u16)rax, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f03da;
  rax = (u32)(M32((rbx)));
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
  if (zf) goto L_1803f0365;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x228)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0365;
  rbx = rbx + (u64)0x18ull;
  goto L_1803f02e5;
L_1803f03da:;
  { u16 a_ = (u16)rax, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f042b;
  rax = (u32)(M32((rbx)));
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
  if (zf) goto L_1803f0365;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x230)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0365;
  rbx = rbx + (u64)0x18ull;
  goto L_1803f02e5;
L_1803f042b:;
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f047c;
  rax = (u32)(M32((rbx)));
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
  if (zf) goto L_1803f0365;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x238)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0365;
  rbx = rbx + (u64)0x18ull;
  goto L_1803f02e5;
L_1803f047c:;
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rbx)));
  if (!zf) goto L_1803f04cc;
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
  if (zf) goto L_1803f0365;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x240)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0365;
  rbx = rbx + (u64)0x18ull;
  goto L_1803f02e5;
L_1803f04cc:;
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0500;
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
  if (zf) goto L_1803f0503;
L_1803f0500:;
  rsi = rbx;
L_1803f0503:;
  rbx = rbx + (u64)0x18ull;
  goto L_1803f02e5;
}
LIFT_STUB(FUN_1803f0270)

// FUNCTION: MAIN 0x1803f0550
extern "C" __declspec(safebuffers) void FUN_1803f0550_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, r8 = 0, r9 = 0, rcx = 0, rdx = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  rax = (u32)(M32((rsp + 0x90)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rsp + 0x50)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(r9);
  r9 = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f34b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x68ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803f0550)

// FUNCTION: MAIN 0x1803f0650
extern "C" __declspec(safebuffers) void FUN_1803f0650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x68)) = (u64)(rdi);
  rsi = (s64)(s32)(u32)rdx;
  rbp = rcx;
  r8 = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)((u32)0x4u);
  rdi = M64((rax + r8 * 8));
  rdi = rdi + rcx;
  r14 = (u64)ext::DAT_180af8130;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180af8730), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803f06f8;
  rcx = (u64)ext::DAT_180af8730;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180af8730), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f06f8;
  rax = (u64)ext::DAT_1803ef4d0;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_1803ef4b0;
  rdx = (u32)((u32)0x18u);
  r8 = (u32)((rdx + 0x28));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066eb10;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180af8730;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f06f8:;
  rbx = (u32)((u32)0x20u);
  rax = (u32)((u32)0x4u);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180af8750), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803f074c;
  rcx = (u64)ext::DAT_180af8750;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180af8750), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f074c;
  rcx = (u64)ext::DAT_180af8740;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806713a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066eb30;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180af8750;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f074c:;
  rcx = (u64)ext::DAT_180af8740;
  rax = M64((u64)ext::DAT_180af8740);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rsi;
  r11 = (u64)ext::DAT_180af8738;
  r8 = (u32)(M32((r11 + rsi * 4)));
  r9 = (rsi + rsi * 2);
  { u64 a_ = r9; u8 c_ = 8; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r9, b_ = r14; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; r9 = r_; }
  if (zf) goto L_1803f07b3;
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803f07b3;
  rax = (u32)((r8 + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f07b3;
L_1803f0790:;
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u8 a_ = M8((rax + r9 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f07ab;
  rax = (u32)((rdx + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0790;
  goto L_1803f07b3;
L_1803f07ab:;
  M8((rax + r9 + 0xc)) = (u8)((u8)0x1u);
  goto L_1803f07b6;
L_1803f07b3:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_1803f07b6:;
  M32((r11 + rsi * 4)) = (u32)((u32)rdx);
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  rax = (s64)(s32)(u32)rdx;
  r10 = r10 + rax;
  rax = (r10 + r10 * 2);
  M64((r14 + rax * 8 + 0x10)) = (u64)(rbp);
  rbx = (r14 + rax * 8);
  rcx = (u64)ext::DAT_180af8740;
  rdx = M64((u64)ext::DAT_180af8740);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f0650)

// FUNCTION: MAIN 0x1803f09b0
extern "C" __declspec(safebuffers) void FUN_1803f09b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_180b6b238);
  rdi = (u32)((u32)r9);
  rbx = (s64)(s32)(u32)r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rax + rbx * 4 + 0x4)));
  rbx = M64((rsp + 0x30));
  M8((rdx + rax + 0x1f)) = (u8)((u8)rdi);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f09b0)

// FUNCTION: MAIN 0x1803f0a20
extern "C" __declspec(safebuffers) void FUN_1803f0a20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rdx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0a36;
L_1803f0a2e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f0a36:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0a2e;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d6c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803f0a78;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803f0a78;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030eaa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f0a78:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f0a20)

// FUNCTION: MAIN 0x1803f0aa0
extern "C" __declspec(safebuffers) void FUN_1803f0aa0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (rcx + 0x8);
  rdi = (u32)((u32)0x30u);
L_1803f0ab3:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0ac0;
  { u64 v_ = LIFT_CALL(ext::FUN_180304790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f0ac0:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1803f0ab3;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c5250;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xffu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180313ff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803f0aa0)

// FUNCTION: MAIN 0x1803f0af0
extern "C" __declspec(safebuffers) void FUN_1803f0af0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = rdx;
  rbx = rcx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0b12;
L_1803f0b05:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f0b12:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0b05;
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0b05;
  rax = (u32)((u32)0xfffdu);
  { u16 a_ = M16((rbx + 0xc)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0b05;
  rax = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x40)) = (u64)(rsi);
  M64((rax + 0x318)) = (u64)(rdi);
  rcx = (u32)(M32((rbx + 0x8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0b5c;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f0b5c:;
  { u64 a_ = M64((rbx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)0xffffu);
  if (!zf) goto L_1803f0b6e;
  { u16 a_ = M16((rbx + 0xc)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0b8d;
L_1803f0b6e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0b8d;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x25u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0b8d;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aeb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f0b8d:;
  rdx = M64((rbx + 0x10));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0bb8;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f0bb8:;
  { u16 a_ = M16((rbx + 0xc)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0bf7;
  rdx = (u32)(M8((rdi + 0xe38)));
  rcx = (u64)ext::DAT_1809c5250;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180313ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0xc)));
  r9 = rax;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f0bf7:;
  rsi = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f0af0)

// FUNCTION: MAIN 0x1803f0c90
extern "C" __declspec(safebuffers) void FUN_1803f0c90_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = M64((rcx + 0x18));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0cfa;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0cfa;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x18));
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0ccc;
  { u64 v_ = LIFT_CALL(ext::FUN_18033e370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f0cd1;
L_1803f0ccc:;
  { u64 v_ = LIFT_CALL(ext::FUN_180499dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f0cd1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = (u32)((rax + 0x7a));
  rdx = (u32)((rax + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f0cfa:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f0c90)

// FUNCTION: MAIN 0x1803f0d00
extern "C" __declspec(safebuffers) void FUN_1803f0d00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  r14 = rcx;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0d2a;
  rax = (u32)(M32((rcx)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0d2a;
L_1803f0d21:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f0d2a:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0d21;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0d21;
  { u32 a_ = (u32)rdx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0d21;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0d21;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0d21;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0d21;
  rax = M64((u64)ext::DAT_1809c6db0);
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x40)) = (u64)(rdi);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0dd1;
L_1803f0d90:;
  rcx = M64((rbx));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x80008000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0dc7;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0dc0;
  rdi = M64((rbx));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180498280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0de4;
L_1803f0dc0:;
  rax = M64((u64)ext::DAT_1809c6db0);
L_1803f0dc7:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0d90;
L_1803f0dd1:;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f0de4:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0dd1;
  rbx = (u32)(M8((rdi + 0xe38)));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rsi = (u32)((u8)rax);
  rax = (u32)((u32)0xf0au);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0e2e;
  rdx = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180644600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
L_1803f0e2e:;
  rax = (u32)((u32)0xf02u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0e48;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180611de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f0e48:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180499950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x38));
  if (zf) goto L_1803f0dd1;
  rdx = M64((u64)ext::DAT_180b205c8);
  rax = rbx;
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r10 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  r9 = (rdx + rax * 4);
L_1803f0e82:;
  r8 = (u32)(M32((r9)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0e82;
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f0d00)

// FUNCTION: MAIN 0x1803f0ee0
extern "C" __declspec(safebuffers) void FUN_1803f0ee0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rdx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f0ef7;
  rbx = M64((rcx + 0x18));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f0f23;
L_1803f0ef7:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0xa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f0f19;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18033e780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f0f19:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180499950, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f0f23:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f0ee0)

// FUNCTION: MAIN 0x1803f1030
extern "C" __declspec(safebuffers) void FUN_1803f1030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rbx = (s64)(s32)M32((rcx + 0x4));
  rbp = rcx;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  r9 = (rbx + rbx * 2);
  rsi = (u32)((u32)rax);
  rdx = (u32)((u32)rbx);
  rax = (u64)ext::DAT_1807ab224;
  rdi = (u32)(M32((rax + r9 * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u32 a_ = (u32)rdi, b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rdi = (u32)(r_); }
  M16((rcx + 0x2de)) = (u16)((u16)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx + (u32)0x7u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rcx + 0x2e4)) = (u32)((u32)rsi);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rsi);
  rdx = (u64)ext::DAT_1806af5b8;
  rcx = (rsp + 0x40);
  M16((rbp + 0xa)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_18079a420;
  { u64 v_ = LIFT_CALL(ext::FUN_1801adea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f113c;
  rax = (u32)((u32)rax + (u32)0x7ffu);
  rax = (u32)((u32)rax & (u32)0xfffff800u);
  { u32 a_ = (u32)rax, b_ = (u32)0x24000u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803f113c;
  r8 = (u64)ext::DAT_180af87c0;
  M32((rsp + 0x30)) = (u32)((u32)0x2u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rdx = (rsp + 0x40);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rbp + 0x10)) = (u64)(r8);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0xc)) = (u32)((u32)rax);
  goto L_1803f1143;
L_1803f113c:;
  M64((rbp + 0x10)) = (u64)(rbx);
  M32((rbp + 0xc)) = (u32)((u32)rbx);
L_1803f1143:;
  M8((rbp + 0x8)) = (u8)(M8((rbp + 0x8)) + 1);
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f1030)

// FUNCTION: MAIN 0x1803f12c0
extern "C" __declspec(safebuffers) void FUN_1803f12c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)(M16((rcx + 0xa)));
  rbx = rcx;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f12e6;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f12e6:;
  M64((rsp + 0x40)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = M32((rbx + 0x4)), b_ = (u32)0xccu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1339;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f1339;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((rdi + 0x1));
  rdx = (u32)((u32)0xcdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((rdi + 0x9));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xa)) = (u16)((u16)rax);
L_1803f1339:;
  { u32 a_ = M32((rbx + 0x4)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1374;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1374;
  rcx = M64((u64)ext::DAT_18079bef8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rdx = (u32)((r9 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xa)) = (u16)((u16)rax);
L_1803f1374:;
  M8((rbx + 0x8)) = (u8)(M8((rbx + 0x8)) + 1);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f12c0)

// FUNCTION: MAIN 0x1803f1600
extern "C" __declspec(safebuffers) void FUN_1803f1600_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rdx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1617;
  rbx = M64((rcx + 0x18));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f1643;
L_1803f1617:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0xa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f1639;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18033f810, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f1639:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18049b1c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f1643:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f1600)

// FUNCTION: MAIN 0x1803f1830
extern "C" __declspec(safebuffers) void FUN_1803f1830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M8((rax + 0x18)) = (u8)((u8)r8);
  rsp = rsp - (u64)0xc8ull;
  M64((rax + 0x20)) = (u64)(rbx);
  M64((rax - 0x8)) = (u64)(rbp);
  rbp = (u32)((u8)r8);
  M64((rax - 0x10)) = (u64)(rsi);
  rsi = r9;
  M64((rax - 0x18)) = (u64)(rdi);
  M64((rax - 0x20)) = (u64)(r12);
  M64((rax - 0x28)) = (u64)(r13);
  r13 = rcx;
  M64((rax - 0x30)) = (u64)(r14);
  M64((rax - 0x38)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  rbx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f1884;
  rax = (u32)((u32)0x4f6u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rbx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803f1884;
  M8((u64)ext::DAT_180b4ec8c) = (u8)((u8)0x1u);
L_1803f1884:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M32((rsp + 0x40)) = (u32)((u32)rax);
  if (!zf) goto L_1803f18ba;
L_1803f18a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f18a0;
L_1803f18ba:;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rax = (u32)((u32)0xc02u);
  M32((rsp + 0xd8)) = (u32)((u32)r15);
  rdi = (u32)((r15 + 0x1));
  { u32 a_ = (u32)rbx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f195d;
  { u32 a_ = (u32)rbx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f190c;
  r15 = (u32)((u32)0x2u);
  M32((rsp + 0xd8)) = (u32)((u32)r15);
L_1803f18f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f18f0;
  goto L_1803f196d;
L_1803f190c:;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1920;
  rcx = M64((r13 + 0x30));
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f1920:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13 + 0x30));
  rdx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f196d;
L_1803f195d:;
  r15 = (u32)((u32)0x1u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0xd8)) = (u32)((u32)r15);
L_1803f196d:;
  rdx = (u32)((u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180494f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180404840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm1 = xmm7;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f19ac;
  { u64 v_ = LIFT_CALL(ext::FUN_180449650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f19b8;
L_1803f19ac:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f19b8:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M32((rsp + 0xd0)) = (u32)((u32)rax);
L_1803f19d0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f19ec;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  goto L_1803f19d0;
L_1803f19ec:;
  M32((r13 + 0x424)) = (u32)((u32)rbx);
L_1803f19f3:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffbu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f19f3;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1a40;
L_1803f1a20:;
  rcx = M64((r13 + 0x30));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f1a20;
L_1803f1a40:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f1a4a;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1a56;
L_1803f1a4a:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180448290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f1a56:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b69928;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r13 + 0x428)) = (u32)((u32)rax);
  rdi = (u32)((u32)0xc02u);
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rbp = (u32)((u32)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f1a8b;
  rax = (u32)((u32)0x312u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1a9c;
L_1803f1a8b:;
  r8 = rsi;
  rcx = (u64)ext::DAT_180b69928;
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a40b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f1a9c:;
  r9 = M64((u64)ext::DAT_180b205c8);
  rcx = (u32)((u32)rbx);
  r8 = rbx;
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 ^ (u8)r12);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  r10 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_1803f1ac4:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0x48)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0x48)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1ac4;
  rdx = (u32)((u32)0x6au);
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1b18;
  rdx = (u32)((u32)0x6cu);
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x58));
  M64((rsp + 0x48)) = (u64)(M64((rsp + 0x48)) | rax);
  rax = M64((rsp + 0x60));
  M64((rsp + 0x50)) = (u64)(M64((rsp + 0x50)) | rax);
L_1803f1b18:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_1803f1b20:;
  rcx = (u64)ext::DAT_1807e6010;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1b76;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1b76;
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  r8 = (u32)((rax + 0x6));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (r12 & ~0xffull) | (u8)((u8)0x1u);
L_1803f1b76:;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1db9;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1c6e;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_1807e6010;
  rdx = (rdx & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_18013a7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b69928;
  rdi = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a37f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b69928;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a36b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx - (u32)rax);
  { u32 a_ = (u32)rbx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803f1bcf;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f1c69;
L_1803f1bcf:;
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1bef;
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0x80000000u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  goto L_1803f1c17;
L_1803f1bef:;
  { u64 a_ = r15, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1bff;
  M32((rsp + 0x30)) = (u32)((u32)0x5u);
  goto L_1803f1c07;
L_1803f1bff:;
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
L_1803f1c07:;
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
L_1803f1c17:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b69928;
  xmm2 = xmm6;
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a35c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f1c69;
L_1803f1c50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x4u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1c50;
L_1803f1c69:;
  rdi = (u32)((u32)0xc02u);
L_1803f1c6e:;
  rcx = M64((r13 + 0x30));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1b20;
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsp + 0xe0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  r15 = M64((rsp + 0x90));
  r14 = M64((rsp + 0x98));
  r13 = M64((rsp + 0xa0));
  rdi = M64((rsp + 0xb0));
  rsi = M64((rsp + 0xb8));
  rbp = M64((rsp + 0xc0));
  rbx = M64((rsp + 0xe8));
  if (!zf) goto L_1803f1d31;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1ceb;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f1ceb:;
  { u32 a_ = M32((rsp + 0xd8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f1d22;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f1d22:;
  xmm1 = xmm7;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804495d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f1d31:;
  { u8 a_ = M8((rsp + 0xd0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r12 = M64((rsp + 0xa8));
  if (!zf) goto L_1803f1d6e;
L_1803f1d50:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xbu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1d50;
L_1803f1d6e:;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180404840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsp + 0x40)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1de0;
L_1803f1d90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1d90;
  M8((u64)ext::DAT_180b4ec8c) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0xc8ull;
  LIFT_RET
L_1803f1db9:;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f1c6e;
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f1c6e;
L_1803f1de0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1de0;
  M8((u64)ext::DAT_180b4ec8c) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0xc8ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803f1830)

// FUNCTION: MAIN 0x1803f1ef0
extern "C" __declspec(safebuffers) void FUN_1803f1ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  r10 = M64((rcx + 0x10));
  r9 = rcx;
  r8 = M64((rcx + 0x8));
  rax = r10;
  rax = rax - r8;
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803f1f6d;
  rcx = M64((rcx));
  r11 = (u64)0x1fffffffffffffffull;
  r8 = r8 - rcx;
  rax = r11;
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  rax = rax - r8;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803f1f3b;
  rcx = (u64)ext::DAT_1806747b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1803f1f3b:;
  r10 = r10 - rcx;
  rdx = rdx + r8;
  { u64 a_ = r10; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r10 = r_; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = r10;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r11 = r11 - rax;
  rax = rax + r10;
  { u64 a_ = r11, b_ = r10; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rcx = !cf ? rax : rcx;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rdx = !cf ? rcx : rdx;
  rcx = r9;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f1f6d:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803f1ef0)

// FUNCTION: MAIN 0x1803f1f80
extern "C" __declspec(safebuffers) void FUN_1803f1f80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1f90;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1803f1f8b:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1803f1f90:;
  rax = (u64)0x1fffffffffffffffull;
  { u64 a_ = rdx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803f1fa6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1803f1fa6:;
  rcx = (rdx * 8);
  { u64 a_ = rcx, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803f1fef;
  rax = (rcx + 0x27);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f1fc7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1803f1fc7:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1fde;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1803f1fde:;
  rax = rax + (u64)0x27ull;
  rax = rax & (u64)0xffffffffffffffe0ull;
  M64((rax - 0x8)) = (u64)(rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1803f1fef:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f1f8b;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
}
LIFT_STUB(FUN_1803f1f80)

// FUNCTION: MAIN 0x1803f2000
extern "C" __declspec(safebuffers) void FUN_1803f2000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rsi = (u32)((u32)r9);
  rdi = (u32)((u8)r8);
  rbx = (u32)((u8)rdx);
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f2034;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f2034:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbx);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f2088;
L_1803f2060:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbx);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f2060;
L_1803f2088:;
  rdx = (u32)((u8)rbx);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049cef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rax + 0x10));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f21f8;
  M64((rsp + 0xc0)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rbx + 0xd2c)) = (u32)((u32)rbp);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f210d;
  rdx = (u32)((rbp + 0x56));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f20fa;
L_1803f20d0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f20d0;
L_1803f20fa:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f210d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0x90);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  M64((rsp + 0x70)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x78)) = (u32)((u32)rbp);
  M32((rsp + 0x7c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x80)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x50);
  M32((rsp + 0xa0)) = (u32)((u32)rbp);
  M8((rsp + 0xa4)) = (u8)((u8)rbp);
  M16((rsp + 0xa6)) = (u16)((u16)rbp);
  M64((rsp + 0xa8)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0xe0)));
  r9 = (rsp + 0x30);
  r8 = rbx;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0xc0));
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_1803f21f8:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f2000)

// FUNCTION: MAIN 0x1803f2950
extern "C" __declspec(safebuffers) void FUN_1803f2950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u64)0x1fffffffffffffffull;
  { u64 a_ = r8, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803f296a;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1803f296a:;
  rax = (r8 * 8);
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803f29b6;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f2986;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1803f2986:;
  rax = M64((rdx - 0x8));
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803f2996;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1803f2996:;
  rdx = rdx - rax;
  { u64 a_ = rdx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803f29a6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1803f29a6:;
  { u64 a_ = rdx, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803f29b3;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1803f29b3:;
  rdx = rax;
L_1803f29b6:;
  rcx = rdx;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803f2950)

// FUNCTION: MAIN 0x1803f2c50
extern "C" __declspec(safebuffers) void FUN_1803f2c50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f2c92;
L_1803f2c70:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f2c70;
L_1803f2c92:;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = (u32)(M32((rax + 0x180)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1803f2ceb;
  rax = (u32)((u16)rcx);
  r9 = (u32)((u32)0x80000000u);
  rdx = (u32)((u32)rax);
  rcx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u64)ext::DAT_180b6ac20;
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r8 = (rax + rdx * 4);
L_1803f2cd0:;
  rdx = (u32)(M32((r8 + 0x6a4)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x6a4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f2cd0;
L_1803f2ceb:;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c88e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801984b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = M64((rax + 0x158));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f2d44;
  r9 = (u32)(M32((rax + 0x184)));
  rcx = rax;
  r8 = M64((rax + 0x160));
  { u64 v_ = LIFT_CALL(ext::FUN_1802f7fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
L_1803f2d44:;
  { u8 a_ = M8((rax + 0x188)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f2d60;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f2d60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffefu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f2d60;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803f2c50)

// FUNCTION: MAIN 0x1803f35f0
extern "C" __declspec(safebuffers) void FUN_1803f35f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = r9;
  rdx = (u32)((u16)rdx);
  rbx = rcx;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = M64((u64)ext::DAT_18079bef8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rdx = (u32)((u16)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803f35f0)

// FUNCTION: MAIN 0x1803f3820
extern "C" __declspec(safebuffers) void FUN_1803f3820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  rsi = r9;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = r8;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rbp = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  rax = M64((rsp + 0xa0));
  rbx = (u32)((u16)rdx);
  r10 = M64((rax + 0xa8));
  rax = M64((r9 + 0xa8));
  xmm0 = _mm_load_ss(MF((r10)));
  xmm1 = _mm_load_ss(MF((r10 + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsp + 0xa8)));
  rbx = (u32)((u16)rax);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm9 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
L_1803f38c0:;
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = xmm0;
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm2));
  xmm1 = _mm_and_ps(xmm1, xmm9);
  xmm1 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803f392d;
  _mm_store_ss(MF((rsi + 0xb4)), xmm7);
  rdx = (u32)((u16)rbx);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f3955;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f392d:;
  xmm0 = xmm6;
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803f3940;
  xmm0 = xmm6;
  xmm0 = _mm_min_ss(xmm0, xmm2);
L_1803f3940:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803f3955:;
  rcx = M64((rbp + 0x30));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f38c0;
}
LIFT_STUB(FUN_1803f3820)

// FUNCTION: MAIN 0x1803f3f40
extern "C" __declspec(safebuffers) void FUN_1803f3f40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rdx = 0, rcx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f3f68;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f3f68;
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) { u64 v_ = LIFT_CALL(ext::FUN_1803f3e40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f3f68:;
  LIFT_RET
}
LIFT_STUB(FUN_1803f3f40)

// FUNCTION: MAIN 0x1803f4100
extern "C" __declspec(safebuffers) void FUN_1803f4100_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rcx;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4218;
  { u32 a_ = (u32)rdx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4218;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4218;
  rcx = (rsp + 0x20);
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180678024));
  rcx = (rsp + 0x20);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xb4)));
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f24f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f41af;
L_1803f41a7:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f41af:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f23f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f41a7;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f4218;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_1807a8d8c); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f41f3;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f41a7;
L_1803f41f3:;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_1807a8d8c); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4218;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f41a7;
L_1803f4218:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f4100)

// FUNCTION: MAIN 0x1803f4410
extern "C" __declspec(safebuffers) void FUN_1803f4410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rcx + 0x41c)) = (u32)((u32)0xffffffffu);
  M32((rcx + 0x350)) = (u32)((u32)rax);
  rbx = rcx;
  M64((rcx)) = (u64)(rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rcx + 0x8)) = (u64)(rax);
  r8 = (u32)((u32)0x248u);
  M64((rcx + 0x190)) = (u64)(rax);
  M64((rcx + 0x348)) = (u64)(rax);
  M32((rcx + 0x120)) = (u32)((u32)rax);
  M64((rcx + 0x130)) = (u64)(rax);
  M64((rcx + 0x168)) = (u64)(rax);
  M64((rcx + 0x138)) = (u64)(rax);
  M64((rcx + 0x140)) = (u64)(rax);
  M64((rcx + 0x148)) = (u64)(rax);
  M64((rcx + 0x150)) = (u64)(rax);
  M64((rcx + 0x158)) = (u64)(rax);
  M64((rcx + 0x160)) = (u64)(rax);
  M8((rcx + 0x178)) = (u8)((u8)rax);
  M32((rcx + 0x17c)) = (u32)((u32)rax);
  M64((rcx + 0x170)) = (u64)(rax);
  rax = (u32)((u32)0xffffu);
  M16((rcx + 0x41a)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180af7ee0;
  M64((u64)ext::DAT_180af8780) = (u64)(rax);
  M64((u64)ext::DAT_180af8788) = (u64)(rax);
  M64((u64)ext::DAT_180af8790) = (u64)(rax);
  M64((u64)ext::DAT_180af8798) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x198);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x180u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x358);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x128));
  rdx = M64((rax + 0x10));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f4515;
  { u64 v_ = LIFT_CALL(rdx, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f4515:;
  rax = M64((rbx + 0x128));
  rdx = M64((rax + 0x8));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f4527;
  { u64 v_ = LIFT_CALL(rdx, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f4527:;
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afbd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f4589;
  rcx = (u64)ext::DAT_1806af668;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f4589;
  { u8 a_ = M8((rbx + 0x120)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4589;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1803f5890;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1803f4589;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rbx + rax * 8 + 0xa0)) = (u64)(rcx);
L_1803f4589:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f4410)

// FUNCTION: MAIN 0x1803f4590
extern "C" __declspec(safebuffers) void FUN_1803f4590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180456470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f45b0:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1eu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f45b0;
L_1803f45d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f45d0;
L_1803f45f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f45f0;
  rdi = (u32)((u32)0xffffu);
  rax = (u64)ext::DAT_1807ad9b0;
  M32((u64)ext::DAT_180b6b2c8) = (u32)((u32)rdi);
  M64((rbx + 0x128)) = (u64)(rax);
  { u16 a_ = M16((u64)ext::DAT_1807ad9b0), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f469c;
L_1803f4630:;
  rcx = M64((rbx + 0x128));
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  { u16 a_ = M16((rcx)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f465e;
  rax = (rcx + 0x30);
  M64((rbx + 0x128)) = (u64)(rax);
  { u16 a_ = M16((rax)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4630;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f465e:;
  rcx = (u32)((s32)(s16)M16((rcx + 0x2)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  M32((u64)ext::DAT_180b6b2c8) = (u32)((u32)rcx);
  rdi = (u32)(!sf ? (u32)rcx : (u32)rdi);
  rcx = (u64)ext::DAT_180b321c0;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180438020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x112u);
  rcx = (u64)ext::DAT_180b36ca0;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x52u);
  if (zf) goto L_1803f4697;
  rdx = (u32)((u32)rdi);
L_1803f4697:;
  { u64 v_ = LIFT_CALL(ext::FUN_180437fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f469c:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f4590)

// FUNCTION: MAIN 0x1803f4b50
extern "C" __declspec(safebuffers) void FUN_1803f4b50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdx = M64((u64)ext::DAT_1807a90b8);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = M64((u64)ext::DAT_1809c6db0);
  rdi = (u32)(M32((rdx + 0xac)));
  rbx = M64((rax));
  { u8 a_ = M8((rdx + 0xa8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4c36;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4e25;
L_1803f4b90:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4bbe;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4b90;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f4bbe:;
  rdi = M64((rbx));
  rcx = rdi;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180413460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rax + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  rbx = (u32)((u32)rax);
  xmm2 = _mm_load_ss(MF((rdi + 0x84)));
  xmm1 = _mm_load_ss(MF((rdi + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rcx = (rsp + 0x30);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f4c36:;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4c87;
L_1803f4c40:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1807a90b8);
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4c76;
  rdi = M64((rbx));
  rax = (u32)(M8((rdi + 0x10f4)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f4c76;
  { u8 a_ = (u8)rax, b_ = M8((rdx + 0xc4)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4d0c;
L_1803f4c76:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4c40;
L_1803f4c87:;
  rbx = (u32)(M8((rdx + 0xc5)));
  rcx = (rsp + 0x30);
  rdx = rdx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)(M32((rcx + 0xc0)));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f4e25;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4e25;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4e25;
  { u64 v_ = LIFT_CALL(ext::FUN_180413460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f4e25;
  rax = (u32)((s32)(s16)M16((rax + 0x4)));
  rcx = (u32)((s32)(s16)(u16)rbx);
  rcx = (u32)((u32)rcx * (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rcx = (rsp + 0x30);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f4d0c:;
  rax = M64((u64)ext::DAT_1809c6db0);
  M64((rsp + 0x60)) = (u64)(rbp);
  rbp = (u32)((u32)rsi);
  M64((rsp + 0x68)) = (u64)(r14);
  r14 = (u32)(M8((rdi + 0x10f5)));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4dae;
L_1803f4d31:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4d9d;
  rax = M64((u64)ext::DAT_1807a90b8);
  rcx = M64((rbx));
  rdx = (u32)(M8((rax + 0xc4)));
  { u8 a_ = M8((rcx + 0x10f4)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4d9d;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180413460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f4d9d;
  rsi = (u32)((s32)(s16)M16((rax + 0x4)));
  rcx = (u32)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  r8 = (u32)((u32)rax);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
L_1803f4d9d:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4d31;
L_1803f4dae:;
  rax = (u32)((u8)r14);
  r14 = M64((rsp + 0x68));
  rax = (u32)((u32)rax - (u32)rbp);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803f4e20;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rax);
L_1803f4dd0:;
  rcx = (u32)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rdi + 0x84)));
  rbx = (u32)((u32)rax);
  xmm1 = _mm_load_ss(MF((rdi + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rcx = (rsp + 0x30);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1803f4dd0;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1803f4e20:;
  rbp = M64((rsp + 0x60));
L_1803f4e25:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f4b50)

// FUNCTION: MAIN 0x1803f4eb0
extern "C" __declspec(safebuffers) void FUN_1803f4eb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = (s64)(s32)(u32)rdx;
  rbp = rcx;
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803f50d5;
  { u32 a_ = (u32)rdi, b_ = M32((rcx + 0x350)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803f50d5;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1803f50d5;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = M64((rcx + 0x348));
  { u32 a_ = M32((rbx + 0x20)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4f0c;
L_1803f4ef2:;
  { u32 a_ = M32((rbx)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f4f03;
  rbx = rbx + (u64)0x50ull;
  { u32 a_ = M32((rbx + 0x20)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4ef2;
L_1803f4f03:;
  { u32 a_ = M32((rbx + 0x20)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4f1e;
L_1803f4f0c:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f4f1e:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1c)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  M64((rsp + 0x58)) = (u64)(rsi);
  r9 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xc)))));
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x8)))));
  rdx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x4)))));
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  M8((rsp + 0x38)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x18)));
  M8((rsp + 0x30)) = (u8)((u8)rax);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  M8((rsp + 0x20)) = (u8)((u8)rcx);
  rcx = (u32)(M32((rbx + 0x14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18023d920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x68)) = (u64)(rax);
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f4f97;
L_1803f4f82:;
  rsi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f4f97:;
  rax = (u32)(M16((rbx + 0x28)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)(M32((rbx + 0x24)));
  rcx = rsi;
  r8 = (u32)(M32((rbx + 0x20)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ebb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0x2c)));
  rax = (u32)((r8 - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f4fde;
  rax = (u32)(M16((rbx + 0x34)));
  rdx = (u32)((u32)0x1u);
  r9 = (u32)(M32((rbx + 0x30)));
  rcx = rsi;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ebb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f4fde:;
  r8 = (u32)(M32((rbx + 0x38)));
  rax = (u32)((r8 - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f500a;
  rax = (u32)(M16((rbx + 0x40)));
  rdx = (u32)((u32)0x2u);
  r9 = (u32)(M32((rbx + 0x3c)));
  rcx = rsi;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ebb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f500a:;
  r8 = (u32)(M32((rbx + 0x44)));
  rax = (u32)((r8 - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f5036;
  rax = (u32)(M16((rbx + 0x4c)));
  rdx = (u32)((u32)0x3u);
  r9 = (u32)(M32((rbx + 0x48)));
  rcx = rsi;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ebb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f5036:;
  M64((rbp + rdi * 8 + 0x358)) = (u64)(rsi);
  rbx = (rbp + 0x430);
  M32((u64)ext::DAT_180b6a9e4) = (u32)((u32)0x2u);
  rcx = (rsp + 0x68);
  rax = M64((rbx + 0x8));
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803f50a9;
  rcx = M64((rbx));
  r8 = (rsp + 0x68);
  { u64 a_ = rcx, b_ = r8; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f50a9;
  rdi = (rsp + 0x68);
  rdi = rdi - rcx;
  { u64 a_ = rdi; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rdi = r_; }
  { u64 a_ = rax, b_ = M64((rbx + 0x10)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5089;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f5089:;
  rdx = M64((rbx + 0x8));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f50c8;
  rax = M64((rbx));
  rcx = M64((rax + rdi * 8));
  rax = rsi;
  M64((rdx)) = (u64)(rcx);
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) + (u64)0x8ull);
  goto L_1803f4f82;
L_1803f50a9:;
  { u64 a_ = rax, b_ = M64((rbx + 0x10)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f50bc;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f50bc:;
  rax = M64((rbx + 0x8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f50c8;
  M64((rax)) = (u64)(rsi);
L_1803f50c8:;
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) + (u64)0x8ull);
  rax = rsi;
  goto L_1803f4f82;
L_1803f50d5:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f4eb0)

// FUNCTION: MAIN 0x1803f5430
extern "C" __declspec(safebuffers) void FUN_1803f5430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  M64((rcx + 0x190)) = (u64)(rdx);
  rdi = rcx;
  { u32 a_ = M32((rdx)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f56d0;
  M64((rax + 0x8)) = (u64)(rbx);
  rbx = (rdx + 0x10);
  M64((rax + 0x10)) = (u64)(rbp);
  rbp = (u32)((u32)0x3e8u);
  M64((rax + 0x18)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1803f5474:;
  rax = (u32)(M32((rbx - 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f55bc;
  rax = (u32)(M32((rbx)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f54b9;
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
  if (zf) goto L_1803f569f;
L_1803f54b9:;
  rax = (u32)(M32((rbx + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f54f3;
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
  if (!zf) goto L_1803f569f;
L_1803f54f3:;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x10)));
  rcx = (rsp + 0x90);
  xmm2 = _mm_load_ss(MF((rbx + 0xc)));
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x14)));
  rcx = (rsp + 0x80);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rbx - 0xc)));
  r8 = (rsp + 0x80);
  rcx = (u32)(M32((rbx - 0x10)));
  rdx = (rsp + 0x90);
  M64((rsp + 0x70)) = (u64)(rsi);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx - 0x8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f569f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x30u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803f569f;
  M64((rdi + rcx * 8 + 0x198)) = (u64)(rax);
  goto L_1803f569f;
L_1803f55bc:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f569f;
  rax = (u32)(M32((rbx)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f55f9;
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
  if (zf) goto L_1803f562f;
L_1803f55f9:;
  rax = (u32)(M32((rbx + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f5678;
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
  if (zf) goto L_1803f5678;
L_1803f562f:;
  rax = (u32)(M32((rbx - 0x8)));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  xmm3 = _mm_load_ss(MF((rbx + 0xc)));
  xmm2 = _mm_load_ss(MF((rbx + 0x8)));
  rdx = (u32)(M32((rbx - 0x10)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx - 0x8)));
  rcx = M64((rdi + rcx * 8 + 0x198));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx - 0x8)));
  { u32 a_ = (u32)rax, b_ = (u32)0x30u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803f569f;
  M64((rdi + rax * 8 + 0x198)) = (u64)(rsi);
  goto L_1803f569f;
L_1803f5678:;
  rax = (u32)(M32((rbx - 0x8)));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  xmm3 = _mm_load_ss(MF((rbx + 0xc)));
  xmm2 = _mm_load_ss(MF((rbx + 0x8)));
  rdx = (u32)(M32((rbx - 0x10)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f569f:;
  rbx = rbx + (u64)0x28ull;
  { u32 a_ = M32((rbx - 0x10)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5474;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsi = M64((rsp + 0xd0));
  rbp = M64((rsp + 0xc8));
  rbx = M64((rsp + 0xc0));
L_1803f56d0:;
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f5430)

// FUNCTION: MAIN 0x1803f56f0
extern "C" __declspec(safebuffers) void FUN_1803f56f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)r9);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5722;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f5722:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f574a;
L_1803f5730:;
  rcx = M64((rdi + 0x30));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f5730;
L_1803f574a:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5778;
  rax = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5778;
L_1803f5760:;
  rcx = M64((rdi + 0x30));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f5760;
L_1803f5778:;
  rcx = M64((rdi + 0x30));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x38));
  rax = rbx;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f56f0)

// FUNCTION: MAIN 0x1803f57d0
extern "C" __declspec(safebuffers) void FUN_1803f57d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rsi = r8;
  rbx = (u32)((u16)rdx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = r9;
  rbp = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rax = (u32)((u32)rax ^ (u32)rax);
  rdi = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbp;
  rdx = (u32)((u16)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803f57d0)

// FUNCTION: MAIN 0x1803f5890
extern "C" __declspec(safebuffers) void FUN_1803f5890_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c8));
  rsi = (u64)ext::DAT_1803f59c0;
  rax = M64((u64)ext::DAT_180b205c8);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rdx);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  { u32 a_ = M32((rax + rcx * 4 + 0x70)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f5925;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rax = (u32)(M32((rcx + 0x38)));
  M32((rcx + 0x184)) = (u32)((u32)rax);
  M8((rcx + 0x178)) = (u8)((u8)0x1u);
  M32((rcx + 0x17c)) = (u32)((u32)rbx);
  M64((rcx + 0x158)) = (u64)(rsi);
  M64((rcx + 0x160)) = (u64)(rbx);
  M32((rcx + 0x180)) = (u32)((u32)0xffffffffu);
  M8((rcx + 0x188)) = (u8)((u8)0x1u);
  rax = M64((u64)ext::DAT_1807a8cb0);
  { u32 a_ = M32((rax + 0x17c)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5925;
  M32((rax + 0x17c)) = (u32)((u32)0x1u);
L_1803f5925:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1807a8cb0);
  rax = (u32)(M32((rdx + 0x38)));
  M32((rdx + 0x184)) = (u32)((u32)rax);
  M8((rdx + 0x178)) = (u8)((u8)rbx);
  M32((rdx + 0x17c)) = (u32)((u32)rbx);
  M64((rdx + 0x158)) = (u64)(rbx);
  M64((rdx + 0x160)) = (u64)(rbx);
  M32((rdx + 0x180)) = (u32)((u32)0xffffffffu);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x18));
  rcx = rsi;
  M8((rdx + 0xc)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180456750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803f5890)

// FUNCTION: MAIN 0x1803f5d10
extern "C" __declspec(safebuffers) void FUN_1803f5d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c8));
  r10 = (u32)((u32)0x80000000u);
  r9 = M64((u64)ext::DAT_180b205c8);
  rcx = (u32)((u32)rax);
  r8 = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_1803f5d42:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0x70)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0x70)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5d42;
  M32((rsp + 0x68)) = (u32)((u32)0x303043u);
  rcx = (rsp + 0x68);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rsp + 0x6a)) = (u8)((u8)0x30u);
  rbx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f5e0e;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
L_1803f5d90:;
  M8((rsp + 0x30)) = (u8)((u8)rdi);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5df1;
L_1803f5dd0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f5dd0;
L_1803f5df1:;
  rbx = (u32)((u32)rbx + 1);
  rcx = (rsp + 0x68);
  rax = (u32)((rbx + 0x30));
  M8((rsp + 0x6a)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5d90;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1803f5e0e:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f5d10)

// FUNCTION: MAIN 0x1803f5ed0
extern "C" __declspec(safebuffers) void FUN_1803f5ed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x70ull;
  M64((rax + 0x8)) = (u64)(rbx);
  r14 = rcx;
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax - 0x10)) = (u64)(rdi);
  M64((rax - 0x18)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = (r14 + 0x68);
  r15 = (u32)((u32)0x3u);
  rbx = rdi;
  { u8 a_ = M8((r14 + 0x8c)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f5f52;
  rsi = (u32)((u32)rbp);
L_1803f5f13:;
  { u64 a_ = M64((rbx)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5f45;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  r9 = rax;
  M64((rsp + 0x28)) = (u64)(rbp);
  rcx = (u32)((u32)rsi);
  M64((rsp + 0x20)) = (u64)(rbp);
  r8 = (u32)((rdx + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(rax);
L_1803f5f45:;
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x8ull;
  { u32 a_ = (u32)rsi, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803f5f13;
  goto L_1803f5f98;
L_1803f5f52:;
  rsi = r15;
L_1803f5f55:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f5f8e;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5f7d;
  rax = M64((rbx));
  { u16 a_ = M16((rax + 0x268)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5f7d;
  { u16 a_ = M16((rax + 0x26a)), b_ = (u16)0x39u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f5f8b;
L_1803f5f7d:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f5f8e;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f5f8b:;
  M64((rbx)) = (u64)(rbp);
L_1803f5f8e:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1803f5f55;
L_1803f5f98:;
  rax = M64((u64)ext::DAT_18079ba00);
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f5fe8;
  rbx = rdi;
  rsi = r15;
L_1803f5fb0:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f5fd9;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f5fd9;
  r9 = (r9 & ~0xffull) | (u8)((u8)0xffu);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  r8 = (u32)((u8)r9);
  rdx = (u32)((u8)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f64b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f5fd9:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1803f5fb0;
  goto L_1803f6083;
L_1803f5fe8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rbx = rdi;
  rsi = r15;
  rcx = (u32)(M8((rax + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)(M8((rax + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rax + 0xd2c))));
  rax = (u32)(M8((rax + 0xd79)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  rbp = (u64)_mm_cvttss_si64(xmm3);
L_1803f6050:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f6079;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f6079;
  r9 = (r9 & ~0xffull) | (u8)((u8)0xffu);
  M8((rsp + 0x20)) = (u8)((u8)rbp);
  r8 = (u32)((u8)r9);
  rdx = (u32)((u8)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f64b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f6079:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1803f6050;
L_1803f6083:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rsi = (u32)((u32)0xb4u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  rbp = M64((rsp + 0x88));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_1803f60e2:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f615b;
  rcx = M64((rdi));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f615b;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = (r14 + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_load_ss(MF((rax + 0x1d0)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rbx = (u64)_mm_cvttss_si64(xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x3b)) = (u8)((u8)rbx);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_1804047f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f615b;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9040);
  M16((rax + 0x86)) = (u16)((u16)rsi);
L_1803f615b:;
  rdi = rdi + (u64)0x8ull;
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_1803f60e2;
  rcx = (u32)(M8((r14 + 0x8c)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r15 = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsi = M64((rsp + 0x90));
  rbx = M64((rsp + 0x80));
  M8((r14 + 0x60)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f61a5;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f61c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f61a5:;
  M8((r14 + 0x8c)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x70ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f5ed0)

// FUNCTION: MAIN 0x1803f61c0
extern "C" __declspec(safebuffers) void FUN_1803f61c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x80ull;
  rsi = rcx;
  rcx = M64((rcx + 0x68));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f6369;
  M64((rax + 0x8)) = (u64)(rbx);
  rdx = (rax - 0x58);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  rcx = (rsi + 0x8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806af688));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806af684)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806af684)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r8 = (u32)((u8)rax);
  r8 = (u32)(!(cf | zf) ? (u32)rdx : (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rdi, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  rcx = (u32)((u32)rdi);
  rax = (rax & ~0xffffull) | (u16)((sf != of) ? (u16)rdi : (u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm9 = _mm_div_ss(xmm9, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, xmm6);
  xmm8 = _mm_add_ss(xmm8, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rdi = M64((rsp + 0xa0));
  rbx = M64((rsp + 0x90));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f62e8;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
L_1803f62e8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f62f6;
  xmm8 = _mm_mul_ss(xmm8, xmm6);
L_1803f62f6:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsi + 0x48))));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x8);
  _mm_store_ss(MF((rax + 0x54)), xmm7);
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rsi + 0x4c))));
  _mm_store_ss(MF((rax + 0x30)), xmm9);
  _mm_store_ss(MF((rax + 0x2c)), xmm9);
  _mm_store_ss(MF((rax + 0x58)), xmm8);
  xmm3 = _mm_load_ss(MF((rsp + 0x24)));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_18067f8b8)));
  xmm2 = _mm_load_ss(MF((rsp + 0x20)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rbp = M64((rsp + 0x98));
L_1803f6369:;
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f61c0)

// FUNCTION: MAIN 0x1803f6660
extern "C" __declspec(safebuffers) void FUN_1803f6660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  { u8 a_ = M8((rcx + 0x5c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1803f67ae;
  { u8 a_ = M8((rcx + 0x5d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f67ae;
  { u8 a_ = M8((rcx + 0x5e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rax = (u32)(M16((rcx + 0x5a)));
  if (zf) goto L_1803f66b8;
  rcx = (u32)(M16((rcx + 0x58)));
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803f66a9;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (F6LTick30() ? 1 : 0));   // F6: the HUD slide counts 30 Hz frames
  M16((rbx + 0x5a)) = (u16)((u16)rax);
L_1803f66a9:;
  rax = (u32)(M16((rbx + 0x5a)));
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f66d0;
  M8((rbx + 0x5d)) = (u8)((u8)0x0u);
  goto L_1803f66d0;
L_1803f66b8:;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f66c4;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (F6LTick30() ? 1 : 0));   // F6: the HUD slide counts 30 Hz frames
  M16((rcx + 0x5a)) = (u16)((u16)rax);
L_1803f66c4:;
  rax = (u32)(M16((rcx + 0x5a)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f66d0;
  M8((rcx + 0x5d)) = (u8)((u8)rax);
L_1803f66d0:;
  rcx = (u32)(M16((rbx + 0x58)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f66e3;
  xmm7 = xmm8;
  goto L_1803f66f9;
L_1803f66e3:;
  rax = (u32)(s32)(s16)rax;
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)(u16)rcx);
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() == 0.5f && !F6LTick30() && M8((rbx + 0x5d)) != 0) {   // F6 (O5c): smooth 60 Hz HUD slide on between-ticks (+0x5a stays on 30 Hz instants)
    float cur_f_ = _mm_cvtss_f32(xmm7) + (M8((rbx + 0x5e)) != 0 ? 0.5f : -0.5f);
    float max_f_ = _mm_cvtss_f32(xmm0);
    if (cur_f_ < 0.0f) cur_f_ = 0.0f;
    if (cur_f_ > max_f_) cur_f_ = max_f_;
    xmm7 = _mm_set_ss(cur_f_);
  }
  xmm7 = _mm_div_ss(xmm7, xmm0);
L_1803f66f9:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x60);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm8;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x44)));
  rcx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rbx + 0x40)));
  xmm3 = xmm8;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rbx + 0x3c))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbx + 0x38))));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  r9 = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  _mm_store_ss(MF((rbx + 0x48)), xmm0);
  _mm_store_ss(MF((rbx + 0x4c)), xmm1);
L_1803f67ae:;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f6660)

// FUNCTION: MAIN 0x1803f6900
extern "C" __declspec(safebuffers) void FUN_1803f6900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = M32((rcx + 0x118)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r10 = (u32)((u32)rdx);
  r9 = rcx;
  if (!zf) goto L_1803f69d1;
  { u32 a_ = M32((rcx + 0x1a0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f69d1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f6943;
  { u32 a_ = (u32)rdx, b_ = (u32)0x220u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803f694a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803f6943;
  rax = (u32)((rdx - 0x231));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f694a;
L_1803f6943:;
  M8((rcx + 0x19e)) = (u8)((u8)0x1u);
L_1803f694a:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x32u);
  r11 = (u32)((u32)0x258u);
  { u32 a_ = (u32)r10, b_ = (u32)0x212u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f6975;
  M64((r9 + 0x17c)) = (u64)(rdx);
  M32((r9 + 0x16c)) = (u32)((u32)rdx);
  M64((r9 + 0x174)) = (u64)(rdx);
L_1803f6975:;
  M32((r9 + 0x16c)) = (u32)(M32((r9 + 0x16c)) + 1);
  rax = (u64)ext::DAT_1806af808;
  M8((r9 + 0x19d)) = (u8)((u8)0x1u);
L_1803f6990:;
  { u32 a_ = M32((rax - 0x8)), b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f699b;
  { u8 a_ = M8((rax)), b_ = (u8)r8; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f69a8;
L_1803f699b:;
  rdx = (u32)((u32)rdx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rdx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!cf) goto L_1803f69c1;
  goto L_1803f6990;
L_1803f69a8:;
  rcx = (rdx + rdx * 2);
  { u32 a_ = (u32)rdx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u64)ext::DAT_1806af800;
  r11 = (u32)((s32)(s16)M16((rax + rcx * 4 + 0x4)));
  rcx = (u32)((s32)(s16)M16((rax + rcx * 4 + 0x6)));
L_1803f69c1:;
  if (zf) goto L_1803f69d1;
  M32((r9 + 0x17c)) = (u32)(M32((r9 + 0x17c)) + (u32)r11);
  M32((r9 + 0x180)) = (u32)(M32((r9 + 0x180)) + (u32)rcx);
L_1803f69d1:;
  LIFT_RET
}
LIFT_STUB(FUN_1803f6900)

// FUNCTION: MAIN 0x1803f69f0
extern "C" __declspec(safebuffers) void FUN_1803f69f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M32((rcx + 0x164)));
  r10 = (u32)((u32)0x1u);
  r8 = (u32)(M32((rcx + 0x184)));
  rdi = rcx;
  rdx = (u32)(M32((rcx + 0x17c)));
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)(zf ? (u32)r10 : (u32)rdx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180687738)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803f6a4f;
  M32((rcx + 0x68)) = (u32)((u32)rbx);
  goto L_1803f6a85;
L_1803f6a4f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a44)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803f6a5e;
  M32((rcx + 0x68)) = (u32)((u32)r10);
  goto L_1803f6a85;
L_1803f6a5e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c54)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803f6a70;
  M32((rcx + 0x68)) = (u32)((u32)0x2u);
  goto L_1803f6a85;
L_1803f6a70:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803f6a7e;
  M32((rcx + 0x68)) = (u32)((u32)0x3u);
  goto L_1803f6a85;
L_1803f6a7e:;
  M32((rcx + 0x68)) = (u32)((u32)0x4u);
L_1803f6a85:;
  { u32 a_ = M32((rcx + 0x16c)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f6a94;
  M32((rcx + 0x16c)) = (u32)((u32)r10);
L_1803f6a94:;
  rax = (u32)(M32((rdi + 0x16c)));
  rcx = M64((u64)ext::DAT_180b205c0);
  M32((rcx + 0x1190)) = (u32)(M32((rcx + 0x1190)) + (u32)rax);
  rax = (u32)(M32((rdi + 0x190)));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x180))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f6aff;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803f6ad5;
  M32((rdi + 0x6c)) = (u32)((u32)rbx);
  goto L_1803f6b06;
L_1803f6ad5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803f6ae4;
  M32((rdi + 0x6c)) = (u32)((u32)r10);
  goto L_1803f6b06;
L_1803f6ae4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e14)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803f6af6;
  M32((rdi + 0x6c)) = (u32)((u32)0x2u);
  goto L_1803f6b06;
L_1803f6af6:;
  M32((rdi + 0x6c)) = (u32)((u32)0x3u);
  goto L_1803f6b06;
L_1803f6aff:;
  M32((rdi + 0x6c)) = (u32)((u32)0x4u);
L_1803f6b06:;
  rax = (u32)(M8((rdi + 0xdc)));
  M32((rdi + 0x168)) = (u32)((u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1803f6b71;
  rdx = (rdi + 0x7a);
  r8 = (u32)((s32)(s8)(u8)rax);
  r9 = ((u64)&__ImageBase);
L_1803f6b26:;
  rcx = (u32)((s32)(s16)M16((rdx - 0x2)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f6b5d;
  { u32 a_ = (u32)rcx, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f6b68;
  rax = (u32)(M32((rdx - 0x6)));
  rax = (u32)((u32)rax + (u32)0xfffffff8u);
  { u32 a_ = (u32)rax, b_ = (u32)0x93u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f6b68;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r9 + rax + 0x3f6c5c + ((u64)ext::DAT_1803f6c5c - (u64)&__ImageBase - 0x3f6c5c))));
  rcx = (u32)(M32((r9 + rax * 4 + 0x3f6c50 + ((u64)ext::DAT_1803f6c50 - (u64)&__ImageBase - 0x3f6c50))));
  rcx = rcx + r9;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3f6b58: goto L_1803f6b58; case 0x3f6b5d: goto L_1803f6b5d; case 0x3f6b68: goto L_1803f6b68; default: LIFT_TRAP(); return; }
L_1803f6b58:;
  rax = (u32)((s32)(s16)M16((rdx)));
  goto L_1803f6b62;
L_1803f6b5d:;
  rax = (u32)((s32)(s16)M16((rdx)));
  rax = (u32)((u32)rax + (u32)rax);
L_1803f6b62:;
  M32((rdi + 0x168)) = (u32)(M32((rdi + 0x168)) + (u32)rax);
L_1803f6b68:;
  rdx = rdx + (u64)0x8ull;
  { u64 a_ = r8, b_ = r10; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_1803f6b26;
L_1803f6b71:;
  rax = (u32)(M32((rdi + 0x6c)));
  rax = (u32)((u32)rax - M32((rdi + 0x168)));
  rax = (u32)((u32)rax + M32((rdi + 0x68)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803f6b8b;
  M32((rdi + 0x70)) = (u32)((u32)0x4u);
  goto L_1803f6bd0;
L_1803f6b8b:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803f6ba1;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  M32((rdi + 0x70)) = (u32)((u32)0x3u);
  goto L_1803f6bd0;
L_1803f6ba1:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803f6bb7;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M32((rdi + 0x70)) = (u32)((u32)0x2u);
  goto L_1803f6bd0;
L_1803f6bb7:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803f6bca;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  M32((rdi + 0x70)) = (u32)((u32)r10);
  goto L_1803f6bd0;
L_1803f6bca:;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M32((rdi + 0x70)) = (u32)((u32)rbx);
L_1803f6bd0:;
  { u32 a_ = M32((rdi + 0x70)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f6c10;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x28)) = (u64)(rbx);
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((r9 + 0x2));
  r8 = (u32)((r9 + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f6c10:;
  rbx = (u32)(M32((rdi + 0x188)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rdi + 0x18c)) = (u32)((u32)rbx);
  rbx = M64((rsp + 0x60));
  M32((rdi + 0x170)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f69f0)

// FUNCTION: MAIN 0x1803f6d80
extern "C" __declspec(safebuffers) void FUN_1803f6d80_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x7bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f6dbc;
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180b4df9c));
  { u32 a_ = (u32)rax, b_ = (u32)0x1193u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f6db5;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f6dbc;
L_1803f6db5:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1803f6dbc:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803f6d80)

// FUNCTION: MAIN 0x1803f7110
extern "C" __declspec(safebuffers) void FUN_1803f7110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x1188)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1e8480u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803f712b;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_1803f712b:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x27ac40u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803f7139;
  rax = (u32)((u32)0x2u);
  LIFT_RET
L_1803f7139:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x325aa0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803f7147;
  rax = (u32)((u32)0x3u);
  LIFT_RET
L_1803f7147:;
  rax = (u32)((u32)rax ^ (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3d0900u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (rax & ~0xffull) | (u8)((u8)((sf == of)));
  rax = (u32)((u32)rax + (u32)0x4u);
  LIFT_RET
}
LIFT_STUB(FUN_1803f7110)

// FUNCTION: MAIN 0x1803f71c0
extern "C" __declspec(safebuffers) void FUN_1803f71c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f71e1;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f71e1;
L_1803f71da:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1803f71e1:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x5bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f71da;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xc9u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f71da;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xc8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f71da;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f71da;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f71da;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x79u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f71da;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcfu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f71da;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f71da;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcau);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f71da;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x7bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f71da;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f71da;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803f71c0)

// FUNCTION: MAIN 0x1803f7300
extern "C" __declspec(safebuffers) void FUN_1803f7300_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7314;
L_1803f730d:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1803f7314:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x79u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f733d;
  rax = M64((u64)ext::DAT_180b205c8);
  { u32 a_ = M32((rax + 0x40)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803f730d;
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f730d;
L_1803f733d:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcfu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f7373;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x1190)), b_ = (u32)0x225u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f730d;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f730d;
L_1803f7373:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f73b1;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x1188)), b_ = (u32)0x3d08ffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f730d;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f730d;
L_1803f73b1:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcau);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f73ef;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x118c)), b_ = (u32)0x12bu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f730d;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f730d;
L_1803f73ef:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x7bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f7428;
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180b4df9c));
  { u32 a_ = (u32)rax, b_ = (u32)0x1193u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f730d;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f730d;
L_1803f7428:;
  rdx = (u32)((u32)0x63u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f730d;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803f7300)

// FUNCTION: MAIN 0x1803f7480
extern "C" __declspec(safebuffers) void FUN_1803f7480_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rax = (u32)((u32)0xc00u);
  rbx = rcx;
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f75ff;
  { u8 a_ = M8((rcx + 0x19c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7568;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f7568;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f756e;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f756e;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f756e;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f756e;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f756e;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f756e;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f756e;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f756e;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f756e;
  rax = (u32)((u32)0x111u);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7544;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f754a;
L_1803f7544:;
  M32((rbx + 0x184)) = (u32)(M32((rbx + 0x184)) + F6LN30());   // F6: battle fight timer counts 30 Hz frames
L_1803f754a:;
  rax = (u32)(M32((rbx + 0x184)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1803f7558;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1803f7562;
L_1803f7558:;
  rcx = (u32)((u32)0x3b9ac9ffu);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rcx : (u32)rax);
L_1803f7562:;
  M32((rbx + 0x184)) = (u32)((u32)rax);
L_1803f7568:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_1803f756e:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f75ff;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f75ff;
  { u32 a_ = M32((rbx + 0x118)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f75b4;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f759e;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f75b4;
L_1803f759e:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f9bd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f75b4:;
  rcx = (u32)((s32)(s8)M8((rbx + 0x61)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f75f2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f75e5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f75d8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f75ff;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f9bd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f75d8:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f9750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f75e5:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f9d10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f75f2:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f9280, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803f75ff:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f7480)

// FUNCTION: MAIN 0x1803f7610
extern "C" __declspec(safebuffers) void FUN_1803f7610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x62)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f81df;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f77ed;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f76b6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  rdx = (u32)((rcx + 0x2b));
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rdx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f858c;
  { u8 a_ = M8((rsi + 0x19b)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  if (!zf) goto L_1803f7684;
  rdx = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  goto L_1803f7694;
L_1803f7684:;
  rdx = (u32)((u32)0x22u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1u);
L_1803f7694:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1fu);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M16((rsi + 0x62)) = (u16)((u16)0x2u);
  M8((rsi + 0x64)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f76b6:;
  rcx = M64((u64)ext::DAT_180b6ad28);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1803f77a9;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f77a9;
  rax = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1803f7735;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7735;
  { u32 a_ = (u32)rcx, b_ = (u32)0x100400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_1803f76f6;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f858c;
L_1803f76f6:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7735:;
  { u8 a_ = M8((rsi + 0x19b)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f858c;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x88u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsi + 0x19a)) = (u16)((u16)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2du);
L_1803f7779:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2cu);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b32f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x8);
  rdx = (u32)((r8 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x8);
  rdx = (u32)((r8 + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f857f;
L_1803f77a9:;
  { u8 a_ = M8((rsi + 0x19b)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x88u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x19b)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2eu);
  goto L_1803f7779;
L_1803f77ed:;
  if (!F6LTick30()) goto L_1803f858c;   // F6: game result reveal timeline steps on 30 Hz frames
  M16((rsi + 0x198)) = (u16)(M16((rsi + 0x198)) + 1);
  rax = (u32)((u32)0x2710u);
  { u16 a_ = M16((rsi + 0x198)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f7809;
  M16((rsi + 0x198)) = (u16)((u16)rax);
L_1803f7809:;
  rcx = (u32)((s32)(s16)M16((rsi + 0x198)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xa5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f7a64;
  if (zf) goto L_1803f7a1c;
  rcx = (u32)((u32)rcx - (u32)0x1eu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x69u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f858c;
  rax = (s64)(s32)(u32)rcx;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M8((rdx + rax + 0x3f85b8 + ((u64)ext::DAT_1803f85b8 - (u64)&__ImageBase - 0x3f85b8))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x3f859c + ((u64)ext::DAT_1803f859c - (u64)&__ImageBase - 0x3f859c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3f784c: goto L_1803f784c; case 0x3f789c: goto L_1803f789c; case 0x3f78ec: goto L_1803f78ec; case 0x3f793c: goto L_1803f793c; case 0x3f798c: goto L_1803f798c; case 0x3f79d4: goto L_1803f79d4; case 0x3f858c: goto L_1803f858c; default: LIFT_TRAP(); return; }
L_1803f784c:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xc3u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x26u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x26u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f789c:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xc3u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x34u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x34u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f78ec:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xc3u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x35u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x35u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f793c:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xc3u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x36u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x36u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f798c:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x82u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x37u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f79d4:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x82u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x37u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7a1c:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x82u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x37u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7a64:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x203u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f802b;
  if (zf) goto L_1803f7fa3;
  rcx = (u32)((u32)rcx - (u32)0xffu);
  { u32 a_ = (u32)rcx, b_ = (u32)0xe1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f858c;
  rax = (s64)(s32)(u32)rcx;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M8((rdx + rax + 0x3f8658 + ((u64)ext::DAT_1803f8658 - (u64)&__ImageBase - 0x3f8658))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x3f8624 + ((u64)ext::DAT_1803f8624 - (u64)&__ImageBase - 0x3f8624))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3f7aa6: goto L_1803f7aa6; case 0x3f7aee: goto L_1803f7aee; case 0x3f7b36: goto L_1803f7b36; case 0x3f7bd6: goto L_1803f7bd6; case 0x3f7c7d: goto L_1803f7c7d; case 0x3f7cc5: goto L_1803f7cc5; case 0x3f7d2f: goto L_1803f7d2f; case 0x3f7db7: goto L_1803f7db7; case 0x3f7dff: goto L_1803f7dff; case 0x3f7e69: goto L_1803f7e69; case 0x3f7ef1: goto L_1803f7ef1; case 0x3f7f39: goto L_1803f7f39; case 0x3f858c: goto L_1803f858c; default: LIFT_TRAP(); return; }
L_1803f7aa6:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x88u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2du);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b32f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7aee:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x82u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x37u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7b36:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7b57;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f7b7d;
L_1803f7b57:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xc6u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f7b7d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = rsi;
  r8 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803fa260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
L_1803f7b9b:;
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7bc1;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f858c;
L_1803f7bc1:;
  M16((rsi + 0x198)) = (u16)(M16((rsi + 0x198)) + (u16)0x14u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7bd6:;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x39u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7c5a;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0xc2u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x1a));
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7c5a:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0xc7u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7c7d:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x82u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x37u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7cc5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f70c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7ce6;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f7d0c;
L_1803f7ce6:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xc6u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f7d0c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f70c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  r8 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803fa260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  goto L_1803f7b9b;
L_1803f7d2f:;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x3au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7c5a;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0xc2u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x1b));
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7db7:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x82u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x37u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7dff:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f7110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7e20;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f7e46;
L_1803f7e20:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xc6u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f7e46:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f7110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = rsi;
  r8 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803fa260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  goto L_1803f7b9b;
L_1803f7e69:;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x3bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7c5a;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0xc2u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x1c));
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7ef1:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x82u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x37u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f7f39:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7f5a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f7f80;
L_1803f7f5a:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xc6u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f7f80:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rsi;
  r8 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803fa260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  goto L_1803f7b9b;
L_1803f7fa3:;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7c5a;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0xc2u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x1d));
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f802b:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x212u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f8197;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f812d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f8082;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  rdx = (u32)((rcx - 0x1c));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x8);
  rdx = (u32)((r8 + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsi + 0x198)) = (u16)((u16)rdi);
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  goto L_1803f857f;
L_1803f8082:;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f858c;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x3du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f80d4;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax + 0x3c));
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f80d4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f7c5a;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0xc2u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x1e));
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f812d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f814e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f8174;
L_1803f814e:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xc6u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8174:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  rcx = rsi;
  r8 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803fa260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  goto L_1803f7b9b;
L_1803f8197:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x82u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x37u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f81df:;
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x33u);
  M64((rsp + 0x88)) = (u64)(r12);
  M64((rsp + 0x90)) = (u64)(r13);
  M64((rsp + 0x98)) = (u64)(r14);
  r14 = (rsi + 0x8);
  rcx = r14;
  if (zf) goto L_1803f8246;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x34));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x35));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1803f8281;
L_1803f8246:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x26u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x34u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x35u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_1803f8281:;
  rdx = (u32)((u32)0x36u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c8);
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rcx + 0x7c)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x88888889u);
  r12 = (u32)((u32)rdx);
  { u32 a_ = (u32)r12; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); r12 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r12; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x88888889u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  r15 = (u32)((u32)r8);
  r13 = (u32)((u32)rdx);
  { u32 a_ = (u32)r13; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); r13 = (u32)(r_); }
  rax = (u32)((u32)r13 * (u32)0x3cu);
  r15 = (u32)((u32)r15 - (u32)rax);
  rax = (u32)((u32)r8 * (u32)0x3cu);
  r12 = (u32)((u32)r12 - (u32)rax);
  { u32 a_ = (u32)r13, b_ = (u32)0x3e7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803f82eb;
  r15 = (u32)((u32)0x3bu);
  r13 = (u32)((u32)0x3e7u);
  r12 = (u32)((u32)r15);
L_1803f82eb:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rcx + 0x6c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f82fc;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f8319;
L_1803f82fc:;
  rbx = (u32)((u32)rdi);
L_1803f8300:;
  rdx = (u32)((rbx + 0x6));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  M32((rax + 0x54)) = (u32)((u32)0x41a00000u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803f8300;
L_1803f8319:;
  r8 = (u32)((u32)0x2000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2001u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x23u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2002u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x24u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2003u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x25u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x26u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2004u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x27u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2005u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2006u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x29u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2007u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2au);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2008u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2bu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x20u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r13);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r15);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b20834));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xeu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = r14;
  r8 = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1fu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x10u);
  rcx = r14;
  r8 = (u32)(M32((rax + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = r14;
  r8 = (u32)(M32((rax + 0x1190)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  r8 = (u32)(M32((rax + 0x1188)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x13u);
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = r14;
  r13 = M64((rsp + 0x90));
  r12 = M64((rsp + 0x88));
  r8 = (u32)(M32((rax + 0x118c)));
  if (zf) goto L_1803f84a3;
  rax = (u32)((u32)0xf423fu);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r8 = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)r8);
L_1803f84a3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((u64)ext::DAT_180b4df9c));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x3u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x38u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rdi);
L_1803f84f0:;
  rdx = (u32)((r15 + 0x6));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r15 + 0x15));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r15 + 0x15));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r15 + 0x39));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 + 1);
  { u32 a_ = (u32)r15, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803f84f0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x98));
  M16((rsi + 0x198)) = (u16)((u16)rdi);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f857f;
  rax = (u32)((u32)0x4cu);
  M16((rsi + 0x198)) = (u16)((u16)rax);
L_1803f857f:;
  rax = (u32)(M8((rsi + 0x62)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M16((rsi + 0x63)) = (u16)((u16)rdi);
  M8((rsi + 0x62)) = (u8)((u8)rax);
L_1803f858c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f7610)

// FUNCTION: MAIN 0x1803f8740
extern "C" __declspec(safebuffers) void FUN_1803f8740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x62)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f89eb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f896c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f8906;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f87af;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f9232;
  M16((rdi + 0x194)) = (u16)(M16((rdi + 0x194)) + (u16)F6LN30());   // F6: result screen wait in 30 Hz frames
  { u16 a_ = M16((rdi + 0x194)), b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803f9232;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rdi + 0x62)) = (u16)((u16)0x3u);
  M16((rdi + 0x194)) = (u16)((u16)rsi);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M8((rdi + 0x64)) = (u8)((u8)rsi);
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f87af:;
  rax = M64((u64)ext::DAT_180b6ad28);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x100400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1803f87c8;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f9232;
L_1803f87c8:;
  M8((rdi + 0x160)) = (u8)(M8((rdi + 0x160)) + 1);
  rax = (u32)(M8((rdi + 0x160)));
  { u8 a_ = (u8)rax, b_ = M8((rdi + 0x116)); u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f88c7;
  rax = (s64)(s8)(u8)rax;
  rcx = (rdi + 0x120);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)(M16((rdi + rax * 4 + 0xde)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rdi + 0x160));
  rcx = (u32)(M16((rdi + rax * 4 + 0xe0)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1803f8823;
  rdx = (u32)((s32)(s16)(u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx + (u32)0x2u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8823:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)(M32((rdi + 0x15c)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rdi + 0x160));
  rcx = (s64)(s16)M16((rdi + rax * 4 + 0xe0));
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803f88b7;
  rax = rcx;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x3f9240 + ((u64)ext::DAT_1803f9240 - (u64)&__ImageBase - 0x3f9240))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3f887a: goto L_1803f887a; case 0x3f888b: goto L_1803f888b; case 0x3f889d: goto L_1803f889d; default: LIFT_TRAP(); return; }
L_1803f887a:;
  M32((rdi + 0x15c)) = (u32)((u32)0x50u);
  rdx = (u32)((u32)0x50u);
  goto L_1803f88a8;
L_1803f888b:;
  r14 = (u32)((u32)0x6u);
  M32((rdi + 0x15c)) = (u32)((u32)r14);
  rdx = (u32)((u32)r14);
  goto L_1803f88a8;
L_1803f889d:;
  rdx = (u32)((u32)0xbu);
  M32((rdi + 0x15c)) = (u32)((u32)rdx);
L_1803f88a8:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f88b7:;
  M16((rdi + 0x194)) = (u16)((u16)rsi);
  M16((rdi + 0x63)) = (u16)((u16)rsi);
  goto L_1803f9229;
L_1803f88c7:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rdi + 0x194)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f8906:;
  rdx = (u32)((u32)0x7u);
  rcx = (rdi + 0x120);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rdx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f9232;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x120);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0x15c)) = (u32)((u32)0x50u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rdi + 0x194)) = (u16)((u16)rsi);
  M16((rdi + 0x63)) = (u16)((u16)rsi);
  goto L_1803f9229;
L_1803f896c:;
  { u16 a_ = M16((rdi + 0x198)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rdi + 0x198)) = (u16)(r_); }   // F6: result screen countdown in 30 Hz frames
  if (!sf) goto L_1803f9232;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x88u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = (rdi + 0x120);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = (rdi + 0x120);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rdi + 0x160));
  rcx = (rdi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((s32)(s16)M16((rdi + rax * 4 + 0xe0)));
  rdx = (u32)((u32)rdx + (u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x63)) = (u16)((u16)rsi);
  goto L_1803f9229;
L_1803f89eb:;
  M64((rsp + 0xa0)) = (u64)(r12);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x58)) = (u64)(r13);
  rbx = (u32)((u32)rsi);
  M64((rsp + 0x50)) = (u64)(r15);
L_1803f8a01:;
  rdx = (u32)((rbx + 0x2));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803f8a01;
  rbx = (u32)((u32)0x1u);
  rcx = (rdi + 0x120);
  rdx = (u32)((u32)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c8);
  r14 = (u32)((rbx + 0x1));
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f8a7b;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f8a7b;
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8a8b;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x2009u);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)rsi);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8a8b;
L_1803f8a7b:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8a8b:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x5bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x3u);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8aec;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((rsi + 0x58));
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8afb;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x200au);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)rbx);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8afb;
L_1803f8aec:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8afb:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xc9u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)0x4u);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8b60;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0xc9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8b70;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x200bu);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)r14);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8b70;
L_1803f8b60:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8b70:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xc8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)0x5u);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8bd4;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0xc8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8be4;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x200cu);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)rsi);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8be4;
L_1803f8bd4:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8be4:;
  rdx = (u32)((u32)0x63u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)0x6u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f8c44;
  rdx = (u32)((r14 + 0x5d));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8c54;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x200du);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)r12);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8c54;
L_1803f8c44:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8c54:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0xdu);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8cc7;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f8cd9;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0xcdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8cd9;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x2016u);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)rsi);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8cd9;
L_1803f8cc7:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8cd9:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x79u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x7u);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8d64;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((rsi + 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8d73;
  rax = M64((u64)ext::DAT_180b205c8);
  { u32 a_ = M32((rax + 0x40)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803f8d1b;
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f8d73;
L_1803f8d1b:;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x79u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8d73;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x200eu);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)r13);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8d73;
L_1803f8d64:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8d73:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcfu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rsp + 0x58));
  r12 = (u32)((u32)0x8u);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8e1b;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcfu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8e2b;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x1190)), b_ = (u32)0x225u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f8dd2;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f8e2b;
L_1803f8dd2:;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0xcfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8e2b;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x200fu);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)r14);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8e2b;
L_1803f8e1b:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8e2b:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)0x9u);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8ecd;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8edd;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x1188)), b_ = (u32)0x3d08ffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f8e85;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f8edd;
L_1803f8e85:;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0xcbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8edd;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x2010u);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)rsi);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8edd;
L_1803f8ecd:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8edd:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcau);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0xau);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8f7f;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcau);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f8f8e;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x118c)), b_ = (u32)0x12bu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f8f36;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f8f8e;
L_1803f8f36:;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0xcau);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f8f8e;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x2011u);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)r12);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f8f8e;
L_1803f8f7f:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f8f8e:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x7bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)0xcu);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f90c1;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((r12 + 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803f9110;
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180b4df9c));
  { u32 a_ = (u32)rax, b_ = (u32)0x1193u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803f8fe7;
  rax = M64((u64)ext::DAT_180b205c8);
  { u8 a_ = M8((rax + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f9110;
L_1803f8fe7:;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x7bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x7au);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x7cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f9056;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x2012u);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)r14);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
L_1803f9056:;
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f9088;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x2013u);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)rsi);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
L_1803f9088:;
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f9110;
  rax = (s64)(s8)(u8)rax;
  rdx = (u32)((u32)0xbu);
  rcx = (u32)((u32)0x2014u);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)rdx);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
  goto L_1803f9110;
L_1803f90c1:;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f9110:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f9110;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f9182;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f9182;
L_1803f9140:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f9140;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f91e3;
  r8 = (u32)((u8)rbx);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f91e3;
L_1803f9182:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f9182;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f91e3;
  rax = (u32)(M8((rdi + 0x116)));
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803f91e3;
  rax = (s64)(s8)(u8)rax;
  rcx = (u32)((u32)0x2015u);
  M16((rdi + rax * 4 + 0xe0)) = (u16)((u16)r12);
  rax = (s64)(s8)M8((rdi + 0x116));
  M16((rdi + rax * 4 + 0xde)) = (u16)((u16)rcx);
  M8((rdi + 0x116)) = (u8)(M8((rdi + 0x116)) + 1);
L_1803f91e3:;
  { u8 a_ = M8((rdi + 0x116)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  r12 = M64((rsp + 0xa0));
  M8((rdi + 0x160)) = (u8)((u8)0x0u);
  if ((zf | (sf != of))) goto L_1803f9212;
  r8 = (u32)(M16((rdi + 0xde)));
  rcx = (rdi + 0x120);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f9212:;
  r15 = M64((rsp + 0x50));
  rax = (u32)((u32)0x1eu);
  M16((rdi + 0x198)) = (u16)((u16)rax);
  M16((rdi + 0x63)) = (u16)((u16)0x0u);
L_1803f9229:;
  rax = (u32)(M8((rdi + 0x62)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0x62)) = (u8)((u8)rax);
L_1803f9232:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f8740)

// FUNCTION: MAIN 0x1803f9280
extern "C" __declspec(safebuffers) void FUN_1803f9280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x62)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f9553;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f94a5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803f93ea;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f973a;
  rdx = (u32)(M32((rbx + 0x158)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f973a;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f973a;
  r8 = M64((rbx + 0x150));
  rdx = (u32)((rax + 0x3));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x150));
  rdx = (u32)((u32)0x22u);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x22u);
  rcx = (rbx + 0x8);
  r8 = (u32)((rdx - 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f973a;
  rdx = (u32)((u32)0x22u);
  rcx = (rbx + 0x8);
  r8 = (u32)((rdx - 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (rbx + 0x8);
  r8 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rdi = (rbx + 0x120);
  rcx = rdi;
  r8 = (u32)((rdx + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x22u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x61)) = (u32)((u32)0x2u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f93ea:;
  rdx = (u32)(M32((rbx + 0x158)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f973a;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f973a;
  r8 = M64((rbx + 0x150));
  rdx = (u32)((rax + 0x3));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x150));
  rdx = (u32)((u32)0x22u);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f973a;
  rdx = (u32)((u32)0x22u);
  rcx = (rbx + 0x8);
  r8 = (u32)((rdx - 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (rbx + 0x8);
  r8 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x61)) = (u32)((u32)0x2u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f94a5:;
  rdx = (u32)(M32((rbx + 0x158)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f973a;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f973a;
  r8 = M64((rbx + 0x150));
  rdx = (u32)((rax + 0x3));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x150));
  rdx = (u32)((u32)0x20u);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f973a;
  rdx = (u32)((u32)0x1u);
  rcx = (rbx + 0x8);
  r8 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (rbx + 0x8);
  r8 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803f972d;
L_1803f9553:;
  rax = (u32)(M16((rbx + 0x164)));
  r8 = (u32)(M32((rbx + 0x118)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0x3cu);
  M8((rbx + 0x19c)) = (u8)((u8)0x0u);
  M16((rbx + 0x194)) = (u16)((u16)rax);
  { u32 a_ = (u32)r8, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f95d0;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rbx + 0x19a)) = (u16)((u16)0x0u);
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  r8 = (rbx + 0x150);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = (u64)ext::DAT_1809a8c40;
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u64)ext::DAT_1806afb00;
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x158)) = (u32)((u32)rax);
  M16((rbx + 0x62)) = (u16)((u16)0x2u);
  M8((rbx + 0x64)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f95d0:;
  { u32 a_ = (u32)r8, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803f964e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f7300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f963c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f71c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803f963c;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (rbx + 0x150);
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  r9 = (u64)ext::DAT_1809a8c40;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rdx = (u64)ext::DAT_1806afb00;
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x158)) = (u32)((u32)rax);
  M16((rbx + 0x62)) = (u16)((u16)0x3u);
  M8((rbx + 0x64)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f963c:;
  M32((rbx + 0x61)) = (u32)((u32)0x3u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f964e:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803f9700;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r11 = (u64)ext::DAT_1806af690;
  r9 = (u32)((u32)0x258u);
  rax = (u32)((u32)rcx);
  rdx = r11;
  r10 = (u32)((rcx + 0x32));
L_1803f9670:;
  { u32 a_ = M32((rdx)), b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803f9682;
  rax = (u32)((u32)rax + 1);
  rdx = rdx + (u64)0x10ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803f9670;
  goto L_1803f968f;
L_1803f9682:;
  rax = rax + rax;
  r9 = (u32)(M32((r11 + rax * 8 + 0x4)));
  r10 = (u32)(M32((r11 + rax * 8 + 0x8)));
L_1803f968f:;
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  r8 = (rbx + 0x150);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rdx = (u64)ext::DAT_1806afb18;
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rbx + 0x174)) = (u32)((u32)r9);
  M32((rbx + 0x17c)) = (u32)((u32)r9);
  r9 = (u64)ext::DAT_1809a8c40;
  M32((rbx + 0x178)) = (u32)((u32)r10);
  M32((rbx + 0x180)) = (u32)((u32)r10);
  M32((rbx + 0x16c)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x62)) = (u8)(M8((rbx + 0x62)) + 1);
  M32((rbx + 0x158)) = (u32)((u32)rax);
  M16((rbx + 0x63)) = (u16)((u16)0x0u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803f9700:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rbx + 0x8);
  r8 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803f972d:;
  M8((rbx + 0x61)) = (u8)(M8((rbx + 0x61)) + 1);
  M16((rbx + 0x62)) = (u16)((u16)0x0u);
  M8((rbx + 0x64)) = (u8)((u8)0x0u);
L_1803f973a:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f9280)

// FUNCTION: MAIN 0x1803f9ff0
extern "C" __declspec(safebuffers) void FUN_1803f9ff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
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
  rsp = rsp - (u64)0x20ull;
  rbp = rcx;
  rdi = (rcx + 0x78);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r14 = ((u64)&__ImageBase);
L_1803fa020:;
  rax = (u32)((s32)(s8)M8((rbp + 0xdc)));
  rcx = (rbp + 0x8);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803fa11a;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi)));
  rax = (u32)(M32((rdi - 0x4)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa07f;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fa078;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1803fa071;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1803fa06a;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa125;
  rdx = (u32)((rax + 0x52));
  goto L_1803fa0ec;
L_1803fa06a:;
  rdx = (u32)((u32)0x52u);
  goto L_1803fa0ec;
L_1803fa071:;
  rdx = (u32)((u32)0x51u);
  goto L_1803fa0ec;
L_1803fa078:;
  rdx = (u32)((u32)0x50u);
  goto L_1803fa0ec;
L_1803fa07f:;
  { u16 a_ = (u16)rcx, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa125;
  rax = (u32)((u32)rax + (u32)0xfffffff8u);
  { u32 a_ = (u32)rax, b_ = (u32)0x93u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803fa125;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r14 + rax + 0x3fa178 + ((u64)ext::DAT_1803fa178 - (u64)&__ImageBase - 0x3fa178))));
  rcx = (u32)(M32((r14 + rax * 4 + 0x3fa150 + ((u64)ext::DAT_1803fa150 - (u64)&__ImageBase - 0x3fa150))));
  rcx = rcx + r14;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3fa0af: goto L_1803fa0af; case 0x3fa0b6: goto L_1803fa0b6; case 0x3fa0bd: goto L_1803fa0bd; case 0x3fa0c4: goto L_1803fa0c4; case 0x3fa0cb: goto L_1803fa0cb; case 0x3fa0d2: goto L_1803fa0d2; case 0x3fa0d9: goto L_1803fa0d9; case 0x3fa0e0: goto L_1803fa0e0; case 0x3fa0e7: goto L_1803fa0e7; case 0x3fa125: goto L_1803fa125; default: LIFT_TRAP(); return; }
L_1803fa0af:;
  rdx = (u32)((u32)0x47u);
  goto L_1803fa0ec;
L_1803fa0b6:;
  rdx = (u32)((u32)0x48u);
  goto L_1803fa0ec;
L_1803fa0bd:;
  rdx = (u32)((u32)0x49u);
  goto L_1803fa0ec;
L_1803fa0c4:;
  rdx = (u32)((u32)0x4au);
  goto L_1803fa0ec;
L_1803fa0cb:;
  rdx = (u32)((u32)0x4bu);
  goto L_1803fa0ec;
L_1803fa0d2:;
  rdx = (u32)((u32)0x4cu);
  goto L_1803fa0ec;
L_1803fa0d9:;
  rdx = (u32)((u32)0x4du);
  goto L_1803fa0ec;
L_1803fa0e0:;
  rdx = (u32)((u32)0x4eu);
  goto L_1803fa0ec;
L_1803fa0e7:;
  rdx = (u32)((u32)0x4fu);
L_1803fa0ec:;
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x1d));
  r8 = rax;
  rcx = (rbp + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rdi + 0x2)));
  rdx = (u32)((rbx + 0x2a));
  rcx = (rbp + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803fa125;
L_1803fa11a:;
  rdx = (u32)((rbx + 0x10));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fa125:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803fa020;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803f9ff0)

// FUNCTION: MAIN 0x1803fa2f0
extern "C" __declspec(safebuffers) void FUN_1803fa2f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rcx + 0x19b)) = (u16)((u16)0x0u);
  rsi = (u32)((u32)rdx);
  M8((rcx + 0x19a)) = (u8)((u8)0x0u);
  rbx = rcx;
  M64((rcx + 0x184)) = (u64)(rdi);
  M64((rcx + 0x18c)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rcx + 0x196)) = (u16)((u16)rdi);
  r8 = (u32)((rdi + 0x68));
  M8((rcx + 0xdc)) = (u8)((u8)rdi);
  M8((rcx + 0x116)) = (u8)((u8)rdi);
  M64((rcx + 0x164)) = (u64)(rdi);
  M64((rcx + 0x16c)) = (u64)(rdi);
  M64((rcx + 0x68)) = (u64)(rdi);
  M32((rcx + 0x70)) = (u32)((u32)rdi);
  M64((rcx + 0x17c)) = (u64)(rdi);
  M32((rcx + 0x1a0)) = (u32)((u32)rdi);
  rcx = rcx + (u64)0x74ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0xde)) = (u64)(rax);
  M64((rbx + 0xe6)) = (u64)(rax);
  M64((rbx + 0xee)) = (u64)(rax);
  M64((rbx + 0xf6)) = (u64)(rax);
  M64((rbx + 0xfe)) = (u64)(rax);
  M64((rbx + 0x106)) = (u64)(rax);
  M64((rbx + 0x10e)) = (u64)(rax);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fa605;
  r10 = (u32)(M32((rbx + 0x118)));
  rdx = (u64)ext::DAT_1806af808;
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u32)((rdi + 0x32));
  M64((rsp + 0x38)) = (u64)(r14);
  r14 = (u64)ext::DAT_1806af800;
  r11 = (u32)((u32)0x258u);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa5fd;
  { u32 a_ = M32((rbx + 0x1a0)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa439;
  M32((rbx + 0x16c)) = (u32)(M32((rbx + 0x16c)) + 1);
  r9 = (u32)((u32)r11);
  rcx = (u32)((u32)rbp);
  M8((rbx + 0x19d)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)rdi);
  rax = rdx;
L_1803fa3f6:;
  { u32 a_ = M32((rax - 0x8)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa404;
  { u8 a_ = M8((rax)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa413;
L_1803fa404:;
  r8 = (u32)((u32)r8 + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)r8, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803fa3f6;
  goto L_1803fa426;
L_1803fa413:;
  rax = (u32)((u32)r8);
  rcx = (rax + rax * 2);
  r9 = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x4)));
  rcx = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x6)));
L_1803fa426:;
  { u32 a_ = (u32)r8, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa439;
  M32((rbx + 0x17c)) = (u32)(M32((rbx + 0x17c)) + (u32)r9);
  M32((rbx + 0x180)) = (u32)(M32((rbx + 0x180)) + (u32)rcx);
L_1803fa439:;
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa5fd;
  { u32 a_ = M32((rbx + 0x1a0)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa4a5;
  M32((rbx + 0x16c)) = (u32)(M32((rbx + 0x16c)) + 1);
  r9 = (u32)((u32)r11);
  rcx = (u32)((u32)rbp);
  M8((rbx + 0x19d)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)rdi);
  rax = rdx;
L_1803fa462:;
  { u32 a_ = M32((rax - 0x8)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa470;
  { u8 a_ = M8((rax)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa47f;
L_1803fa470:;
  r8 = (u32)((u32)r8 + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)r8, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803fa462;
  goto L_1803fa492;
L_1803fa47f:;
  rax = (u32)((u32)r8);
  rcx = (rax + rax * 2);
  r9 = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x4)));
  rcx = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x6)));
L_1803fa492:;
  { u32 a_ = (u32)r8, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa4a5;
  M32((rbx + 0x17c)) = (u32)(M32((rbx + 0x17c)) + (u32)r9);
  M32((rbx + 0x180)) = (u32)(M32((rbx + 0x180)) + (u32)rcx);
L_1803fa4a5:;
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa5fd;
  { u32 a_ = M32((rbx + 0x1a0)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa513;
  M32((rbx + 0x16c)) = (u32)(M32((rbx + 0x16c)) + 1);
  r9 = (u32)((u32)r11);
  rcx = (u32)((u32)rbp);
  M8((rbx + 0x19d)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)rdi);
  rax = rdx;
L_1803fa4d0:;
  { u32 a_ = M32((rax - 0x8)), b_ = (u32)0x203u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa4de;
  { u8 a_ = M8((rax)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa4ed;
L_1803fa4de:;
  r8 = (u32)((u32)r8 + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)r8, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803fa4d0;
  goto L_1803fa500;
L_1803fa4ed:;
  rax = (u32)((u32)r8);
  rcx = (rax + rax * 2);
  r9 = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x4)));
  rcx = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x6)));
L_1803fa500:;
  { u32 a_ = (u32)r8, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa513;
  M32((rbx + 0x17c)) = (u32)(M32((rbx + 0x17c)) + (u32)r9);
  M32((rbx + 0x180)) = (u32)(M32((rbx + 0x180)) + (u32)rcx);
L_1803fa513:;
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa5fd;
  { u32 a_ = M32((rbx + 0x1a0)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa583;
  M32((rbx + 0x16c)) = (u32)(M32((rbx + 0x16c)) + 1);
  r9 = (u32)((u32)r11);
  rcx = (u32)((u32)rbp);
  M8((rbx + 0x19d)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)rdi);
  rax = rdx;
L_1803fa540:;
  { u32 a_ = M32((rax - 0x8)), b_ = (u32)0x203u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa54e;
  { u8 a_ = M8((rax)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa55d;
L_1803fa54e:;
  r8 = (u32)((u32)r8 + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)r8, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803fa540;
  goto L_1803fa570;
L_1803fa55d:;
  rax = (u32)((u32)r8);
  rcx = (rax + rax * 2);
  r9 = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x4)));
  rcx = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x6)));
L_1803fa570:;
  { u32 a_ = (u32)r8, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa583;
  M32((rbx + 0x17c)) = (u32)(M32((rbx + 0x17c)) + (u32)r9);
  M32((rbx + 0x180)) = (u32)(M32((rbx + 0x180)) + (u32)rcx);
L_1803fa583:;
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa5fd;
  { u32 a_ = M32((rbx + 0x1a0)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa5fd;
  M32((rbx + 0x16c)) = (u32)(M32((rbx + 0x16c)) + 1);
  M8((rbx + 0x19d)) = (u8)((u8)0x1u);
L_1803fa5a0:;
  { u32 a_ = M32((rdx - 0x8)), b_ = (u32)0x203u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa5ae;
  { u8 a_ = M8((rdx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa5bb;
L_1803fa5ae:;
  rdi = (u32)((u32)rdi + 1);
  rdx = rdx + (u64)0xcull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803fa5a0;
  goto L_1803fa5cb;
L_1803fa5bb:;
  rcx = (rdi + rdi * 2);
  r11 = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x4)));
  rbp = (u32)((s32)(s16)M16((r14 + rcx * 4 + 0x6)));
L_1803fa5cb:;
  M32((rbx + 0x1a0)) = (u32)((u32)rsi);
  { u32 a_ = (u32)rdi, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa5e3;
  M32((rbx + 0x17c)) = (u32)(M32((rbx + 0x17c)) + (u32)r11);
  M32((rbx + 0x180)) = (u32)(M32((rbx + 0x180)) + (u32)rbp);
L_1803fa5e3:;
  rbp = M64((rsp + 0x30));
  r14 = M64((rsp + 0x38));
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803fa5fd:;
  M32((rbx + 0x1a0)) = (u32)((u32)rsi);
  goto L_1803fa5e3;
L_1803fa605:;
  M32((rbx + 0x1a0)) = (u32)((u32)rsi);
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fa2f0)

// FUNCTION: MAIN 0x1803fa700
extern "C" __declspec(safebuffers) void FUN_1803fa700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)((u32)0xc00u);
  rbx = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa891;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fa891;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  { u8 a_ = M8((rbx + 0x61)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  { u8 a_ = M8((rbx + 0x62)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa891;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  { u32 a_ = M32((rbx + 0x118)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa86e;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  { u32 a_ = (u32)rdx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rcx = (rbx + 0x120);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x118)), b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x64)) = (u32)((u32)0x1u);
  rcx = (rsp + 0x20);
  M16((rsp + 0x5c)) = (u16)((u16)rax);
  M32((rsp + 0x58)) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rax);
  M32((rsp + 0x68)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (rsp + 0x20);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dff60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803fa86e:;
  rax = M64((u64)ext::DAT_18079ba00);
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa891;
  { u32 a_ = (u32)rdx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa891;
  rcx = (rbx + 0x8);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fa891:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fa700)

// FUNCTION: MAIN 0x1803fa8a0
extern "C" __declspec(safebuffers) void FUN_1803fa8a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x70)));
  M8((rbx + 0x69)) = (u8)((u8)rax);
  r8 = (u32)((u32)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fa8e9;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_1803fa8cf;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fa8d4;
  goto L_1803fa900;
L_1803fa8cf:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0x70)) = (u8)((u8)rcx);
L_1803fa8d4:;
  { u16 a_ = M16((rbx + 0x6e)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0x6e)) = (u16)(r_); }   // F6: cCockCombo 5f countdown at 30 Hz
  if (!sf) goto L_1803fa900;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M8((rbx + 0x6a)) = (u8)((u8)rax);
  M16((rbx + 0x6e)) = (u16)((u16)rcx);
  M8((rbx + 0x68)) = (u8)((u8)rcx);
  goto L_1803fa8fd;
L_1803fa8e9:;
  { u8 a_ = M8((rbx + 0x6b)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803fa900;
  rax = (u32)((u32)0x5u);
  M8((rbx + 0x68)) = (u8)((u8)0x1u);
  M16((rbx + 0x6e)) = (u16)((u16)rax);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
L_1803fa8fd:;
  M8((rbx + 0x70)) = (u8)((u8)rcx);
L_1803fa900:;
  { u8 a_ = M8((rbx + 0x61)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa90e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fa90e:;
  rdx = (u32)((s32)(s8)M8((rbx + 0x69)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fac40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x69)));
  { u8 a_ = M8((rbx + 0x6b)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803fa98e;
  M8((rbx + 0x6a)) = (u8)((u8)rcx);
  M32((rbx + 0x61)) = (u32)((u32)0x1u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fa98e;
  rcx = (u32)((s32)(s8)(u8)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803fa964;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803fa958;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa98e;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
  goto L_1803fa96e;
L_1803fa958:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x57u);
  goto L_1803fa96e;
L_1803fa964:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x58u);
L_1803fa96e:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rax;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fa98e:;
  rax = (u32)(M8((rbx + 0x69)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fa999;
  M8((rbx + 0x6a)) = (u8)((u8)rax);
L_1803fa999:;
  M8((rbx + 0x6b)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x6c)) = (u16)((u16)rax);
  rax = M64((u64)ext::DAT_18079ba00);
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803faa4a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803faa4a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803faa4a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803faa4a;
  rcx = (rbx + 0x8);
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
  { u8 a_ = M8((rbx + 0x7d)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803faa45;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x7d)) = (u8)((u8)rax);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rbx + 0x8);
  if (zf) goto L_1803faa2e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067fd40)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803faa2e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806afb2c)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
L_1803faa45:;
  rdi = M64((rsp + 0x40));
L_1803faa4a:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fa8a0)

// FUNCTION: MAIN 0x1803fab00
extern "C" __declspec(safebuffers) void FUN_1803fab00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (u32)((s32)(s8)M8((rcx + 0x62)));
  rdx = (u32)((u32)r8);
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fab5b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fab74;
  xmm0 = _mm_load_ss(MF((rcx + 0x74)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e7c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x74)), xmm0);
  if ((cf | zf)) goto L_1803fab74;
  { u8 a_ = M8((rcx + 0x71)), b_ = (u8)r8; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); M8((rcx + 0x71)) = (u8)(r_); }
  xmm0 = _mm_load_ss(MF((rcx + 0x78)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  M32((rcx + 0x74)) = (u32)((u32)0x0u);
  _mm_store_ss(MF((rcx + 0x78)), xmm0);
  if (!sf) goto L_1803fab74;
  rax = (u32)(M8((rcx + 0x69)));
  M8((rcx + 0x6b)) = (u8)((u8)rax);
  M32((rcx + 0x61)) = (u32)((u32)0x0u);
  LIFT_RET
L_1803fab5b:;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  M32((rcx + 0x74)) = (u32)((u32)0x0u);
  M8((rcx + 0x62)) = (u8)((u8)r8);
  M8((rcx + 0x71)) = (u8)((u8)0x3u);
  M32((rcx + 0x78)) = (u32)((u32)0x3f800000u);
L_1803fab74:;
  LIFT_RET
}
LIFT_STUB(FUN_1803fab00)

// FUNCTION: MAIN 0x1803fb2b0
extern "C" __declspec(safebuffers) void FUN_1803fb2b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fb344;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fb344;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fb344;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fb344;
  { u32 a_ = (u32)rdx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fb344;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fb344;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fb344;
  rdx = M64((u64)ext::DAT_180b6b2d0);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fb328;
  rdx = M64((rdx + 0xa8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fb344;
L_1803fb328:;
  rax = (u32)((u32)0xc00u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fb344;
  rcx = (rbx + 0x8);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fb344:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fb2b0)

// FUNCTION: MAIN 0x1803fb350
extern "C" __declspec(safebuffers) void FUN_1803fb350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803fb3c2;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x3fb3c8 + ((u64)ext::DAT_1803fb3c8 - (u64)&__ImageBase - 0x3fb3c8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3fb36b: goto L_1803fb36b; case 0x3fb36e: goto L_1803fb36e; case 0x3fb374: goto L_1803fb374; case 0x3fb37a: goto L_1803fb37a; case 0x3fb380: goto L_1803fb380; case 0x3fb386: goto L_1803fb386; case 0x3fb38c: goto L_1803fb38c; case 0x3fb392: goto L_1803fb392; case 0x3fb398: goto L_1803fb398; case 0x3fb39e: goto L_1803fb39e; case 0x3fb3a4: goto L_1803fb3a4; case 0x3fb3aa: goto L_1803fb3aa; case 0x3fb3b0: goto L_1803fb3b0; case 0x3fb3b6: goto L_1803fb3b6; case 0x3fb3bc: goto L_1803fb3bc; default: LIFT_TRAP(); return; }
L_1803fb36b:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_1803fb36e:;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_1803fb374:;
  rax = (u32)((u32)0x2u);
  LIFT_RET
L_1803fb37a:;
  rax = (u32)((u32)0x3u);
  LIFT_RET
L_1803fb380:;
  rax = (u32)((u32)0x4u);
  LIFT_RET
L_1803fb386:;
  rax = (u32)((u32)0x5u);
  LIFT_RET
L_1803fb38c:;
  rax = (u32)((u32)0x6u);
  LIFT_RET
L_1803fb392:;
  rax = (u32)((u32)0x7u);
  LIFT_RET
L_1803fb398:;
  rax = (u32)((u32)0x8u);
  LIFT_RET
L_1803fb39e:;
  rax = (u32)((u32)0x9u);
  LIFT_RET
L_1803fb3a4:;
  rax = (u32)((u32)0xau);
  LIFT_RET
L_1803fb3aa:;
  rax = (u32)((u32)0xbu);
  LIFT_RET
L_1803fb3b0:;
  rax = (u32)((u32)0xcu);
  LIFT_RET
L_1803fb3b6:;
  rax = (u32)((u32)0xdu);
  LIFT_RET
L_1803fb3bc:;
  rax = (u32)((u32)0xeu);
  LIFT_RET
L_1803fb3c2:;
  rax = (u32)((u32)0x29u);
  LIFT_RET
}
LIFT_STUB(FUN_1803fb350)

// FUNCTION: MAIN 0x1803fb410
extern "C" __declspec(safebuffers) void FUN_1803fb410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x6c)), b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fb48b;
  rcx = (u32)(M32((rdi + 0x74)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fb48b;
  rdx = (u32)(M32((rdi + 0x68)));
  rax = (u32)(M32((rdi + 0x70)));
  M32((rdi + 0x70)) = (u32)((u32)rdx);
  rdx = (rdi + 0x78);
  M32((rdi + 0x6c)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  M32((rdi + 0x74)) = (u32)((u32)0xfu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x88));
  M64((rdi + 0x78)) = (u64)(rax);
  rax = M64((rdi + 0x90));
  M64((rdi + 0x80)) = (u64)(rax);
  rax = M64((rsp + 0x20));
  M64((rdi + 0x88)) = (u64)(rax);
  rax = M64((rsp + 0x28));
  M64((rdi + 0x90)) = (u64)(rax);
L_1803fb48b:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_set_ss(F6LAC45F());   // F6 M3: the pulse phase += 0.15 per 1/60 s (Capcom: AC45 * 0.15)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x98))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x98)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0x9c)));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M8((rdi + 0x9d)) = (u8)((u8)0x0u);
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M8((rdi + 0x60)) = (u8)((u8)rax);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fb554;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x8);
  _mm_store_ss(MF((rax + 0x30)), xmm6);
  _mm_store_ss(MF((rax + 0x2c)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
  { u8 a_ = M8((rdi + 0x9e)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fb554;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x9e)) = (u8)((u8)rax);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rdi + 0x8);
  if (zf) goto L_1803fb53d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806a5448)));
  goto L_1803fb54f;
L_1803fb53d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806afc30)));
L_1803fb54f:;
  _mm_store_ss(MF((rax + 0x20)), xmm0);
L_1803fb554:;
  rbx = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fb410)

// FUNCTION: MAIN 0x1803fb600
extern "C" __declspec(safebuffers) void FUN_1803fb600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = rsp;
  rsp = rsp - (u64)0x58ull;
  rdi = rcx;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fbb96;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fbb96;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fbb96;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fbb96;
  { u32 a_ = (u32)rcx; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fbb96;
  rax = (u32)((u32)0xc00u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fbb96;
  M64((r11 + 0x8)) = (u64)(rbx);
  { u32 a_ = (u32)rdx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((r11 + 0x10)) = (u64)(rsi);
  rbx = (u32)((u32)0x80000000u);
  M64((r11 + 0x18)) = (u64)(r12);
  r12 = (u64)0x200000000ull;
  M64((r11 - 0x18)) = (u64)(r13);
  r13 = (u64)0x100000000ull;
  M64((r11 - 0x20)) = (u64)(r14);
  r14 = (u32)((u32)0xfu);
  M64((r11 - 0x28)) = (u64)(r15);
  r15 = (u32)((u32)r14);
  r15 = (u32)(!zf ? (u32)rdx : (u32)r15);
  M8((rdi + 0x9c)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)r8, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0x6c)) = (u32)((u32)r15);
  rdx = ((u64)&__ImageBase);
  r14 = (u32)(!zf ? (u32)r8 : (u32)r14);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0x74)) = (u32)((u32)r14);
  { u32 a_ = (u32)r15, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803fb87b;
  rax = (s64)(s32)(u32)r15;
  rcx = (u32)(M32((rdx + rax * 4 + 0x3fbba0 + ((u64)ext::DAT_1803fbba0 - (u64)&__ImageBase - 0x3fbba0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3fb6e1: goto L_1803fb6e1; case 0x3fb70c: goto L_1803fb70c; case 0x3fb719: goto L_1803fb719; case 0x3fb73d: goto L_1803fb73d; case 0x3fb745: goto L_1803fb745; case 0x3fb752: goto L_1803fb752; case 0x3fb75f: goto L_1803fb75f; case 0x3fb77c: goto L_1803fb77c; case 0x3fb799: goto L_1803fb799; case 0x3fb7b6: goto L_1803fb7b6; case 0x3fb7db: goto L_1803fb7db; case 0x3fb7f9: goto L_1803fb7f9; case 0x3fb80a: goto L_1803fb80a; case 0x3fb819: goto L_1803fb819; case 0x3fb837: goto L_1803fb837; case 0x3fb83f: goto L_1803fb83f; default: LIFT_TRAP(); return; }
L_1803fb6e1:;
  rax = (u32)(M32((u64)ext::DAT_180b1cc10));
L_1803fb6e7:;
  rdx = (u32)((u32)0x60u);
L_1803fb6ec:;
  rcx = (rbp - 0x28);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x78);
  rdx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803fb874;
L_1803fb70c:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d80));
  rdx = (u32)((u32)0x61u);
  goto L_1803fb6ec;
L_1803fb719:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d84));
  rcx = (rdi + 0x78);
  rdx = (rbp - 0x28);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  M64((rbp - 0x28)) = (u64)(rsi);
  M64((rbp - 0x20)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803fb874;
L_1803fb73d:;
  rax = (u32)(M32((u64)ext::DAT_180b1cc14));
  goto L_1803fb6e7;
L_1803fb745:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d88));
  rdx = (u32)((u32)0x65u);
  goto L_1803fb6ec;
L_1803fb752:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d8c));
  rdx = (u32)((u32)0x62u);
  goto L_1803fb6ec;
L_1803fb75f:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d90));
  rcx = (rbp - 0x28);
  rdx = (u32)((u32)0x61u);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803fb85b;
L_1803fb77c:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d94));
  rcx = (rbp - 0x28);
  rdx = (u32)((u32)0x5fu);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803fb85b;
L_1803fb799:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d98));
  rcx = (rbp - 0x28);
  rdx = (u32)((u32)0x5eu);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803fb85b;
L_1803fb7b6:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d9c));
  rcx = (rbp - 0x28);
  rdx = (u32)((u32)0x40u);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x20)) = (u64)((u64)0x1ull);
  goto L_1803fb85b;
L_1803fb7db:;
  rax = (u32)(M32((u64)ext::DAT_1807a8da4));
  rcx = (rbp - 0x28);
  rdx = (u32)((u32)0x5fu);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x20)) = (u64)(rbx);
  goto L_1803fb85b;
L_1803fb7f9:;
  M32((rdi + 0x68)) = (u32)((u32)0x10u);
  M64((rbp - 0x28)) = (u64)(rsi);
  M64((rbp - 0x20)) = (u64)(rsi);
  goto L_1803fb85b;
L_1803fb80a:;
  M32((rdi + 0x6c)) = (u32)((u32)0x6u);
  rax = (u32)(M32((u64)ext::DAT_1807a8d90));
  goto L_1803fb845;
L_1803fb819:;
  rax = (u32)(M32((u64)ext::DAT_180b1cc18));
L_1803fb81f:;
  rdx = (u32)((u32)0x60u);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x20)) = (u64)(r13);
  goto L_1803fb85b;
L_1803fb837:;
  rax = (u32)(M32((u64)ext::DAT_180b1cc1c));
  goto L_1803fb81f;
L_1803fb83f:;
  rax = (u32)(M32((u64)ext::DAT_1807a8da8));
L_1803fb845:;
  rdx = (u32)((u32)0x61u);
  M32((rdi + 0x68)) = (u32)((u32)rax);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x20)) = (u64)(r12);
L_1803fb85b:;
  rdx = (rbp - 0x28);
  rcx = (rdi + 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x20));
  M64((rdi + 0x80)) = (u64)(rax);
L_1803fb874:;
  rdx = ((u64)&__ImageBase);
L_1803fb87b:;
  { u32 a_ = (u32)r14, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803fba1a;
  rax = (s64)(s32)(u32)r14;
  rcx = (u32)(M32((rdx + rax * 4 + 0x3fbbe0 + ((u64)ext::DAT_1803fbbe0 - (u64)&__ImageBase - 0x3fbbe0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3fb894: goto L_1803fb894; case 0x3fb8b5: goto L_1803fb8b5; case 0x3fb8c0: goto L_1803fb8c0; case 0x3fb8d6: goto L_1803fb8d6; case 0x3fb8de: goto L_1803fb8de; case 0x3fb909: goto L_1803fb909; case 0x3fb934: goto L_1803fb934; case 0x3fb93f: goto L_1803fb93f; case 0x3fb960: goto L_1803fb960; case 0x3fb982: goto L_1803fb982; case 0x3fb9a4: goto L_1803fb9a4; case 0x3fb9ac: goto L_1803fb9ac; case 0x3fb9bd: goto L_1803fb9bd; case 0x3fb9cc: goto L_1803fb9cc; case 0x3fb9d7: goto L_1803fb9d7; case 0x3fb9e2: goto L_1803fb9e2; default: LIFT_TRAP(); return; }
L_1803fb894:;
  rax = (u32)(M32((u64)ext::DAT_180b1cc10));
L_1803fb89a:;
  rdx = (u32)((u32)0x60u);
  M32((rdi + 0x70)) = (u32)((u32)rax);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x20)) = (u64)(r13);
  goto L_1803fb9fe;
L_1803fb8b5:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d80));
  goto L_1803fb9e8;
L_1803fb8c0:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d84));
  M32((rdi + 0x70)) = (u32)((u32)rax);
  M64((rbp - 0x28)) = (u64)(rsi);
  M64((rbp - 0x20)) = (u64)(rsi);
  goto L_1803fb9fe;
L_1803fb8d6:;
  rax = (u32)(M32((u64)ext::DAT_180b1cc14));
  goto L_1803fb89a;
L_1803fb8de:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d88));
  rcx = (rbp - 0x28);
  rdx = (u32)((u32)0x65u);
  M32((rdi + 0x70)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x2000000000ull;
  M64((rbp - 0x20)) = (u64)(rax);
  goto L_1803fb9fe;
L_1803fb909:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d8c));
  rcx = (rbp - 0x28);
  rdx = (u32)((u32)0x62u);
  M32((rdi + 0x70)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x400000000ull;
  M64((rbp - 0x20)) = (u64)(rax);
  goto L_1803fb9fe;
L_1803fb934:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d90));
  goto L_1803fb9e8;
L_1803fb93f:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d94));
L_1803fb945:;
  rdx = (u32)((u32)0x5fu);
  M32((rdi + 0x70)) = (u32)((u32)rax);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x20)) = (u64)(rbx);
  goto L_1803fb9fe;
L_1803fb960:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d98));
  rcx = (rbp - 0x28);
  rdx = (u32)((u32)0x5eu);
  M32((rdi + 0x70)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x20)) = (u64)((u64)0x40000000ull);
  goto L_1803fb9fe;
L_1803fb982:;
  rax = (u32)(M32((u64)ext::DAT_1807a8d9c));
  rcx = (rbp - 0x28);
  rdx = (u32)((u32)0x40u);
  M32((rdi + 0x70)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x20)) = (u64)((u64)0x1ull);
  goto L_1803fb9fe;
L_1803fb9a4:;
  rax = (u32)(M32((u64)ext::DAT_1807a8da4));
  goto L_1803fb945;
L_1803fb9ac:;
  M32((rdi + 0x70)) = (u32)((u32)0x10u);
  M64((rbp - 0x28)) = (u64)(rsi);
  M64((rbp - 0x20)) = (u64)(rsi);
  goto L_1803fb9fe;
L_1803fb9bd:;
  M32((rdi + 0x74)) = (u32)((u32)0xau);
  rax = (u32)(M32((u64)ext::DAT_1807a8da0));
  goto L_1803fb9e8;
L_1803fb9cc:;
  rax = (u32)(M32((u64)ext::DAT_180b1cc18));
  goto L_1803fb89a;
L_1803fb9d7:;
  rax = (u32)(M32((u64)ext::DAT_180b1cc1c));
  goto L_1803fb89a;
L_1803fb9e2:;
  rax = (u32)(M32((u64)ext::DAT_1807a8da8));
L_1803fb9e8:;
  rdx = (u32)((u32)0x61u);
  M32((rdi + 0x70)) = (u32)((u32)rax);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x20)) = (u64)(r12);
L_1803fb9fe:;
  rdx = (rbp - 0x28);
  rcx = (rdi + 0x88);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x20));
  M64((rdi + 0x90)) = (u64)(rax);
L_1803fba1a:;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x38)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rdi + 0x8);
  rdx = (u32)((u32)r15);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x34)) = (u32)((u32)rcx);
  rcx = rdi;
  M64((rbp - 0x30)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803fb350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rcx = (rbp - 0x38);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fb350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rcx = (rbp - 0x38);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rsp + 0x50));
  rcx = (u32)((r15 - 0xc));
  r12 = M64((rsp + 0x80));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rbx = rax;
  rdx = (u32)((u32)0x17u);
  if (!(cf | zf)) goto L_1803fbaa9;
  rdx = (u32)((u32)0x54u);
L_1803fbaa9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xa0)) = (u64)(rax);
  r15 = ((u64)&__ImageBase);
  rax = (s64)(s32)M32((rdi + 0x6c));
  rdx = (u32)((u32)0x4u);
  rax = rax + rax;
  rcx = rsi;
  rax = (u32)(M32((r15 + rax * 8 + 0x6afb30 + ((u64)ext::DAT_1806afb30 - (u64)&__ImageBase - 0x6afb30))));
  M32((rbx + 0x64)) = (u32)((u32)rax);
  rax = (s64)(s32)M32((rdi + 0x6c));
  rax = rax + rax;
  rax = (u32)(M32((r15 + rax * 8 + 0x6afb34 + ((u64)ext::DAT_1806afb34 - (u64)&__ImageBase - 0x6afb34))));
  M32((rbx + 0x68)) = (u32)((u32)rax);
  rax = (s64)(s32)M32((rdi + 0x6c));
  rax = rax + rax;
  rax = (u32)(M32((r15 + rax * 8 + 0x6afb38 + ((u64)ext::DAT_1806afb38 - (u64)&__ImageBase - 0x6afb38))));
  M32((rbx + 0x6c)) = (u32)((u32)rax);
  rax = (s64)(s32)M32((rdi + 0x6c));
  rax = rax + rax;
  rax = (u32)(M32((r15 + rax * 8 + 0x6afb3c + ((u64)ext::DAT_1806afb3c - (u64)&__ImageBase - 0x6afb3c))));
  M32((rbx + 0x70)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x78));
  rcx = (u32)((r14 - 0xc));
  r14 = M64((rsp + 0x48));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rbx = rax;
  rdx = (u32)((u32)0x17u);
  if (!(cf | zf)) goto L_1803fbb38;
  rdx = (u32)((u32)0x54u);
L_1803fbb38:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xa0)) = (u64)(rax);
  rax = (s64)(s32)M32((rdi + 0x74));
  rax = rax + rax;
  rax = (u32)(M32((r15 + rax * 8 + 0x6afb30 + ((u64)ext::DAT_1806afb30 - (u64)&__ImageBase - 0x6afb30))));
  M32((rbx + 0x64)) = (u32)((u32)rax);
  rax = (s64)(s32)M32((rdi + 0x74));
  rax = rax + rax;
  rax = (u32)(M32((r15 + rax * 8 + 0x6afb34 + ((u64)ext::DAT_1806afb34 - (u64)&__ImageBase - 0x6afb34))));
  M32((rbx + 0x68)) = (u32)((u32)rax);
  rax = (s64)(s32)M32((rdi + 0x74));
  rax = rax + rax;
  rax = (u32)(M32((r15 + rax * 8 + 0x6afb38 + ((u64)ext::DAT_1806afb38 - (u64)&__ImageBase - 0x6afb38))));
  M32((rbx + 0x6c)) = (u32)((u32)rax);
  rax = (s64)(s32)M32((rdi + 0x74));
  rax = rax + rax;
  rax = (u32)(M32((r15 + rax * 8 + 0x6afb3c + ((u64)ext::DAT_1806afb3c - (u64)&__ImageBase - 0x6afb3c))));
  r15 = M64((rsp + 0x40));
  M32((rbx + 0x70)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x70));
L_1803fbb96:;
  rsp = rsp + (u64)0x58ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fb600)

// FUNCTION: MAIN 0x1803fc4e0
extern "C" __declspec(safebuffers) void FUN_1803fc4e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[768];
  u64 rsp = (u64)frame + 520;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x1b8ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xf0)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fc9d5;
  rax = (u32)((u32)0xc00u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fc9d5;
  { u8 a_ = M8((rcx + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fc53e;
  if (F6LStep() == 1.0f || !F6LTick30()) M8((rcx + 0x6c)) = (u8)((u8)0x0u);   // F6: 1-frame letterbox-hide flag set by 30 Hz event coroutines
  rcx = M64((rsp + 0xf0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x1b8ull;
  LIFT_RET
L_1803fc53e:;
  rax = (u32)((s32)(s16)M16((rcx + 0x68)));
  rcx = (rsp + 0x80);
  M64((rsp + 0x1c8)) = (u64)(rbx);
  M64((rsp + 0x1d0)) = (u64)(rbp);
  M64((rsp + 0x1b0)) = (u64)(rsi);
  M64((rsp + 0x1a8)) = (u64)(rdi);
  M64((rsp + 0x1a0)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675828));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  M16((rsp + 0xbc)) = (u16)((u16)r14);
  M32((rsp + 0xb8)) = (u32)((u32)r14);
  M32((rsp + 0xc0)) = (u32)((u32)r14);
  M32((rsp + 0xc4)) = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm12);
  xmm9 = _mm_div_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  M32((rsp + 0xc8)) = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm14);
  xmm9 = _mm_mul_ss(xmm9, xmm11);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((r14 + 0x10));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm13 = _mm_xor_ps(xmm13, xmm13);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  if (!zf) goto L_1803fc753;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((rsi - 0xf));
  r8 = (u32)((r14 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679974));
  xmm0 = xmm9;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  rbx = rax;
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = (u32)((u32)rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  xmm3 = xmm8;
  M32((rsp + 0x50)) = (u32)((u32)0x80707070u);
  rcx = (u32)(!zf ? (u32)r14 : (u32)rcx);
  _mm_store_ss(MF((rsp + 0x48)), xmm12);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x40)), xmm10);
  _mm_store_ss(MF((rsp + 0x38)), xmm10);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0x80);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x30)), xmm13);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806afc3c));
  rcx = (u32)((u32)rsi);
  M32((rsp + 0x50)) = (u32)((u32)0x80707070u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_store_ss(MF((rsp + 0x48)), xmm12);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x40)), xmm10);
  rcx = (u32)(!zf ? (u32)r14 : (u32)rcx);
  _mm_store_ss(MF((rsp + 0x38)), xmm10);
  _mm_store_ss(MF((rsp + 0x30)), xmm13);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0x80);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  xmm3 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fc753:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  rdi = (rsp + 0x60);
  rbx = (u32)((u32)0x2u);
L_1803fc775:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + rsi;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1803fc775;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  xmm6 = _mm_sub_ss(xmm6, xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  rdx = (rsp + 0xd0);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_1806afc38));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180674d8c));
  rcx = (u32)((u32)rsi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674d94));
  rcx = (u32)(!zf ? (u32)r14 : (u32)rcx);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  r8 = rbp;
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm14);
  _mm_store_ss(MF((rsp + 0x40)), xmm12);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0x80);
  _mm_store_ss(MF((rsp + 0x38)), xmm13);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xe4)));
  r8 = (rsp + 0xd0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679f08)));
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_1809cf240;
  _mm_store_ss(MF((rsp + 0xe4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsp + 0x74)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806afc34));
  rdi = M64((rsp + 0x1a8));
  rbx = M64((rsp + 0x1c8));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fc889;
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  xmm6 = _mm_add_ss(xmm6, xmm10);
L_1803fc889:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180675adc)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674d94));
  rdx = (rsp + 0xd0);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  rcx = (rsp + 0x80);
  _mm_store_ss(MF((rsp + 0x50)), xmm12);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_store_ss(MF((rsp + 0x48)), xmm14);
  r8 = rbp;
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  rsi = (u32)(!zf ? (u32)r14 : (u32)rsi);
  _mm_store_ss(MF((rsp + 0x38)), xmm13);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm15);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xd4)));
  r8 = (rsp + 0xd0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_1809cf240;
  _mm_store_ss(MF((rsp + 0xd4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((rsp + 0x64)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x140)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x160)));
  r14 = M64((rsp + 0x1a0));
  rsi = M64((rsp + 0x1b0));
  rbp = M64((rsp + 0x1d0));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fc9a1;
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  xmm7 = _mm_mul_ss(xmm7, xmm8);
  xmm6 = _mm_add_ss(xmm6, xmm10);
L_1803fc9a1:;
  xmm2 = xmm7;
  rcx = (u64)ext::DAT_1809cf240;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x180)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x190)));
L_1803fc9d5:;
  rcx = M64((rsp + 0xf0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x1b8ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803fc4e0)

// FUNCTION: MAIN 0x1803fca40
extern "C" __declspec(safebuffers) void FUN_1803fca40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a8dac));
  rbx = rcx;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806afc40))));   // F6: brush parchment zoom at 30 Hz rate
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8bec));
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_18067fd4c))));   // F6: brush parchment tilt at 30 Hz rate
  _mm_store_ss(MF((u64)ext::DAT_1807a8dac), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((u64)ext::DAT_1809c8bec), xmm1);
  if (cf) goto L_1803fcaa0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806afc44));
  _mm_store_ss(MF((u64)ext::DAT_1807a8dac), xmm0);
  M32((u64)ext::DAT_1809c8bec) = (u32)((u32)0xbf060a92u);
L_1803fcaa0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1809c8bf8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803fcabb;
  M32((u64)ext::DAT_1809c8bf8) = (u32)((u32)0xbf000000u);
L_1803fcabb:;
  rdx = (u32)(M8((rcx + 0x68)));
  rcx = (u64)ext::DAT_1809c8be0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x68)) = (u8)(M8((rbx + 0x68)) - (u8)(F6LStep() == 0.5f ? 1u : 2u));   // F6: brush parchment alpha fade at 30 Hz rate (smooth 60 Hz)
  rcx = (u32)((u32)0x15u);
  { u8 a_ = M8((rbx + 0x68)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (u32)(M8((rbx + 0x68)));
  rax = (u32)(cf ? (u32)rcx : (u32)rax);
  M8((rbx + 0x68)) = (u8)((u8)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fcaf5;
  M32((rbx + 0x61)) = (u32)((u32)0x0u);
L_1803fcaf5:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fca40)

// FUNCTION: MAIN 0x1803fcb00
extern "C" __declspec(safebuffers) void FUN_1803fcb00_lbody(LiftRegs *io_, const u64 *q_)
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
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8bec));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a8dac));
  rbx = rcx;
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08))));   // F6: brush parchment close tilt at 30 Hz rate
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806afc48))));   // F6: brush parchment close zoom at 30 Hz rate
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((u64)ext::DAT_1809c8bec), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1807a8dac), xmm0);
  if (cf) goto L_1803fcb5b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((u64)ext::DAT_1807a8dac), xmm0);
  M32((u64)ext::DAT_1809c8bec) = (u32)((u32)0x0u);
L_1803fcb5b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8bf8));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6: brush parchment close Z at 30 Hz rate
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((u64)ext::DAT_1809c8bf8), xmm0);
  if ((cf | zf)) goto L_1803fcb82;
  M32((u64)ext::DAT_1809c8bf8) = (u32)((u32)0x0u);
L_1803fcb82:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fcbdf;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x87u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c8be0;
  M8((rbx + 0x68)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0x68)));
  rcx = (u64)ext::DAT_1809c8be0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x61)) = (u8)(M8((rbx + 0x61)) + 1);
L_1803fcbdf:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fcb00)

// FUNCTION: MAIN 0x1803fcc40
extern "C" __declspec(safebuffers) void FUN_1803fcc40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)((u32)0xc01u);
  rbx = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fcf1f;
  { u8 a_ = M8((rcx + 0x61)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fcf1f;
  r8 = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_1807a8db0;
  rcx = M64((u64)ext::DAT_1807a8b50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x7e)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806afc60));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((u64)ext::DAT_1807a8b50);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rsp + 0x28)) = (u32)((u32)0x80000000u);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af254));
  rcx = M64((u64)ext::DAT_1807a8b50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e10f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799c0));
  rdx = (u32)((u32)0x6u);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806afc58));
  rcx = M64((u64)ext::DAT_1807a8b50);
  M32((rsp + 0x20)) = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e1850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8b50);
  rdx = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((rbx + 0x74)));
  M32((rsp + 0x20)) = (u32)((u32)0x80000000u);
  _mm_store_ss(MF((rax + 0x1c)), xmm0);
  _mm_store_ss(MF((rax + 0x18)), xmm0);
  xmm2 = _mm_load_ss(MF((rbx + 0x68)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067d690)));
  xmm3 = _mm_load_ss(MF((rbx + 0x6c)));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e24)));
  rcx = M64((u64)ext::DAT_1807a8b50);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e1850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x61)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1803fcdc9;
  { u8 a_ = M8((rbx + 0x80)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fcdc9;
  xmm3 = _mm_load_ss(MF((rbx + 0x6c)));
  rdx = (u32)((u32)0x5u);
  xmm2 = _mm_load_ss(MF((rbx + 0x68)));
  rcx = (u32)(M32((rbx + 0x78)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  rax = M64((u64)ext::DAT_1807a8b50);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672934)));
  M32((rsp + 0x20)) = (u32)((u32)0x80000000u);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806afc50)));
  M32((rax + 0x20)) = (u32)((u32)rcx);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e24)));
  rcx = M64((u64)ext::DAT_1807a8b50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e1850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fcdc9:;
  rax = M64((u64)ext::DAT_1807a8b50);
  rdx = (u32)((u32)0x4u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  M32((rsp + 0x20)) = (u32)((u32)0x80808080u);
  M32((rax + 0x1c)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x18)) = (u32)((u32)0x3f800000u);
  rcx = (u32)(M32((rbx + 0x70)));
  rax = M64((u64)ext::DAT_1807a8b50);
  M32((rax + 0x20)) = (u32)((u32)rcx);
  rcx = M64((u64)ext::DAT_1807a8b50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e1850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s8)M8((rbx + 0x61));
  rax = rdx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803fcf12;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rdx * 4 + 0x3fcf28 + ((u64)ext::DAT_1803fcf28 - (u64)&__ImageBase - 0x3fcf28))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3fce39: goto L_1803fce39; case 0x3fce4e: goto L_1803fce4e; case 0x3fce72: goto L_1803fce72; case 0x3fce87: goto L_1803fce87; case 0x3fce9c: goto L_1803fce9c; case 0x3fcebe: goto L_1803fcebe; case 0x3fced3: goto L_1803fced3; case 0x3fcef1: goto L_1803fcef1; case 0x3fcf06: goto L_1803fcf06; default: LIFT_TRAP(); return; }
L_1803fce39:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fd230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fce4e:;
  { u16 a_ = M16((rbx + 0x7e)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0x7e)) = (u16)(r_); }   // F6: cCockGameOver fade-in at 30 Hz
  if (!sf) goto L_1803fcf12;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M32((rbx + 0x7c)) = (u32)((u32)0x186u);
  rcx = rbx;
  M8((rbx + 0x61)) = (u8)((u8)rdx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fce72:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fd160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fce87:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fce9c:;
  { u16 a_ = M16((rbx + 0x7c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0x7c)) = (u16)(r_); }   // F6: cCockGameOver hold timer at 30 Hz
  if (!sf) goto L_1803fcf12;
  rax = (u32)((u32)0xau);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = rbx;
  M16((rbx + 0x7c)) = (u16)((u16)rax);
  M8((rbx + 0x61)) = (u8)((u8)rdx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fcebe:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcf50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fced3:;
  { u16 a_ = M16((rbx + 0x7c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0x7c)) = (u16)(r_); }   // F6: cCockGameOver delay timer at 30 Hz
  if (!sf) goto L_1803fcf12;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = rbx;
  M32((rbx + 0x7c)) = (u32)((u32)rax);
  M8((rbx + 0x61)) = (u8)((u8)rdx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fcef1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fd0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fcf06:;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fcf12:;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fcff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803fcf1f:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fcc40)

// FUNCTION: MAIN 0x1803fd370
extern "C" __declspec(safebuffers) void FUN_1803fd370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) openkami::TrophyToastFeed((void*)rcx);  // OpenKami: trophy toast
  r11 = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x6e000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rsi = rcx;
  if (!zf) goto L_1803fd6c1;
  rax = (u32)((u32)0xc00u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fd6c1;
  rax = (u32)(M32((rcx + 0xc8)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fd6c1;
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x18)) = (u64)(rdi);
  M64((r11 - 0x10)) = (u64)(r12);
  M64((r11 - 0x18)) = (u64)(r13);
  M64((r11 - 0x20)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((r11 - 0x28)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803fd4eb;
  xmm6 = F6K(_mm_load_ss(MF((u64)ext::DAT_180675a44)));   // F6: popup gravity 1.5 per 30 Hz frame
  rbp = (u32)((r14 + 0x3));
  rdi = (rcx + 0x6c);
  r15 = ((u64)&__ImageBase);
L_1803fd3f3:;
  { u32 a_ = M32((rdi + 0x8)), b_ = (u32)F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rdi + 0x8)) = (u32)(r_); }   // F6: popup timer in 30 Hz frames
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x4)), xmm0);
  xmm0 = _mm_add_ss(_mm_mul_ss(xmm0, F6LS()), _mm_load_ss(MF((rdi))));   // F6: displacement per tick
  _mm_store_ss(MF((rdi)), xmm0);
  if (!sf) goto L_1803fd421;
  rdx = (u32)((u32)r14);
  M32((rdi + 0x8)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fd6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fd421:;
  rax = (u32)(M8((rdi + 0xc)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803fd4d5;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r15 + rax * 4 + 0x3fd6c8 + ((u64)ext::DAT_1803fd6c8 - (u64)&__ImageBase - 0x3fd6c8))));
  rcx = rcx + r15;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3fd43f: goto L_1803fd43f; case 0x3fd453: goto L_1803fd453; case 0x3fd467: goto L_1803fd467; case 0x3fd47b: goto L_1803fd47b; case 0x3fd48f: goto L_1803fd48f; case 0x3fd4a3: goto L_1803fd4a3; case 0x3fd4b7: goto L_1803fd4b7; default: LIFT_TRAP(); return; }
L_1803fd43f:;
  rdx = (u32)((rbp + 0x16));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x8u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803fd4c9;
L_1803fd453:;
  rdx = (u32)((rbp + 0x16));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  goto L_1803fd4c9;
L_1803fd467:;
  rdx = (u32)((rbp + 0x16));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xdu);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  goto L_1803fd4c9;
L_1803fd47b:;
  rdx = (u32)((rbp + 0x16));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1803fd4c9;
L_1803fd48f:;
  rdx = (u32)((rbp + 0x16));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xbu);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  goto L_1803fd4c9;
L_1803fd4a3:;
  rdx = (u32)((rbp + 0x16));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  goto L_1803fd4c9;
L_1803fd4b7:;
  rdx = (u32)((rbp + 0x16));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xau);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
L_1803fd4c9:;
  rdx = (u32)((rbp + 0x12));
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fd4d5:;
  r14 = (u32)((u32)r14 + 1);
  rbp = (u32)((u32)rbp - 1);
  rdi = rdi + (u64)0x14ull;
  { u32 a_ = (u32)r14, b_ = M32((rsi + 0xc8)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803fd3f3;
L_1803fd4eb:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = M32((rsi + 0xc8)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803fd571;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806afc64));
  rax = (rsi + 0x6c);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_1803fd510:;
  xmm1 = _mm_load_ss(MF((rsi + 0xd4)));
  xmm0 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803fd533;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax)), xmm1);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1803fd533:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fd560;
  xmm1 = _mm_load_ss(MF((rax - 0x14)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsi + 0xcc))));
  xmm0 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803fd560;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax)), xmm1);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1803fd560:;
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + 1;
  rax = rax + (u64)0x14ull;
  { u32 a_ = (u32)rdx, b_ = M32((rsi + 0xc8)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803fd510;
L_1803fd571:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r14 = (rsi + 0x74);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e20));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rbx = (u32)((u32)0x11u);
  r12 = (u32)((u32)rbx);
  r13 = (u32)((r15 + 0x4));
L_1803fd594:;
  rdx = (u32)((u32)r12);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u32 a_ = (u32)r15, b_ = M32((rsi + 0xc8)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803fd5fd;
  rdx = (u32)(M32((r14 - 0xc)));
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180496d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xa0)) = (u64)(rax);
  rcx = (u32)(M32((r14 - 0x8)));
  M32((rdi + 0x24)) = (u32)((u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r14))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803fd5f7;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rdi + 0x3b)) = (u8)((u8)rax);
  goto L_1803fd60c;
L_1803fd5f7:;
  M8((rdi + 0x3b)) = (u8)((u8)0x80u);
  goto L_1803fd60c;
L_1803fd5fd:;
  M64((rax + 0xa0)) = (u64)((u64)0x0ull);
  M8((rax + 0x3b)) = (u8)((u8)0x0u);
L_1803fd60c:;
  r15 = (u32)((u32)r15 + 1);
  r12 = (u32)((u32)r12 - 1);
  r14 = r14 + (u64)0x14ull;
  { u64 a_ = r13, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r13 = r_; }
  if (!zf) goto L_1803fd594;
  if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) openkami::TrophyToastText((void*)rsi);  // OpenKami: trophy text
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) openkami::TrophyToastPlace((void*)rsi);  // OpenKami: trophy toast fit
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  r15 = M64((rsp + 0x40));
  r14 = M64((rsp + 0x48));
  r13 = M64((rsp + 0x50));
  r12 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x80));
  { u8 a_ = M8((rsi + 0xd8)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fd6b2;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067ec90));
  M8((rsi + 0xd8)) = (u8)((u8)rax);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fd692;
L_1803fd670:;
  rdx = (u32)((u32)rbx);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx - 1);
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u32 a_ = (u32)rbx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803fd670;
  goto L_1803fd6b2;
L_1803fd692:;
  rdx = (u32)((u32)rbx);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx - 1);
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u32 a_ = (u32)rbx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803fd692;
L_1803fd6b2:;
  rbp = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
L_1803fd6c1:;
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fd370)

// FUNCTION: MAIN 0x1803fe260
extern "C" __declspec(safebuffers) void FUN_1803fe260_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x720)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803fe282;
  M8((rbx + 0x60)) = (u8)((u8)0x0u);
L_1803fe282:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe304;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x70)) = (u32)((u32)rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)0x88888889u);
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 13; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (u32)(M32((rbx + 0x70)));
  rcx = (u32)((u32)rcx - 1);
  M16((rbx + 0x84)) = (u16)((u16)rdx);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 13; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x3c00u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rcx = (u32)((u32)rcx + 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180683aa0)));
  _mm_store_ss(MF((rbx + 0x78)), xmm0);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_1803fe304:;
  rax = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0xb4u);
  { u16 a_ = M16((rax + 0xd4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe32f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe32f;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fe336;
L_1803fe32f:;
  M16((rbx + 0x86)) = (u16)((u16)rdx);
L_1803fe336:;
  rax = (u32)(M32((rbx + 0x74)));
  { u32 a_ = M32((rbx + 0x70)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fe347;
  M16((rbx + 0x86)) = (u16)((u16)rdx);
  goto L_1803fe377;
L_1803fe347:;
  rax = (u32)(M16((rbx + 0x86)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803fe35d;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (F6LTick30() ? 1 : 0));   // F6: the gauge's hide delay counts 30 Hz frames (180)
  M16((rbx + 0x86)) = (u16)((u16)rax);
L_1803fe35d:;
  { u8 a_ = M8((rbx + 0x5d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe377;
  { u16 a_ = M16((rbx + 0x86)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe377;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fe377:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x70)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803fe394;
  M8((rbx + 0x89)) = (u8)((u8)0x1u);
  goto L_1803fe4af;
L_1803fe394:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x70)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4af;
  { u8 a_ = M8((rbx + 0x89)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fe4af;
  M8((rbx + 0x89)) = (u8)((u8)0x0u);
  rax = M64((u64)ext::DAT_18079ba00);
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fe4af;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4b5;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4bb;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4bb;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4bb;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4bb;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4bb;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe4bb;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xe0u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fe4af:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_1803fe4b5:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
L_1803fe4bb:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  { u32 a_ = (u32)rdx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe53b;
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fe53b;
  if (!F6LTick30()) goto L_1803fe53b;   // F6: cCockInkGauge recharge wait countdown at 30 Hz
  M32((rbx + 0x7c)) = (u32)(M32((rbx + 0x7c)) - 1);
  { u32 a_ = M32((rbx + 0x7c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803fe53b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fee20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fe53b:;
  { u16 a_ = M16((rbx + 0x86)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803fe54f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fe54f:;
  { u8 a_ = M8((rbx + 0x5e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fe55b;
  { u8 a_ = M8((rbx + 0x5d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fe563;
L_1803fe55b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fe5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fe563:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x74)) = (u32)((u32)rax);
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
  { u8 a_ = M8((rbx + 0x91)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fe5c9;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x91)) = (u8)((u8)rax);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rbx + 0x8);
  if (zf) goto L_1803fe5b2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806a5448)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803fe5b2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806afc30)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
L_1803fe5c9:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fe260)

// FUNCTION: MAIN 0x1803fe5d0
extern "C" __declspec(safebuffers) void FUN_1803fe5d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0x100ull;
  r8 = (u32)(M32((rcx + 0x70)));
  r14 = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rcx = (u64)ext::DAT_1808909c0;
  M64((rax + 0x10)) = (u64)(rsi);
  r8 = (u32)((u32)r8 - 1);
  M64((rax + 0x18)) = (u64)(rdi);
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdi = (u32)((r8 + rdx));
  { u32 a_ = (u32)rdi; u8 c_ = 13; u32 r_ = (u32)((s32)a_ >> c_); rdi = (u32)(r_); }
  rax = (u32)((u32)rdi);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdi = (u32)((u32)rdi + (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801693b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fe6fa;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  r15 = (r14 + 0x8);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm7);
  rcx = r15;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((s32)(s16)M16((r14 + 0x84)));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803fe688;
  rbx = (u32)((u32)r12);
L_1803fe670:;
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((rbx + 0x5));
  rcx = r15;
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803fe670;
L_1803fe688:;
  rdx = (u32)((u32)0x3u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ff000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = IP(_mm_cvtsi32_si128((int)M32((r14 + 0x70))));
  rbx = (u32)((u32)r12);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm7 = xmm8;
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806afc68)));
  xmm7 = _mm_sub_ss(xmm7, xmm6);
L_1803fe6c0:;
  rdx = (u32)((rbx + 0xf));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rbx = (u32)((u32)rbx + 1);
  _mm_store_ss(MF((rax + 0x68)), xmm7);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x6c))));
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803fe6c0;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  goto L_1803fe7ea;
L_1803fe6fa:;
  rsi = (u32)((s32)(s16)M16((r14 + 0x84)));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u32 a_ = (u32)rsi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803fe729;
  rbx = (u32)((u32)r12);
L_1803fe710:;
  { u32 a_ = (u32)rbx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((rbx + 0x5));
  rcx = (r14 + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803fe710;
L_1803fe729:;
  rdi = (u32)((s32)(s16)(u16)rdi);
  rcx = r14;
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ff000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r12);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803fe760;
L_1803fe740:;
  rdx = (u32)((rbx + 0xf));
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = (u32)((u32)rbx + 1);
  M32((rax + 0x68)) = (u32)((u32)r12);
  rax = (u32)(M32((r14 + 0x6c)));
  M32((rcx + 0x60)) = (u32)((u32)rax);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803fe740;
L_1803fe760:;
  r15 = (r14 + 0x8);
  rcx = r15;
  rdx = (u32)((rdi + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r14 + 0x78))));
  _mm_store_ss(MF((rax + 0x68)), xmm0);
  xmm1 = _mm_load_ss(MF((r14 + 0x6c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0x78))));
  _mm_store_ss(MF((rax + 0x60)), xmm1);
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)M32((r14 + 0x70)); rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + M32((r14 + 0x70)));
  { u32 a_ = (u32)rdx; u8 c_ = 13; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((u32)rdx);
  { u32 a_ = (u32)rbx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx - 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdx; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  if (sf) goto L_1803fe7ce;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803fe7ea;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((rbx + 0x5));
  goto L_1803fe7e0;
L_1803fe7ce:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r15;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
L_1803fe7e0:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fe7ea:;
  rdx = (u32)((u32)0x19u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = r15;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = r15;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = r15;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((r14 + 0x84)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x14))));
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
  rcx = (u32)((s32)(s16)M16((r14 + 0x84)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = r15;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0x14))));
  _mm_store_ss(MF((rsi + 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0x50)));
  rdx = (u32)((u32)0x1u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x48))));
  rcx = r15;
  _mm_store_ss(MF((rax + 0x54)), xmm0);
  xmm1 = _mm_load_ss(MF((r14 + 0x54)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r14 + 0x4c))));
  _mm_store_ss(MF((rax + 0x58)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rsi = M64((rsp + 0x138));
L_1803fe8b0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe8b0;
  { u8 a_ = M8((r14 + 0x88)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fe921;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe921;
  { u32 a_ = M32((r14 + 0x7c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803fe921;
  rdx = (u32)((u32)0x1u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rax;
L_1803fe901:;
  r9 = (u32)(M32((r10 + 0xa8)));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1du) & 31; r8 = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r10 + 0xa8)), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe901;
L_1803fe921:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801693b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803fe96c;
  rdx = (u32)((u32)0x1u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1803fe950:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fe950;
L_1803fe96c:;
  rax = M64((u64)ext::DAT_1807a90b8);
  { u16 a_ = M16((rax + 0xd4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803feb4a;
  rdx = (s64)(s8)M8((r14 + 0x90));
  rax = rdx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803feaba;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rdx * 4 + 0x3fee04 + ((u64)ext::DAT_1803fee04 - (u64)&__ImageBase - 0x3fee04))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3fe9a9: goto L_1803fe9a9; case 0x3fe9de: goto L_1803fe9de; case 0x3fea0e: goto L_1803fea0e; case 0x3fea40: goto L_1803fea40; case 0x3fea6a: goto L_1803fea6a; case 0x3fea99: goto L_1803fea99; default: LIFT_TRAP(); return; }
L_1803fe9a9:;
  rcx = (u32)(M8((r14 + 0x8e)));
  rax = (u32)((rcx + 0xf));
  { u32 a_ = (u32)rax, b_ = (u32)0x60u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803fe9c8;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + (u8)0xfu);
  M8((r14 + 0x8e)) = (u8)((u8)rcx);
  goto L_1803feaba;
L_1803fe9c8:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((r14 + 0x8e)) = (u8)((u8)0x60u);
  M8((r14 + 0x90)) = (u8)((u8)rdx);
  goto L_1803feaba;
L_1803fe9de:;
  rax = (u32)(M8((r14 + 0x8d)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803fe9f8;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0xfu);
  M8((r14 + 0x8d)) = (u8)((u8)rax);
  goto L_1803feaba;
L_1803fe9f8:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((r14 + 0x8d)) = (u8)((u8)0x0u);
  M8((r14 + 0x90)) = (u8)((u8)rdx);
  goto L_1803feaba;
L_1803fea0e:;
  rcx = (u32)(M8((r14 + 0x8f)));
  rax = (u32)((rcx + 0xf));
  { u32 a_ = (u32)rax, b_ = (u32)0x60u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803fea2d;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + (u8)0xfu);
  M8((r14 + 0x8f)) = (u8)((u8)rcx);
  goto L_1803feaba;
L_1803fea2d:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((r14 + 0x8f)) = (u8)((u8)0x60u);
  M8((r14 + 0x90)) = (u8)((u8)rdx);
  goto L_1803feaba;
L_1803fea40:;
  rax = (u32)(M8((r14 + 0x8e)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803fea57;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0xfu);
  M8((r14 + 0x8e)) = (u8)((u8)rax);
  goto L_1803feaba;
L_1803fea57:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((r14 + 0x8e)) = (u8)((u8)0x0u);
  M8((r14 + 0x90)) = (u8)((u8)rdx);
  goto L_1803feaba;
L_1803fea6a:;
  rcx = (u32)(M8((r14 + 0x8d)));
  rax = (u32)((rcx + 0xf));
  { u32 a_ = (u32)rax, b_ = (u32)0x60u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803fea86;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + (u8)0xfu);
  M8((r14 + 0x8d)) = (u8)((u8)rcx);
  goto L_1803feaba;
L_1803fea86:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((r14 + 0x8d)) = (u8)((u8)0x60u);
  M8((r14 + 0x90)) = (u8)((u8)rdx);
  goto L_1803feaba;
L_1803fea99:;
  rax = (u32)(M8((r14 + 0x8f)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803feab0;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0xfu);
  M8((r14 + 0x8f)) = (u8)((u8)rax);
  goto L_1803feaba;
L_1803feab0:;
  M16((r14 + 0x8f)) = (u16)((u16)0x0u);
L_1803feaba:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  rbx = (u32)((u32)r12);
  rax = (u32)(M8((r14 + 0x8f)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rdi = (u32)((u8)rax);
  rax = (u32)(M8((r14 + 0x8e)));
  { u32 a_ = (u32)rdi; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u8)rax);
  rax = (u32)(M8((r14 + 0x8d)));
  rdi = (u32)((u32)rdi | (u32)rcx);
  { u32 a_ = (u32)rdi; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u8)rax);
  rdi = (u32)((u32)rdi | (u32)rcx);
  { u32 a_ = (u32)rdi; u8 n_ = (u8)((u8)0x1fu) & 31; rdi = (u32)(a_ | ((u32)1 << n_)); }
L_1803feb30:;
  rdx = (u32)((rbx + 0xf));
  r8 = (u32)((u32)rdi);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803feb30;
  r8 = (u32)((u32)rdi);
  goto L_1803feb78;
L_1803feb4a:;
  M32((r14 + 0x80)) = (u32)((u32)r12);
  rbx = (u32)((u32)r12);
  M32((r14 + 0x8d)) = (u32)((u32)0x60u);
L_1803feb60:;
  rdx = (u32)((rbx + 0xf));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803feb60;
  r8 = (u32)((u32)0x80000000u);
L_1803feb78:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x4u);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_180424980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x140));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803febe7;
  { u8 a_ = M8((r14 + 0x8a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fec22;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x26u);
  M8((r14 + 0x8a)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x24u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r12);
L_1803febd0:;
  rdx = (u32)((rbx + 0x1a));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x25u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803febd0;
  goto L_1803fec22;
L_1803febe7:;
  { u8 a_ = M8((r14 + 0x8a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fec22;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x24u);
  M8((r14 + 0x8a)) = (u8)((u8)0x0u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r12);
L_1803fec10:;
  rdx = (u32)((rbx + 0x1a));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803fec10;
L_1803fec22:;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fedea;
  rax = M64((u64)ext::DAT_18079ba00);
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fedb0;
  { u8 a_ = M8((r14 + 0x8b)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803fedb0;
  rax = M64((u64)ext::DAT_1807a90b8);
  { u16 a_ = M16((rax + 0xd4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fedea;
  if (!F6LTick30()) goto L_1803fedea;   // F6: cCockInkGauge pulse counter at 30 Hz
  M32((r14 + 0x80)) = (u32)(M32((r14 + 0x80)) + 1);
  rax = (u32)(M32((r14 + 0x80)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)r12 : (u32)rax);
  M32((r14 + 0x80)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803fedea;
  rdx = (u32)((rax + 0x2));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_load_ss(MF((rax + 0x40)));
  xmm1 = _mm_load_ss(MF((rax + 0x3c)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r14 + 0x4c))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r14 + 0x48))));
  xmm3 = _mm_load_ss(MF((rax + 0x28)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rsp + 0x40);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x29);
  _mm_storeu_ps(MF((rbp - 0x59)), xmm0);
  M64((rbp - 0x49)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x41)) = (u32)((u32)r12);
  M32((rbp - 0x3d)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x39)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M32((rbp - 0x19)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x69);
  M8((rbp - 0x15)) = (u8)((u8)0x0u);
  M16((rbp - 0x13)) = (u16)((u16)r12);
  M64((rbp - 0x11)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x41)) = (u32)(M32((rbp - 0x41)) | (u32)0x1u);
  r9 = (rsp + 0x40);
  rbx = rbx | (u64)0xffffffffffffffffull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rbx);
  rdx = (u32)((u32)0xefu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0x2501u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r8 = (u32)((u32)0xd0u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x8c)) = (u8)((u8)0x1u);
  goto L_1803fedea;
L_1803fedb0:;
  { u8 a_ = M8((r14 + 0x8c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803fedea;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M8((r14 + 0x8c)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)0x2501u);
  r8 = (u32)((rcx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xd0u);
  r9 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803fedea:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0x100ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fe5d0)

// FUNCTION: MAIN 0x1803ff160
extern "C" __declspec(safebuffers) void FUN_1803ff160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x8a)) = (u32)((u32)0x60000000u);
  rcx = (rbx + 0x8);
  M64((rbx + 0x80)) = (u64)(rax);
  M64((rbx + 0x70)) = (u64)(rax);
  M64((rbx + 0x78)) = (u64)(rax);
  rdx = (u32)((rax + 0x1));
  M8((rbx + 0x88)) = (u8)((u8)rax);
  r8 = (u32)((rax + 0x4));
  M16((rbx + 0x8e)) = (u16)((u16)rax);
  M8((rbx + 0x90)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ff1db;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806a5448)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
L_1803ff1db:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x80000000u);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x60)));
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + 0x30))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x2c))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0xfu);
  _mm_store_ss(MF((rbx + 0x68)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rax + 0x60)));
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + 0x30))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x2c))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0x6c)), xmm0);
  M8((rbx + 0x60)) = (u8)((u8)0x1u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
  M8((rbx + 0x91)) = (u8)((u8)rax);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ff160)

// FUNCTION: MAIN 0x1803ff350
extern "C" __declspec(safebuffers) void FUN_1803ff350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x10);
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8da4));
  r8 = rcx;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806afc80));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp)) = (u32)((u32)rax);
  M32((rsp + 0x4)) = (u32)((u32)rax);
  M32((rsp + 0x8)) = (u32)((u32)rax);
  M32((rsp + 0xc)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  M32((rsp + 0x24)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x2c)) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x40)) = (u32)((u32)rax);
  M32((rsp + 0x44)) = (u32)((u32)rax);
  M32((rsp + 0x48)) = (u32)((u32)rax);
  M32((rsp + 0x4c)) = (u32)((u32)rax);
  M32((rsp + 0x50)) = (u32)((u32)rax);
  M32((rsp + 0x54)) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rax);
  M32((rsp + 0x64)) = (u32)((u32)rax);
  M32((rsp + 0x68)) = (u32)((u32)rax);
  M32((rsp + 0x6c)) = (u32)((u32)rax);
  M32((rsp + 0x70)) = (u32)((u32)rax);
  M32((rsp + 0x74)) = (u32)((u32)rax);
  M32((rsp + 0x78)) = (u32)((u32)rax);
  M32((rsp + 0x7c)) = (u32)((u32)rax);
  M32((rbp - 0x80)) = (u32)((u32)rax);
  M32((rbp - 0x7c)) = (u32)((u32)rax);
  M32((rbp - 0x78)) = (u32)((u32)rax);
  M32((rbp - 0x60)) = (u32)((u32)rax);
  M32((rbp - 0x5c)) = (u32)((u32)rax);
  M32((rbp - 0x58)) = (u32)((u32)rax);
  M32((rbp - 0x54)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8d90));
  M32((rbp - 0x40)) = (u32)((u32)rax);
  M32((rbp - 0x3c)) = (u32)((u32)rax);
  rax = (u64)0x1000000010ull;
  M64((rsp + 0x38)) = (u64)(rcx);
  M64((rbp - 0x70)) = (u64)(rcx);
  M64((rbp - 0x68)) = (u64)(rcx);
  M64((rbp - 0x1c)) = (u64)(rax);
  M64((rbp - 0x14)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_storeu_ps(MF((rsp + 0x10)), xmm0);
  M32((rsp + 0x34)) = (u32)((u32)0x10u);
  M64((rsp + 0x58)) = (u64)((u64)0x10ull);
  M32((rbp - 0x74)) = (u32)((u32)0x10u);
  _mm_storeu_ps(MF((rbp - 0x50)), xmm0);
  M32((rbp - 0x38)) = (u32)((u32)0x10u);
  M32((rbp - 0x34)) = (u32)((u32)0x10u);
  _mm_storeu_ps(MF((rbp - 0x30)), xmm0);
  M32((rbp - 0x20)) = (u32)((u32)0x5u);
  M64((rbp - 0xc)) = (u64)(rax);
  M32((rbp - 0x4)) = (u32)((u32)rax);
  rcx = (u32)((u32)rdx);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rax = (u32)(M32((rsp + rcx)));
  M32((r8 + 0x68)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + rcx + 0x4)));
  M32((r8 + 0x6c)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + rcx + 0x8)));
  M32((r8 + 0x70)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + rcx + 0xc)));
  M32((r8 + 0x74)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + rcx + 0x10)));
  M32((r8 + 0x78)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + rcx + 0x14)));
  M32((r8 + 0x7c)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + rcx + 0x18)));
  M32((r8 + 0x80)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + rcx + 0x1c)));
  M32((r8 + 0x84)) = (u32)((u32)rax);
  rcx = M64((rbp));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x110ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ff350)

// FUNCTION: MAIN 0x1803ff4c0
extern "C" __declspec(safebuffers) void FUN_1803ff4c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rdi = (rcx + 0x68);
  r8 = (u32)((u32)r15);
  rdx = (u32)((u32)r15);
  rax = rdi;
  r14 = rcx;
L_1803ff4e0:;
  { u32 a_ = M32((rax)), b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ff4f5;
  r8 = (u32)((u32)r8 + 1);
  rdx = rdx + 1;
  rax = rax + (u64)0x4ull;
  { u64 a_ = rdx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1803ff4e0;
L_1803ff4f5:;
  rbp = (s64)(s32)(u32)r8;
  rsi = (u32)((u32)r15);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803ff5c9;
  M64((rsp + 0x70)) = (u64)(rbx);
  rcx = (u64)ext::DAT_1806afc74;
  M64((rsp + 0x78)) = (u64)(r12);
  rdx = (u64)ext::DAT_1806afc6c;
  M64((rsp + 0x80)) = (u64)(r13);
  r12 = (u64)ext::DAT_1806afc78;
  r13 = (u64)ext::DAT_1806afc70;
  rbx = (u32)((u32)0x190u);
L_1803ff540:;
  rax = (u32)((s32)(s8)M8((r14 + 0x89)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803ff5a8;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ff576;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1803ff56f;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1803ff568;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff5a8;
  M64((rsp + 0x30)) = (u64)(r12);
  goto L_1803ff57b;
L_1803ff568:;
  M64((rsp + 0x30)) = (u64)(r13);
  goto L_1803ff57b;
L_1803ff56f:;
  M64((rsp + 0x30)) = (u64)(rcx);
  goto L_1803ff57b;
L_1803ff576:;
  M64((rsp + 0x30)) = (u64)(rdx);
L_1803ff57b:;
  r9 = (u32)((u32)0x64u);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)rbx);
  M64((rsp + 0x20)) = (u64)(r15);
  rdx = (u32)((r9 - 0x50));
  rcx = (u32)((rdx - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806afc6c;
  rcx = (u64)ext::DAT_1806afc74;
L_1803ff5a8:;
  rsi = (u32)((u32)rsi + 1);
  rbx = (u32)((u32)rbx + (u32)0xau);
  rdi = rdi + (u64)0x4ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1803ff540;
  r13 = M64((rsp + 0x80));
  r12 = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
L_1803ff5c9:;
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ff4c0)

// FUNCTION: MAIN 0x1803ff700
extern "C" __declspec(safebuffers) void FUN_1803ff700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x8a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1803ff4c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_1803ff700)

// FUNCTION: MAIN 0x1803ff720
extern "C" __declspec(safebuffers) void FUN_1803ff720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((u32)0xc00u);
  rbx = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ff9f0;
  M64((rsp + 0x50)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)(u16)rax);
  M32((rbx + 0x68)) = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rsi = (u32)((u32)0xb4u);
  M32((rbx + 0x6c)) = (u32)((u32)rcx);
  { u8 a_ = M8((u64)ext::DAT_180b6acc7), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff784;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff784;
  { u8 a_ = M8((rbx + 0x91)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ff792;
L_1803ff784:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rbx + 0x74)) = (u16)((u16)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ff792:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ff7f0;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)M32((rbx + 0x6c)); rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  { u32 a_ = M32((rbx + 0x68)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803ff950;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rbx + 0x74)) = (u16)((u16)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8d)) = (u8)(M8((rbx + 0x8d)) + (u8)F6LN30());   // F6: low-health ping counter +1 per 30 Hz frame (A1)
  { u8 a_ = M8((rbx + 0x8d)), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  M16((rbx + 0x74)) = (u16)((u16)rsi);
  if ((sf != of)) goto L_1803ff950;
  M8((rbx + 0x8d)) = (u8)((u8)rdi);
  r8 = (u32)((u32)0x9du);
  goto L_1803ff92b;
L_1803ff7f0:;
  rax = M64((u64)ext::DAT_18079ba00);
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ff950;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)M32((rbx + 0x6c)); rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  { u32 a_ = M32((rbx + 0x68)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803ff83d;
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8e)) = (u8)((u8)rdi);
  goto L_1803ff950;
L_1803ff83d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x74)) = (u16)((u16)rsi);
  { u8 a_ = M8((rbx + 0x8e)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff869;
  rcx = (rbx + 0x8);
  M8((rbx + 0x8e)) = (u8)((u8)0x1u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1au);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ff869:;
  M8((rbx + 0x8d)) = (u8)(M8((rbx + 0x8d)) + (u8)(2u * F6LN30()));   // F6: low-health ping counter +2 per 30 Hz frame (A1)
  { u8 a_ = M8((rbx + 0x8d)), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1803ff950;
  M8((rbx + 0x8d)) = (u8)((u8)rdi);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  { u32 a_ = (u32)rdx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff950;
  r8 = (u32)((u32)0x98u);
L_1803ff92b:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ff950:;
  rax = (u32)(M32((rbx + 0x70)));
  { u32 a_ = M32((rbx + 0x68)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ff960;
  M16((rbx + 0x74)) = (u16)((u16)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1803ff973;
L_1803ff960:;
  { u16 a_ = M16((rbx + 0x74)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0x74)) = (u16)(r_); }   // F6: gauge hide countdown (180) per 30 Hz frame
  if (!sf) goto L_1803ff97b;
  M16((rbx + 0x74)) = (u16)((u16)rdi);
  { u8 a_ = M8((rbx + 0x5d)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ff97b;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
L_1803ff973:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ff97b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ffa00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x50));
  { u8 a_ = M8((rbx + 0x92)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ff9ea;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x92)) = (u8)((u8)rax);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rbx + 0x8);
  if (zf) goto L_1803ff9d3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806a5448)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rax = (u32)(M32((rbx + 0x68)));
  M32((rbx + 0x70)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ff9d3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806afc30)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
L_1803ff9ea:;
  rax = (u32)(M32((rbx + 0x68)));
  M32((rbx + 0x70)) = (u32)((u32)rax);
L_1803ff9f0:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ff720)

// FUNCTION: MAIN 0x1803ffa00
extern "C" __declspec(safebuffers) void FUN_1803ffa00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xe0ull;
  r9 = (u32)(M32((rcx + 0x68)));
  rdi = rcx;
  r9 = (u32)((u32)r9 - 1);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  rax = (u32)((u32)0x1b4e81b5u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r9; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)0x1b4e81b5u);
  r14 = (u32)((u32)rdx);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)M32((rdi + 0x6c)); rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)r14; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); r14 = (u32)(r_); }
  r8 = (u32)((u32)r14);
  rbp = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r14 = (u32)((u32)r14 + (u32)r8);
  { u32 a_ = (u32)rbp; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rbp = (u32)(r_); }
  rax = (u32)((u32)rbp);
  rcx = (u32)((u32)r14 * (u32)0x12cu);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbp = (u32)((u32)rbp + (u32)rax);
  r9 = (u32)((u32)r9 - (u32)rcx);
  rcx = (rdi + 0x8);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)r9));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba00);
  { u8 a_ = M8((rcx + 0x2d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ffab7;
  xmm0 = _mm_load_ss(MF((rdi + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x48))));
  _mm_store_ss(MF((rbx + 0x54)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x54)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x4c))));
  _mm_store_ss(MF((rbx + 0x58)), xmm1);
L_1803ffab7:;
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u16 a_ = (u16)r14, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803ffaea;
  rdx = (u32)((s32)(s16)(u16)r14);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx + (u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0x20)));
  M32((rbx + 0x20)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rax + 0x24)));
  M32((rbx + 0x24)) = (u32)((u32)rcx);
L_1803ffaea:;
  xmm3 = xmm6;
  rcx = (rdi + 0x8);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = (rdi + 0x8);
  xmm6 = _mm_load_ss(MF((rax + 0x20)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x8);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax + 0x20))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rdi + 0x8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u16 a_ = (u16)rbp, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803ffb4d;
  rcx = (u32)((u32)0xau);
  goto L_1803ffb68;
L_1803ffb4d:;
  rcx = (u32)((s32)(s16)(u16)rbp);
  rax = (u32)((u32)0x66666667u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 4));
  rax = (u32)((u32)rax + (u32)rax);
  rcx = (u32)((u32)rcx - (u32)rax);
L_1803ffb68:;
  rax = (u32)((rcx + 0x1));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x5c)), xmm0);
  { u16 a_ = (u16)rbp, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803ffb8e;
  M32((r8 + 0x58)) = (u32)((u32)0x41000000u);
  goto L_1803ffb92;
L_1803ffb8e:;
  M32((r8 + 0x58)) = (u32)((u32)r12);
L_1803ffb92:;
  rbp = (u32)((s32)(s16)(u16)rbp);
  rbx = (u32)((u32)r12);
  r14 = (u32)((s32)(s16)(u16)r14);
  r15 = (u32)((rbp - 0x1));
L_1803ffba0:;
  rdx = (u32)((rbx + 0x6));
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u32 a_ = (u32)rbx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803ffbe0;
L_1803ffbc0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ffbc0;
  goto L_1803ffbfc;
L_1803ffbe0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ffbe0;
L_1803ffbfc:;
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803ffc08;
  M8((r8 + 0x3b)) = (u8)((u8)0x80u);
  goto L_1803ffc10;
L_1803ffc08:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803ffc10;
  M8((r8 + 0x3b)) = (u8)((u8)r12);
L_1803ffc10:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803ffba0;
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x91)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ffd7f;
  rax = (u32)(M16((rdi + 0x78)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803ffc3d;
  if (!F6LTick30()) goto L_1803ffdb3;   // F6: cCockLifeGauge flash timer at 30 Hz
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rdi + 0x78)) = (u16)((u16)rax);
L_1803ffc3d:;
  rax = (u32)(M16((rdi + 0x78)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ffc7d;
  { u8 a_ = M8((rdi + 0x8f)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ffdb3;
  rax = (u32)((u32)0xb4u);
  M8((rdi + 0x8f)) = (u8)((u8)r12);
  rcx = (rdi + 0x8);
  M16((rdi + 0x74)) = (u16)((u16)rax);
  M16((rdi + 0x78)) = (u16)((u16)r12);
  M8((rdi + 0x91)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ffdb3;
L_1803ffc7d:;
  { u16 a_ = (u16)rax, b_ = (u16)0x4du; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ffc9e;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ffdb3;
L_1803ffc9e:;
  { u16 a_ = (u16)rax, b_ = (u16)0x4cu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ffdb3;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ffdb3;
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = _mm_load_ss(MF((rax + 0x40)));
  xmm1 = _mm_load_ss(MF((rax + 0x3c)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + 0x4c))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x48))));
  xmm3 = _mm_load_ss(MF((rax + 0x28)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx | (u64)0xffffffffffffffffull;
  M32((rsp + 0x98)) = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)(rbx);
  r9 = (rsp + 0x50);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0x2502u);
  rdx = (u32)((u32)0xf0u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r8 = (u32)((u32)0xe8u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x90)) = (u8)((u8)0x1u);
  goto L_1803ffdb3;
L_1803ffd7f:;
  rax = M64((u64)ext::DAT_18079ba00);
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ffdb3;
  { u16 a_ = M16((rdi + 0x78)), b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803ffdb3;
  { u8 a_ = M8((rdi + 0x90)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ffdb3;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M8((rdi + 0x90)) = (u8)((u8)r12);
  rdx = (u32)((u32)0x2502u);
  r8 = (u32)((rcx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ffdb3:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x38));
  rbp = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ffa00)

// FUNCTION: MAIN 0x1803fff10
extern "C" __declspec(safebuffers) void FUN_1803fff10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = rcx + (u64)0x8ull;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xb4u);
  M8((rdi + 0x8f)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rdi + 0x74)) = (u16)((u16)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x5au);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  M16((rdi + 0x78)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  M8((rdi + 0x91)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803fff10)
