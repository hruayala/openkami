#include "auto/lift.h"
#include "game/F6Lift.h"
#include "game/FrameRate.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1805f08c4[]; extern u8 DAT_1805f46f0[]; extern u8 DAT_1805f640c[]; extern u8 DAT_1805f69e0[]; extern u8 DAT_1805f6d50[]; extern u8 DAT_1805f7690[]; extern u8 DAT_1805f8190[]; extern u8 DAT_1805f8250[]; extern u8 DAT_1805f8390[]; extern u8 DAT_1805f8600[]; extern u8 DAT_1805f8c10[]; extern u8 DAT_1805f9180[]; extern u8 DAT_1805f9340[]; extern u8 DAT_1805f97a0[]; extern u8 DAT_1805fc2b0[]; extern u8 DAT_1805fcc40[]; extern u8 DAT_1805fcdb0[]; extern u8 DAT_1805fd140[]; extern u8 DAT_180670340[]; extern u8 DAT_1806704c0[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670700[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670898[]; extern u8 DAT_180670d38[]; extern u8 DAT_180670d40[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671288[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671398[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e84[]; extern u8 DAT_180671e88[]; extern u8 DAT_180671e8c[]; extern u8 DAT_180671e90[]; extern u8 DAT_1806722d0[]; extern u8 DAT_1806722d8[]; extern u8 DAT_180672498[]; extern u8 DAT_180672560[]; extern u8 DAT_180672568[]; extern u8 DAT_18067256c[]; extern u8 DAT_180672570[]; extern u8 DAT_180672572[]; extern u8 DAT_180672574[]; extern u8 DAT_180672578[]; extern u8 DAT_180672580[]; extern u8 DAT_180672598[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672934[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_180675584[]; extern u8 DAT_1806757f4[]; extern u8 DAT_1806757f8[]; extern u8 DAT_180675828[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a40[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675ae0[]; extern u8 DAT_180675ae8[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b34[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806775f8[]; extern u8 DAT_180678028[]; extern u8 DAT_18067832c[]; extern u8 DAT_18067877c[]; extern u8 DAT_180678890[]; extern u8 DAT_1806794e0[]; extern u8 DAT_180679520[]; extern u8 DAT_180679550[]; extern u8 DAT_180679580[]; extern u8 DAT_1806795b0[]; extern u8 DAT_18067980c[]; extern u8 DAT_180679960[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c54[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679c9c[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679ca8[]; extern u8 DAT_180679ef0[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067b6a8[]; extern u8 DAT_18067d0a8[]; extern u8 DAT_18067d288[]; extern u8 DAT_18067d370[]; extern u8 DAT_18067d380[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067d694[]; extern u8 DAT_18067ec94[]; extern u8 DAT_18067f3fc[]; extern u8 DAT_18067f8c0[]; extern u8 DAT_1806800cc[]; extern u8 DAT_180680e80[]; extern u8 DAT_1806816f8[]; extern u8 DAT_1806816fc[]; extern u8 DAT_180681704[]; extern u8 DAT_180681e00[]; extern u8 DAT_180681e20[]; extern u8 DAT_1806827a8[]; extern u8 DAT_1806827d0[]; extern u8 DAT_180684a80[]; extern u8 DAT_180685c30[]; extern u8 DAT_1806af01c[]; extern u8 DAT_1806af680[]; extern u8 DAT_1806afc60[]; extern u8 DAT_1806afc90[]; extern u8 DAT_1806b4b68[]; extern u8 DAT_1806b80b0[]; extern u8 DAT_1806bc470[]; extern u8 DAT_1806bc474[]; extern u8 DAT_1806bc478[]; extern u8 DAT_1806bcc80[]; extern u8 DAT_1806bcc88[]; extern u8 DAT_1806bcca8[]; extern u8 DAT_1806bcdf8[]; extern u8 DAT_1806bce80[]; extern u8 DAT_1806bcfe0[]; extern u8 DAT_1806bcfe4[]; extern u8 DAT_1806bcfe8[]; extern u8 DAT_1806bd070[]; extern u8 DAT_1806bd090[]; extern u8 DAT_1806bd0dc[]; extern u8 DAT_1806bd0e0[]; extern u8 DAT_1806bd0e4[]; extern u8 DAT_1806bd0e8[]; extern u8 DAT_1806bd0f0[]; extern u8 DAT_1806bd0f4[]; extern u8 DAT_1806bd0f8[]; extern u8 DAT_1806bd1b0[]; extern u8 DAT_1806bd1b4[]; extern u8 DAT_1806bd1b8[]; extern u8 DAT_1806bd1bc[]; extern u8 DAT_1806bd1c0[]; extern u8 DAT_1806bd220[]; extern u8 DAT_1806bd250[]; extern u8 DAT_1806bd264[]; extern u8 DAT_1806bd2a0[]; extern u8 DAT_1806bd2e0[]; extern u8 DAT_1806bd368[]; extern u8 DAT_1806bd370[]; extern u8 DAT_1806bd398[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079beb0[]; extern u8 DAT_18079bee0[]; extern u8 DAT_18079bee8[]; extern u8 DAT_18079bef0[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c10[]; extern u8 DAT_1807a9c18[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807cdbf0[]; extern u8 DAT_1807cdbf4[]; extern u8 DAT_1807cdbf8[]; extern u8 DAT_1807cdbfc[]; extern u8 DAT_1807cdc00[]; extern u8 DAT_1807cdc04[]; extern u8 DAT_1807cdc08[]; extern u8 DAT_1807cdc0c[]; extern u8 DAT_1807cdc10[]; extern u8 DAT_1807cdc14[]; extern u8 DAT_1807cdc18[]; extern u8 DAT_1807cdc1c[]; extern u8 DAT_1807cdc20[]; extern u8 DAT_1807cdc98[]; extern u8 DAT_1807cdc9c[]; extern u8 DAT_1807cdca0[]; extern u8 DAT_1807cdca4[]; extern u8 DAT_1807cdca8[]; extern u8 DAT_1807cdcac[]; extern u8 DAT_1807cdcb0[]; extern u8 DAT_1807cdcb4[]; extern u8 DAT_1807cdcb8[]; extern u8 DAT_1807cdcbc[]; extern u8 DAT_1807cdcc0[]; extern u8 DAT_1807cdcc4[]; extern u8 DAT_1807cdcc8[]; extern u8 DAT_1807cdccc[]; extern u8 DAT_1807cdcd0[]; extern u8 DAT_1807cdcd4[]; extern u8 DAT_1807cdcd8[]; extern u8 DAT_1807cdcdc[]; extern u8 DAT_1807cdce0[]; extern u8 DAT_1807cdce4[]; extern u8 DAT_1807cdce8[]; extern u8 DAT_1807cdcec[]; extern u8 DAT_1807cdcf0[]; extern u8 DAT_1807cdcf4[]; extern u8 DAT_1807cdcf8[]; extern u8 DAT_1807cdcfc[]; extern u8 DAT_1807cdd00[]; extern u8 DAT_1807cdd04[]; extern u8 DAT_1807cdd08[]; extern u8 DAT_1807cdd0c[]; extern u8 DAT_1807cdd10[]; extern u8 DAT_1807cdd14[]; extern u8 DAT_1807cdd18[]; extern u8 DAT_1807cdd1c[]; extern u8 DAT_1807cdd20[]; extern u8 DAT_1807cdd24[]; extern u8 DAT_1807cdd28[]; extern u8 DAT_1807cdd2c[]; extern u8 DAT_1807cde80[]; extern u8 DAT_1807cdf00[]; extern u8 DAT_1807cdf54[]; extern u8 DAT_1807ce020[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180899fb0[]; extern u8 DAT_1809a7bf0[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a9e90[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809c8748[]; extern u8 DAT_1809ced58[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf525[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b21800[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4e4a0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66480[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b69928[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acb8[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6accb[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6b2d8[]; extern u8 DAT_180b6b2e0[]; extern u8 DAT_180b6b2e8[]; extern u8 DAT_180b6c4f8[]; extern u8 DAT_180b6c500[]; extern u8 DAT_180b74324[]; extern u8 DAT_180b74328[]; extern u8 DAT_180b74330[]; extern u8 DAT_180b743a0[]; extern u8 DAT_180b743a8[]; extern u8 DAT_180b743b0[]; extern u8 DAT_180b743c0[]; extern u8 DAT_180b743c4[]; extern u8 DAT_180b743c8[]; extern u8 DAT_180b743cc[]; extern u8 DAT_180b743d0[]; extern u8 DAT_180b743d8[]; extern u8 DAT_180b743e0[]; extern u8 DAT_180b743e2[]; extern u8 DAT_180b743e8[]; extern u8 DAT_180b743f0[]; extern u8 DAT_180b743f8[]; extern u8 DAT_180e68920[]; void FUN_180133280(); void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180142ba0(); void FUN_180143100(); void FUN_1801432f0(); void FUN_1801516c0(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180166ef0(); void FUN_180166f40(); void FUN_1801670b0(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180168ef0(); void FUN_180169060(); void FUN_180169ec0(); void FUN_18016aaf0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_180170ab0(); void FUN_180170cf0(); void FUN_18017c270(); void FUN_180189170(); void FUN_180189430(); void FUN_18018c390(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1801993f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_1801af560(); void FUN_1801afe30(); void FUN_1801b23e0(); void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b63b0(); void FUN_1801b6ca0(); void FUN_1801b87a0(); void FUN_1801b8f40(); void FUN_1801b9ab0(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be0b0(); void FUN_1801be100(); void FUN_1801be520(); void FUN_1801c1620(); void FUN_1801c1640(); void FUN_1801c2a30(); void FUN_1801c2a40(); void FUN_1801c2c90(); void FUN_1801c30d0(); void FUN_1801c32c0(); void FUN_1801c4820(); void FUN_1801c48b0(); void FUN_1801c4b10(); void FUN_1801c81d0(); void FUN_1801c81f0(); void FUN_1801c8a20(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020e580(); void FUN_18021e7b0(); void FUN_1802309b0(); void FUN_180238680(); void FUN_180239080(); void FUN_180239420(); void FUN_1802397c0(); void FUN_18023e520(); void FUN_1802da050(); void FUN_1802da3f0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_18035a780(); void FUN_1803aeb50(); void FUN_1803ce9e0(); void FUN_1803de5b0(); void FUN_1803e0260(); void FUN_1803e21e0(); void FUN_1803e2290(); void FUN_1803e2a90(); void FUN_1803e2b50(); void FUN_1803e5f50(); void FUN_1803ebb30(); void FUN_1803ef3c0(); void FUN_1803f0c10(); void FUN_1803f1830(); void FUN_1803f1e20(); void FUN_1803f2230(); void FUN_1803f2240(); void FUN_1803f2e00(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f46b0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f50f0(); void FUN_1803f5170(); void FUN_1803f5430(); void FUN_1803f7160(); void FUN_1803f9e80(); void FUN_1803fff10(); void FUN_180403b50(); void FUN_180403cf0(); void FUN_180413b60(); void FUN_1804365a0(); void FUN_1804377b0(); void FUN_1804379a0(); void FUN_180438c50(); void FUN_180438e90(); void FUN_180439d60(); void FUN_180439df0(); void FUN_180439e90(); void FUN_18044a160(); void FUN_18044a3e0(); void FUN_18044c200(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_18044ea00(); void FUN_18044ea60(); void FUN_180454140(); void FUN_180454350(); void FUN_1804544f0(); void FUN_180454800(); void FUN_180454830(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_1804812e0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18048a370(); void FUN_18048bc10(); void FUN_18048c720(); void FUN_18048c900(); void FUN_18048c930(); void FUN_180495090(); void FUN_180496500(); void FUN_180496e90(); void FUN_180496f80(); void FUN_180497170(); void FUN_1804971c0(); void FUN_18049f520(); void FUN_1804a36b0(); void FUN_1804a6090(); void FUN_1804a64d0(); void FUN_1804ad5a0(); void FUN_1804afe00(); void FUN_1804b5a90(); void FUN_1804b5ad0(); void FUN_1804b6840(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805cc030(); void FUN_1805cc090(); void FUN_1805f2a60(); void FUN_1805f4730(); void FUN_1805f4860(); void FUN_1805f4990(); void FUN_1805f50e0(); void FUN_1805f6b00(); void FUN_1805f6c20(); void FUN_1805f6d90(); void FUN_1805f6fd0(); void FUN_1805f7860(); void FUN_1805f7950(); void FUN_1805f7a70(); void FUN_1805f7a80(); void FUN_1805f7c30(); void FUN_1805f9950(); void FUN_1805f9c50(); void FUN_1805fa2a0(); void FUN_1805ff440(); void FUN_1805ff560(); void FUN_180600770(); void FUN_180601170(); void FUN_180602430(); void FUN_180602690(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d736(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1805f01a0
extern "C" __declspec(safebuffers) void FUN_1805f01a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  M64((rsp + 0x20)) = (u64)(r14);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xd0ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x5090)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r14 = (u32)((u32)0x2u);
  M16((rdi + 0xd70)) = (u16)((u16)r14);
  rbx = rax;
  M8((rdi + 0x5054)) = (u8)((u8)0x1u);
  M8((rdi + 0x5056)) = (u8)((u8)0x0u);
  M8((rdi + 0x5095)) = (u8)((u8)0x0u);
  M32((rdi + 0xd84)) = (u32)((u32)0x3u);
  if (zf) goto L_1805f020b;
  rcx = (rdi + 0x1278);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f020b:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805f08a8;
  M64((rsp + 0xe0)) = (u64)(rsi);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm9);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5f08c4 + ((u64)ext::DAT_1805f08c4 - (u64)&__ImageBase - 0x5f08c4))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5f0257: goto L_1805f0257; case 0x5f02ad: goto L_1805f02ad; case 0x5f03f3: goto L_1805f03f3; case 0x5f0435: goto L_1805f0435; case 0x5f07cb: goto L_1805f07cb; case 0x5f0837: goto L_1805f0837; default: LIFT_TRAP(); return; }
L_1805f0257:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x170));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x4fa8)) = (u64)(rsi);
L_1805f02ad:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  r14 = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm9;
  rcx = (rbp - 0x9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rbp - 0x19);
  rcx = M64((r14 + 0xa8));
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (rbp + 0x7);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d38), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x5078))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f0371;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f0371:;
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rbp - 0x29);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806816fc)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f088e;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x4fa8)) = (u64)((u64)0x0ull);
  goto L_1805f088e;
L_1805f03f3:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x4fa8)) = (u64)(rsi);
L_1805f0435:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f053d;
  r8 = M64((rdi + 0xa8));
  rdx = (rbp + 0x7);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbp - 0x9);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x25)));
  r8 = (rbp - 0x29);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807cdc08)));
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x9);
  _mm_store_ss(MF((rbp - 0x25)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbp - 0x39)));
  xmm0 = _mm_load_ss(MF((rbp - 0x31)));
  xmm2 = xmm6;
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm6;
  _mm_store_ss(MF((rdi + 0x5008)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x31)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807cdc00)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cdc04));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x500c)), xmm1);
L_1805f053d:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806816fc)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x5008)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f3fc));
  _mm_store_ss(MF((rax + 0xb0)), xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806af01c)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x500c))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb4)), xmm6);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fac)))));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f0626;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f0626;
  rdx = (u32)((rcx + 0x5));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe1u);
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f0626:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0x3au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805f07a5;
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  rcx = (rbp - 0x19);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  _mm_store_ss(MF((rbp - 0x35)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
  rcx = (rbp - 0x29);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rcx = (rbp - 0x29);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  r8 = (rbp - 0x19);
  rbx = (u32)((u32)0x32u);
  rdx = (rbp - 0x39);
  M16((rsp + 0x38)) = (u16)((u16)rbx);
  rcx = rdi;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)0x12cu);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fac)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f07a5;
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rbp - 0x35))));
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  xmm8 = _mm_div_ss(xmm8, _mm_load_ss(MF((rbp - 0x25))));
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x9);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rdx = (u32)((rbx - 0x22));
  rcx = (u32)((u32)0xe1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdx = (rbp - 0x9);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r14);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = rdi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f07a5:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x46u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805f088e;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x4fa8)) = (u64)(rsi);
  goto L_1805f088e;
L_1805f07cb:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x178));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x7u);
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  r8 = (u32)((u32)r14);
  M64((rdi + 0x4fa8)) = (u64)(rsi);
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f0837:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f084b;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f084b:;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f088e;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x5054)) = (u8)((u8)0x0u);
L_1805f088e:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rsi = M64((rsp + 0xe0));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1805f08a8:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  r14 = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f01a0)

// FUNCTION: MAIN 0x1805f0d10
extern "C" __declspec(safebuffers) void FUN_1805f0d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xb0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rax;
  M8((rdi + 0x5054)) = (u8)((u8)0x1u);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  M8((rdi + 0x5056)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f0d6c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f0dbd;
  goto L_1805f1009;
L_1805f0d6c:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x4fa8)) = (u64)(r14);
L_1805f0dbd:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f0df1;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bc478)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f0df1:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fac)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f0ff5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f0ff5;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  rcx = (rsp + 0x50);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm7;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681e20));
  rcx = (rsp + 0x60);
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm9;
  M32((rsp + 0x44)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f0edf;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
  M8((rdi + 0xe37)) = (u8)((u8)rbx);
L_1805f0edf:;
  rdx = (rdi + 0x13a0);
  rax = (u32)((u32)r14);
  rcx = rdx;
L_1805f0ef0:;
  { u8 a_ = M8((rcx)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f0f08;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805f0ef0;
  goto L_1805f0ff5;
L_1805f0f08:;
  M64((rsp + 0xc0)) = (u64)(rbp);
  M64((rsp + 0xc8)) = (u64)(rsi);
  rsi = (rax + rax * 2);
  { u64 a_ = rsi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rsi = rsi + rdx;
  rdx = (rsp + 0x40);
  rcx = (rsi + 0x10);
  M32((rsi + 0x50)) = (u32)((u32)0x8u);
  M32((rsi)) = (u32)((u32)0x1u);
  M64((rsi + 0x8)) = (u64)((u64)0x43960000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x20);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x40)) = (u32)((u32)r14);
  rcx = (rsi + 0x58);
  M8((rsi + 0x4)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7fffffffu);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffdffffu);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffeffffu);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x48));
  M32((rax + 0xb8)) = (u32)((u32)r14);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)r14);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)r14);
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f0fe5;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f0fe5:;
  rbp = M64((rsp + 0xc0));
  rsi = M64((rsp + 0xc8));
L_1805f0ff5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f1009;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f1009:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f0d10)

// FUNCTION: MAIN 0x1805f1030
extern "C" __declspec(safebuffers) void FUN_1805f1030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rdi = rcx;
  M8((rcx + 0x5054)) = (u8)((u8)0x1u);
  M8((rcx + 0x5056)) = (u8)((u8)0x0u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f1075;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f10f0;
  rsi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805f1075:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x168));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  rcx = (u32)((u32)0xe1u);
  M64((rdi + 0x4fa8)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f10f0:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f112c;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rdi + 0x5040);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bc478)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f112c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  M64((rsp + 0xa8)) = (u64)(rbx);
  { u32 a_ = (u32)rax, b_ = (u32)0x2du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f11f9;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x5040);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x5040);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f11f9:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0x25u);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805f1250;
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f1250:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  { u32 a_ = M32((rdi + 0x5090)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f12db;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fac)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f12db;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f12db;
  rdx = (u32)((rcx - 0x24));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cc090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0xa0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = (u32)((u32)rax);
  if ((cf | zf)) goto L_1805f12db;
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f12c4;
  rdx = (u32)((rax + 0x1));
  goto L_1805f12d3;
L_1805f12c4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f12db;
  rdx = (u32)((rax + 0x1));
  rcx = (u32)((u32)rbx);
L_1805f12d3:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f12db:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  rbx = M64((rsp + 0xa8));
  { u32 a_ = (u32)rax, b_ = (u32)0x2du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f1301;
  M32((rdi + 0xf54)) = (u32)((u32)0x3d75c28fu);
  M8((rdi + 0x5054)) = (u8)((u8)rsi);
L_1805f1301:;
  { u32 a_ = (u32)rax, b_ = (u32)0x24u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805f1322;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x5054)) = (u8)((u8)rsi);
L_1805f1322:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f140a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f1395;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cc090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xa0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805f140a;
  rax = (u32)((u32)0xfff7u);
  M32((rdi + 0xe34)) = (u32)((u32)0x801u);
  M16((rdi + 0x12fa)) = (u16)(M16((rdi + 0x12fa)) & (u16)rax);
  goto L_1805f140a;
L_1805f1395:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f13c7;
  M32((rdi + 0x5034)) = (u32)((u32)0x420c0000u);
  goto L_1805f1402;
L_1805f13c7:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f13e3;
  M32((rdi + 0x5034)) = (u32)((u32)0x41f00000u);
  goto L_1805f1402;
L_1805f13e3:;
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f13f8;
  M32((rdi + 0x5034)) = (u32)((u32)0x41700000u);
  goto L_1805f1402;
L_1805f13f8:;
  M32((rdi + 0x5034)) = (u32)((u32)0x40a00000u);
L_1805f1402:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f140a:;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f1455;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x5054)) = (u8)((u8)rsi);
L_1805f1455:;
  rsi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f1030)

// FUNCTION: MAIN 0x1805f1470
extern "C" __declspec(safebuffers) void FUN_1805f1470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x80ull;
  rsi = rcx;
  M8((rcx + 0x5054)) = (u8)((u8)0x1u);
  M8((rcx + 0x5056)) = (u8)((u8)0x0u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f14b4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f150a;
  rbp = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805f14b4:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe36)) = (u16)((u16)0x1u);
  M64((rsi + 0x4fa8)) = (u64)(rbp);
L_1805f150a:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f161c;
  M64((rsp + 0x98)) = (u64)(rbx);
  M64((rsp + 0xa0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x5040);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rsi + 0x5040);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d288));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x60);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  M32((rsp + 0x54)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rsi + 0x5040);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xa0));
  rbx = M64((rsp + 0x98));
L_1805f161c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f1655;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bc478)));
  rdx = M64((rax + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f1655:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f170e;
  M8((rsi + 0x508c)) = (u8)((u8)rbp);
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u16 a_ = M16((rcx + 0xd4)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f16b6;
  rdx = (u32)((rax - 0x2b));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f16b6;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827d0)));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f16b6:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xe1u);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x1c2u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f170e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f1739;
  rcx = rsi;
  M32((rsi + 0x5030)) = (u32)((u32)rbp);
  M32((rsi + 0x5028)) = (u32)((u32)0x2u);
  M8((rsi + 0x4ffc)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f1739:;
  rbp = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f1470)

// FUNCTION: MAIN 0x1805f1df0
extern "C" __declspec(safebuffers) void FUN_1805f1df0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f1e44;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f1e8f;
  goto L_1805f2319;
L_1805f1e44:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbx + 0xf));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x4fa8)) = (u64)(rbx);
L_1805f1e8f:;
  { u32 a_ = M32((rdi + 0x5090)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f1ea9;
  xmm0 = _mm_load_ss(MF((rdi + 0x5034)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805f2210;
L_1805f1ea9:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f21e9;
  rcx = (rbp - 0x39);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x29);
  xmm10 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2040;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x19);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r8 = (rbp - 0x19);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rbp - 0x9);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671398), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f1f6f;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f1f6f:;
  xmm10 = _mm_sub_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_180675adc)));
  rdx = (rbp - 0x9);
  M32((rbp - 0x35)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rdi + 0x5040);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680e80)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  M32((rbp - 0x35)) = (u32)((u32)0x0u);
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f2040:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cdbf0));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x29)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x21)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x5040);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x4ff8)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0xa0)));
  if (!zf) goto L_1805f2110;
  rdx = (rdi + 0x5040);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x67);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cc090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cc030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x5040);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0x67))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2110;
  M32((rdi + 0x4ff8)) = (u32)((u32)0x1u);
L_1805f2110:;
  r8 = M64((rdi + 0xa8));
  rdx = (rbp - 0x29);
  rcx = (rdi + 0x5040);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678028));
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rbp - 0x19);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  rcx = (rbp - 0x39);
  M32((rbp - 0x35)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f21d8;
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f21d8:;
  rcx = M64((rdi + 0xa8));
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f21e9:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rdi + 0x5040);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f2210:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f2257;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rdx = (rdi + 0x5040);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0x1080))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f2257:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xb4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805f2319;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f22b8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x17);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x67);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cc090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805f2319;
  M32((rdi + 0xe34)) = (u32)((u32)0x801u);
  goto L_1805f230d;
L_1805f22b8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f22d6;
  M32((rdi + 0xe34)) = (u32)((u32)0xb01u);
  goto L_1805f230d;
L_1805f22d6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f22ec;
  M32((rdi + 0xe34)) = (u32)((u32)0x901u);
  goto L_1805f230d;
L_1805f22ec:;
  xmm0 = _mm_load_ss(MF((rdi + 0x5070)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805f2319;
  M32((rdi + 0x5070)) = (u32)((u32)0x44160000u);
  M32((rdi + 0xe34)) = (u32)((u32)0xa01u);
L_1805f230d:;
  rax = (u32)((u32)0xfff7u);
  M16((rdi + 0x12fa)) = (u16)(M16((rdi + 0x12fa)) & (u16)rax);
L_1805f2319:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f1df0)

// FUNCTION: MAIN 0x1805f2340
extern "C" __declspec(safebuffers) void FUN_1805f2340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  M64((rax + 0x8)) = (u64)(rsi);
  rbx = rcx;
  M64((rax + 0x10)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rbx;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f2399;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f251c;
  goto L_1805f261b;
L_1805f2399:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0xf));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x4fa8)) = (u64)(rdi);
  M32((rbx + 0x5034)) = (u32)((u32)0x40a00000u);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2438;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805f24ff;
L_1805f2438:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2469;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805f24ff;
L_1805f2469:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f24a4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805f24ff;
L_1805f24a4:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f24d5;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805f24ff;
L_1805f24d5:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2516;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2516;
L_1805f24ff:;
  xmm0 = _mm_load_ss(MF((rbx + 0x5004)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2516;
  M32((rbx + 0x5004)) = (u32)((u32)rdi);
L_1805f2516:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805f251c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x5040);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x5040);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806827a8));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x4fa8)))));
  rdx = (rbx + 0x5040);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f2590;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x1080))));
  goto L_1805f259c;
L_1805f2590:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
L_1805f259c:;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x5au; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805f261b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f25d4;
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
  goto L_1805f260f;
L_1805f25d4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c84));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f25f2;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  goto L_1805f260f;
L_1805f25f2:;
  { u32 a_ = M32((rbx + 0x5080)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805f261b;
  M32((rbx + 0x5080)) = (u32)((u32)0x2eeu);
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
L_1805f260f:;
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0x12fa)) = (u16)(M16((rbx + 0x12fa)) & (u16)rax);
L_1805f261b:;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = M64((rsp + 0x88));
  rsi = M64((rsp + 0x80));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  if ((cf | zf)) goto L_1805f266a;
  M32((rbx + 0x5030)) = (u32)((u32)0x44700000u);
  M32((rbx + 0x5028)) = (u32)((u32)0x2u);
L_1805f266a:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f2340)

// FUNCTION: MAIN 0x1805f26a0
extern "C" __declspec(safebuffers) void FUN_1805f26a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f26d1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f26e9;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805f26d1:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x4fa8)) = (u64)(rax);
  M32((rbx + 0x5060)) = (u32)((u32)rax);
L_1805f26e9:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f2a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x384u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805f2741;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f2714;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f272b;
L_1805f2714:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bcc88)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rbx + 0x4ff8)) = (u32)((u32)rax);
L_1805f272b:;
  rax = (u32)((u32)0xfff7u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M16((rbx + 0x12fa)) = (u16)(M16((rbx + 0x12fa)) & (u16)rax);
L_1805f2741:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f26a0)

// FUNCTION: MAIN 0x1805f2a60
extern "C" __declspec(safebuffers) void FUN_1805f2a60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = (u32)((u8)rdx);
  M8((rcx + 0x5056)) = (u8)((u8)0x1u);
  rdx = M64((rcx + 0xa8));
  rdi = rcx;
  rcx = rcx + (u64)0x4fc0ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f2b87;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2ac4;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  M32((rdi + 0x505c)) = (u32)((u32)0x3e4ccccdu);
  goto L_1805f2c27;
L_1805f2ac4:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2ae8;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  M32((rdi + 0x505c)) = (u32)((u32)0x3f000000u);
  goto L_1805f2c27;
L_1805f2ae8:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2b0c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  M32((rdi + 0x505c)) = (u32)((u32)0x3f800000u);
  goto L_1805f2c27;
L_1805f2b0c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2b30;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  M32((rdi + 0x505c)) = (u32)((u32)0x3fc00000u);
  goto L_1805f2c27;
L_1805f2b30:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2b50;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  M32((rdi + 0x505c)) = (u32)((u32)0x4019999au);
  goto L_1805f2c27;
L_1805f2b50:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2b70;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  M32((rdi + 0x505c)) = (u32)((u32)0x40400000u);
  goto L_1805f2c27;
L_1805f2b70:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  M32((rdi + 0x505c)) = (u32)((u32)0x40200000u);
  goto L_1805f2c27;
L_1805f2b87:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2ba0;
  M32((rdi + 0x505c)) = (u32)((u32)0x3e4ccccdu);
  goto L_1805f2c1f;
L_1805f2ba0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2bb9;
  M32((rdi + 0x505c)) = (u32)((u32)0x3e99999au);
  goto L_1805f2c1f;
L_1805f2bb9:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2bd2;
  M32((rdi + 0x505c)) = (u32)((u32)0x3ecccccdu);
  goto L_1805f2c1f;
L_1805f2bd2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2beb;
  M32((rdi + 0x505c)) = (u32)((u32)0x3f000000u);
  goto L_1805f2c1f;
L_1805f2beb:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2c00;
  M32((rdi + 0x505c)) = (u32)((u32)0x3fc00000u);
  goto L_1805f2c1f;
L_1805f2c00:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2c15;
  M32((rdi + 0x505c)) = (u32)((u32)0x3fe66666u);
  goto L_1805f2c1f;
L_1805f2c15:;
  M32((rdi + 0x505c)) = (u32)((u32)0x3f99999au);
L_1805f2c1f:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681e00));
L_1805f2c27:;
  xmm0 = _mm_load_ss(MF((rdi + 0x5060)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180685c30)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cdbf8));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x505c))));
  _mm_store_ss(MF((rdi + 0x5060)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2c60;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0x5060)), xmm0);
L_1805f2c60:;
  xmm0 = _mm_load_ss(MF((rdi + 0x5060)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2c79;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0x5060)), xmm0);
L_1805f2c79:;
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x4fc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f2ca0;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806bc474));
  goto L_1805f2ca8;
L_1805f2ca0:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067877c));
L_1805f2ca8:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  rcx = (u32)(M32((u64)ext::DAT_1807cdbfc));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  rax = (u32)((rdx + rdx));
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  rcx = (rsp + 0x40);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm3 = _mm_cvtsd_ss(xmm3, PD(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0x5060))));
  _mm_store_ss(MF((rdi + 0x5060)), xmm3);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1807cdbf4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x30);
  rcx = (rdi + 0x4fc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rsp + 0x30);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x5064)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f2a60)

// FUNCTION: MAIN 0x1805f3190
extern "C" __declspec(safebuffers) void FUN_1805f3190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x78);
  rsp = rsp - (u64)0x160ull;
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = rdx;
  rsi = rcx;
  if (zf) goto L_1805f3cdd;
  { u64 a_ = M64((rcx + 0x48)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f3cdd;
  M64((rax - 0x20)) = (u64)(r13);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f31d8;
  rax = (u32)(M32((rcx + 0x8)));
  M32((rcx + 0xc)) = (u32)((u32)rax);
L_1805f31d8:;
  xmm0 = _mm_load_ss(MF((rdx + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0xc))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xc)), xmm0);
  if ((cf | zf)) goto L_1805f31fe;
  rcx = rcx + (u64)0x58ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x0u);
L_1805f31fe:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  r13 = rax;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1807cdc18));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180b74324)));
  if ((cf | zf)) goto L_1805f322c;
  rcx = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rcx);
L_1805f322c:;
  rcx = (u32)(M32((rsi + 0x50)));
  rcx = (u32)((u32)rcx + (u32)0xfffffffcu);
  { u32 a_ = (u32)rcx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805f3ccc;
  M64((rsp + 0x188)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x190)) = (u64)(rdi);
  M64((rsp + 0x198)) = (u64)(r12);
  M64((rsp + 0x150)) = (u64)(r15);
  rax = (s64)(s32)(u32)rcx;
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5f46f0 + ((u64)ext::DAT_1805f46f0 - (u64)&__ImageBase - 0x5f46f0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5f3281: goto L_1805f3281; case 0x5f37fc: goto L_1805f37fc; case 0x5f3af4: goto L_1805f3af4; case 0x5f3c9c: goto L_1805f3c9c; case 0x5f4246: goto L_1805f4246; default: LIFT_TRAP(); return; }
L_1805f3281:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r12 = (u32)((u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805f32eb;
  if (!zf) goto L_1805f32eb;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)((u32)r12);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe1u);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x5a));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f32eb:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3309;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c9c;
L_1805f3309:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f367f;
  rax = (u32)(M32((r14 + 0x50c0)));
  rax = (u32)((u32)rax - (u32)0x17u);
  { u32 a_ = (u32)rax, b_ = (u32)0x29u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805f332a;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_1805f332a:;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3654;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805f3654;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f33bf;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f33bf:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsi + 0x10);
  M64((rsp + 0x38)) = (u64)(r15);
  rbx = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  M8((rbp + 0x80)) = (u8)((u8)r15);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3453;
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp + 0x80)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067d288));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)((u8)rax);
  rax = (u32)(!(cf | zf) ? (u32)r12 : (u32)rax);
  M32((rbp + 0x80)) = (u32)((u32)rax);
L_1805f3453:;
  rdx = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675acc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f34cc;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r13 + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f34cc;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f34cc;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rdx = (rsi + 0x10);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f34d9;
L_1805f34cc:;
  { u8 a_ = M8((rbp + 0x80)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3c9c;
L_1805f34d9:;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xc)))));
  rax = (u32)((u32)0x55555556u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  xmm6 = xmm0;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x44))));
  M32((rsp + 0x44)) = (u32)((u32)r15);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  xmm6 = _mm_div_ss(xmm6, xmm0);
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3568;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3568;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (rbp - 0x80);
  rdx = (u32)((u32)0x11u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe1u);
  _mm_store_ss(MF((rbp - 0x44)), xmm6);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f3568:;
  xmm0 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c9c;
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  rdx = (u32)((u32)0x2u);
  rcx = M64((rsi + 0x48));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  _mm_store_ss(MF((rsi + 0x14)), xmm2);
  r8 = (u32)((u32)rdx);
  M32((rsi + 0x50)) = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((u32)0x2u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xe1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5cu);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cc090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  rbx = (u32)((u32)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0x80))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c9c;
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3c9c;
  r8 = (u32)((u8)r12);
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c9c;
L_1805f3654:;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  M32((rsi + 0x50)) = (u32)((u32)0x6u);
  goto L_1805f44d0;
L_1805f367f:;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f36bf;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rdx = (rsi + 0x10);
  M64((rsp + 0x38)) = (u64)(r15);
  rbx = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3ad1;
L_1805f36bf:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3c9c;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f377a;
  rdx = (u32)((u32)r12);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f377a:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f3794;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f3794:;
  rdx = (u32)((u32)r12);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c9c;
  rdx = (u32)((u32)0x3e8u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xe1u);
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
  goto L_1805f3c9c;
L_1805f37fc:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805f3872;
  if (!zf) goto L_1805f3872;
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r15 + 0x3));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((u32)0xe1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsi + 0x10);
  r8 = r14;
  rdx = (u32)((r15 + 0x78));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f385c;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f386b;
L_1805f385c:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f386b:;
  M32((rsi + 0x40)) = (u32)((u32)0x3f70a3d7u);
L_1805f3872:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805f38b1;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
L_1805f38b1:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f38d0;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c9c;
L_1805f38d0:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xc)))));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3923;
  r9 = (rsi + 0x10);
  r8 = r14;
  rdx = (u32)((rcx + 0x78));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3914;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3923;
L_1805f3914:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f3923:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  rdi = rax;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f39cc;
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(r15);
  rbx = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  r9 = (u32)((rbx - 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  r9 = (u32)((rbx - 0x30));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(r15);
  rcx = r14;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f39cc:;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bcc80));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180685c30));
  rcx = (rsi + 0x20);
  M32((rsi + 0x14)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  rcx = (rsi + 0x20);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsi + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xc)))));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x3cu);
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f3ad1;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679960));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f3ad1:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f3c9c;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c9c;
L_1805f3af4:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r12 = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805f3bd7;
  if (!zf) goto L_1805f3bd7;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rbx = (rsi + 0x10);
  rdx = rbx;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x20);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r12 + 0xd));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe1u);
  M32((rsp + 0x20)) = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r13 + 0xa8));
  xmm3 = xmm6;
  rcx = M64((rsi + 0x48));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xc8u);
  r8 = r14;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3bc5;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3bd7;
L_1805f3bc5:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f3bd7:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805f3c0d;
  if (!zf) goto L_1805f3c0d;
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe1u);
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  rdx = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f3c0d:;
  { u8 a_ = M8((rsi + 0x1)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3c6c;
  rdx = M64((r13 + 0xa8));
  rbx = (rsi + 0x10);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c6c;
  M8((rsi + 0x1)) = (u8)(M8((rsi + 0x1)) + 1);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xc9u);
  r8 = r14;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3c5a;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c6c;
L_1805f3c5a:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f3c6c:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3ce9;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x8u);
  r8 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f3c93:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x110)));
L_1805f3c9c:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  r15 = M64((rsp + 0x150));
  rdi = M64((rsp + 0x190));
  r12 = M64((rsp + 0x198));
  rbx = M64((rsp + 0x188));
L_1805f3ccc:;
  r13 = M64((rsp + 0x158));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x120)));
L_1805f3cdd:;
  rsp = rsp + (u64)0x160ull;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1805f3ce9:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f40a7;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f404e;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805f404e;
  xmm6 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_storeu_ps(MF((rsp + 0x100)), xmm11);
  xmm11 = _mm_xor_ps(xmm11, xmm11);
  if ((cf | zf)) goto L_1805f3d50;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180b74324)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cdc18));
  xmm7 = xmm0;
  xmm7 = _mm_div_ss(xmm7, xmm6);
  xmm6 = xmm11;
  xmm7 = _mm_div_ss(xmm7, xmm0);
  goto L_1805f3d6d;
L_1805f3d50:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1807cdc1c));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675aa0)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
L_1805f3d6d:;
  rdx = M64((r13 + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r14 + 0x1020))));
  xmm3 = xmm9;
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((r14 + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3db3;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067d0a8));
L_1805f3db3:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3dcb;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca8));
L_1805f3dcb:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3de3;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c3c));
L_1805f3de3:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3df8;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c54));
L_1805f3df8:;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r13 + 0xe48))));
  rcx = (rsp + 0x40);
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (r13 + 0x50);
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdc10));
  rdx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cdc0c));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = M64((rsi + 0x48));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm3 = _mm_mul_ss(xmm3, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1807cdc14)));
  rcx = (rsp + 0x40);
  rbx = M64((rsi + 0x48));
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm11;
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x50);
  r8 = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x48));
  rdi = (rsi + 0x10);
  rcx = rdi;
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rbx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r15);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = rdi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = r14;
  r9 = (u32)((rbx - 0x30));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm11 = _mm_loadu_ps(MF((rsp + 0x100)));
  if ((cf | zf)) goto L_1805f3c93;
  rdx = rdi;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067d288));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c93;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rdx = (u32)((rbx - 0x2a));
  rcx = M64((rsi + 0x48));
  r8 = (u32)((rbx - 0x30));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsi + 0x14)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (u32)((rbx - 0x29));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  rdx = (u32)((rbx - 0x27));
  r8 = M64((rsi + 0x48));
  r9 = rdi;
  rcx = (u32)((u32)0xe1u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  M32((rsi + 0xc)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xcau);
  r8 = r14;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3ff3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f4005;
L_1805f3ff3:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f4005:;
  rax = M64((r13 + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c93;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c93;
L_1805f404e:;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((rsi + 0xc)) = (u32)((u32)r15);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((rsi + 0x50)) = (u32)((u32)0x10u);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c93;
L_1805f40a7:;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3c93;
  rdx = (u32)((u32)r12);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f4183;
  rdx = (u32)((u32)r12);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x70);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x70);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f4183:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f419d;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f419d:;
  rdx = (u32)((u32)r12);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rsi + 0x10);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c93;
  rdx = (u32)((u32)0x3e8u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = (u32)((u32)0xe1u);
  rdx = (u32)((r8 + 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xcau);
  r8 = r14;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f4229;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
  goto L_1805f3c93;
L_1805f4229:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
  goto L_1805f3c93;
L_1805f4246:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r12 = (u32)((u32)0x1u);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805f4295;
  if (!zf) goto L_1805f4295;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r12 + 0x3));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f4295:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f42b4;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c9c;
L_1805f42b4:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f4502;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f44a6;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805f44a6;
  xmm6 = _mm_load_ss(MF((rsi + 0xc)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805f432e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f432e;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  rdx = (rsp + 0x70);
  rcx = (rsi + 0x20);
  xmm6 = _mm_div_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x60);
  rcx = rax;
  goto L_1805f4345;
L_1805f432e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805f438c;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x70);
  rcx = (rsi + 0x20);
L_1805f4345:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x70);
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f438c:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f43a6;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f43a6:;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rdx = (rsi + 0x10);
  M64((rsp + 0x38)) = (u64)(r15);
  rbx = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x8000u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm7;
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c9c;
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  M32((rsp + 0x64)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067d288));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c9c;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rdx = (u32)((rbx - 0x2f));
  rcx = M64((rsi + 0x48));
  r8 = (u32)((rbx - 0x30));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  _mm_store_ss(MF((rsi + 0x14)), xmm0);
  M32((rsi + 0x50)) = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((rbx - 0x2d));
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  rcx = (u32)((u32)0xe1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x26));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  goto L_1805f3c9c;
L_1805f44a6:;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (rsp + 0x70);
  M32((rsi + 0x50)) = (u32)((u32)0xbu);
L_1805f44d0:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((rsi + 0xc)) = (u32)((u32)r15);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c9c;
L_1805f4502:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f4592;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f4525;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f4525:;
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c9c;
  rax = M64((r13 + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c9c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  rdx = (rsi + 0x10);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rbx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)0x8000u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f3c9c;
L_1805f4592:;
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f3c9c;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f464d;
  rdx = (u32)((u32)r12);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x70);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x70);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f464d:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f4667;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f4667:;
  rdx = (u32)((u32)r12);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f3c9c;
  rdx = (u32)((u32)0x3e8u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x58u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = r14;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r15 + 0x24));
  rcx = (u32)((u32)0xe1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
  goto L_1805f3c9c;
}
LIFT_STUB(FUN_1805f3190)

// FUNCTION: MAIN 0x1805f4990
extern "C" __declspec(safebuffers) void FUN_1805f4990_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0x5090)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)((u32)rdx);
  rbx = rcx;
  if (zf) goto L_1805f4a14;
  rax = M64((rcx + 0xa8));
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r8 + 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805f4a14:;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x4fa0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  rax = (u32)(M8((rbx + 0x4ffc)));
  _mm_store_ss(MF((rbx + 0x4fa0)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f4a5f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d690)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1805f4a68;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f4aa4;
L_1805f4a5f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d288)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805f4aa4;
L_1805f4a68:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rbx + 0x4fa0)) = (u32)((u32)rcx);
  { u8 a_ = M8((rbx + 0x5054)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f4aa4;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0xfff7u);
  if (!zf) goto L_1805f4a93;
  M32((rbx + 0xe34)) = (u32)((u32)0x502u);
  M32((rbx + 0x4fa0)) = (u32)((u32)rcx);
  goto L_1805f4a9d;
L_1805f4a93:;
  M32((rbx + 0xe34)) = (u32)((u32)0x2u);
L_1805f4a9d:;
  M16((rbx + 0x12fa)) = (u16)(M16((rbx + 0x12fa)) & (u16)rax);
L_1805f4aa4:;
  rax = M64((rbx));
  rcx = rbx;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805f4990)

// FUNCTION: MAIN 0x1805f5160
extern "C" __declspec(safebuffers) void FUN_1805f5160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, rdx = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u8)r8);
  rbx = rcx;
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f51bd;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f51e7;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f51bd;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f51e7;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f51bd;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f51e7;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f51bd;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f51e7;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f51bd;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f51e7;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f51e7;
L_1805f51bd:;
  rax = (u32)((u32)0xfff7u);
  M32((rcx + 0xe34)) = (u32)((u32)0x701u);
  M16((rcx + 0x12fa)) = (u16)(M16((rcx + 0x12fa)) & (u16)rax);
  rcx = rcx + (u64)0x4fe0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x5038)) = (u8)((u8)rdi);
L_1805f51e7:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f5160)

// FUNCTION: MAIN 0x1805f56b0
extern "C" __declspec(safebuffers) void FUN_1805f56b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806bcca8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f56e0;
  rdx = (u32)((u32)0x11d0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f56e0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f56b0)

// FUNCTION: MAIN 0x1805f5b60
extern "C" __declspec(safebuffers) void FUN_1805f5b60_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806bcdf8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f5b90;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f5b90:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f5b60)

// FUNCTION: MAIN 0x1805f5c50
extern "C" __declspec(safebuffers) void FUN_1805f5c50_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806bce80;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f5c80;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f5c80:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f5c50)

// FUNCTION: MAIN 0x1805f5ca0
extern "C" __declspec(safebuffers) void FUN_1805f5ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x38);
  rsp = rsp - (u64)0x130ull;
  rdi = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rcx = (rsp + 0x60);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  { u32 a_ = (u32)rdi; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  rdi = (u32)((u32)rdi & (u32)0x1u);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  rdi = (u32)((u32)rdi + (u32)rdi);
  rdi = (u32)((u32)rdi | (u32)0x9u);
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  M16((rbp - 0x64)) = (u16)((u16)rsi);
  M32((rbp - 0x68)) = (u32)((u32)rsi);
  M32((rbp - 0x60)) = (u32)((u32)rsi);
  M32((rbp - 0x5c)) = (u32)((u32)0x1u);
  M32((rbp - 0x58)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675ae8));
  M32((rbp - 0x6c)) = (u32)((u32)0xbu);
  if (zf) goto L_1805f5d31;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806afc60));
L_1805f5d31:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f5d45;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806775f8));
  goto L_1805f5d4d;
L_1805f5d45:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c0c));
L_1805f5d4d:;
  rax = (s64)(s32)M32((rbx + 0x1070));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675ae0));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = xmm8;
  xmm7 = xmm9;
  xmm11 = _mm_sub_ss(xmm11, xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805f63d3;
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm12);
  rdx = ((u64)&__ImageBase);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm13);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5f640c + ((u64)ext::DAT_1805f640c - (u64)&__ImageBase - 0x5f640c))));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5f5dbb: goto L_1805f5dbb; case 0x5f5de1: goto L_1805f5de1; case 0x5f5dec: goto L_1805f5dec; case 0x5f5e85: goto L_1805f5e85; case 0x5f5ede: goto L_1805f5ede; case 0x5f5ee9: goto L_1805f5ee9; case 0x5f5f99: goto L_1805f5f99; case 0x5f5fc0: goto L_1805f5fc0; case 0x5f5fcb: goto L_1805f5fcb; case 0x5f6064: goto L_1805f6064; case 0x5f60c5: goto L_1805f60c5; case 0x5f612d: goto L_1805f612d; case 0x5f6138: goto L_1805f6138; case 0x5f6256: goto L_1805f6256; case 0x5f62b4: goto L_1805f62b4; case 0x5f62bf: goto L_1805f62bf; case 0x5f6365: goto L_1805f6365; default: LIFT_TRAP(); return; }
L_1805f5dbb:;
  rdx = M64((rbx + 0xe80));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  goto L_1805f6385;
L_1805f5de1:;
  M64((rbx + 0x1070)) = (u64)((u64)0x2ull);
L_1805f5dec:;
  rcx = (u32)(M32((rbx + 0x1074)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f5e7b;
  rdx = M64((rbx + 0xe80));
  rax = (u32)((u32)0x1eu);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm3 = xmm12;
  xmm2 = xmm13;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rdx + rax * 4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b80b0)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = (rsp + 0x60);
  r8 = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  M32((rsp + 0x50)) = (u32)((u32)r8);
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm9);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1074)) = (u32)(M32((rbx + 0x1074)) + F6LN30());   // F6 (R4 Q4): es7e 30 Hz draw frame counter +0x1074
  goto L_1805f5e85;
L_1805f5e7b:;
  M32((rbx + 0x1070)) = (u32)((u32)0x3u);
L_1805f5e85:;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f5e9e;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806816f8));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a40));
L_1805f5e9e:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x8));
L_1805f5eaf:;
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  goto L_1805f63a9;
L_1805f5ede:;
  M64((rbx + 0x1070)) = (u64)((u64)0x5ull);
L_1805f5ee9:;
  rcx = (u32)(M32((rbx + 0x1074)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f5f8f;
  rax = (u32)((u32)0x1eu);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b80b0)));
  r8 = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f5f37;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806816f8));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a40));
L_1805f5f37:;
  rdx = M64((rbx + 0xe80));
  xmm3 = xmm12;
  M32((rsp + 0x50)) = (u32)((u32)r8);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  rdx = rdx + M64((rcx + rdx + 0x8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1074)) = (u32)(M32((rbx + 0x1074)) + F6LN30());   // F6 (R4 Q4): es7e 30 Hz draw frame counter +0x1074
  goto L_1805f5f99;
L_1805f5f8f:;
  M32((rbx + 0x1070)) = (u32)((u32)0x6u);
L_1805f5f99:;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f5faa;
  xmm6 = xmm8;
  xmm7 = xmm9;
L_1805f5faa:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x10));
  goto L_1805f5eaf;
L_1805f5fc0:;
  M64((rbx + 0x1070)) = (u64)((u64)0x8ull);
L_1805f5fcb:;
  rcx = (u32)(M32((rbx + 0x1074)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f605a;
  rdx = M64((rbx + 0xe80));
  rax = (u32)((u32)0x1eu);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm3 = xmm12;
  xmm2 = xmm13;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rdx + rax * 4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b80b0)));
  rdx = rdx + M64((rcx + rdx + 0x10));
  rcx = (rsp + 0x60);
  r8 = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  M32((rsp + 0x50)) = (u32)((u32)r8);
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm9);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1074)) = (u32)(M32((rbx + 0x1074)) + F6LN30());   // F6 (R4 Q4): es7e 30 Hz draw frame counter +0x1074
  goto L_1805f6064;
L_1805f605a:;
  M32((rbx + 0x1070)) = (u32)((u32)0x9u);
L_1805f6064:;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = xmm8;
  xmm1 = xmm9;
  if (!zf) goto L_1805f6085;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
L_1805f6085:;
  rdx = M64((rbx + 0xe80));
  xmm3 = xmm12;
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  goto L_1805f63a9;
L_1805f60c5:;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbp - 0x6c)) = (u32)((u32)0x12u);
  if (!zf) goto L_1805f60e5;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672930));
L_1805f60e5:;
  rdx = M64((rbx + 0xe80));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  rdx = rdx + M64((rcx + rdx + 0x18));
  goto L_1805f63a9;
L_1805f612d:;
  M64((rbx + 0x1070)) = (u64)((u64)0xcull);
L_1805f6138:;
  rax = (u32)(M32((rbx + 0x1074)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f624c;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rbp - 0x6c)) = (u32)((u32)0xbu);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b80b0)));
  rsi = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)rsi; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  rsi = (u32)((u32)rsi | (u32)0x808080u);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f6184;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806816f8));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a40));
L_1805f6184:;
  rdx = M64((rbx + 0xe80));
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  rax = (u32)(M32((rdx)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  rdx = rdx + M64((rcx + rdx + 0x8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  xmm3 = xmm7;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_180b6acb8)));
  xmm2 = xmm6;
  M32((rsp + 0x50)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  M32((rbp - 0x6c)) = (u32)((u32)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x40)), xmm9);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1074)) = (u32)(M32((rbx + 0x1074)) + F6LN30());   // F6 (R4 Q4): es7e 30 Hz draw frame counter +0x1074
  goto L_1805f63c1;
L_1805f624c:;
  M32((rbx + 0x1070)) = (u32)((u32)0xdu);
L_1805f6256:;
  rdx = M64((rbx + 0xe80));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_180b6acb8)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  M32((rbp - 0x6c)) = (u32)((u32)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x40)), xmm9);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  goto L_1805f63b0;
L_1805f62b4:;
  M64((rbx + 0x1070)) = (u64)((u64)0xfull);
L_1805f62bf:;
  rcx = (u32)(M32((rbx + 0x1074)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f635b;
  rdx = M64((rbx + 0xe80));
  rax = (u32)((u32)0x1eu);
  rax = (u32)((u32)rax - (u32)rcx);
  M32((rbp - 0x6c)) = (u32)((u32)rdi);
  xmm3 = xmm12;
  xmm2 = xmm13;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rdx + rax * 4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b80b0)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = (rsp + 0x60);
  r8 = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_180b6acb8)));
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  M32((rsp + 0x50)) = (u32)((u32)r8);
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm9);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1074)) = (u32)(M32((rbx + 0x1074)) + F6LN30());   // F6 (R4 Q4): es7e 30 Hz draw frame counter +0x1074
  goto L_1805f6365;
L_1805f635b:;
  M32((rbx + 0x1070)) = (u32)((u32)0x10u);
L_1805f6365:;
  rdx = M64((rbx + 0xe80));
  xmm3 = xmm12;
  M32((rbp - 0x6c)) = (u32)((u32)0xbu);
  xmm2 = xmm13;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x10));
L_1805f6385:;
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm9);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
L_1805f63a9:;
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
L_1805f63b0:;
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f63c1:;
  xmm12 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0xb0)));
L_1805f63d3:;
  r11 = (rsp + 0x130);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f5ca0)

// FUNCTION: MAIN 0x1805f6690
extern "C" __declspec(safebuffers) void FUN_1805f6690_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = rcx;
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f66d5;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805f66d5:;
  M64((rsp + 0x78)) = (u64)(rbp);
  M64((rsp + 0x80)) = (u64)(rsi);
  M64((rsp + 0x88)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce9e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f6729;
  { u8 a_ = M8((rbx + 0x1078)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x107c)) = (u32)((u32)rbp);
  if (!zf) goto L_1805f676b;
  rdx = (u32)((u32)0x109u);
  M8((rbx + 0x1078)) = (u8)((u8)rbp);
  r8 = (u32)((rbp + 0x2));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f676b;
L_1805f6729:;
  M32((rbx + 0x107c)) = (u32)(M32((rbx + 0x107c)) + F6LN30());   // F6: et9f 30f timer at 30 Hz
  { u32 a_ = M32((rbx + 0x107c)), b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805f676b;
  { u8 a_ = M8((rbx + 0x1078)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f676b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M8((rbx + 0x1078)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x109u);
  rdx = (u32)((r9 + 0x19));
  rcx = (u32)((rdx - 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f676b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f67d1;
L_1805f67a0:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f67a0;
L_1805f67d1:;
  rsi = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f6832;
L_1805f67f0:;
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f6832;
  rcx = (u32)(M32((rdi + 0x70)));
  rsi = (u32)((u32)rsi + 1);
  M32((rax + 0x70)) = (u32)((u32)rcx);
  xmm0 = _mm_loadu_ps(MF((rdi + 0x50)));
  _mm_storeu_ps(MF((rax + 0x50)), xmm0);
  rcx = (u32)(M32((rdi + 0x60)));
  M32((rax + 0x60)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rdi + 0x64)));
  M32((rax + 0x64)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f67f0;
L_1805f6832:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rbp);
  rdi = (u64)ext::DAT_1809c8748;
  rcx = (u32)(M32((rax + 0xd20)));
  M32((rbx + 0xd20)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rax + 0xd24)));
  M32((rbx + 0xd24)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rax + 0xd28)));
  M32((rbx + 0xd28)) = (u32)((u32)rcx);
  rax = (u32)(M32((rax + 0xd2c)));
  M32((rbx + 0xd2c)) = (u32)((u32)rax);
L_1805f6870:;
  { u8 a_ = M8((rdi - 0x8)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f68a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  rdx = (u32)((u32)rsi);
  r9 = (u32)(M32((rdi)));
  rcx = rax;
  r8 = (u32)(M32((rdi - 0x4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi - 0x8)) = (u8)((u8)rbp);
L_1805f68a0:;
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x10ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805f6870;
  zf = F6LEvery(0x1u);   // F6: (AC20 & 0x1) == 0 on the 30 Hz instants (every 2 frames)
  rdi = M64((rsp + 0x88));
  rsi = M64((rsp + 0x80));
  if (!zf) goto L_1805f690f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_180b74328));
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_18067d370));
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_18067d380));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm1);
  rcx = (u32)(M32((rsp + r8 * 8 + 0x30)));
  M32((rax + 0x60)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsp + r8 * 8 + 0x34)));
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  M32((rax + 0x64)) = (u32)((u32)rcx);
  r8 = (u32)(!(cf | zf) ? (u32)rbp : (u32)r8);
  M32((u64)ext::DAT_180b74328) = (u32)((u32)r8);
L_1805f690f:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x78));
  rcx = (u32)(M32((rax + 0xd40)));
  rcx = (u32)((u32)rcx & (u32)0x2u);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)rcx);
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f6690)

// FUNCTION: MAIN 0x1805f6950
extern "C" __declspec(safebuffers) void FUN_1805f6950_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f696e;
L_1805f6966:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805f696e:;
  rax = (u32)(M32((rcx + 0xd40)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f6966;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f6989;
L_1805f6981:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805f6989:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805f6981;
  rdx = M64((rcx + 0xa8));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rbx + 0xd72)));
  rcx = (u32)((u32)rcx + (u32)0x64u);
  rax = (u32)(s32)(s16)rax;
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805f6966;
  rdx = (rbx + 0x50);
  rcx = (rbx + 0xd50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f6950)

// FUNCTION: MAIN 0x1805f6d90
extern "C" __declspec(safebuffers) void FUN_1805f6d90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x140ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = (u32)((u32)rdi);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rsi = (u32)((u32)0x3e8u);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e88));
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e8c));
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rax - 0x88)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  _mm_storeu_ps(MF((rax - 0x98)), xmm14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671e90));
  _mm_storeu_ps(MF((rax - 0xa8)), xmm15);
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
L_1805f6e30:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm7 = _mm_mul_ss(xmm7, xmm15);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679c14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f6e9d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm13)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f6e90;
  xmm7 = _mm_add_ss(xmm7, xmm8);
  xmm1 = xmm11;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d736, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_sub_ss(xmm7, xmm8);
  goto L_1805f6ecf;
L_1805f6e90:;
  xmm7 = _mm_add_ss(xmm7, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1805f6e90;
  goto L_1805f6ecf;
L_1805f6e9d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f6ecf;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm14), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f6ec4;
  xmm7 = _mm_sub_ss(xmm7, xmm8);
  xmm1 = xmm10;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d736, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_add_ss(xmm7, xmm8);
  goto L_1805f6ecf;
L_1805f6ec4:;
  xmm7 = _mm_add_ss(xmm7, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805f6ec4;
L_1805f6ecf:;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067d694)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d694)));
  rcx = (rsp + 0x90);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806afc90));
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x84u);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  rcx = (u32)((u32)0x85cu);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm12);
  _mm_store_ss(MF((rsp + 0x28)), xmm12);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805f6e30;
  r11 = (rsp + 0x140);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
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
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f6d90)

// FUNCTION: MAIN 0x1805f6fd0
extern "C" __declspec(safebuffers) void FUN_1805f6fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  M64((rsp + 0x78)) = (u64)(rbx);
  M64((rsp + 0x80)) = (u64)(rsi);
L_1805f6fe1:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f6fe1;
L_1805f7000:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7000;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180899fb0;
  rdx = (u32)((u32)0xe7eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180189430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xe7eu);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f707a;
L_1805f7050:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xe7eu);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7050;
L_1805f707a:;
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (u64)ext::DAT_1805f8250;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  M32((rax + 0x708)) = (u32)((u32)0x3u);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0xeu);
  rcx = rcx + (u64)0xe10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f9e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7105;
L_1805f70e0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f70e0;
L_1805f7105:;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  rcx = rax;
  M64((rsp + 0x28)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((rsi + 0x2));
  r8 = (u32)((rsi + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f7172;
L_1805f7150:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7150;
L_1805f7172:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xfu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x17u);
  rcx = rcx + (u64)0xe10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f9e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7205;
L_1805f71e0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f71e0;
L_1805f7205:;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xe10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f7160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((u64)ext::DAT_180b743a0);
  if (zf) goto L_1805f7336;
  M32((rax + 0x708)) = (u32)((u32)0xbu);
  rdx = (u32)((u32)0xfu);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  M64((rsp + 0x28)) = (u64)(rsi);
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((r9 + 0x2));
  r8 = (u32)((r9 + 0x2b));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  rdi = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  rdx = (u32)((u8)rbx);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f731e;
L_1805f72c8:;
  rax = (u32)((u32)rdi);
  rdi = (u32)((u32)rdi - 1);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1805f731e;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x40);
  rdx = (u32)((u8)rbx);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f72c8;
L_1805f731e:;
  rax = M64((u64)ext::DAT_180b743a0);
  rdi = M64((rsp + 0x60));
  M32((rax + 0x708)) = (u32)((u32)0xeu);
  goto L_1805f7340;
L_1805f7336:;
  M32((rax + 0x708)) = (u32)((u32)0x4u);
L_1805f7340:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xfu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x18u);
  rcx = rcx + (u64)0xe10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f9e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x78));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f73c0;
L_1805f7390:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7390;
L_1805f73c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f73c0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xfu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x1eu);
  M32((rax + 0x708)) = (u32)((u32)0x7u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1013u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c18);
  { u64 v_ = LIFT_CALL(ext::FUN_180438e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_18079bef8);
  { u8 a_ = M8((rax + 0x2dc)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f755d;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f7460:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7460;
  rcx = M64((u64)ext::DAT_1807a9c10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)((r8 + 0x35));
  { u64 v_ = LIFT_CALL(ext::FUN_180438c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f7490:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7490;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f74e2;
L_1805f74c0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f74c0;
L_1805f74e2:;
  rax = M64((u64)ext::DAT_180b743a0);
  M32((rax + 0x708)) = (u32)((u32)0xau);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7522;
L_1805f7500:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7500;
L_1805f7522:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7522;
L_1805f7540:;
  r9 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdx = (u32)((u32)r9);
  rdx = (u32)((u32)rdx | (u32)0x20u);
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7540;
L_1805f755d:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0x80000000u);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x80));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f75e5;
L_1805f75c0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f75c0;
L_1805f75e5:;
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfu);
  M32((rax + 0x708)) = (u32)((u32)0x11u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f7610:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x2u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7610;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7660;
L_1805f7640:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7640;
L_1805f7660:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7660;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x68ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805f6fd0)

// FUNCTION: MAIN 0x1805f7950
extern "C" __declspec(safebuffers) void FUN_1805f7950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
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
  r9 = M64((u64)ext::DAT_180b743a0);
  rdi = (u64)ext::DAT_1807cdca4;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rbx = (u32)((u32)0x3e001au);
  rsi = (u32)((u32)r15);
  r14 = (u32)((r15 + 0xc));
  rbp = (u32)((r15 + 0x7));
L_1805f7990:;
  { u8 a_ = M8((rsi + r9 + 0x4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7a3f;
  rcx = (u32)((u16)rbx);
  rax = (u32)((u32)rcx);
  rdx = (u32)((u32)rbx);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7a3f;
  rcx = (u32)(M32((rdi - 0x4)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0x4)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi - 0x4)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0x4)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0x8)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0xc)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_180b743a0);
  M8((rsi + r9 + 0x4)) = (u8)((u8)r15);
  M16((r14 + r9)) = (u16)((u16)r15);
L_1805f7a3f:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + 1;
  r14 = r14 + (u64)0x2ull;
  rdi = rdi + (u64)0x14ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1805f7990;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f7950)

// FUNCTION: MAIN 0x1805f7a80
extern "C" __declspec(safebuffers) void FUN_1805f7a80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rax = M64((u64)ext::DAT_180b205c0);
  r15 = (u64)ext::DAT_1806bcfe8;
  M64((rsp + 0x50)) = (u64)(rbx);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M64((rsp + 0x58)) = (u64)(rsi);
  rbp = (u32)((u32)r13);
  M64((rsp + 0x60)) = (u64)(rdi);
  M64((rsp + 0x28)) = (u64)(r12);
  M64((rsp + 0x20)) = (u64)(r14);
L_1805f7ac0:;
  rcx = (u32)(M32((r15 - 0x4)));
  rdx = (u32)((u32)0x80000000u);
  r10 = (u32)((u32)rcx);
  r11 = (u32)((u16)rcx);
  { u64 a_ = r10; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r10 = r_; }
  rcx = (u32)((u32)r11);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  r8 = (rcx + r10 * 8);
  rcx = (u32)((u32)r11);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7bfa;
  rdx = (u32)(M32((r15)));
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
  if (zf) goto L_1805f7bfa;
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  rcx = (u32)((u32)r11);
  rdx = (u32)((u32)r11);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  r8 = (r10 + rax);
  r10 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_1805f7b50:;
  r9 = (u32)(M32((r8 + rdx * 4 + 0x35c)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)r9);
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + rdx * 4 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7b50;
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805f7be9;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r12 = (u32)((u32)rax);
  rbx = rbx + M64((r14 + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f7bb5;
  M64((rbx + 0x18)) = (u64)(r13);
L_1805f7bb5:;
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_1806bcfe0;
  r8 = (u32)((u32)r12);
  rax = (rdx + rdx * 2);
  rdx = (rcx + rax * 4);
  rcx = (u64)ext::DAT_1805f8190;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f7be9:;
  rdx = (u32)((u32)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1805f7bfa:;
  rbp = (u32)((u32)rbp + 1);
  r15 = r15 + (u64)0xcull;
  { u32 a_ = (u32)rbp, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805f7ac0;
  r14 = M64((rsp + 0x20));
  r12 = M64((rsp + 0x28));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f7a80)

// FUNCTION: MAIN 0x1805f7c30
extern "C" __declspec(safebuffers) void FUN_1805f7c30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rax = M64((u64)ext::DAT_180b743a0);
  M64((rsp + 0x60)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  { u32 a_ = M32((rax + 0x1c)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  if ((sf == of)) goto L_1805f7d71;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f7cd6;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180684a80));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675584));
L_1805f7c74:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x37fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7cc5;
  rdx = M64((rbx));
  rax = M64((rdx + 0xa8));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f7cc5;
  xmm0 = _mm_load_ss(MF((rdx + 0xb4)));
  xmm3 = _mm_sub_ss(xmm3, xmm7);
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_load_ss(MF((rax)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f7cc5:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7c74;
L_1805f7cd6:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f7cf0:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7cf0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f7d20:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7d20;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f7d50:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7d50;
  goto L_1805f7fc1;
L_1805f7d71:;
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (u32)((u32)rdi);
  rsi = (u32)((u32)rdi);
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f7dfb;
L_1805f7d90:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x37fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7dae;
  rax = M64((rbx));
  { u32 a_ = M32((rax + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = zf ? rax : rdi;
L_1805f7dae:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x37fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7dcc;
  rax = M64((rbx));
  { u32 a_ = M32((rax + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = zf ? rax : rbp;
L_1805f7dcc:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x37fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7dea;
  rax = M64((rbx));
  { u32 a_ = M32((rax + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = zf ? rax : rsi;
L_1805f7dea:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f7d90;
L_1805f7dfb:;
  rax = M64((u64)ext::DAT_180b205c0);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675584));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180684a80));
  rcx = (u32)(M32((rax + 0xb24)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805f7e4c;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7e4c;
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f7e4c;
  rcx = (u32)((u32)0x3e004cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_add_ss(xmm3, xmm7);
  goto L_1805f7e6c;
L_1805f7e4c:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805f7e98;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7e98;
  rax = M64((rdi + 0xa8));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f7e98;
  xmm3 = _mm_sub_ss(xmm3, xmm7);
L_1805f7e6c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  rdx = rdi;
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_load_ss(MF((rax)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f7e98:;
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = M64((rsp + 0x50));
  rcx = (u32)(M32((rax + 0xb24)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805f7ede;
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7ede;
  rax = M64((rbp + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f7ede;
  rcx = (u32)((u32)0x3e004du);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_add_ss(xmm3, xmm7);
  goto L_1805f7efe;
L_1805f7ede:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805f7f2a;
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7f2a;
  rax = M64((rbp + 0xa8));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f7f2a;
  xmm3 = _mm_sub_ss(xmm3, xmm7);
L_1805f7efe:;
  xmm0 = _mm_load_ss(MF((rbp + 0xb4)));
  rdx = rbp;
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_load_ss(MF((rax)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f7f2a:;
  rax = M64((u64)ext::DAT_180b205c0);
  rbp = M64((rsp + 0x68));
  rcx = (u32)(M32((rax + 0xb24)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805f7f70;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7f70;
  rax = M64((rsi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f7f70;
  rcx = (u32)((u32)0x3e004eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_add_ss(xmm3, xmm7);
  goto L_1805f7f90;
L_1805f7f70:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805f7fbc;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f7fbc;
  rax = M64((rsi + 0xa8));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f7fbc;
  xmm3 = _mm_sub_ss(xmm3, xmm7);
L_1805f7f90:;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  rdx = rsi;
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_load_ss(MF((rax)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f7fbc:;
  rsi = M64((rsp + 0x70));
L_1805f7fc1:;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x3u);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbx = M64((rsp + 0x60));
  rcx = (u32)(M32((rax + 0xb24)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805f800f;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f800a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1805f806b;
L_1805f800f:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u64)ext::DAT_180799b50;
  if (!cf) goto L_1805f8021;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1805f8024;
L_1805f8021:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_1805f8024:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x4u);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f804d;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1805f8050;
L_1805f804d:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_1805f8050:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f800a;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_1805f806b:;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180799b50;
  rsp = rsp + (u64)0x58ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805f7c30)

// FUNCTION: MAIN 0x1805f8250
extern "C" __declspec(safebuffers) void FUN_1805f8250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0xb8ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rax - 0x28);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)(rax);
  rdx = (rsp + 0x90);
  M32((rsp + 0x68)) = (u32)((u32)rax);
  rcx = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rax);
  rcx = (u32)((u32)0xe7eu);
  M8((rsp + 0x50)) = (u8)((u8)rax);
  M8((rsp + 0x48)) = (u8)((u8)rax);
  M8((rsp + 0x40)) = (u8)((u8)rax);
  M8((rsp + 0x38)) = (u8)((u8)rax);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  M64((rcx + 0x710)) = (u64)(rax);
  rdx = (u32)(M32((rcx + 0x708)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f8358;
L_1805f8310:;
  { u32 a_ = M32((u64)ext::DAT_1807cdd2c), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f8331;
  rax = M64((rcx + 0x710));
  M32((rax + 0x1070)) = (u32)((u32)rdx);
  rax = (u32)(M32((rcx + 0x708)));
  M32((u64)ext::DAT_1807cdd2c) = (u32)((u32)rax);
L_1805f8331:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)(M32((rcx + 0x708)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805f8310;
L_1805f8358:;
  rcx = M64((rcx + 0x710));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb8ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805f8250)

// FUNCTION: MAIN 0x1805f8390
extern "C" __declspec(safebuffers) void FUN_1805f8390_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f83e2;
L_1805f83c0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f83c0;
L_1805f83e2:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f83f1:;
  rdx = (u32)(M32((r8 + 0x364)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x364)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f83f1;
L_1805f8410:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8410;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18016aaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f8440:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8440;
L_1805f8460:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8460;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x100000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x3c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f84dc;
L_1805f84b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x3c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f84b0;
L_1805f84dc:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
L_1805f8500:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8500;
L_1805f8520:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8520;
  rdx = (u32)((u32)0xa9u);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f8560:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8560;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805f8c10;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r9 = M64((rcx + rdx + 0x98));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = r9 + rdx;
  rdx = (u32)((r8 + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f85d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f85d0;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f6fd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805f8390)

// FUNCTION: MAIN 0x1805f8600
extern "C" __declspec(safebuffers) void FUN_1805f8600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0x98ull;
  M64((rax - 0x8)) = (u64)(rbx);
  rbx = (u32)(M32((rcx)));
  M64((rax - 0x10)) = (u64)(rbp);
  M64((rax - 0x28)) = (u64)(r14);
  rbp = (u32)((rbx + 0x1006));
L_1805f8620:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8620;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rbx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f8b3e;
  M64((rsp + 0x80)) = (u64)(rsi);
  M64((rsp + 0x78)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1805f8862;
L_1805f8670:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8670;
  rax = M64((u64)ext::DAT_180b743a0);
  rdi = (u32)((u32)0x2du);
  { u8 a_ = M8((rax + 0x7)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8726;
  rcx = (u32)(M32((u64)ext::DAT_1807cdcdc));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce0));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce4));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcdc));
  rdx = (u32)((rdi - 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce0));
  rdx = (u32)((rdi - 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce4));
  rdx = (u32)((rdi - 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce8));
  rdx = (u32)((rdi - 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcec));
  rdx = (u32)((rdi - 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e001du);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  M8((rax + 0x7)) = (u8)((u8)0x1u);
  M16((rax + 0x12)) = (u16)((u16)rdi);
L_1805f8726:;
  { u8 a_ = M8((rax + 0x8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f87c0;
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf0));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf4));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf8));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf0));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf4));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf8));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcfc));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd00));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e001eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  M8((rax + 0x8)) = (u8)((u8)0x1u);
  M16((rax + 0x14)) = (u16)((u16)rdi);
L_1805f87c0:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f8862;
  { u8 a_ = M8((rax + 0xa)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8862;
  rcx = (u32)(M32((u64)ext::DAT_1807cdd18));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd1c));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd20));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd18));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd1c));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd20));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd24));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd28));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e0020u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  M8((rax + 0xa)) = (u8)((u8)0x1u);
  M16((rax + 0x18)) = (u16)((u16)rdi);
L_1805f8862:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067f8c0));
  xmm3 = xmm6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
  xmm3 = xmm6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = M64((rdx + 0x6a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((u64)ext::DAT_180b6b2d8);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f8916;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bd0f4));
  xmm3 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bd0f8));
  rdx = rsi;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bd0dc));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f8916:;
  rdx = M64((u64)ext::DAT_180b6b238);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x30)) = (u8)((u8)r14);
  r8 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x78));
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = M64((u64)ext::DAT_180b743a0);
  rcx = M64((rcx + 0x6a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aeb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((rbx + 0x2));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  r8 = M64((r8 + 0x6a8));
  rcx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b743a0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  r8 = M64((r8 + 0x6a8));
  rdx = (u32)((r9 + 0x2c));
  rcx = (u32)((rdx - 0x2b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x1e7u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm3 = xmm6;
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rdx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbx = (u32)((u32)r14);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsi = M64((rsp + 0x80));
L_1805f8a67:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xe3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8ab0;
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x6a8));
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805f8ae7;
L_1805f8ab0:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x118u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8ae7;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r8 = (u32)((rbx - 0x78));
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0xa0)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f8ae7:;
  rcx = M64((u64)ext::DAT_180b743a0);
  rcx = M64((rcx + 0x6a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x140u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805f8a67;
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x6a8));
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x78));
L_1805f8b3e:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805f7690;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_180b205c0);
  r14 = M64((rsp + 0x70));
  rbp = M64((rsp + 0x88));
  rbx = M64((rsp + 0x90));
L_1805f8bc2:;
  r8 = (u32)(M32((r9 + 0xb24)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xb24)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8bc2;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x98ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805f8600)

// FUNCTION: MAIN 0x1805f8c10
extern "C" __declspec(safebuffers) void FUN_1805f8c10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x150ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xabc)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f8c80;
  rdx = M64((u64)ext::DAT_180b6b238);
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  r12 = (u32)((u32)rbx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r15 = M64((rcx + rdx + 0x88));
  r15 = r15 + rdx;
  goto L_1805f8cc5;
L_1805f8c80:;
  rcx = M64((u64)ext::DAT_180b21800);
  rdx = (u64)ext::DAT_1806bd090;
  rcx = rcx + (u64)0x80b0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ebb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r15 = M64((rcx + rdx + 0x90));
  rcx = (u64)ext::DAT_180b21800;
  r15 = r15 + rdx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804365a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = rax;
L_1805f8cc5:;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675828));
  xmm11 = xmm13;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  _mm_storeu_ps(MF((rsp + 0x120)), xmm8);
  M16((rsp + 0x9c)) = (u16)((u16)rbx);
  M32((rsp + 0x98)) = (u32)((u32)rbx);
  M32((rsp + 0xa0)) = (u32)((u32)rbx);
  M32((rsp + 0xa4)) = (u32)((u32)0x1u);
  M32((rsp + 0xa8)) = (u32)((u32)0x1u);
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f8d24;
  xmm8 = xmm10;
  goto L_1805f8d28;
L_1805f8d24:;
  xmm8 = xmm12;
L_1805f8d28:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
  rcx = (u32)((u32)0x1e63u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)((u32)0x1e5fu);
  r14 = (u32)((u32)0x1e62u);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  rdi = (u32)(!zf ? (u32)rcx : (u32)rdi);
  xmm7 = xmm9;
  rcx = (u32)((u32)0x1e66u);
  r14 = (u32)(!zf ? (u32)rcx : (u32)r14);
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9131;
  M64((rsp + 0x180)) = (u64)(rsi);
  M64((rsp + 0x188)) = (u64)(r13);
  r13 = (u32)((u32)0x4u);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm15);
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_1806bd0e0));
L_1805f8db0:;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = (u64)ext::DAT_180b69928;
  rdx = (u32)(M32((rax + 0x428)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804a36b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805f8e82;
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f8e82;
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx - (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rcx = (u32)(!cf ? (u32)r13 : (u32)rcx);
  rax = (u32)((u32)rcx);
  M32((u64)ext::DAT_180b743c8) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_1806bd070;
  xmm0 = _mm_load_ss(MF((rcx + rax * 4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((u64)ext::DAT_180b743cc), xmm0);
  if ((cf | zf)) goto L_1805f8e29;
  xmm11 = xmm13;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f8e1f;
  xmm8 = xmm10;
  xmm7 = xmm9;
  goto L_1805f8e82;
L_1805f8e1f:;
  xmm8 = xmm12;
  xmm7 = xmm9;
  goto L_1805f8e82;
L_1805f8e29:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f8e34;
  xmm1 = xmm10;
  goto L_1805f8e38;
L_1805f8e34:;
  xmm1 = xmm12;
L_1805f8e38:;
  xmm1 = _mm_add_ss(xmm1, xmm13);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f8e47;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  goto L_1805f8e82;
L_1805f8e47:;
  xmm11 = xmm0;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f8e56;
  xmm8 = xmm10;
  goto L_1805f8e5a;
L_1805f8e56:;
  xmm8 = xmm12;
L_1805f8e5a:;
  xmm0 = _mm_sub_ss(xmm0, xmm13);
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f8e6f;
  xmm1 = xmm10;
  goto L_1805f8e73;
L_1805f8e6f:;
  xmm1 = xmm12;
L_1805f8e73:;
  xmm0 = xmm8;
  xmm7 = xmm6;
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
L_1805f8e82:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x94)) = (u32)((u32)0x1u);
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f904b;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1deau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805f8f48;
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f8f50;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd0e4));
  rcx = (rsp + 0x60);
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  rdx = r15;
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm9);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  xmm2 = xmm14;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd0e8));
  rdx = r12;
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm9);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm15);
  goto L_1805f90d8;
L_1805f8f48:;
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805f90e2;
L_1805f8f50:;
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f90e2;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f90e2;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm9)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805f8fb5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f8fb5;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd0e4));
  rcx = (rsp + 0x60);
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  rdx = r15;
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm9);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f8fb5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm14)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm4 = xmm11;
  xmm1 = xmm15;
  xmm4 = _mm_max_ss(xmm4, xmm14);
  if ((cf | zf)) goto L_1805f8fe5;
  xmm0 = xmm4;
  xmm2 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm14);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_div_ss(xmm0, xmm15);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  goto L_1805f8fe9;
L_1805f8fe5:;
  xmm2 = xmm9;
L_1805f8fe9:;
  xmm0 = xmm6;
  xmm0 = _mm_min_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805f90e2;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805f90e2;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd0e8));
  xmm2 = xmm4;
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  rdx = r12;
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm9);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  goto L_1805f90d8;
L_1805f904b:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1deau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805f908c;
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f9090;
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm9);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  goto L_1805f90cd;
L_1805f908c:;
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805f90e2;
L_1805f9090:;
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805f90e2;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f90e2;
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm9);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
L_1805f90cd:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd0e4));
  rdx = r15;
L_1805f90d8:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f90e2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f8db0;
  xmm15 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  r13 = M64((rsp + 0x188));
  rsi = M64((rsp + 0x180));
L_1805f9131:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x120)));
  r11 = (rsp + 0x150);
  rbx = M64((r11 + 0x40));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f8c10)

// FUNCTION: MAIN 0x1805f9340
extern "C" __declspec(safebuffers) void FUN_1805f9340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (u32)((u32)rbx);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0xb24)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805f9427;
  rax = M64((u64)ext::DAT_180b743a0);
  rcx = (u64)ext::DAT_180799b50;
  rsi = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x1c)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx + 0x1));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx + 0x2));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((rbx + 0x6));
L_1805f93d0:;
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfdffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x7fffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfffdffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1805f93d0;
  goto L_1805f95fe;
L_1805f9427:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805f9503;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f6d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rcx = (u64)ext::DAT_180799b50;
  rsi = (u32)((u32)0x4u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x1c)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi - 0x3));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi - 0x2));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((rsi + 0x2));
L_1805f9480:;
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfdffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x7fffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfffdffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x20000u);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1805f9480;
  goto L_1805f95fe;
L_1805f9503:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805f95dd;
  rax = M64((u64)ext::DAT_180b743a0);
  rcx = (u64)ext::DAT_180799b50;
  rsi = (u32)((u32)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x1c)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi - 0x2));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi - 0x1));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((rsi + 0x3));
L_1805f9560:;
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfdffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x7fffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfffdffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x80000000u);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1805f9560;
  goto L_1805f95fe;
L_1805f95dd:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805f95fe;
  rax = M64((u64)ext::DAT_180b743a0);
  rsi = (u32)((u32)0x2u);
  rcx = (u32)((rsi - 0x1));
  M32((rax + 0x1c)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f6c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f95fe:;
  rdi = M64((rsp + 0x20));
  r11 = (u64)ext::DAT_1806bcfe4;
  rbx = (u32)((u32)0xcu);
L_1805f9610:;
  rax = (u32)(M32((r11)));
  r10 = (u32)((u32)0x80000000u);
  r8 = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)r8);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  r10 = (u32)(~(u32)r10);
  r8 = (rax + rdx * 8);
  rdx = M64((u64)ext::DAT_180b205c0);
L_1805f9650:;
  r9 = (u32)(M32((rdx + r8 * 4 + 0x35c)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx & (u32)r9);
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + r8 * 4 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9650;
  r11 = r11 + (u64)0xcull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1805f9610;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f96ff;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) & (u32)0xffff7fffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18023e520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f96d1;
L_1805f96b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f96b0;
L_1805f96d1:;
  rax = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805f96ff;
L_1805f96e0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f96e0;
L_1805f96ff:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f46b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x38));
  if (!zf) goto L_1805f978c;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f9730:;
  rdx = (u32)(M32((r8 + 0x364)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x364)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9730;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805f9782;
L_1805f9760:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9760;
L_1805f9782:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f978c:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805f9340)

// FUNCTION: MAIN 0x1805f9950
extern "C" __declspec(safebuffers) void FUN_1805f9950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  rsi = (s64)(s32)(u32)rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f9b25;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1805f9a51;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9c2d;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f99bd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u64)ext::DAT_180b74330;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  r9 = r9 + rax;
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f99bd:;
  rbx = (rsi + rsi * 4);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r14 = (u64)ext::DAT_1807cdca0;
  rcx = (u32)(M32((r14 + rbx * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x4)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x8)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x4)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x8)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0xc)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x10)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rsi + 0x3e001a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  M8((rsi + rax + 0x4)) = (u8)((u8)0x2u);
  goto L_1805f9c26;
L_1805f9a51:;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f9a8c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u64)ext::DAT_180b74330;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  r9 = r9 + rax;
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805f9a8c:;
  rbx = (rsi + rsi * 4);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r14 = (u64)ext::DAT_1807cdca0;
  rcx = (u32)(M32((r14 + rbx * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x4)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x8)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x4)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x8)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0xc)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x10)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rsi + 0x3e001a));
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rcx = (u32)((u32)0x2du);
  M8((rsi + rax + 0x4)) = (u8)((u8)0x1u);
  goto L_1805f9c28;
L_1805f9b25:;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f9b97;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rax = (u64)ext::DAT_180b74330;
  r8 = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  xmm3 = xmm0;
  r8 = r8 + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805f9b97:;
  rbx = (rsi + rsi * 4);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  r14 = (u64)ext::DAT_1807cdca0;
  rcx = (u32)(M32((r14 + rbx * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x4)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x8)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x4)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x8)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0xc)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + rbx * 4 + 0x10)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rsi + 0x3e001a));
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  M8((rsi + rax + 0x4)) = (u8)((u8)0x0u);
L_1805f9c26:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_1805f9c28:;
  M16((rax + rsi * 2 + 0xc)) = (u16)((u16)rcx);
L_1805f9c2d:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rdi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f9950)

// FUNCTION: MAIN 0x1805f9c50
extern "C" __declspec(safebuffers) void FUN_1805f9c50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdi = (u32)((u8)rdx);
  rbx = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f9c81:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9c81;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805f9cec;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f9cd0:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9cd0;
L_1805f9cec:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805f9d9c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f9d80:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9d80;
L_1805f9d9c:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805f9dec;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f9dd0:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9dd0;
L_1805f9dec:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805f9e80;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0xb20)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f9e35;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805f9e35:;
  { u32 a_ = M32((rcx + 0xb20)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f9e5b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805f9e5b:;
L_1805f9e62:;
  r8 = (u32)(M32((rcx + 0xb1c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xb1c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9e62;
L_1805f9e80:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805f9ecc;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805f9eb0:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9eb0;
L_1805f9ecc:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805f9f3e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0xb20)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f9f11;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805f9f11:;
L_1805f9f20:;
  r8 = (u32)(M32((rcx + 0xb1c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xb1c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9f20;
L_1805f9f3e:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805f9fae;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0xb20)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f9f83;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805f9f83:;
L_1805f9f90:;
  r8 = (u32)(M32((rcx + 0xb1c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x15u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xb1c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805f9f90;
L_1805f9fae:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805fa01e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0xb20)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805f9ff3;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805f9ff3:;
L_1805fa000:;
  r8 = (u32)(M32((rcx + 0xb1c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x17u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xb1c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa000;
L_1805fa01e:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805fa09c;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fa040:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa040;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fa080:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa080;
L_1805fa09c:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805fa10e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0xb20)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fa0e1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805fa0e1:;
L_1805fa0f0:;
  r8 = (u32)(M32((rcx + 0xb1c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xb1c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa0f0;
L_1805fa10e:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805fa17e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0xb20)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fa153;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805fa153:;
L_1805fa160:;
  r8 = (u32)(M32((rcx + 0xb1c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xb1c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa160;
L_1805fa17e:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805fa196;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fa196:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fa294;
  r8 = M64((u64)ext::DAT_180b205c0);
  M64((rsp + 0x30)) = (u64)(rbp);
  M64((rsp + 0x38)) = (u64)(rsi);
  M32((u64)ext::DAT_180b743c4) = (u32)((u32)rbx);
L_1805fa1c0:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa1c0;
L_1805fa1e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa1e0;
  rsi = M64((u64)ext::DAT_1807a8cb0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805fa280;
  rdx = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  M64((rsp + 0x40)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbp * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rsi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fa251;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1805fa251:;
  r8 = (u32)((u32)r14);
  rdx = (u64)ext::DAT_180b743c4;
  rcx = (u64)ext::DAT_1805f8600;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x40));
L_1805fa280:;
  rdx = (u32)((u32)rbp);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
L_1805fa294:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805f9c50)

// FUNCTION: MAIN 0x1805fa6a0
extern "C" __declspec(safebuffers) void FUN_1805fa6a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x720u);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  M8((u64)ext::DAT_1809cf525) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  M64((u64)ext::DAT_180b743a0) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805f69e0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_180b743a8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807cdc20;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804afe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fa730:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa730;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f6b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fa750:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x2u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa750;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x65du);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x85cu);
  rcx = (u64)ext::DAT_180b65f60;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fa7a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fa7a0;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x80);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm7;
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rbx = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  rcx = (u32)((u32)0x65du);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  r8 = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  M64((rcx + 0x6a0)) = (u64)(rax);
  rcx = (u32)((u32)0x65du);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  M64((rcx + 0x6a8)) = (u64)(rax);
  rax = M64((rcx + 0x6a0));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((u64)ext::DAT_180b743a0);
  rcx = M64((rax + 0x6a8));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805fa2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rdi + 0x1));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rdi + 0x2));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rdi + 0x3));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rdi + 0x4));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rdi + 0x5));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x23));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x29));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x31));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdca0));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdca4));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdca8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdca0));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdca4));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdca8));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcac));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcb0));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e001au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)(M32((u64)ext::DAT_1807cdcb4));
  M8((rax + 0x4)) = (u8)((u8)rdi);
  M16((rax + 0xc)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcb8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcbc));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcb4));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcb8));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcbc));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcc0));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcc4));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e001bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)(M32((u64)ext::DAT_1807cdcc8));
  M8((rax + 0x5)) = (u8)((u8)rdi);
  M16((rax + 0xe)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdccc));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcd0));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcc8));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdccc));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcd0));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcd4));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcd8));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e001cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)(M32((u64)ext::DAT_1807cdcdc));
  M8((rax + 0x6)) = (u8)((u8)rdi);
  M16((rax + 0x10)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce0));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce4));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcdc));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce0));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce4));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdce8));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcec));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e001du);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf0));
  M8((rax + 0x7)) = (u8)((u8)rdi);
  M16((rax + 0x12)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf4));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf0));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf4));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcf8));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdcfc));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd00));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e001eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)(M32((u64)ext::DAT_1807cdd04));
  M8((rax + 0x8)) = (u8)((u8)rdi);
  M16((rax + 0x14)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd08));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd0c));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd04));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd08));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd0c));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd10));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd14));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e001fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)(M32((u64)ext::DAT_1807cdd18));
  M8((rax + 0x9)) = (u8)((u8)rdi);
  M16((rax + 0x16)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd1c));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd20));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd18));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd1c));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd20));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd24));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807cdd28));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e0020u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  M8((rax + 0xa)) = (u8)((u8)rdi);
  M16((rax + 0x18)) = (u16)((u16)rdi);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fad80:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fad80;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fadb0:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x10u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fadb0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fade0:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x8u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fade0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fae10:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x4u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fae10;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fae40:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x2u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fae40;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fae70:;
  rdx = (u32)(M32((r8 + 0xb1c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fae70;
  r9 = M64((u64)ext::DAT_180b205c0);
L_1805faea0:;
  r8 = (u32)(M32((r9 + 0xb20)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xb20)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805faea0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b6a8));
  rdx = rax;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0xb24)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805faf72;
L_1805faf20:;
  r8 = (u32)(M32((rcx + 0xb24)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xb24)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805faf20;
L_1805faf40:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805faf40;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1805f97a0;
  goto L_1805fafa2;
L_1805faf72:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805faf72;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1805f9340;
L_1805fafa2:;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0xb24)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb008;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805fb008:;
L_1805fb010:;
  r8 = (u32)(M32((rcx + 0x364)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x10u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x364)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb010;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (u64)ext::DAT_1808909c0;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180170ab0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805fa6a0)

// FUNCTION: MAIN 0x1805fb060
extern "C" __declspec(safebuffers) void FUN_1805fb060_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[928];
  u64 rsp = (u64)frame + 680;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x158);
  rsp = rsp - (u64)0x250ull;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r12);
  M64((rax - 0x18)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7c30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  { u32 a_ = M32((rax + 0x1c)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb0e5;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fb0e5;
  rcx = (u32)((u32)0x3e0050u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805f6d50;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fb0e5:;
  r15 = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180170cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)0x4u);
  rdx = M64((rax + rcx * 8));
  rax = (u32)(M32((r8 + rdx)));
  { u32 a_ = M32((u64)ext::DAT_180b743c0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805fc075;
L_1805fb12c:;
  rcx = M64((u64)ext::DAT_180b743a0);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rsp + 0x268)) = (u64)(rsi);
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb27a;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fb273;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((r12 + 0x2));
  M64((rsp + 0x248)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((r12 + 0x1c));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)r15);
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) & (u32)0xffff7fffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f6c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e0041u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  r14 = (u32)((r12 + 0xc));
  rdi = (u32)((u32)r12);
  rbx = (u64)ext::DAT_1807cdca4;
  rsi = (u32)((u32)r12);
  M32((rax + 0x1c)) = (u32)((u32)0x2u);
L_1805fb1e0:;
  rcx = (u32)(M32((rbx - 0x4)));
  rdx = (u32)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x4)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx - 0x4)));
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx)));
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x4)));
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x8)));
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xc)));
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rdi + 0x3e001a));
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  r14 = (r14 + 0x2);
  rdi = (u32)((u32)rdi + 1);
  rsi = (rsi + 0x1);
  rbx = (rbx + 0x14);
  M8((rsi + rcx + 0x3)) = (u8)((u8)r12);
  M16((r14 + rcx - 0x2)) = (u16)((u16)r12);
  { u32 a_ = (u32)rdi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805fb1e0;
  r14 = M64((rsp + 0x248));
  goto L_1805fb27a;
L_1805fb273:;
  rcx = M64((u64)ext::DAT_180b743a0);
L_1805fb27a:;
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)((u32)0x6u);
  if (!zf) goto L_1805fb38c;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rdi - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fb385;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rdi - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) & (u32)0xffff7fffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi - 0x4));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = r12;
  rsi = (u32)((u32)rdi);
L_1805fb2f0:;
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfdffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x7fffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfffdffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x80000000u);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)r15);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rsi, b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1805fb2f0;
  rcx = (u32)((u32)0x3e0042u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  M32((rcx + 0x1c)) = (u32)((u32)0x3u);
  goto L_1805fb38c;
L_1805fb385:;
  rcx = M64((u64)ext::DAT_180b743a0);
L_1805fb38c:;
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb4e7;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fb4e0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) & (u32)0xffff7fffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = r12;
  rsi = rdi;
L_1805fb410:;
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfdffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x7fffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfffdffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x20000u);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)r15);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rsi, b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1805fb410;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (u32)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1805f6d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3e0043u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  M32((rcx + 0x1c)) = (u32)((u32)0x4u);
  goto L_1805fb4e7;
L_1805fb4e0:;
  rcx = M64((u64)ext::DAT_180b743a0);
L_1805fb4e7:;
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x268));
  if (!zf) goto L_1805fb640;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb525;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fb639;
L_1805fb525:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x288u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = r12;
L_1805fb580:;
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfdffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0x7fffffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (u32)((u32)0xfffdffffu);
  rcx = rcx + (u64)0x20ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rdi, b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1805fb580;
  rcx = (u32)((u32)0x3e0044u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fb5f0:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb5f0;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805f9180;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fb639:;
  rcx = M64((u64)ext::DAT_180b743a0);
L_1805fb640:;
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x270));
  if (!zf) goto L_1805fb71e;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb67e;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fb717;
L_1805fb67e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809a7bf0;
  rdx = (u32)((u32)0x289u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  M32((rax + 0x1c)) = (u32)((u32)r12);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fb6b0:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb6b0;
L_1805fb6d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb6d0;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805f8390;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fb717:;
  rcx = M64((u64)ext::DAT_180b743a0);
L_1805fb71e:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r15, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fb771;
  M32((rcx + 0x6d8)) = (u32)((u32)r12);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fb750:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb750;
  goto L_1805fbf3c;
L_1805fb771:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_1808909c0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180168ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805fb835;
  { u32 a_ = M32((rdx + 0x6d8)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb835;
  rdx = (rbp - 0x40);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = rax;
  rcx = rcx + (u64)0x6c0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b743a0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1807cdc9c)));
  rcx = (u32)((u32)r15);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((r8 + 0x6d8)) = (u64)((u64)0x12cull);
  rdx = (u32)((r9 + 0xf));
  M32((r8 + 0x6d0)) = (u32)((u32)r12);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807cdc98)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753ec)));
  _mm_store_ss(MF((r8 + 0x6d4)), xmm0);
  r8 = M64((r8 + 0x6a0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
L_1805fb835:;
  rax = (u32)(M32((rdx + 0x6d8)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fbac6;
  M32((rdx + 0x6dc)) = (u32)(M32((rdx + 0x6dc)) + 1);
  rax = (u32)((u32)rax - 1);
  { u32 a_ = M32((rdx + 0x6dc)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rdx + 0x6d8)) = (u32)((u32)rax);
  if (!zf) goto L_1805fb895;
  r9 = M64((rdx + 0x6a0));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r8 = (u32)((u32)0x196u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = M64((r9 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
L_1805fb895:;
  { u32 a_ = M32((rdx + 0x6dc)), b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb8d9;
  r9 = M64((rdx + 0x6a0));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r8 = (u32)((u32)0x112u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = M64((r9 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
L_1805fb8d9:;
  { u32 a_ = M32((rdx + 0x6dc)), b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb92c;
  rax = M64((u64)ext::DAT_180b6b2d8);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fb92c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bd0f0));
  rcx = (u32)((u32)0x1eu);
  rdx = M64((rax + 0xa8));
  M64((rsp + 0x38)) = (u64)(r12);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  r9 = (u32)((rcx + 0x18));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
L_1805fb92c:;
  rax = (u32)(M32((u64)ext::DAT_1807cdc9c));
  { u32 a_ = M32((rdx + 0x6dc)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805fbac6;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b2d8);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fb977;
  rdx = M64((rdx + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fb977:;
  r8 = M64((u64)ext::DAT_180b743a0);
  rdx = (rsp + 0x50);
  r8 = r8 + (u64)0x6c0ull;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  rdx = (rbp - 0x30);
  rcx = M64((rax + 0x6a0));
  _mm_store_ss(MF((rcx + 0xb4)), xmm0);
  rcx = (rsp + 0x50);
  rax = M64((u64)ext::DAT_180b743a0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1807cdc9c)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x6dc))));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (rbp - 0x20);
  rcx = rcx + (u64)0x6c0ull;
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rax = M64((u64)ext::DAT_180b743a0);
  rcx = M64((rax + 0x6a0));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  { u32 a_ = M32((rax + 0x1c)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fba58;
  rdx = M64((u64)ext::DAT_180b6b2d8);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fba58;
  rax = M64((rax + 0x6a0));
  rcx = (u32)(M32((rax + 0xb4)));
  M32((rdx + 0xb4)) = (u32)((u32)rcx);
  rax = M64((u64)ext::DAT_180b743a0);
L_1805fba58:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cdc98));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x6d4))));
  _mm_store_ss(MF((rax + 0x6d4)), xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x6d0))));
  _mm_store_ss(MF((rax + 0x6d0)), xmm0);
  rax = M64((rax + 0x6a0));
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0x4))));
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  rdx = M64((u64)ext::DAT_180b743a0);
  rax = (u32)(M32((u64)ext::DAT_1807cdc9c));
  { u32 a_ = M32((rdx + 0x6dc)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fbac6;
  rax = M64((rdx + 0x6a0));
  rcx = M64((rax + 0xa8));
  M32((rcx + 0x4)) = (u32)((u32)r12);
  rdx = M64((u64)ext::DAT_180b743a0);
L_1805fbac6:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r15, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fbd65;
  { u8 a_ = M8((rdx + 0x6b0)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fbc50;
  { u32 a_ = M32((rdx + 0x6f8)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805fbc50;
  M8((rdx + 0x6b0)) = (u8)((u8)r15);
  rcx = (u64)ext::DAT_180b66480;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  M32((rsp + 0x44)) = (u32)((u32)r12);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = (rbp);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rbp - 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743a0);
  rdx = (rsp + 0x60);
  rcx = rcx + (u64)0x6e0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  r9 = (rbp + 0x10);
  xmm0 = _mm_load_ss(MF((rbp - 0x7c)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rax + 0x6f0)), xmm0);
  rdx = (u32)((r8 + 0x11));
  M32((rbp + 0x58)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = (rsp + 0x60);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 - 0x7f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
  M32((rdx + 0x6f8)) = (u32)(M32((rdx + 0x6f8)) + 1);
  M32((rdx + 0x6f4)) = (u32)((u32)r12);
L_1805fbc50:;
  M32((rdx + 0x6f4)) = (u32)(M32((rdx + 0x6f4)) + 1);
  rcx = (u32)(M32((rdx + 0x6f8)));
  rax = (u32)(M32((rdx + 0x6f4)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805fbc6c;
  { u32 a_ = (u32)rax, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fbc9c;
L_1805fbc6c:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805fbc76;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fbc9c;
L_1805fbc76:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805fbc80;
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fbc9c;
L_1805fbc80:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805fbc8a;
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fbc9c;
L_1805fbc8a:;
  { u32 a_ = (u32)rcx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805fbd6c;
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fbd6c;
L_1805fbc9c:;
  _mm_storeu_ps(MF((rsp + 0x230)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x220)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b743a0);
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x6f0))));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b743a0);
  xmm3 = xmm0;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = r8 + (u64)0x6e0ull;
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rdx = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x220)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x230)));
  goto L_1805fbd6c;
L_1805fbd65:;
  M8((rdx + 0x6b0)) = (u8)((u8)r12);
L_1805fbd6c:;
  rax = (u32)(M32((rdx + 0x6fc)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fbe4b;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fbf4a;
  M32((rdx + 0x6fc)) = (u32)((u32)r15);
  rcx = M64((u64)ext::DAT_180b6b2d8);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fbf4a;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x60);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp + 0x90);
  M32((rbp + 0xd8)) = (u32)((u32)r15);
  rcx = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fbf4a;
L_1805fbe4b:;
  rax = (u32)((u32)rax + 1);
  M32((rdx + 0x6fc)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fbe5d;
  { u32 a_ = (u32)rax, b_ = (u32)0x24u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fbeb5;
L_1805fbe5d:;
  rcx = M64((u64)ext::DAT_180b6b2d8);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fbeb5;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r9 = (rbp - 0x50);
  r8 = (u32)((u32)0x197u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
L_1805fbeb5:;
  rax = (s64)(s32)M32((rdx + 0x6fc));
  { u32 a_ = (u32)rax, b_ = (u32)0x36u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805fbf26;
  rcx = (u64)0x40001000101000ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rax) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805fbf26;
  rcx = M64((u64)ext::DAT_180b6b2d8);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fbf26;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)0x36u);
  M64((rsp + 0x38)) = (u64)(r12);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x2328u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743a0);
L_1805fbf26:;
  { u32 a_ = M32((rdx + 0x6fc)), b_ = (u32)0xf0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805fbf4a;
  rcx = (u32)((u32)0x3e0048u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fbf3c:;
  rax = M64((u64)ext::DAT_180b743a0);
  M32((rax + 0x6fc)) = (u32)((u32)r12);
L_1805fbf4a:;
  rax = M64((u64)ext::DAT_180b205c0);
  xmm10 = _mm_loadu_ps(MF((rsp + 0x210)));
  r12 = M64((rsp + 0x278));
  rbx = M64((rsp + 0x260));
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fbfbc;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804377b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fbfbc;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fbfa0:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fbfa0;
L_1805fbfbc:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fc011;
  rdx = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804377b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fc011;
  r10 = M64((u64)ext::DAT_180b205c0);
L_1805fbff1:;
  r9 = (u32)(M32((r10 + 0xb24)));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x15u) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r10 + 0xb24)), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fbff1;
L_1805fc011:;
  rax = M64((u64)ext::DAT_180b205c0);
  r15 = M64((rsp + 0x240));
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fc06c;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804377b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fc06c;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fc050:;
  rdx = (u32)(M32((r8 + 0xb24)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb24)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fc050;
L_1805fc06c:;
  rsp = rsp + (u64)0x250ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1805fc075:;
  rcx = (u64)ext::DAT_180b743c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b743c0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fb12c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = (u64)ext::DAT_180b743b0;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b743c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fb12c;
}
LIFT_STUB(FUN_1805fb060)

// FUNCTION: MAIN 0x1805fc500
extern "C" __declspec(safebuffers) void FUN_1805fc500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x2000u);
  { u32 a_ = M32((rax + 0xb3c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fc53d;
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x6u);
  rdx = (u32)(zf ? (u32)rcx : (u32)rdx);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fc561;
  rdx = (u32)((u32)0x104u);
  goto L_1805fc561;
L_1805fc53d:;
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x3u);
  rdx = (u32)(zf ? (u32)rcx : (u32)rdx);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x101u);
  rdx = (u32)(!zf ? (u32)rax : (u32)rdx);
L_1805fc561:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805fc500)

// FUNCTION: MAIN 0x1805fc580
extern "C" __declspec(safebuffers) void FUN_1805fc580_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)((u32)0x2000u);
L_1805fc594:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)rbx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fc594;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rsi = (u32)((u32)0x1u);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  M64((u64)ext::DAT_180b743d0) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805fc2b0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_180b743d8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807cdf00;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807cde80;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180799b50;
  rdi = (u32)(M32((rax + 0x364)));
  { u32 a_ = (u32)rdi; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  rdi = (u32)((u32)rdi & (u32)0x2u);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)(!zf ? (u32)rsi : (u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rsi);
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((rsi + 0x1));
  rcx = (u64)ext::DAT_180799b50;
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb3c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fc6ab;
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x6u);
  rbx = (u32)(zf ? (u32)rcx : (u32)rbx);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fc6cf;
  rbx = (u32)((u32)0x104u);
  goto L_1805fc6cf;
L_1805fc6ab:;
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x3u);
  rbx = (u32)(zf ? (u32)rcx : (u32)rbx);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x101u);
  rbx = (u32)(!zf ? (u32)rax : (u32)rbx);
L_1805fc6cf:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rbx);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805fc580)

// FUNCTION: MAIN 0x1805fc9c0
extern "C" __declspec(safebuffers) void FUN_1805fc9c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = (u32)((u32)rcx);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = xmm1;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = M32((rax + 0xb5c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fca28;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fca0b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805fca71;
  if (!zf) goto L_1805fca71;
  rdx = (u32)((rcx + 0xe));
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fca71;
L_1805fca0b:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fca28;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805fca71;
  if (!zf) goto L_1805fca71;
  rdx = (u32)((rdi - 0xc));
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fca71;
L_1805fca28:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fca71;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805fca71;
  if (!zf) goto L_1805fca71;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((rdi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  rdx = (u32)((u32)0x1006u);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fca59;
  rdx = (u32)((u32)0x1007u);
L_1805fca59:;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((u64)ext::DAT_180b743e0) = (u16)((u16)rax);
L_1805fca71:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fcabb;
L_1805fca81:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x88eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fcaaa;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fcaaa;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805fcaaa;
  if (!zf) goto L_1805fcaaa;
  rax = M64((rbx));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
L_1805fcaaa:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fca81;
L_1805fcabb:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fcb10;
  rdx = (u32)(M16((u64)ext::DAT_180b743e0));
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fcb10;
  { u8 a_ = M8((u64)ext::DAT_180b743e2), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fcb10;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((rdi - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fcb10;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0x98ull;
  M8((u64)ext::DAT_180b743e2) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fcb10:;
  rbx = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805fc9c0)

// FUNCTION: MAIN 0x1805fcc40
extern "C" __declspec(safebuffers) void FUN_1805fcc40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rcx = M64((u64)ext::DAT_180b6b2d8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b2e0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b2e8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fccec;
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u64)ext::DAT_1807ce020;
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(rdi);
L_1805fcc90:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = rbp;
L_1805fcca0:;
  rcx = M64((rbx));
  { u32 a_ = M32((rcx + 0xe30)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fcccc;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((rsi)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fccc1;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fccc1:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805fcca0;
L_1805fcccc:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fcc90;
  rdi = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
L_1805fccec:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805fcc40)

// FUNCTION: MAIN 0x1805fce90
extern "C" __declspec(safebuffers) void FUN_1805fce90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1805fcc40;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a64d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbx = (u32)((u32)rsi);
  rdi = (u32)((rsi + 0x8));
L_1805fced0:;
  rcx = M64((u64)ext::DAT_180b743e8);
  rcx = M64((rbx + rcx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18021e7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx + 0x8);
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1805fced0;
  rdx = (u32)((u32)0x9cu);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd1bc));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bd1b0));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bd1b4));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd1c0));
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4b68));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bd1b8));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rbx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804812e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805fcfb0:;
  rdx = (u32)(M32((r8 + 0xb5c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xb5c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fcfb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  M64((rsp + 0x28)) = (u64)(rsi);
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((r9 + 0x2));
  r8 = (u32)((r9 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fd032;
L_1805fd010:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fd010;
L_1805fd032:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1008u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_18079bef8);
  { u8 a_ = M8((rax + 0x2dc)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fd0f9;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)((r8 + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_180438c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fd0c2;
L_1805fd0a0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fd0a0;
L_1805fd0c2:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fd0c2;
L_1805fd0e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fd0e0;
L_1805fd0f9:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805fce90)

// FUNCTION: MAIN 0x1805fda60
extern "C" __declspec(safebuffers) void FUN_1805fda60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  rdx = M64((u64)ext::DAT_180b6b238);
  M8((u64)ext::DAT_1809cf525) = (u8)((u8)0x1u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x68));
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = r8 + rdx;
  rdx = (u32)((u32)0xa05u);
  { u64 v_ = LIFT_CALL(ext::FUN_180497170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x22fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x22eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x22du);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x216u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x656u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x658u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x700u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((u64)ext::DAT_180b743e8) = (u64)(rax);
  rcx = (u64)ext::DAT_180b321c0;
  M32((rax)) = (u32)((u32)r14);
  M8((rax + 0x4)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805fcdb0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_180b743f0) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x1));
  rcx = (u32)((rdx + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0xb5c)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805fdbe7;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805fdbe7;
  rcx = (u32)((u32)0x400002u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fdba0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fdba0;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805fd140;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fdbe7:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  rbx = (u64)ext::DAT_1807cdf54;
  rsi = r14;
  rbp = (u32)((u32)0xcu);
  r15 = (u32)((u32)0xau);
L_1805fdc00:;
  r8 = (u32)(M32((rbx + 0x4)));
  { u32 a_ = (u32)r8, b_ = (u32)0x10000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = M64((u64)ext::DAT_180b743e8);
  r9 = (u32)(M16((rbx - 0x4)));
  M64((rsp + 0x38)) = (u64)(r14);
  M64((rsp + 0x30)) = (u64)(r14);
  rdi = (u32)((u8)rdi);
  rdi = (u32)(zf ? (u32)r15 : (u32)rdi);
  rcx = rcx + (u64)0x48ull;
  rcx = rcx + rsi;
  rdx = (u32)((rdi + 0x5));
  rax = (u32)((u8)rdx);
  { u8 a_ = (u8)rax; u8 c_ = 2; u8 r_ = (u8)(a_ << c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  rax = (u32)(M16((rbx)));
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rdx);
  rax = (u32)(M16((rbx - 0x2)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x68ull;
  rbx = rbx + (u64)0xcull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1805fdc00;
  rdi = (u32)((u32)0x6e0u);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rsi = (u32)((rdi - 0x18));
L_1805fdc70:;
  rdx = (u32)((rbx - 0x6f));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743e8);
  M64((rsi + rcx)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fdca4;
  rdx = M64((rax + 0xa8));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743e8);
L_1805fdca4:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  rsi = rsi + (u64)0x8ull;
  rdi = rdi + (u64)0x10ull;
  { u8 a_ = (u8)rbx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805fdc70;
  rbx = M64((rcx + 0x6c8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fdd05;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x8d2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802309b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x8d3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743e8);
  rcx = rax;
  rdx = M64((rdx + 0x6c8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802309b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b743e8);
L_1805fdd05:;
  rbx = M64((rcx + 0x6d0));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fdd50;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x8d2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802309b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x8d3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b743e8);
  rcx = rax;
  rdx = M64((rdx + 0x6d0));
  { u64 v_ = LIFT_CALL(ext::FUN_1802309b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fdd50:;
  rdx = (u32)((u32)0x85cu);
  rcx = (u64)ext::DAT_180b65f60;
  r8 = (u32)((u32)0x3u);
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805fda60)

// FUNCTION: MAIN 0x1805fdfb0
extern "C" __declspec(safebuffers) void FUN_1805fdfb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[864];
  u64 rsp = (u64)frame + 616;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x110);
  rsp = rsp - (u64)0x210ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x100)) = (u64)(rax);
  rax = (u32)(M32((rcx + 0x1fc)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rdx = (u32)((u32)0x32u);
  rax = (u64)ext::DAT_1806bd250;
  rbx = rcx;
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = (u32)((u32)rdx);
  rax = (u64)ext::DAT_1806bd264;
  r8 = (u32)((r9 + 0x4));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1fc)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fe40b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805fe33e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805fe2c1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fe477;
  rdx = (u32)(M32((rbx + 0x228)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fe477;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rbx + 0x2b8)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fe274;
  r8 = M64((rbx + 0x210));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fe0bb;
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((rbx + 0x238)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x8));
  rcx = rcx + r8;
  M64((rbx + 0x230)) = (u64)(rcx);
  rax = (u32)(M32((r8 + 0x8)));
  rax = (u32)((u32)rax - M32((r8 + 0x4)));
  M32((rbx + 0x238)) = (u32)((u32)rax);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x10));
  rcx = rcx + r8;
  M64((rbx + 0x240)) = (u64)(rcx);
  rdx = (u32)((u32)rdx - M32((r8 + 0x8)));
  M32((rbx + 0x248)) = (u32)((u32)rdx);
L_1805fe0bb:;
  rax = (u32)(M32((u64)ext::DAT_180672574));
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806794e0));
  M32((rsp + 0x44)) = (u32)((u32)rax);
  rax = (u32)(M16((u64)ext::DAT_180672578));
  M16((rsp + 0x48)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x4a)) = (u64)(rax);
  M64((rsp + 0x52)) = (u64)(rax);
  M64((rsp + 0x5a)) = (u64)(rax);
  M64((rsp + 0x62)) = (u64)(rax);
  M64((rsp + 0x6a)) = (u64)(rax);
  M64((rsp + 0x72)) = (u64)(rax);
  M64((rsp + 0x7a)) = (u64)(rax);
  M16((rbp - 0x7e)) = (u16)((u16)rax);
  rax = (u32)(M32((u64)ext::DAT_18067256c));
  M32((rbp - 0x64)) = (u32)((u32)rax);
  rax = (u32)(M16((u64)ext::DAT_180672570));
  M16((rbp - 0x60)) = (u16)((u16)rax);
  rax = (u32)(M8((u64)ext::DAT_180672572));
  M8((rbp - 0x5e)) = (u8)((u8)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x5d)) = (u64)(rax);
  M64((rbp - 0x55)) = (u64)(rax);
  M64((rbp - 0x4d)) = (u64)(rax);
  M64((rbp - 0x45)) = (u64)(rax);
  M64((rbp - 0x3d)) = (u64)(rax);
  M64((rbp - 0x35)) = (u64)(rax);
  M64((rbp - 0x2d)) = (u64)(rax);
  M8((rbp - 0x25)) = (u8)((u8)rax);
  rax = (u32)(M16((u64)ext::DAT_1806722d8));
  M16((rbp - 0x4)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x2)) = (u64)(rax);
  M64((rbp + 0x6)) = (u64)(rax);
  M64((rbp + 0xe)) = (u64)(rax);
  M64((rbp + 0x16)) = (u64)(rax);
  M64((rbp + 0x1e)) = (u64)(rax);
  M64((rbp + 0x26)) = (u64)(rax);
  M32((rbp + 0x2e)) = (u32)((u32)rax);
  M16((rbp + 0x32)) = (u16)((u16)rax);
  rax = (s64)(s32)M32((rbx + 0x238));
  M64((rbp + 0x38)) = (u64)(rax);
  rax = (u32)(M8((u64)ext::DAT_180672568));
  M8((rbp + 0x54)) = (u8)((u8)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0x55)) = (u64)(rax);
  M64((rbp + 0x5d)) = (u64)(rax);
  M64((rbp + 0x65)) = (u64)(rax);
  M64((rbp + 0x6d)) = (u64)(rax);
  M64((rbp + 0x75)) = (u64)(rax);
  M64((rbp + 0x7d)) = (u64)(rax);
  M32((rbp + 0x85)) = (u32)((u32)rax);
  M16((rbp + 0x89)) = (u16)((u16)rax);
  M8((rbp + 0x8b)) = (u8)((u8)rax);
  rax = (s64)(s32)M32((rbx + 0x248));
  _mm_storeu_ps(MF((rbp - 0x20)), xmm0);
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_1806722d0)));
  M64((rbp + 0x90)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_store_sd(MD((rbp - 0xc)), PD(xmm0));
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180672560)));
  M64((rbp + 0xa4)) = (u64)(rax);
  M64((rbp + 0xac)) = (u64)(rax);
  M64((rbp + 0xb4)) = (u64)(rax);
  M64((rbp + 0xbc)) = (u64)(rax);
  M64((rbp + 0xc4)) = (u64)(rax);
  M64((rbp + 0xcc)) = (u64)(rax);
  M64((rbp + 0xd4)) = (u64)(rax);
  M64((rbp + 0xdc)) = (u64)(rax);
  M32((rsp + 0x40)) = (u32)((u32)0x1u);
  M64((rbp - 0x78)) = (u64)((u64)0x2b6ec0ull);
  M64((rbp - 0x70)) = (u64)(rdi);
  M32((rbp - 0x68)) = (u32)((u32)0x1u);
  M32((rbp - 0x10)) = (u32)((u32)0x1u);
  M64((rbp + 0x40)) = (u64)(rdi);
  M32((rbp + 0x48)) = (u32)((u32)0x1u);
  _mm_store_sd(MD((rbp + 0x4c)), PD(xmm0));
  M64((rbp + 0x98)) = (u64)(rdi);
  M32((rbp + 0xa0)) = (u32)((u32)0xdu);
  M64((rbp + 0xe8)) = (u64)(rdi);
  M64((rbp + 0xf0)) = (u64)(rdi);
  rdx = (rsp + 0x40);
  rcx = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180142ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rdi = (u32)((u32)rdi + M32((rbx + 0x68)));
L_1805fe274:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d40), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805fe2ab;
  rdi = (u32)((u32)rdi - (u32)rax);
  M32((rbx + 0x208)) = (u32)((u32)0x2u);
  M32((rbx + 0x68)) = (u32)((u32)rdi);
L_1805fe29c:;
  rdx = (u32)((u32)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe477;
L_1805fe2ab:;
  rdx = (u32)((u32)0x13u);
  M8((rbx + 0x280)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe477;
L_1805fe2c1:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r9 = (u64)ext::DAT_1809a8c40;
  rax = (u64)ext::DAT_1809a93c0;
  r8 = (rbx + 0x210);
  rcx = (u64)ext::DAT_18079a4b0;
  rdx = (u64)ext::DAT_180672580;
  if (zf) goto L_1805fe2fe;
  rdx = (u64)ext::DAT_180672598;
L_1805fe2fe:;
  { u8 a_ = M8((rbx + 0x20c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = !zf ? rax : r9;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (rbx + 0x238);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afe30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x3));
  M32((rbx + 0x228)) = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe477;
L_1805fe33e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fe403;
  { u8 a_ = M8((rbx + 0x280)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fe3c4;
  rcx = (u32)(M32((rbx + 0x208)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fe3b0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805fe39c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805fe388;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (!zf) goto L_1805fe29c;
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe477;
L_1805fe388:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe477;
L_1805fe39c:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe477;
L_1805fe3b0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe477;
L_1805fe3c4:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u32 a_ = M32((rbx + 0x208)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fe3ef;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x2b8)) = (u8)((u8)rdx);
  r8 = (u32)((rdx + 0x3));
  M64((rbx + 0x210)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe477;
L_1805fe3ef:;
  r8 = (u32)((u32)0x2u);
  M8((rbx + 0x2b8)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe477;
L_1805fe403:;
  M32((u64)ext::DAT_180b743f8) = (u32)(M32((u64)ext::DAT_180b743f8) + 1);
  goto L_1805fe477;
L_1805fe40b:;
  { u8 a_ = M8((rbx + 0x280)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  M8((rbx + 0x290)) = (u8)((u8)0x1u);
  if (zf) goto L_1805fe439;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x94)) = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fe448;
L_1805fe439:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x20u);
L_1805fe448:;
  rdx = (u64)ext::DAT_180672574;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c32c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x2b8)) = (u8)((u8)0x1u);
  M32((u64)ext::DAT_180b743f8) = (u32)((u32)rdi);
L_1805fe477:;
  rcx = M64((rbp + 0x100));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x210);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805fdfb0)

// FUNCTION: MAIN 0x1805fe690
extern "C" __declspec(safebuffers) void FUN_1805fe690_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1104];
  u64 rsp = (u64)frame + 856;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r11 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x208);
  rsp = rsp - (u64)0x300ull;
  M64((rsp + 0x28)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rdi);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x1f0)) = (u64)(rax);
L_1805fe6d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fe6d0;
  rax = M64((u64)ext::DAT_180b6c4f8);
  M16((rax + 0x10)) = (u16)(M16((rax + 0x10)) | (u16)0x40u);
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = ((u64)&__ImageBase);
  rax = (rdi + 0x6795b0 + ((u64)ext::DAT_1806795b0 - (u64)&__ImageBase - 0x6795b0));
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u64)ext::DAT_180679520;
  M64((rbp + 0x10)) = (u64)(rbx);
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180679550;
  M64((rbp + 0x10)) = (u64)(rax);
  M64((rbp + 0x98)) = (u64)(rbx);
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180679580;
  M64((rbp + 0x98)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp + 0x160)) = (u64)(rbx);
  M32((rbp + 0x168)) = (u32)((u32)rbx);
  M64((rbp + 0x170)) = (u64)(rbx);
  M64((rbp + 0x180)) = (u64)(rbx);
  rax = (u64)ext::DAT_180672498;
  M64((rbp + 0x190)) = (u64)(rax);
  M64((rbp + 0x198)) = (u64)(rbx);
  M64((rbp + 0x1a0)) = (u64)(rbx);
  M32((rbp + 0x1a8)) = (u32)((u32)rbx);
  rax = (rdi + 0x6bd220 + ((u64)ext::DAT_1806bd220 - (u64)&__ImageBase - 0x6bd220));
  M64((rsp + 0x30)) = (u64)(rax);
  M8((rbp + 0x1c0)) = (u8)((u8)0x1u);
  rcx = (rbp + 0x1c1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x1e0)) = (u64)(rbx);
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  rax = M64((rsp + 0x30));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fe7ed;
  M8((rsp + 0x38)) = (u8)((u8)0x1u);
  goto L_1805fe823;
L_1805fe7ed:;
  { u8 a_ = M8((rsp + 0x38)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fe823;
L_1805fe800:;
  rcx = (rsp + 0x30);
  rax = M64((rsp + 0x30));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsp + 0x38)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fe800;
L_1805fe823:;
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  rax = M64((rsp + 0x30));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6c4f8);
  rcx = (u32)((u32)0xffbfu);
  M16((rax + 0x10)) = (u16)(M16((rax + 0x10)) & (u16)rcx);
L_1805fe860:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fe860;
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1c1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c48b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x1f0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x300);
  rbx = M64((r11 + 0x10));
  rdi = M64((r11 + 0x18));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805fe690)

// FUNCTION: MAIN 0x1805fe8c0
extern "C" __declspec(safebuffers) void FUN_1805fe8c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1232];
  u64 rsp = (u64)frame + 984;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r11 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x288);
  rsp = rsp - (u64)0x380ull;
  M64((rsp + 0x28)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rdi);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x270)) = (u64)(rax);
L_1805fe900:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fe900;
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = ((u64)&__ImageBase);
  rax = (rdi + 0x6795b0 + ((u64)ext::DAT_1806795b0 - (u64)&__ImageBase - 0x6795b0));
  M64((rbp - 0x50)) = (u64)(rax);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u64)ext::DAT_180679520;
  M64((rbp + 0x90)) = (u64)(rbx);
  rcx = (rbp + 0x98);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180679550;
  M64((rbp + 0x90)) = (u64)(rax);
  M64((rbp + 0x118)) = (u64)(rbx);
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180679580;
  M64((rbp + 0x118)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp + 0x1e0)) = (u64)(rbx);
  M32((rbp + 0x1e8)) = (u32)((u32)rbx);
  M64((rbp + 0x1f0)) = (u64)(rbx);
  M64((rbp + 0x200)) = (u64)(rbx);
  rax = (u64)ext::DAT_180672498;
  M64((rbp + 0x210)) = (u64)(rax);
  M64((rbp + 0x218)) = (u64)(rbx);
  M64((rbp + 0x220)) = (u64)(rbx);
  M32((rbp + 0x228)) = (u32)((u32)rbx);
  rax = (rdi + 0x6bd220 + ((u64)ext::DAT_1806bd220 - (u64)&__ImageBase - 0x6bd220));
  M64((rbp - 0x50)) = (u64)(rax);
  M8((rbp + 0x240)) = (u8)((u8)0x1u);
  rcx = (rbp + 0x241);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x260)) = (u64)(rbx);
  rax = (u64)ext::DAT_1806bd2e0;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (rbp - 0x50);
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x30);
  M64((rsp + 0x68)) = (u64)(rax);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801516c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  rax = M64((rbp - 0x50));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805fea3d;
  M8((rbp - 0x48)) = (u8)((u8)0x1u);
  goto L_1805fea62;
L_1805fea3d:;
  { u8 a_ = M8((rbp - 0x48)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fea62;
L_1805fea43:;
  rcx = (rbp - 0x50);
  rax = M64((rbp - 0x50));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp - 0x48)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805fea43;
L_1805fea62:;
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  rax = M64((rbp - 0x50));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x58)) = (u64)(rbx);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801516c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805feaa0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805feaa0;
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x241);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c48b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x270));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x380);
  rbx = M64((r11 + 0x10));
  rdi = M64((r11 + 0x18));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805fe8c0)

// FUNCTION: MAIN 0x1805fec10
extern "C" __declspec(safebuffers) void FUN_1805fec10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[688];
  u64 rsp = (u64)frame + 440;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x60);
  rsp = rsp - (u64)0x160ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x50)) = (u64)(rax);
  rax = (u32)(M32((rcx + 0x1fc)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rdx = (u32)((u32)0x32u);
  rax = (u64)ext::DAT_1806bd2a0;
  rbx = rcx;
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = (u32)((u32)rdx);
  rax = (u64)ext::DAT_1806bd264;
  r8 = (u32)((r9 + 0x4));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1fc)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805fed86;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805fed62;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fee8f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805fecf2;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805fee8f;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x208)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805fecd2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805fecd2;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_1805feccb;
  rdx = (u32)((r8 + 0xf));
  goto L_1805fecdc;
L_1805feccb:;
  rdx = (u32)((u32)0x14u);
  goto L_1805fecdc;
L_1805fecd2:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2));
L_1805fecdc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x260);
  { u64 v_ = LIFT_CALL(ext::FUN_180143100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fee8f;
L_1805fecf2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b5a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x299)));
  { u32 a_ = (u32)rcx, b_ = M32((u64)ext::DAT_18067980c); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((!zf & (sf == of)) ? M32((u64)ext::DAT_18067980c) : (u32)rcx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  r8 = (u32)(!sf ? (u32)rcx : (u32)r8);
  rcx = (rbx + 0x260);
  M32((rbx + 0x299)) = (u32)((u32)r8);
  xmm0 = DP(_mm_load_sd(MD((rbx + 0x291))));
  _mm_store_sd(MD((u64)ext::DAT_18079bee8), PD(xmm0));
  rax = (u32)(M32((rbx + 0x299)));
  M32((u64)ext::DAT_18079bef0) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180143100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805fee8f;
L_1805fed62:;
  r8 = (rbx + 0x260);
  rdx = (u64)ext::DAT_18067256c;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c30d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  goto L_1805fee87;
L_1805fed86:;
  rdx = (u32)((u32)0x1u);
  M32((rbx + 0x94)) = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180672572));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M16((u64)ext::DAT_180672570));
  rdx = (u32)(M32((u64)ext::DAT_18067256c));
  M8((rsp + 0x4a)) = (u8)((u8)rax);
  M8((rbp - 0x5e)) = (u8)((u8)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x5d)) = (u64)(rax);
  M64((rbp - 0x55)) = (u64)(rax);
  M64((rbp - 0x4d)) = (u64)(rax);
  M64((rbp - 0x45)) = (u64)(rax);
  M64((rbp - 0x3d)) = (u64)(rax);
  M64((rbp - 0x35)) = (u64)(rax);
  M64((rbp - 0x2d)) = (u64)(rax);
  M8((rbp - 0x25)) = (u8)((u8)rax);
  rax = (rbx + 0x291);
  M64((rbp - 0x20)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x44)) = (u32)((u32)rdx);
  M16((rsp + 0x48)) = (u16)((u16)rcx);
  M64((rsp + 0x4b)) = (u64)(r8);
  M64((rsp + 0x53)) = (u64)(r8);
  M64((rsp + 0x5b)) = (u64)(r8);
  M64((rsp + 0x63)) = (u64)(r8);
  M64((rsp + 0x6b)) = (u64)(r8);
  M64((rsp + 0x73)) = (u64)(r8);
  M64((rsp + 0x7b)) = (u64)(r8);
  M8((rbp - 0x7d)) = (u8)((u8)r8);
  M64((rbp - 0x78)) = (u64)(r8);
  M64((rbp - 0x70)) = (u64)(r8);
  M32((rbp - 0x64)) = (u32)((u32)rdx);
  rdx = (u32)((rax + 0x3));
  M16((rbp - 0x60)) = (u16)((u16)rcx);
  rcx = (rbx + 0x260);
  M64((rbp + 0x38)) = (u64)(r8);
  M64((rbp + 0x40)) = (u64)(r8);
  r8 = (rsp + 0x40);
  M32((rsp + 0x40)) = (u32)((u32)0x9u);
  M32((rbp - 0x68)) = (u32)((u32)0xau);
  M64((rbp - 0x18)) = (u64)((u64)0xcull);
  M32((rbp - 0x10)) = (u32)((u32)0xdu);
  M64((rbp - 0xc)) = (u64)(rax);
  M64((rbp - 0x4)) = (u64)(rax);
  M64((rbp + 0x4)) = (u64)(rax);
  M64((rbp + 0xc)) = (u64)(rax);
  M64((rbp + 0x14)) = (u64)(rax);
  M64((rbp + 0x1c)) = (u64)(rax);
  M64((rbp + 0x24)) = (u64)(rax);
  M64((rbp + 0x2c)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
L_1805fee87:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805fee8f:;
  rcx = M64((rbp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x178));
  rsp = rsp + (u64)0x160ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805fec10)

// FUNCTION: MAIN 0x1805ff1e0
extern "C" __declspec(safebuffers) void FUN_1805ff1e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  rax = (u64)ext::DAT_1806bd368;
  M64((rcx)) = (u64)(rax);
  rcx = (u64)ext::DAT_180b4e4a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180454140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0x68));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ff24e;
  rcx = M64((rbx + 0x78));
  rcx = rcx - r9;
  rax = (u64)0x2aaaaaaaaaaaaaabull;
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  { u64 a_ = rdx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  r8 = rdx;
  { u64 a_ = r8; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  r8 = r8 + rdx;
  rdx = r9;
  rcx = (rbx + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0x68)) = (u64)(rax);
  M64((rbx + 0x70)) = (u64)(rax);
  M64((rbx + 0x78)) = (u64)(rax);
L_1805ff24e:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ff1e0)

// FUNCTION: MAIN 0x1805ff560
extern "C" __declspec(safebuffers) void FUN_1805ff560_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)0x1555555555555555ull;
  { u64 a_ = r8, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805ff57a;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1805ff57a:;
  rax = (r8 + r8 * 2);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ << c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ff5c6;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ff596;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1805ff596:;
  rax = M64((rdx - 0x8));
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ff5a6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1805ff5a6:;
  rdx = rdx - rax;
  { u64 a_ = rdx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1805ff5b6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1805ff5b6:;
  { u64 a_ = rdx, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805ff5c3;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1805ff5c3:;
  rdx = rax;
L_1805ff5c6:;
  rcx = rdx;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805ff560)

// FUNCTION: MAIN 0x1805ff5e0
extern "C" __declspec(safebuffers) void FUN_1805ff5e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x15)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ff6d0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ff646;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ff70f;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ff62b;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ff70f;
L_1805ff62b:;
  M8((rbx + 0x15)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b6840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ff646:;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180602430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ff70f;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ff696;
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  r8 = (u32)((rdi + 0xa));
  M32((rsp + 0x28)) = (u32)((u32)0xff000000u);
  rcx = (u64)ext::DAT_1809ced58;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x15)) = (u8)((u8)0x2u);
  goto L_1805ff6a7;
L_1805ff696:;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  M16((rbx + 0x14)) = (u16)((u16)0x5u);
  M8((rbx + 0x16)) = (u8)((u8)rdi);
L_1805ff6a7:;
  rcx = (rbx + 0x28);
  M32((rbx + 0x80)) = (u32)((u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xa5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ff6d0:;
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
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdi + 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180602690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x15)) = (u8)((u8)0x1u);
L_1805ff70f:;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805ff5e0)

// FUNCTION: MAIN 0x1805ff790
extern "C" __declspec(safebuffers) void FUN_1805ff790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x15)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ff819;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x15)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x226u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x41u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (rsp + 0x30);
  rdx = (u32)((u32)0xc02u);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ff800:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ff800;
L_1805ff819:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ff790)

// FUNCTION: MAIN 0x1805ff830
extern "C" __declspec(safebuffers) void FUN_1805ff830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x40)) = (u64)(rax);
  r8 = rdx;
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdx = (u32)((u32)0x2u);
  rdi = rcx;
  M32((u64)ext::DAT_18079bee0) = (u32)((u32)0xffffffffu);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rsi = (rdi + 0x28);
  rcx = rsi;
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af680)));
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x60)) = (u32)((u32)0x43f00000u);
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
  M8((rdi + 0x1a)) = (u8)((u8)0x0u);
  r8 = (u32)(M32((u64)ext::DAT_180b6acc4));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ff940;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ff940;
  rax = (u32)((u32)0xc02u);
  { u16 a_ = M16((u64)ext::DAT_180b6b248), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ff910;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180600770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  M16((rdi + 0x14)) = (u16)((u16)0x5u);
  M8((rdi + 0x1a)) = (u8)((u8)0x3u);
  goto L_1805ff987;
L_1805ff910:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ff92c;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  goto L_1805ff910;
L_1805ff92c:;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x0u);
  M16((rdi + 0x14)) = (u16)((u16)0x3u);
  goto L_1805ff987;
L_1805ff940:;
  rcx = (u32)((u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ff960;
  r8 = (u32)(M32((u64)ext::DAT_180b6acc4));
  goto L_1805ff940;
L_1805ff960:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ff960;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x0u);
  M16((rdi + 0x14)) = (u16)((u16)0x0u);
L_1805ff987:;
  M8((rdi + 0x16)) = (u8)((u8)0x0u);
  { u8 a_ = M8((u64)ext::DAT_180b6accb), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ff9c7;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ff9c7:;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rdi + 0x8)) = (u64)(rbp);
  M32((rdi + 0x10)) = (u32)((u32)rbp);
  M32((rdi + 0x24)) = (u32)((u32)rbp);
  M8((rdi + 0x17)) = (u8)((u8)rbp);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ffaff;
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ffc86;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0xf));
  rcx = rsi;
  M8((rax + 0x7d)) = (u8)((u8)0x35u);
  M32((rax + 0x24)) = (u32)((u32)0x43560000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rdx = (u32)((rbp + 0x11));
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x12));
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x1b));
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0xc));
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x13));
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0xe));
  rcx = rsi;
  M8((rax + 0x7d)) = (u8)((u8)0xdu);
  M32((rax + 0x5c)) = (u32)((u32)0x41f00000u);
  M32((rax + 0x60)) = (u32)((u32)0x41f00000u);
  M32((rax + 0x20)) = (u32)((u32)0x42c40000u);
  M32((rax + 0x24)) = (u32)((u32)0x43060000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x7d)) = (u8)((u8)0x36u);
  M32((rax + 0x5c)) = (u32)((u32)0x42880000u);
  M32((rax + 0x60)) = (u32)((u32)0x43260000u);
  M32((rax + 0x20)) = (u32)((u32)0xc2ac0000u);
  M32((rax + 0x24)) = (u32)((u32)0x42fe0000u);
  goto L_1805ffc86;
L_1805ffaff:;
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ffc55;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x90)) = (u64)(rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  rcx = rsi;
  M8((rax + 0x7d)) = (u8)((u8)0x3cu);
  M32((rax + 0x24)) = (u32)((u32)0x43480000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a88)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a88)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x20)));
  rdx = (u32)((u32)0xdu);
  xmm1 = _mm_load_ss(MF((rbx + 0x24)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa0)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806bd398)));
  rcx = (u32)((u32)0x26u);
  M32((rbx + 0x5c)) = (u32)((u32)0x41f00000u);
  rcx = (u32)(zf ? (u32)rdx : (u32)rcx);
  M32((rbx + 0x60)) = (u32)((u32)0x41f00000u);
  M8((rbx + 0x7d)) = (u8)((u8)rcx);
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  _mm_store_ss(MF((rbx + 0x20)), xmm0);
  _mm_store_ss(MF((rbx + 0x24)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x90));
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm1 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681704)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  M8((rax + 0x7d)) = (u8)((u8)0x3du);
  M32((rax + 0x5c)) = (u32)((u32)0x42f40000u);
  M32((rax + 0x60)) = (u32)((u32)0x42900000u);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  _mm_store_ss(MF((rax + 0x24)), xmm1);
  goto L_1805ffc86;
L_1805ffc55:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ffc86;
  rdx = (u32)((rax + 0x12));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x7d)) = (u8)((u8)0xdu);
  M32((rax + 0x5c)) = (u32)((u32)0x41f00000u);
  M32((rax + 0x60)) = (u32)((u32)0x41f00000u);
L_1805ffc86:;
  rdx = (u32)((u32)0xeu);
  M32((rdi + 0x60)) = (u32)((u32)rbp);
  rcx = rsi;
  M8((rdi + 0x5c)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x2c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  rdx = (u32)((r8 + 0x30));
  M8((rax + 0x3b)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rax + 0x2c)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x30)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  _mm_store_ss(MF((rax + 0x30)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x31));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x33));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180454800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u64)ext::DAT_1806bd370;
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b4e4a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180454350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b4e4a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804544f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4e4a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180454830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xb0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rdi = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
L_1805ffd70:;
  r8 = (u32)(M32((r9 + 0xa8)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ffd70;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xb1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1805ffdc0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ffdc0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xb2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xb3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1805ffe20:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ffe20;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xb4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
L_1805ffe70:;
  r8 = (u32)(M32((r9 + 0xa8)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ffe70;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x31eu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xb4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804b5ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x70ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ff830)
