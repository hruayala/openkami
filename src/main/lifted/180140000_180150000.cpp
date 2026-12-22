#include "auto/lift.h"
#include "game/F6Lift.h"
#include "game/FrameRate.h"
#include "openkami/SettingsPage.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180140680[]; extern u8 DAT_180140730[]; extern u8 DAT_180141d00[]; extern u8 DAT_1801422c4[]; extern u8 DAT_1801422f0[]; extern u8 DAT_180142480[]; extern u8 DAT_180142890[]; extern u8 DAT_180143fc4[]; extern u8 DAT_180145500[]; extern u8 DAT_180145704[]; extern u8 DAT_180146be0[]; extern u8 DAT_180146f28[]; extern u8 DAT_1801471e4[]; extern u8 DAT_180148e94[]; extern u8 DAT_180148eac[]; extern u8 DAT_18014a334[]; extern u8 DAT_18014a664[]; extern u8 DAT_18014ac04[]; extern u8 DAT_18014afcc[]; extern u8 DAT_18014b100[]; extern u8 DAT_18014be80[]; extern u8 DAT_18014e550[]; extern u8 DAT_18014ec10[]; extern u8 DAT_18014ec50[]; extern u8 DAT_18066e4d0[]; extern u8 DAT_180670250[]; extern u8 DAT_180670510[]; extern u8 DAT_180670518[]; extern u8 DAT_1806705f8[]; extern u8 DAT_180670628[]; extern u8 DAT_180670630[]; extern u8 DAT_180670fc8[]; extern u8 DAT_180670fd0[]; extern u8 DAT_180670fd8[]; extern u8 DAT_180670fe0[]; extern u8 DAT_180670fe8[]; extern u8 DAT_180670ff0[]; extern u8 DAT_180670ff8[]; extern u8 DAT_180671000[]; extern u8 DAT_180671010[]; extern u8 DAT_180671018[]; extern u8 DAT_180671028[]; extern u8 DAT_180671030[]; extern u8 DAT_180671038[]; extern u8 DAT_180671040[]; extern u8 DAT_180671048[]; extern u8 DAT_180671058[]; extern u8 DAT_180671060[]; extern u8 DAT_180671068[]; extern u8 DAT_180671070[]; extern u8 DAT_180671078[]; extern u8 DAT_180671080[]; extern u8 DAT_180671088[]; extern u8 DAT_180671090[]; extern u8 DAT_1806710a0[]; extern u8 DAT_1806710a8[]; extern u8 DAT_1806710c0[]; extern u8 DAT_1806710c8[]; extern u8 DAT_1806710e8[]; extern u8 DAT_1806710f0[]; extern u8 DAT_1806710f8[]; extern u8 DAT_180671118[]; extern u8 DAT_180671120[]; extern u8 DAT_180671130[]; extern u8 DAT_180671140[]; extern u8 DAT_180671148[]; extern u8 DAT_180671150[]; extern u8 DAT_180671158[]; extern u8 DAT_180671160[]; extern u8 DAT_180671168[]; extern u8 DAT_180671170[]; extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; extern u8 DAT_180671198[]; extern u8 DAT_1806711a0[]; extern u8 DAT_1806711a8[]; extern u8 DAT_1806711b0[]; extern u8 DAT_1806711c8[]; extern u8 DAT_1806711d0[]; extern u8 DAT_1806711d8[]; extern u8 DAT_1806711e0[]; extern u8 DAT_1806711e8[]; extern u8 DAT_180671218[]; extern u8 DAT_180671238[]; extern u8 DAT_180671250[]; extern u8 DAT_180671270[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712c0[]; extern u8 DAT_1806712d8[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671310[]; extern u8 DAT_180671318[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671388[]; extern u8 DAT_1806713e8[]; extern u8 DAT_1806713f0[]; extern u8 DAT_1806713f8[]; extern u8 DAT_180671400[]; extern u8 DAT_180671408[]; extern u8 DAT_180671410[]; extern u8 DAT_180671bb0[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e00[]; extern u8 DAT_180671e98[]; extern u8 DAT_1806720e8[]; extern u8 DAT_1806720f0[]; extern u8 DAT_1806720fc[]; extern u8 DAT_180672100[]; extern u8 DAT_180672104[]; extern u8 DAT_180672108[]; extern u8 DAT_18067210c[]; extern u8 DAT_180672110[]; extern u8 DAT_180672114[]; extern u8 DAT_180672118[]; extern u8 DAT_18067211c[]; extern u8 DAT_180672120[]; extern u8 DAT_180672124[]; extern u8 DAT_180672128[]; extern u8 DAT_180672130[]; extern u8 DAT_180672140[]; extern u8 DAT_180672150[]; extern u8 DAT_180672160[]; extern u8 DAT_180672238[]; extern u8 DAT_180672260[]; extern u8 DAT_180672268[]; extern u8 DAT_180672278[]; extern u8 DAT_180672288[]; extern u8 DAT_1806722a0[]; extern u8 DAT_1806722b0[]; extern u8 DAT_1806722c0[]; extern u8 DAT_1806722d0[]; extern u8 DAT_1806722d8[]; extern u8 DAT_1806722e0[]; extern u8 DAT_180672300[]; extern u8 DAT_180672320[]; extern u8 DAT_180672340[]; extern u8 DAT_180672560[]; extern u8 DAT_180672568[]; extern u8 DAT_18067256c[]; extern u8 DAT_180672570[]; extern u8 DAT_180672572[]; extern u8 DAT_180672574[]; extern u8 DAT_180672578[]; extern u8 DAT_1806725b0[]; extern u8 DAT_1806725c0[]; extern u8 DAT_1806725c4[]; extern u8 DAT_1806725c8[]; extern u8 DAT_1806725cc[]; extern u8 DAT_180672928[]; extern u8 DAT_180672930[]; extern u8 DAT_180672934[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672940[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672a44[]; extern u8 DAT_180672b00[]; extern u8 DAT_180672b20[]; extern u8 DAT_180672b40[]; extern u8 DAT_180672b60[]; extern u8 DAT_180672b80[]; extern u8 DAT_180672ba8[]; extern u8 DAT_180672bd0[]; extern u8 DAT_180672bf8[]; extern u8 DAT_180672e18[]; extern u8 DAT_180672e90[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180672ee0[]; extern u8 DAT_180672ee4[]; extern u8 DAT_180674148[]; extern u8 DAT_180674150[]; extern u8 DAT_180674160[]; extern u8 DAT_1806743e0[]; extern u8 DAT_1806743f0[]; extern u8 DAT_180674400[]; extern u8 DAT_180674410[]; extern u8 DAT_180674420[]; extern u8 DAT_180674438[]; extern u8 DAT_180674458[]; extern u8 DAT_180674480[]; extern u8 DAT_1806744a0[]; extern u8 DAT_1806744b8[]; extern u8 DAT_1806744e0[]; extern u8 DAT_180674508[]; extern u8 DAT_180674528[]; extern u8 DAT_180674558[]; extern u8 DAT_180674570[]; extern u8 DAT_180674590[]; extern u8 DAT_1806745b8[]; extern u8 DAT_1806745d8[]; extern u8 DAT_180674600[]; extern u8 DAT_180674628[]; extern u8 DAT_180674648[]; extern u8 DAT_180674668[]; extern u8 DAT_1806746a0[]; extern u8 DAT_1806746c0[]; extern u8 DAT_1806746d8[]; extern u8 DAT_1806746e0[]; extern u8 DAT_1806746e8[]; extern u8 DAT_1806746f0[]; extern u8 DAT_1806746f8[]; extern u8 DAT_180674700[]; extern u8 DAT_180674708[]; extern u8 DAT_180674714[]; extern u8 DAT_180674748[]; extern u8 DAT_180674780[]; extern u8 DAT_1806747d0[]; extern u8 DAT_180674808[]; extern u8 DAT_180674840[]; extern u8 DAT_180679804[]; extern u8 DAT_180679808[]; extern u8 DAT_18067980c[]; extern u8 DAT_180792020[]; extern u8 DAT_1807929d0[]; extern u8 DAT_1807929f8[]; extern u8 DAT_1807929fc[]; extern u8 DAT_180792a18[]; extern u8 DAT_180792a20[]; extern u8 DAT_180792a40[]; extern u8 DAT_180792c38[]; extern u8 DAT_180792c40[]; extern u8 DAT_180792ca0[]; extern u8 DAT_180792cb0[]; extern u8 DAT_180792d70[]; extern u8 DAT_180792d78[]; extern u8 DAT_18079a420[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079bee0[]; extern u8 DAT_18079bee8[]; extern u8 DAT_18079beec[]; extern u8 DAT_18079bef0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e6a30[]; extern u8 DAT_1807e6ab0[]; extern u8 DAT_1807e6ab8[]; extern u8 DAT_1807e6ad8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809a9e90[]; extern u8 DAT_1809a9f10[]; extern u8 DAT_1809a9f18[]; extern u8 DAT_1809a9fb4[]; extern u8 DAT_1809a9fbc[]; extern u8 DAT_1809a9fbe[]; extern u8 DAT_1809a9fc0[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b663b0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6ad48[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0a8[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180e68920[]; void FUN_18013c350(); void FUN_18013c3b0(); void FUN_18013c510(); void FUN_18013c6d0(); void FUN_18013c730(); void FUN_18013ecd0(); void FUN_18013f9a0(); void FUN_18013fa30(); void FUN_18013fac0(); void FUN_18013fb50(); void FUN_180140850(); void FUN_1801408c0(); void FUN_180140970(); void FUN_180140a20(); void FUN_180140bf0(); void FUN_180140cb0(); void FUN_180140ec0(); void FUN_1801411a0(); void FUN_1801412b0(); void FUN_1801413d0(); void FUN_180141540(); void FUN_180141590(); void FUN_180141a70(); void FUN_180142b20(); void FUN_180142f80(); void FUN_1801432f0(); void FUN_1801434d0(); void FUN_180143820(); void FUN_180143900(); void FUN_1801439f0(); void FUN_180144000(); void FUN_180144050(); void FUN_180144200(); void FUN_180144230(); void FUN_180144b40(); void FUN_1801451d0(); void FUN_180145240(); void FUN_1801452e0(); void FUN_180145520(); void FUN_180145fc0(); void FUN_180146010(); void FUN_1801460a0(); void FUN_180146340(); void FUN_1801463b0(); void FUN_180146630(); void FUN_1801466d0(); void FUN_1801467b0(); void FUN_1801468f0(); void FUN_180146c00(); void FUN_180147300(); void FUN_180147440(); void FUN_1801478e0(); void FUN_180147980(); void FUN_180147ff0(); void FUN_180148150(); void FUN_180148210(); void FUN_180148290(); void FUN_180148300(); void FUN_180148380(); void FUN_180148d30(); void FUN_1801495e0(); void FUN_1801495f0(); void FUN_18014a360(); void FUN_18014a3b0(); void FUN_18014a450(); void FUN_18014a690(); void FUN_18014a6c0(); void FUN_18014a720(); void FUN_18014a780(); void FUN_18014a900(); void FUN_18014aa20(); void FUN_18014ab00(); void FUN_18014ab50(); void FUN_18014ac30(); void FUN_18014ad40(); void FUN_18014adb0(); void FUN_18014ae40(); void FUN_18014b020(); void FUN_18014b2a0(); void FUN_18014b470(); void FUN_18014b5e0(); void FUN_18014b690(); void FUN_18014b870(); void FUN_18014bea0(); void FUN_18014c010(); void FUN_18014c170(); void FUN_18014c220(); void FUN_18014c450(); void FUN_18014c620(); void FUN_18014c9a0(); void FUN_18014cff0(); void FUN_18014d440(); void FUN_18014d890(); void FUN_18014dba0(); void FUN_18014de20(); void FUN_18014df50(); void FUN_18014e100(); void FUN_18014e5a0(); void FUN_18014edc0(); void FUN_18014f150(); void FUN_18014f580(); void FUN_180150170(); void FUN_180150730(); void FUN_180150af0(); void FUN_1801516b0(); void FUN_1801631b0(); void FUN_180163310(); void FUN_180170bb0(); void FUN_18017eae0(); void FUN_18017ec90(); void FUN_180182ce0(); void FUN_180186740(); void FUN_180186790(); void FUN_1801867e0(); void FUN_180186f80(); void FUN_180187650(); void FUN_1801989f0(); void FUN_18019ab90(); void FUN_18019abc0(); void FUN_1801adea0(); void FUN_1801af560(); void FUN_1801af5a0(); void FUN_1801afc20(); void FUN_1801afe30(); void FUN_1801b1c70(); void FUN_1801b3170(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b55a0(); void FUN_1801b6b50(); void FUN_1801b6f20(); void FUN_1801be040(); void FUN_1801be0b0(); void FUN_1801be100(); void FUN_1801be120(); void FUN_1801be1e0(); void FUN_1801c3490(); void FUN_1801c54d0(); void FUN_180408060(); void FUN_180408170(); void FUN_180408250(); void FUN_1804083e0(); void FUN_1804085a0(); void FUN_18040b380(); void FUN_18040b3a0(); void FUN_18040b3f0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18044e470(); void FUN_18044fc70(); void FUN_18044fca0(); void FUN_180455290(); void FUN_18048a170(); void FUN_18048a370(); void FUN_18048ae10(); void FUN_18048ae40(); void FUN_18065bdb8(); void FUN_18065be30(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065ca4c(); void FUN_18065d6e2(); void FUN_18065d6f4(); void FUN_18065d748(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x180140050
extern "C" __declspec(safebuffers) void FUN_180140050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x48)) = (u64)(rax);
  rdi = rdx;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x7fu);
  rbp = (u32)((u32)0xffffff81u);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 - (u8)rax);
  { u8 a_ = (u8)r8, b_ = (u8)0x81u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  r15 = (u32)((u8)r8);
  r15 = (u32)((sf != of) ? (u32)rbp : (u32)r15);
  M8((rdi + 0x16a)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18013fa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rbx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x81u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  r14 = (u32)((u8)rcx);
  rcx = rsi;
  r14 = (u32)((sf != of) ? (u32)rbp : (u32)r14);
  M8((rdi + 0x16b)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18013fac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rbx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x81u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rcx);
  rcx = rsi;
  rax = (u32)((sf != of) ? (u32)rbp : (u32)rax);
  M8((rdi + 0x16c)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18013fb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rbx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x81u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rcx);
  rax = (u32)((sf != of) ? (u32)rbp : (u32)rax);
  M8((rdi + 0x16d)) = (u8)((u8)rax);
  rax = (u32)((u32)rbx);
  rax = (rax & ~0xffull) | (u8)((u8)rax - M8((rsi + 0xa4)));
  { u8 a_ = (u8)rax, b_ = (u8)0x81u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rcx = (u32)((u8)rax);
  rcx = (u32)((sf != of) ? (u32)rbp : (u32)rcx);
  M8((rdi + 0x1b0)) = (u8)((u8)rcx);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx - M8((rsi + 0xa6)));
  { u8 a_ = (u8)rbx, b_ = (u8)0x81u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rbx);
  rax = (u32)((sf != of) ? (u32)rbp : (u32)rax);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rdi + 0x1b1)) = (u8)((u8)rax);
  rax = (u32)((r15 + 0x3f));
  { u8 a_ = (u8)rax, b_ = (u8)0x7eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u32)rbp);
  if ((cf | zf)) goto L_18014012c;
  rax = (u32)((s32)(s8)(u8)r15);
L_18014012c:;
  M8((rdi + 0x16a)) = (u8)((u8)rax);
  rax = (u32)((r14 + 0x3f));
  { u8 a_ = (u8)rax, b_ = (u8)0x7eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u32)rbp);
  if ((cf | zf)) goto L_180140140;
  rax = (u32)((s32)(s8)(u8)r14);
L_180140140:;
  M8((rdi + 0x16b)) = (u8)((u8)rax);
  rdx = (u32)(M8((rdi + 0x16a)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014015e;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180140162;
  M8((rdi + 0x16b)) = (u8)((u8)r14);
  goto L_180140178;
L_18014015e:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180140178;
L_180140162:;
  rcx = (u32)(M8((rdi + 0x16a)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)r15);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  M8((rdi + 0x16a)) = (u8)((u8)rcx);
L_180140178:;
  rdx = (u32)(M8((rdi + 0x16c)));
  rcx = (u32)(M8((rdi + 0x16d)));
  rax = (u32)((rdx + 0x3f));
  { u8 a_ = (u8)rax, b_ = (u8)0x7eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u32)rbp);
  if ((cf | zf)) goto L_180140192;
  rax = (u32)((s32)(s8)(u8)rdx);
L_180140192:;
  M8((rdi + 0x16c)) = (u8)((u8)rax);
  rax = (u32)((rcx + 0x3f));
  { u8 a_ = (u8)rax, b_ = (u8)0x7eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u32)rbp);
  if ((cf | zf)) goto L_1801401a4;
  rax = (u32)((s32)(s8)(u8)rcx);
L_1801401a4:;
  M8((rdi + 0x16d)) = (u8)((u8)rax);
  r8 = (u32)(M8((rdi + 0x16c)));
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801401c3;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801401c7;
  M8((rdi + 0x16d)) = (u8)((u8)rcx);
  goto L_1801401dd;
L_1801401c3:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801401dd;
L_1801401c7:;
  rcx = (u32)(M8((rdi + 0x16c)));
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)rdx);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  M8((rdi + 0x16c)) = (u8)((u8)rcx);
L_1801401dd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0xffu);
  rax = (u32)((u8)rax);
  rcx = (u32)((u32)rbx);
  r14 = (u32)((u32)0xfeu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180140202;
  rcx = (u32)((u16)r14);
L_180140202:;
  M8((rdi + 0x15c)) = (u8)((u8)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013fa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rcx = (u32)((u32)rbx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180140222;
  rcx = (u32)((u16)r14);
L_180140222:;
  M8((rdi + 0x15d)) = (u8)((u8)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013fac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rcx = (u32)((u32)rbx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180140242;
  rcx = (u32)((u16)r14);
L_180140242:;
  M8((rdi + 0x15a)) = (u8)((u8)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013fb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx - (u16)rax);
  { u16 a_ = (u16)rbx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180140260;
  rbx = (u32)((u16)r14);
L_180140260:;
  M8((rdi + 0x15b)) = (u8)((u8)rbx);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801402af;
  M8((rsp + 0x30)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x30);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = rax;
  rdx = (rsp + 0x38);
  r8 = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671250), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x38)));
  M32((rdi + 0x1b4)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x3c)));
  goto L_1801402c1;
L_1801402af:;
  rax = (u32)(M32((rsi + 0x2a0)));
  M32((rdi + 0x1b4)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x2a4)));
L_1801402c1:;
  M32((rdi + 0x1b8)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x2ac)));
  M32((rdi + 0x1bc)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x2b0)));
  M32((rdi + 0x1c0)) = (u32)((u32)rax);
  rax = (u32)((u32)rbp);
  { u8 a_ = M8((rsi + 0x2b8)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M32((rdi + 0x1c4)) = (u32)((u32)rax);
  { u8 a_ = M8((rsi + 0x2b9)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = (rbp & ~0xffull) | (u8)((u8)(!zf));
  M32((rdi + 0x1c8)) = (u32)((u32)rbp);
  rcx = M64((rsp + 0x48));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180140050)

// FUNCTION: MAIN 0x180140380
extern "C" __declspec(safebuffers) void FUN_180140380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xf0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xe0)) = (u64)(rax);
  rbx = rcx;
  rdx = (rsp + 0x40);
  rcx = (u32)(M32((rcx + 0x10)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671238), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180140469;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x40)));
  rcx = (rbx + 0x2ac);
  xmm1 = _mm_loadu_ps(MF((rsp + 0x50)));
  r10 = (rbx + 0x2b8);
  rax = (u32)(M32((rsp + 0xd0)));
  r9 = (rbx + 0x2a0);
  _mm_storeu_ps(MF((rbx + 0x14)), xmm0);
  r8 = (rbx + 0x290);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x60)));
  rdx = (rbx + 0x280);
  _mm_storeu_ps(MF((rbx + 0x24)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rsp + 0x70)));
  _mm_storeu_ps(MF((rbx + 0x34)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x80)));
  _mm_storeu_ps(MF((rbx + 0x44)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rsp + 0x90)));
  _mm_storeu_ps(MF((rbx + 0x54)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rsp + 0xa0)));
  _mm_storeu_ps(MF((rbx + 0x64)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rsp + 0xb0)));
  _mm_storeu_ps(MF((rbx + 0x74)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rsp + 0xc0)));
  _mm_storeu_ps(MF((rbx + 0x84)), xmm1);
  _mm_storeu_ps(MF((rbx + 0x94)), xmm0);
  M32((rbx + 0xa4)) = (u32)((u32)rax);
  rax = (rbx + 0x2b9);
  M64((rsp + 0x30)) = (u64)(rax);
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = (u32)(M32((rbx + 0x10)));
  M64((rsp + 0x20)) = (u64)(r10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671218), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180140469:;
  rcx = M64((rsp + 0xe0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xf0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180140380)

// FUNCTION: MAIN 0x1801404a0
extern "C" __declspec(safebuffers) void FUN_1801404a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rdx = (u64)ext::DAT_180671e98;
  rcx = (u64)ext::DAT_18079a420;
  { u64 v_ = LIFT_CALL(ext::FUN_1801adea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u64)ext::DAT_1807e6a30;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rdx = (u64)ext::DAT_180671e98;
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801404a0)

// FUNCTION: MAIN 0x180140800
extern "C" __declspec(safebuffers) void FUN_180140800_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  rax = (u64)ext::DAT_1806720e8;
  M64((rcx)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801411a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014083c;
  rdx = (u32)((u32)0x9b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014083c:;
  rax = rdi;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180140800)

// FUNCTION: MAIN 0x180140a20
extern "C" __declspec(safebuffers) void FUN_180140a20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M32((rax + 0x20)) = (u32)((u32)r9);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  M64((rax - 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rbx = rdx;
  rsi = rcx;
  rdi = (u32)((r8 + 0x1));
  rax = (u32)(M32((rdx)));
  r14 = (u32)(M32((rdx + rax * 4)));
  r14 = r14 + rdx;
  r8 = (u32)((u32)0x8u);
  rdx = (u64)ext::DAT_1806720f0;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670630), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180140a72;
  rcx = M64((r14 + rdi * 8));
  goto L_180140a75;
L_180140a72:;
  rcx = (u32)(M32((rbx + rdi * 4)));
L_180140a75:;
  rdi = (rcx + rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rbx = (u32)((u32)rbp);
  { u32 a_ = M32((rdi + 0x4)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180140b09;
L_180140a90:;
  r8 = (rsp + 0x30);
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18019ab90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180140b02;
  rcx = M64((rsp + 0x30));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180140b02;
  M64((rsp + 0x40)) = (u64)(rbp);
  M64((rsp + 0x38)) = (u64)(rbp);
  M64((rsp + 0x78)) = (u64)(rbp);
  rax = (rsp + 0x78);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (rsp + 0x38);
  r8 = (rsp + 0x40);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180140b02;
  r8 = M64((rsp + 0x78));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180140b02;
  r9 = (u32)(M32((rsi + 0xc)));
  r9 = (u32)((u32)r9 + 1);
  rax = (u32)(M32((rsp + 0x88)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)(M32((rsi + 0x8)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180140b02:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = M32((rdi + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180140a90;
L_180140b09:;
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180140a20)

// FUNCTION: MAIN 0x180140b20
extern "C" __declspec(safebuffers) void FUN_180140b20_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)(M32((rsp + 0x60)));
  rdi = (rcx + 0x978);
  rbp = (u32)((u32)r9);
  r14 = r8;
  r15 = (u32)((u32)rdx);
  rsi = rcx;
L_180140b50:;
  rdx = (rsp + 0x48);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180141540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180140b50;
  rcx = M64((rdi + 0x8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x8));
  M64((rdi + 0x18)) = (u64)(rsi);
  M32((rdi + 0x20)) = (u32)((u32)r15);
  M64((rdi + 0x28)) = (u64)(r14);
  M32((rdi + 0x30)) = (u32)((u32)rbp);
  M32((rdi + 0x34)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180140b20)

// FUNCTION: MAIN 0x180140bf0
extern "C" __declspec(safebuffers) void FUN_180140bf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rbp = (s64)(s32)(u32)rdx;
  r15 = rcx;
  { u64 a_ = M64((rcx + rbp * 8 + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r14 = (rcx + rbp * 8);
  if (zf) goto L_180140c98;
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801413d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801412b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180140c85;
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(rdi);
  M64((rsp + 0x58)) = (u64)(r12);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rbx = (u32)((u32)r12);
  rsi = (u32)((u32)rax);
  rdi = (u32)((u32)r12);
L_180140c44:;
  rax = M64((r14 + 0x10));
  { u32 a_ = M32((rbx + rax)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180140c63;
  rcx = (rax + 0x8);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x10));
  M32((rbx + rax)) = (u32)((u32)r12);
L_180140c63:;
  rdi = rdi + (u64)0x20ull;
  rbx = rbx + (u64)0x20ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180140c44;
  r12 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x50));
  rsi = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
L_180140c85:;
  rdx = (u32)((u32)rbp);
  rcx = r15;
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801413d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180140c98:;
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180140bf0)

// FUNCTION: MAIN 0x180140cb0
extern "C" __declspec(safebuffers) void FUN_180140cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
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
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rsp + 0x50)) = (u64)(r14);
  r15 = (u32)((u32)r12);
  rsi = (rcx + 0x10);
  r13 = rcx;
L_180140ce0:;
  { u64 a_ = M64((rsi)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180140d74;
  rdx = (u32)((u32)r15);
  rcx = r13;
  { u64 v_ = LIFT_CALL(ext::FUN_1801413d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r15);
  rcx = r13;
  { u64 v_ = LIFT_CALL(ext::FUN_1801412b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180140d3b;
  rbx = r12;
  rdi = r12;
  rbp = (u32)((u32)r14);
L_180140d10:;
  rcx = M64((rsi));
  { u32 a_ = M32((rcx + rbx)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180140d2d;
  rcx = rcx + (u64)0x8ull;
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  M32((rbx + rax)) = (u32)((u32)r12);
L_180140d2d:;
  rdi = rdi + (u64)0x20ull;
  rbx = rbx + (u64)0x20ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180140d10;
L_180140d3b:;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180140d74;
  rbx = r12;
  rdi = r12;
  rbp = r14;
L_180140d50:;
  rax = M64((rsi));
  { u32 a_ = M32((rax + rbx)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140d66;
  rcx = (rax + 0x8);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180140d66:;
  rdi = rdi + (u64)0x20ull;
  rbx = rbx + (u64)0x20ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180140d50;
L_180140d74:;
  r15 = (u32)((u32)r15 + 1);
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)r15, b_ = (u32)0x12du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180140ce0;
  r14 = M64((rsp + 0x50));
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180140cb0)

// FUNCTION: MAIN 0x180140db0
extern "C" __declspec(safebuffers) void FUN_180140db0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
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
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rsp + 0x50)) = (u64)(r15);
  r14 = (u32)((u32)r12);
  rsi = (rcx + 0x10);
  r13 = rcx;
L_180140de0:;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180140e84;
  { u64 a_ = M64((rsi)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180140e84;
  rdx = (u32)((u32)r14);
  rcx = r13;
  { u64 v_ = LIFT_CALL(ext::FUN_1801413d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = r13;
  { u64 v_ = LIFT_CALL(ext::FUN_1801412b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180140e4b;
  rbx = r12;
  rdi = r12;
  rbp = (u32)((u32)r15);
L_180140e20:;
  rcx = M64((rsi));
  { u32 a_ = M32((rcx + rbx)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180140e3d;
  rcx = rcx + (u64)0x8ull;
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  M32((rbx + rax)) = (u32)((u32)r12);
L_180140e3d:;
  rdi = rdi + (u64)0x20ull;
  rbx = rbx + (u64)0x20ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180140e20;
L_180140e4b:;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180140e84;
  rbx = r12;
  rdi = r12;
  rbp = r15;
L_180140e60:;
  rax = M64((rsi));
  { u32 a_ = M32((rax + rbx)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140e76;
  rcx = (rax + 0x8);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180140e76:;
  rdi = rdi + (u64)0x20ull;
  rbx = rbx + (u64)0x20ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180140e60;
L_180140e84:;
  r14 = (u32)((u32)r14 + 1);
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)r14, b_ = (u32)0x12du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180140de0;
  r15 = M64((rsp + 0x50));
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180140db0)

// FUNCTION: MAIN 0x180140ec0
extern "C" __declspec(safebuffers) void FUN_180140ec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rsi);
  r14 = r8;
  rsi = rcx;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180141178;
  M32((rcx + 0x8)) = (u32)((u32)rdx);
  M32((rcx + 0xc)) = (u32)((u32)r9);
  rbp = (u32)(M32((r8)));
  rbx = (r8 + rbp * 4);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180141175;
  r15 = (u64)ext::DAT_1806720fc;
  r12 = (u64)ext::DAT_180672100;
  r13 = (u64)ext::DAT_180672104;
  rdx = (u64)ext::DAT_180672108;
  r8 = (u64)ext::DAT_18067210c;
  r9 = (u64)ext::DAT_180672110;
  r10 = (u64)ext::DAT_180672114;
  r11 = (u64)ext::DAT_180672118;
L_180140f50:;
  rbx = (rbx + 0x4);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180140f60:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r15 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140f8f;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140f60;
L_180140f74:;
  r9 = (u32)(M32((rsp + 0x80)));
  r8 = (u32)((u32)rdi);
  rdx = r14;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180141148;
L_180140f8f:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180140f91:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r12 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140fa7;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140f91;
  goto L_180140f74;
L_180140fa7:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180140fb0:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rcx + r13 - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140fdf;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140fb0;
  r9 = (u32)(M32((rsp + 0x80)));
  r8 = (u32)((u32)rdi);
  rdx = r14;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180141148;
L_180140fdf:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180140fe1:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140ff9;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180140fe1;
  goto L_180141132;
L_180140ff9:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180141000:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r8 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141019;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141000;
  goto L_180141132;
L_180141019:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180141020:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r9 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141039;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141020;
  goto L_180141132;
L_180141039:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180141040:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r10 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141059;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141040;
  goto L_180141132;
L_180141059:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180141060:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r11 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141079;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141060;
  goto L_180141132;
L_180141079:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180141080:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  r15 = (u64)ext::DAT_18067211c;
  { u8 a_ = (u8)rax, b_ = M8((r15 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r15 = (u64)ext::DAT_1806720fc;
  if (!zf) goto L_1801410a7;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141080;
  goto L_180141132;
L_1801410a7:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_1801410b0:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  r12 = (u64)ext::DAT_180672120;
  { u8 a_ = (u8)rax, b_ = M8((r12 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r12 = (u64)ext::DAT_180672100;
  if (!zf) goto L_1801410d4;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801410b0;
  goto L_180141132;
L_1801410d4:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_1801410e0:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  r13 = (u64)ext::DAT_180672124;
  { u8 a_ = (u8)rax, b_ = M8((rcx + r13 - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r13 = (u64)ext::DAT_180672104;
  if (!zf) goto L_180141104;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801410e0;
  goto L_180141132;
L_180141104:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180141110:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  r15 = (u64)ext::DAT_180672128;
  { u8 a_ = (u8)rax, b_ = M8((r15 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r15 = (u64)ext::DAT_1806720fc;
  if (!zf) goto L_18014116b;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141110;
L_180141132:;
  r9 = (u32)(M32((rsp + 0x80)));
  r8 = (u32)((u32)rdi);
  rdx = r14;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180141590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180141148:;
  r11 = (u64)ext::DAT_180672118;
  r10 = (u64)ext::DAT_180672114;
  r9 = (u64)ext::DAT_180672110;
  r8 = (u64)ext::DAT_18067210c;
  rdx = (u64)ext::DAT_180672108;
L_18014116b:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180140f50;
L_180141175:;
  M32((rsi + 0xc)) = (u32)(M32((rsi + 0xc)) - F6LN30());   // F6 (R4 Q4): 30 Hz countdown +0xc
L_180141178:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180140ec0)

// FUNCTION: MAIN 0x1801411a0
extern "C" __declspec(safebuffers) void FUN_1801411a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rbp);
  M64((rsp + 0x50)) = (u64)(rsi);
  rbx = rcx;
  rcx = rcx + (u64)0x978ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180140850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x10ull;
  rsi = (u32)((u32)0x12du);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
L_1801411e0:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180141217;
  rdi = (rcx - 0x8);
  r9 = (u64)ext::DAT_180140730;
  r8 = M64((rdi));
  rdx = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065be30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi));
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + (u64)0x8ull;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(rbp);
L_180141217:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1801411e0;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801411a0)

// FUNCTION: MAIN 0x1801412b0
extern "C" __declspec(safebuffers) void FUN_1801412b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x38)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672150));
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180672130));
  M32((rsp + 0x30)) = (u32)((u32)0x20u);
  _mm_storeu_ps(MF((rsp)), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672140));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x10)), xmm1);
  { u32 a_ = (u32)rdx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180141311;
  rax = (s64)(s32)(u32)rdx;
  rax = (u32)(M32((rsp + rax * 4)));
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_180141311:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180141330;
  rax = (u32)((u32)0x40u);
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_180141330:;
  rcx = (u32)((rdx - 0x8d));
  { u32 a_ = (u32)rcx, b_ = (u32)0x5fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180141352;
L_18014133b:;
  rax = (u32)((u32)0x20u);
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_180141352:;
  rax = (u32)((rdx - 0xed));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18014133b;
  rcx = (u32)((rdx - 0x10d));
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rdx = (u32)((u32)0x40u);
  rax = (u32)((cf | zf) ? (u32)rdx : (u32)rax);
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801412b0)

// FUNCTION: MAIN 0x180141390
extern "C" __declspec(safebuffers) void FUN_180141390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x10)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672160));
  rax = (s64)(s32)(u32)rdx;
  _mm_storeu_ps(MF((rsp)), xmm0);
  rax = (u32)(M32((rsp + rax * 4)));
  rcx = M64((rsp + 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180141390)

// FUNCTION: MAIN 0x1801413d0
extern "C" __declspec(safebuffers) void FUN_1801413d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (s64)(s32)(u32)rdx;
  rsi = rcx;
  rdx = (u32)((u32)rdi);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801412b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180141445;
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u32)((u32)rcx);
  M64((rsp + 0x38)) = (u64)(r14);
  r14 = (rsi + rdi * 8);
  rdi = (u32)((u32)rbx);
  rsi = (u32)((u32)rbx);
L_180141410:;
  rax = M64((r14 + 0x10));
  { u32 a_ = M32((rdi + rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014142b;
  rcx = (rax + 0x8);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014142d;
L_18014142b:;
  rbx = (u32)((u32)rbx + 1);
L_18014142d:;
  rsi = rsi + (u64)0x20ull;
  rdi = rdi + (u64)0x20ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180141410;
  r14 = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
L_180141445:;
  rsi = M64((rsp + 0x48));
  rax = (u32)((u32)rbx);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801413d0)

// FUNCTION: MAIN 0x180141460
extern "C" __declspec(safebuffers) void FUN_180141460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x78)) = (u64)(rbx);
  M64((rsp + 0x80)) = (u64)(rbp);
  r14 = rcx;
  M32((rcx + 0x8)) = (u32)((u32)0x0u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rsi = (rcx + 0x10);
  r12 = r12 | (u64)0xffffffffffffffffull;
  r15 = (u64)ext::DAT_180140730;
L_1801414a0:;
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801412b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  rax = (u32)((u32)0x20u);
  { u64 h_; u64 l_ = _umul128(rax, rbp, &h_); of = h_ != 0; rax = l_; rdx = h_; }
  rax = of ? r12 : rax;
  { u64 a_ = rax, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ + b_); cf = r_ < a_; rax = r_; }
  rax = cf ? r12 : rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801414fd;
  M64((rax)) = (u64)(rbp);
  rdi = (rax + 0x8);
  M64((rsp + 0x20)) = (u64)(r15);
  r9 = (u64)ext::DAT_180140680;
  r8 = rbp;
  rdx = (u32)((u32)0x20u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801414ff;
L_1801414fd:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1801414ff:;
  M64((rsi)) = (u64)(rdi);
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x12du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801414a0;
  rcx = (r14 + 0x978);
  rbx = M64((rsp + 0x78));
  rbp = M64((rsp + 0x80));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801408c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180141460)

// FUNCTION: MAIN 0x180141590
extern "C" __declspec(safebuffers) void FUN_180141590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((rsp + 0x20)) = (u32)((u32)r9);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(rdi);
  rbx = rdx;
  rdi = rcx;
  rsi = (u32)((r8 + 0x1));
  rax = (u32)(M32((rdx)));
  r14 = (u32)(M32((rdx + rax * 4)));
  r14 = r14 + rdx;
  r8 = (u32)((u32)0x8u);
  rdx = (u64)ext::DAT_1806720f0;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670630), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801415e6;
  rcx = M64((r14 + rsi * 8));
  goto L_1801415e9;
L_1801415e6:;
  rcx = (u32)(M32((rbx + rsi * 4)));
L_1801415e9:;
  r9 = (u32)(M32((rdi + 0xc)));
  r9 = (u32)((u32)r9 + 1);
  r8 = (rcx + rbx);
  rax = (u32)(M32((rsp + 0x68)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)(M32((rdi + 0x8)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rdi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180141590)

// FUNCTION: MAIN 0x180141620
extern "C" __declspec(safebuffers) void FUN_180141620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((rsp + 0x18)) = (u32)((u32)r8);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x88)) = (u64)(rbx);
  r13 = rdx;
  rbp = rcx;
  rsi = (u32)(M32((rcx + 0x8)));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014166c;
  { u32 a_ = (u32)rsi, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180141665;
  rax = (u32)((u32)0x3f5u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rsi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18014166c;
L_180141665:;
  rbx = (u32)((u32)0x1u);
  goto L_18014166f;
L_18014166c:;
  rbx = (u32)((u32)r12);
L_18014166f:;
  M32((rsp + 0x80)) = (u32)((u32)rbx);
  rdi = (u32)((u32)r12);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801412b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180141704;
  r15 = (rsi * 8);
  r15 = r15 + rbp;
  rsi = r12;
L_180141695:;
  rcx = M64((r15 + 0x10));
  { u32 a_ = M32((rsi + rcx)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801416b7;
  rbp = (s64)(s32)(u32)rdi;
  { u64 a_ = rbp; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rbp = r_; }
  rcx = rcx + (u64)0x8ull;
  rcx = rcx + rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801416c4;
L_1801416b7:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x20ull;
  { u32 a_ = (u32)rdi, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180141704;
  goto L_180141695;
L_1801416c4:;
  rcx = M64((r15 + 0x10));
  rcx = rcx + (u64)0x8ull;
  rcx = rcx + rbp;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = r13;
  rdx = (rsp + 0x98);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)(u32)rdi;
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rax = M64((r15 + 0x10));
  M32((rcx + rax)) = (u32)((u32)0x1u);
  r12 = M64((r15 + 0x10));
  r12 = r12 + (u64)0x8ull;
  r12 = r12 + rcx;
L_180141704:;
  rax = r12;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180141620)

// FUNCTION: MAIN 0x180141720
extern "C" __declspec(safebuffers) void FUN_180141720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = r9;
  rsi = (u32)((u32)r8);
  rbp = rdx;
  rbx = rcx;
L_180141740:;
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180141540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180141740;
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x50)));
  rcx = M64((rbx + 0x8));
  M32((rbx + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x58)));
  M32((rbx + 0x34)) = (u32)((u32)rax);
  M64((rbx + 0x18)) = (u64)(rbp);
  M32((rbx + 0x20)) = (u32)((u32)rsi);
  M64((rbx + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180141720)

// FUNCTION: MAIN 0x1801417a0
extern "C" __declspec(safebuffers) void FUN_1801417a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x68)) = (u64)(rbx);
  M64((rsp + 0x70)) = (u64)(rbp);
  M64((rsp + 0x78)) = (u64)(rsi);
  r15 = rcx;
  { u32 a_ = M32((rcx + 0x10)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141a46;
  r13 = (u32)((u32)r13 ^ (u32)r13);
L_1801417d6:;
  rcx = M64((r15 + 0x8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((r15 + 0x18));
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180141a26;
  rbx = (u32)(M32((r15 + 0x34)));
  M32((rsp + 0x60)) = (u32)((u32)rbx);
  rax = (u32)(M32((r15 + 0x30)));
  r14 = M64((r15 + 0x28));
  rcx = (u32)(M32((r15 + 0x20)));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180141a22;
  M32((rbp + 0x8)) = (u32)((u32)rcx);
  M32((rbp + 0xc)) = (u32)((u32)rax);
  r12 = (u32)(M32((r14)));
  rdi = (r14 + r12 * 4);
  rsi = (u32)((u32)r13);
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180141a1f;
L_180141830:;
  rdi = (rdi + 0x4);
  rcx = r13;
  rdx = (u64)ext::DAT_1806720fc;
L_180141840:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141855;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141840;
  goto L_180141873;
L_180141855:;
  rcx = r13;
  rdx = (u64)ext::DAT_180672100;
L_180141860:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141889;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141860;
L_180141873:;
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rsi);
  rdx = r14;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180140970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180141a14;
L_180141889:;
  rcx = r13;
  rdx = (u64)ext::DAT_180672104;
L_180141893:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801418bc;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141893;
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rsi);
  rdx = r14;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180140a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180141a14;
L_1801418bc:;
  rcx = r13;
  rdx = (u64)ext::DAT_180672108;
L_1801418d0:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801418e8;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801418d0;
  goto L_180141a03;
L_1801418e8:;
  rcx = r13;
  rdx = (u64)ext::DAT_18067210c;
L_1801418f2:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014190a;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801418f2;
  goto L_180141a03;
L_18014190a:;
  rcx = r13;
  rdx = (u64)ext::DAT_180672110;
L_180141920:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141938;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141920;
  goto L_180141a03;
L_180141938:;
  rcx = r13;
  rdx = (u64)ext::DAT_180672114;
L_180141942:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014195a;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141942;
  goto L_180141a03;
L_18014195a:;
  rcx = r13;
  rdx = (u64)ext::DAT_180672118;
L_180141970:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141985;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141970;
  goto L_180141a03;
L_180141985:;
  rcx = r13;
  rdx = (u64)ext::DAT_18067211c;
L_180141990:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801419a5;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141990;
  goto L_180141a03;
L_1801419a5:;
  rcx = r13;
  rdx = (u64)ext::DAT_180672120;
L_1801419b0:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801419c5;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801419b0;
  goto L_180141a03;
L_1801419c5:;
  rcx = r13;
  rdx = (u64)ext::DAT_180672124;
L_1801419d0:;
  rax = (u32)(M8((rdi + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801419e5;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801419d0;
  goto L_180141a03;
L_1801419e5:;
  rax = r13;
  rdx = (u64)ext::DAT_180672128;
L_1801419f0:;
  rcx = (u32)(M8((rdi + rax)));
  rax = rax + 1;
  { u8 a_ = (u8)rcx, b_ = M8((rdx + rax - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141a14;
  { u64 a_ = rax, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801419f0;
L_180141a03:;
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rsi);
  rdx = r14;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180141590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180141a14:;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180141830;
L_180141a1f:;
  M32((rbp + 0xc)) = (u32)(M32((rbp + 0xc)) - 1);
L_180141a22:;
  M64((r15 + 0x18)) = (u64)(r13);
L_180141a26:;
  rcx = M64((r15 + 0x8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((r15 + 0x10)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801417d6;
L_180141a46:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801417a0)

// FUNCTION: MAIN 0x180141d00
extern "C" __declspec(safebuffers) void FUN_180141d00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = M64((rcx + 0x18));
  rdi = r8;
  rax = (u32)(M32((rcx)));
  r10 = rdx;
  rsi = rcx;
  M32((rbx + 0x98)) = (u32)((u32)rax);
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180141d4a;
  { u8 a_ = M8((rbx + 0xb0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180141d4a;
  r9 = M64((rbx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((r10)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180141d4a:;
  rax = (u32)(M32((rbx)));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141dbd;
  M32((rdi)) = (u32)((u32)0x1u);
  rax = (u64)0x6d6d6d6d6d6d6d6dull;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rdi + 0x8)) = (u64)(rcx);
  M32((rdi + 0x10)) = (u32)((u32)rcx);
  M64((rdi + 0x14)) = (u64)(rax);
  M64((rdi + 0x1c)) = (u64)(rax);
  rax = (rbx + 0x38);
  M64((rdi + 0x28)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x8c)));
  M32((rdi + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x78)));
  M32((rdi + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x38)) = (u32)((u32)rax);
  rax = M64((rbx + 0x80));
  M64((rdi + 0x40)) = (u64)(rax);
  M32((rsi)) = (u32)((u32)0x1u);
  M32((rbx + 0x98)) = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180141dbd:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141e23;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (u64)0x6d6d6d6d6d6d6d6dull;
  M32((rdi)) = (u32)((u32)rcx);
  M64((rdi + 0x8)) = (u64)(rcx);
  M32((rdi + 0x10)) = (u32)((u32)rcx);
  M64((rdi + 0x14)) = (u64)(rax);
  M64((rdi + 0x1c)) = (u64)(rax);
  rax = (rbx + 0x38);
  M64((rdi + 0x28)) = (u64)(rax);
  rax = (u64)ext::DAT_1807e6ab0;
  M64((rdi + 0x40)) = (u64)(rax);
  M32((rdi + 0x30)) = (u32)((u32)rcx);
  M32((rdi + 0x34)) = (u32)((u32)0x1u);
  M32((rdi + 0x38)) = (u32)((u32)0x1u);
  M32((rsi)) = (u32)((u32)0x1u);
  M32((rbx + 0x98)) = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180141e23:;
  { u64 a_ = M64((rbx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180141fec;
  M64((rsp + 0x40)) = (u64)(rbp);
L_180141e33:;
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rbx + 0x20)));
  rcx = (u32)(M32((rbx + 0x10)));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180141fd1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180141e7e;
  rax = M64((rsp + 0x20));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x8c)) = (u32)((u32)rax);
  M32((rbx)) = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(M64((rbx + 0xa0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180141e33;
L_180141e7e:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180141f56;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180141eb1;
  M32((rsi)) = (u32)((u32)0x1u);
  M32((rbx + 0x98)) = (u32)((u32)0x1u);
L_180141e9c:;
  rbp = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180141eb1:;
  rbp = (rbx + 0x38);
  rcx = rbp;
  rdx = (u64)ext::DAT_1806722d0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d748, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rsp + 0x20));
  M64((rbx + 0x80)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0x28)));
  M32((rbx + 0x88)) = (u32)((u32)rax);
  rax = (u64)0x6d6d6d6d6d6d6d6dull;
  M64((rdi + 0x8)) = (u64)(rcx);
  if (!zf) goto L_180141f01;
  M32((rdi)) = (u32)((u32)0x1u);
  M32((rdi + 0x10)) = (u32)((u32)0x2u);
  M64((rdi + 0x28)) = (u64)(rcx);
  goto L_180141f0e;
L_180141f01:;
  M32((rdi)) = (u32)((u32)0x3u);
  M32((rdi + 0x10)) = (u32)((u32)rcx);
  M64((rdi + 0x28)) = (u64)(rbp);
L_180141f0e:;
  M64((rdi + 0x14)) = (u64)(rax);
  M64((rdi + 0x1c)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x8c)));
  M32((rdi + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x38)) = (u32)((u32)rax);
  rax = M64((rbx + 0x80));
  M64((rdi + 0x40)) = (u64)(rax);
  M32((rsi)) = (u32)((u32)rcx);
  M32((rbx + 0x98)) = (u32)((u32)rcx);
  M8((rbx + 0xb0)) = (u8)((u8)0x1u);
  M32((rbx)) = (u32)((u32)0xbu);
  goto L_180141e9c;
L_180141f56:;
  rax = M64((rsp + 0x20));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rbx + 0x80)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0x28)));
  M32((rbx + 0x88)) = (u32)((u32)rax);
  rax = (u64)0x6d6d6d6d6d6d6d6dull;
  M32((rdi)) = (u32)((u32)rcx);
  M64((rdi + 0x8)) = (u64)(rcx);
  M32((rdi + 0x10)) = (u32)((u32)rcx);
  M64((rdi + 0x14)) = (u64)(rax);
  M64((rdi + 0x1c)) = (u64)(rax);
  rax = (rbx + 0x38);
  M64((rdi + 0x28)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x8c)));
  M32((rdi + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x38)) = (u32)((u32)rax);
  rax = M64((rbx + 0x80));
  M64((rdi + 0x40)) = (u64)(rax);
  M32((rsi)) = (u32)((u32)rcx);
  M32((rbx + 0x98)) = (u32)((u32)rcx);
  M8((rbx + 0xb0)) = (u8)((u8)0x1u);
  M32((rbx)) = (u32)((u32)0xau);
  goto L_180141e9c;
L_180141fd1:;
  M32((rsi)) = (u32)((u32)0x1u);
  M32((rbx + 0x98)) = (u32)((u32)0x1u);
  M32((rbx)) = (u32)((u32)0xdu);
  goto L_180141e9c;
L_180141fec:;
  r10 = ((u64)&__ImageBase);
L_180141ff3:;
  rcx = M64((rbx + 0x30));
  r8 = (u32)(M32((rcx + 0x14)));
  { u32 a_ = (u32)r8, b_ = M32((rcx + 0x10)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18014229d;
  rdx = r8 * (u64)0x58ull;
  rax = (u32)((r8 + 0x1));
  M32((rcx + 0x14)) = (u32)((u32)rax);
  { u64 a_ = rdx, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rdx = r_; }
  if (zf) goto L_18014229d;
  rax = (u32)(M32((rdx)));
  r8 = M64((rdx + 0x48));
  rax = (u32)((u32)rax + (u32)0xfffffff8u);
  r9 = M64((rdx + 0x50));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18014229d;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r10 + rax * 4 + 0x1422c4 + ((u64)ext::DAT_1801422c4 - (u64)&__ImageBase - 0x1422c4))));
  rcx = rcx + r10;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x14203f: goto L_18014203f; case 0x14204e: goto L_18014204e; case 0x1420c5: goto L_1801420c5; case 0x142140: goto L_180142140; case 0x1421bb: goto L_1801421bb; case 0x142236: goto L_180142236; case 0x14229d: goto L_18014229d; default: LIFT_TRAP(); return; }
L_18014203f:;
  M32((rbx + 0x8c)) = (u32)((u32)r8);
  M32((rbx)) = (u32)((u32)0x9u);
  goto L_180141ff3;
L_18014204e:;
  M32((rbx + 0x88)) = (u32)((u32)r9);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rbx + 0x80)) = (u64)(r8);
  rax = (u64)0x6d6d6d6d6d6d6d6dull;
  M32((rdi)) = (u32)((u32)rcx);
  M64((rdi + 0x8)) = (u64)(rcx);
  M32((rdi + 0x10)) = (u32)((u32)rcx);
  M64((rdi + 0x14)) = (u64)(rax);
  M64((rdi + 0x1c)) = (u64)(rax);
  rax = (rdx + 0x4);
  M64((rdi + 0x28)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x8c)));
  M32((rdi + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x38)) = (u32)((u32)rax);
  rax = M64((rbx + 0x80));
  M64((rdi + 0x40)) = (u64)(rax);
  M32((rsi)) = (u32)((u32)rcx);
  M32((rbx + 0x98)) = (u32)((u32)rcx);
  M32((rbx)) = (u32)((u32)0xau);
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801420c5:;
  M32((rbx + 0x88)) = (u32)((u32)r9);
  rax = (rdx + 0x4);
  M64((rbx + 0x80)) = (u64)(r8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rdi + 0x28)) = (u64)(rax);
  rax = (u64)0x6d6d6d6d6d6d6d6dull;
  M32((rdi)) = (u32)((u32)0x3u);
  M64((rdi + 0x8)) = (u64)(rcx);
  M32((rdi + 0x10)) = (u32)((u32)rcx);
  M64((rdi + 0x14)) = (u64)(rax);
  M64((rdi + 0x1c)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x8c)));
  M32((rdi + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x38)) = (u32)((u32)rax);
  rax = M64((rbx + 0x80));
  M64((rdi + 0x40)) = (u64)(rax);
  M32((rsi)) = (u32)((u32)rcx);
  M32((rbx + 0x98)) = (u32)((u32)rcx);
  M32((rbx)) = (u32)((u32)0xbu);
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180142140:;
  M32((rbx + 0x88)) = (u32)((u32)r9);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rbx + 0x80)) = (u64)(r8);
  rax = (u64)0x6d6d6d6d6d6d6d6dull;
  M64((rdi + 0x8)) = (u64)(rcx);
  M64((rdi + 0x28)) = (u64)(rcx);
  M32((rdi)) = (u32)((u32)0x1u);
  M32((rdi + 0x10)) = (u32)((u32)0x2u);
  M64((rdi + 0x14)) = (u64)(rax);
  M64((rdi + 0x1c)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x8c)));
  M32((rdi + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x38)) = (u32)((u32)rax);
  rax = M64((rbx + 0x80));
  M64((rdi + 0x40)) = (u64)(rax);
  M32((rsi)) = (u32)((u32)rcx);
  M32((rbx + 0x98)) = (u32)((u32)rcx);
  M32((rbx)) = (u32)((u32)0xeu);
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801421bb:;
  M32((rbx + 0x88)) = (u32)((u32)r9);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rbx + 0x80)) = (u64)(r8);
  rax = (u64)0x6d6d6d6d6d6d6d6dull;
  M64((rdi + 0x8)) = (u64)(rcx);
  M64((rdi + 0x28)) = (u64)(rcx);
  M32((rdi)) = (u32)((u32)0x1u);
  M32((rdi + 0x10)) = (u32)((u32)0x4u);
  M64((rdi + 0x14)) = (u64)(rax);
  M64((rdi + 0x1c)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x8c)));
  M32((rdi + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rdi + 0x38)) = (u32)((u32)rax);
  rax = M64((rbx + 0x80));
  M64((rdi + 0x40)) = (u64)(rax);
  M32((rsi)) = (u32)((u32)rcx);
  M32((rbx + 0x98)) = (u32)((u32)rcx);
  M32((rbx)) = (u32)((u32)0xfu);
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180142236:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (u64)0x6d6d6d6d6d6d6d6dull;
  M32((rdi)) = (u32)((u32)rcx);
  M64((rdi + 0x8)) = (u64)(rcx);
  M32((rdi + 0x10)) = (u32)((u32)rcx);
  M64((rdi + 0x14)) = (u64)(rax);
  M64((rdi + 0x1c)) = (u64)(rax);
  rax = (rdx + 0x4);
  M64((rdi + 0x28)) = (u64)(rax);
  rax = (u64)ext::DAT_1807e6ab0;
  M64((rdi + 0x40)) = (u64)(rax);
  M32((rdi + 0x30)) = (u32)((u32)rcx);
  M32((rdi + 0x34)) = (u32)((u32)0x1u);
  M32((rdi + 0x38)) = (u32)((u32)0x1u);
  M32((rsi)) = (u32)((u32)0x1u);
  M32((rbx + 0x98)) = (u32)((u32)0x1u);
  M32((rbx)) = (u32)((u32)0x8u);
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014229d:;
  M32((rsi)) = (u32)((u32)0x1u);
  rsi = M64((rsp + 0x50));
  M32((rbx + 0x98)) = (u32)((u32)0x1u);
  M32((rbx)) = (u32)((u32)0xdu);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180141d00)

// FUNCTION: MAIN 0x180142480
extern "C" __declspec(safebuffers) void FUN_180142480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  rbx = M64((rcx + 0x18));
  r15 = rcx;
  rcx = (rdx + 0x40);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((r8)) = (u64)(rcx);
  rdi = r8;
  r14 = rdx;
  { u8 a_ = M8((rbx + 0xb1)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801424c9;
  rax = (u32)((u32)rsi);
  { u8 a_ = M8((rbx + 0xb2)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax + (u32)0x2u);
  M32((r8 + 0x8)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801424cd;
L_1801424c9:;
  M32((r8 + 0x8)) = (u32)((u32)rsi);
L_1801424cd:;
  rdx = (u64)ext::DAT_1807929d0;
  M64((r8 + 0x10)) = (u64)(rdx);
  { u32 a_ = M32((r14 + 0x4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801424e7;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801425a3;
L_1801424e7:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rcx - (u64)0xffffffffffffff80ull;
  r8 = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  r8 = (u32)((u32)0x80u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014255c;
  rdx = (u64)ext::DAT_180672268;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18014254a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = M64((rdi));
  if (zf) goto L_18014253b;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806705f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806722c0;
  goto L_180142573;
L_18014253b:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806705f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180672278;
  goto L_180142573;
L_18014254a:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806705f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180672288;
  goto L_180142573;
L_18014255c:;
  rcx = M64((rdi));
  rdx = (u64)ext::DAT_1806722a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806705f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806722b0;
L_180142573:;
  rcx = M64((rdi));
  r8 = (u32)((u32)0x80u);
  rcx = rcx - (u64)0xffffffffffffff80ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806705f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi));
  rdx = (u64)ext::DAT_180672238;
  rcx = rcx + (u64)0x100ull;
  r8 = (u32)((u32)0x400u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806705f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801425a3:;
  rdi = (u32)(M32((r14)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rbx + 0x30));
  { u32 a_ = M32((r14 + 0x4)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801425c8;
  { u64 v_ = LIFT_CALL(ext::FUN_180142b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M32((r14)));
  rdi = (u32)((u32)rdi - M32((r14 + 0x658)));
  rdi = (u32)((u32)rdi - (u32)rax);
  goto L_18014278e;
L_1801425c8:;
  M64((rsp + 0x60)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180142b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)(M32((r14 + 0x660)));
  r11 = (u32)((u32)rax);
  rdx = (u32)((u32)rsi);
  { u32 a_ = (u32)rbp, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801426dc;
  r10 = M64((r14 + 0x668));
  rax = (u32)((u32)0xau);
  xmm3 = _mm_loadu_ps(MF((u64)ext::DAT_180672340));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r9 = (u32)((u32)rbp);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm0);
  xmm5 = IP(_mm_cvtsi64_si128((s64)M64((rsp + 0x30))));
  r9 = (u32)((u32)r9 & (u32)0xfffffffcu);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rax - 0x8));
  xmm2 = IP(_mm_cvtsi64_si128((s64)M64((rsp + 0x20))));
  xmm4 = IP(_mm_cvtsi64_si128((s64)rax));
L_180142630:;
  rcx = (u32)((r8 - 0x1));
  rax = (u32)((u32)rdx);
  rax = rax * (u64)0x38ull;
  xmm5 = IP(_mm_move_epi64(PI(xmm5)));
  xmm2 = IP(_mm_move_epi64(PI(xmm2)));
  rdx = (u32)((u32)rdx + (u32)0x4u);
  xmm0 = IP(_mm_cvtsi64_si128((s64)M64((rax + r10 + 0x8))));
  rax = rcx * (u64)0x38ull;
  xmm0 = _mm_loadh_pi(xmm0, (__m64 *)(rax + r10 + 0x8));
  xmm0 = IP(_mm_add_epi64(PI(xmm0), PI(xmm3)));
  rax = (u32)((u32)r8);
  xmm0 = IP(_mm_srl_epi64(PI(xmm0), PI(xmm4)));
  rcx = rax * (u64)0x38ull;
  xmm0 = IP(_mm_shuffle_epi32(PI(xmm0), 216));
  xmm5 = IP(_mm_sub_epi32(PI(xmm5), PI(xmm0)));
  xmm5 = xmm5;
  xmm0 = IP(_mm_cvtsi64_si128((s64)M64((rcx + r10 + 0x8))));
  rcx = (u32)((r8 + 0x1));
  rax = rcx * (u64)0x38ull;
  r8 = (u32)((u32)r8 + (u32)0x4u);
  xmm0 = _mm_loadh_pi(xmm0, (__m64 *)(rax + r10 + 0x8));
  xmm0 = IP(_mm_add_epi64(PI(xmm0), PI(xmm3)));
  xmm0 = IP(_mm_srl_epi64(PI(xmm0), PI(xmm4)));
  xmm0 = IP(_mm_shuffle_epi32(PI(xmm0), 216));
  xmm2 = IP(_mm_sub_epi32(PI(xmm2), PI(xmm0)));
  xmm2 = xmm2;
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180142630;
  xmm1 = IP(_mm_move_epi64(PI(xmm2)));
  xmm0 = IP(_mm_move_epi64(PI(xmm5)));
  xmm1 = IP(_mm_add_epi32(PI(xmm1), PI(xmm0)));
  xmm0 = xmm1;
  xmm2 = IP(_mm_move_epi64(PI(xmm0)));
  xmm0 = xmm2;
  xmm0 = IP(_mm_srli_si128(PI(xmm0), 8));
  xmm2 = IP(_mm_add_epi32(PI(xmm2), PI(xmm0)));
  xmm0 = xmm2;
  xmm0 = IP(_mm_srli_si128(PI(xmm0), 4));
  xmm2 = IP(_mm_add_epi32(PI(xmm2), PI(xmm0)));
  rax = (u32)((u32)_mm_cvtsi128_si32(PI(xmm2)));
  r11 = (u32)((u32)r11 + (u32)rax);
L_1801426dc:;
  r8 = (u32)((u32)rsi);
  r9 = (u32)((u32)rsi);
  { u32 a_ = (u32)rdx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18014277e;
  rax = (u32)((u32)rbp);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180142753;
  rax = (u32)((u32)rdx);
  rcx = rax * (u64)0x38ull;
  rax = (u32)((u32)rbp);
  M64((rsp + 0x68)) = (u64)(r12);
  r12 = M64((r14 + 0x668));
  rax = (u32)((u32)rax - (u32)rdx);
  rax = (u32)((u32)rax - (u32)0x2u);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + 1);
  r10 = (u32)((u32)rax);
  rdx = (u32)((rdx + rax * 2));
L_180142720:;
  rax = M64((rcx + r12 + 0x8));
  rcx = (rcx + 0x70);
  rax = rax + (u64)0x3ffull;
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u32)((u32)r8 - (u32)rax);
  rax = M64((rcx + r12 - 0x30));
  rax = rax + (u64)0x3ffull;
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r9 = (u32)((u32)r9 - (u32)rax);
  { u64 a_ = r10, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r10 = r_; }
  if (!zf) goto L_180142720;
  r12 = M64((rsp + 0x68));
L_180142753:;
  { u32 a_ = (u32)rdx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180142777;
  rax = (u32)((u32)rdx);
  rcx = rax * (u64)0x38ull;
  rax = M64((r14 + 0x668));
  rdx = M64((rcx + rax + 0x8));
  rdx = rdx + (u64)0x3ffull;
  { u64 a_ = rdx; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  r11 = (u32)((u32)r11 - (u32)rdx);
L_180142777:;
  rax = (u32)((r9 + r8));
  r11 = (u32)((u32)r11 + (u32)rax);
L_18014277e:;
  rbp = M64((rsp + 0x60));
  { u32 a_ = (u32)r11, b_ = (u32)r11; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18014278e;
  rdi = (u32)(M32((r14)));
  rdi = (u32)((u32)rdi - (u32)r11);
L_18014278e:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801427b1;
  M32((r15 + 0x8)) = (u32)((u32)rdi);
  { u32 a_ = 0, b_ = (u32)rdi; u32 r_ = (u32)(0 - b_); rdi = (u32)(r_); }
  M32((r15)) = (u32)((u32)0xffffffffu);
  M32((rbx + 0x9c)) = (u32)((u32)rdi);
  M32((rbx + 0x98)) = (u32)((u32)0xffffffffu);
  goto L_180142827;
L_1801427b1:;
  { u8 a_ = M8((rbx + 0xb1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801427c3;
  { u8 a_ = M8((rbx + 0xb2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801427e7;
L_1801427c3:;
  rax = (u32)(M32((r14 + 0x650)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801427e7;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801427e7;
  M32((r15)) = (u32)((u32)0xfffffffbu);
  M32((rbx + 0x98)) = (u32)((u32)0xfffffffbu);
  goto L_180142827;
L_1801427e7:;
  { u64 a_ = M64((rbx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180142813;
  M32((r15)) = (u32)((u32)rsi);
  { u32 a_ = M32((rbx)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x98)) = (u32)((u32)rsi);
  if (zf) goto L_180142827;
  r9 = M64((rbx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rbx + 0xa0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180142827;
L_180142813:;
  { u32 a_ = M32((rbx + 0x94)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rsi = (rsi & ~0xffull) | (u8)((u8)(!(cf | zf)));
  M32((r15)) = (u32)((u32)rsi);
  M32((rbx + 0x98)) = (u32)((u32)rsi);
L_180142827:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180142480)

// FUNCTION: MAIN 0x180142890
extern "C" __declspec(safebuffers) void FUN_180142890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x60ull;
  M64((rax - 0x58)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rbx = rcx;
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180142a83;
  rbp = (u64)ext::DAT_180672320;
  r14 = (u64)ext::DAT_180672300;
  r15 = (u64)ext::DAT_1806722e0;
L_1801428d2:;
  rax = (s64)(s32)M32((rbx + 0xb90));
  rcx = rax * (u64)0xb8ull;
  rdi = (rbx + 0x10);
  rdi = rdi + rcx;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (zf) goto L_1801429f7;
  if ((zf | (sf != of))) goto L_180142a6e;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180142987;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180142914;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801429f7;
  goto L_180142a6e;
L_180142914:;
  rsi = (rbx + 0xbe8);
  M64((rsp + 0x28)) = (u64)(rsi);
  M64((rsp + 0x30)) = (u64)(rbp);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180143820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180142962;
  r9 = M64((rdi + 0xa8));
  r8 = (u32)(M32((rdi + 0x9c)));
  rdx = (u32)(M32((rdi + 0x98)));
  rcx = (u32)(M32((rdi + 0x94)));
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180142962:;
  rax = (u32)(M32((rbx + 0xb90)));
  M32((rbx + 0xb94)) = (u32)((u32)rax);
  rax = (u32)((u32)rax + 1);
  rax = (u32)((u32)rax & (u32)0xfu);
  M32((rbx + 0xb90)) = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180141a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180142a65;
L_180142987:;
  rsi = (rbx + 0xbe8);
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801439f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801429d5;
  r9 = M64((rdi + 0xa8));
  r8 = (u32)(M32((rdi + 0x9c)));
  rdx = (u32)(M32((rdi + 0x98)));
  rcx = (u32)(M32((rdi + 0x94)));
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801429d5:;
  rax = (u32)(M32((rbx + 0xb90)));
  M32((rbx + 0xb94)) = (u32)((u32)rax);
  rax = (u32)((u32)rax + 1);
  rax = (u32)((u32)rax & (u32)0xfu);
  M32((rbx + 0xb90)) = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180141a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180142a65;
L_1801429f7:;
  rsi = (rbx + 0xbe8);
  M64((rsp + 0x48)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(r15);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180143900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180142a45;
  r9 = M64((rdi + 0xa8));
  r8 = (u32)(M32((rdi + 0x9c)));
  rdx = (u32)(M32((rdi + 0x98)));
  rcx = (u32)(M32((rdi + 0x94)));
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180142a45:;
  rax = (u32)(M32((rbx + 0xb90)));
  M32((rbx + 0xb94)) = (u32)((u32)rax);
  rax = (u32)((u32)rax + 1);
  rax = (u32)((u32)rax & (u32)0xfu);
  M32((rbx + 0xb90)) = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180141a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180142a65:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180142a6e:;
  rcx = (u32)((u32)0x3e8u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801428d2;
L_180142a83:;
  M32((rbx + 0x8)) = (u32)(M32((rbx + 0x8)) + 1);
  rcx = (rbx + 0xba0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671168), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180142890)

// FUNCTION: MAIN 0x180142b20
extern "C" __declspec(safebuffers) void FUN_180142b20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  r11 = (u32)(M32((rcx + 0x10)));
  rbx = (u32)((u32)rdx);
  { u32 a_ = (u32)r11, b_ = (u32)r11; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180142b96;
  r10 = M64((rcx + 0x8));
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180142b96;
  r8 = (u32)(M32((rcx + 0x14)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = r8 * (u64)0x58ull;
  { u64 a_ = rax, b_ = r10; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rax = r_; }
  if (zf) goto L_180142b8a;
L_180142b50:;
  { u32 a_ = M32((rax)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180142b8a;
  rax = M64((rax + 0x48));
  rax = rax + (u64)0x3ffull;
  rdx = (u64)((s64)rax >> 63);
  rdx = (u32)((u32)rdx & (u32)0x3ffu);
  rax = rax + rdx;
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  r9 = (u32)((u32)r9 + (u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)r11; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180142b7d;
  rax = (u32)((r8 + 0x1));
  M32((rcx + 0x14)) = (u32)((u32)rax);
L_180142b7d:;
  r8 = (u32)(M32((rcx + 0x14)));
  rax = r8 * (u64)0x58ull;
  { u64 a_ = rax, b_ = r10; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180142b50;
L_180142b8a:;
  r9 = (u32)((u32)r9 - (u32)rbx);
  rax = (u32)((u32)r9);
  rbx = M64((rsp + 0x8));
  LIFT_RET
L_180142b96:;
  rbx = M64((rsp + 0x8));
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180142b20)

// FUNCTION: MAIN 0x180142f80
extern "C" __declspec(safebuffers) void FUN_180142f80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rbp);
  M64((rsp + 0x50)) = (u64)(rsi);
  rbx = rcx;
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014307e;
  rax = (s64)(s32)M32((rcx + 0xb94));
  rdx = rax * (u64)0xb8ull;
  { u32 a_ = M32((rdx + rcx + 0x10)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180143050;
  rdx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)((u32)0x4u);
  rdi = M64((rax + rdx * 8));
  rdi = rdi + rcx;
L_180142fe0:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_1807e6ad8), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180143024;
  rcx = (u64)ext::DAT_1807e6ad8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e6ad8), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180143024;
  rcx = (u64)ext::DAT_1807e6ab8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801631b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e4d0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6ad8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180143024:;
  rcx = (u64)ext::DAT_1807e6ab8;
  { u64 v_ = LIFT_CALL(ext::FUN_180163310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rbx + 0xb94));
  rcx = rax * (u64)0xb8ull;
  { u32 a_ = M32((rcx + rbx + 0x10)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180142fe0;
L_180143050:;
  M32((rbx + 0x8)) = (u32)(M32((rbx + 0x8)) + 1);
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180143071;
L_180143060:;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180143060;
L_180143071:;
  rcx = (rbx + 0xba0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014307e:;
  rcx = (rbx + 0xbe8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671170), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rcx = M64((u64)ext::DAT_180792a20);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801430a6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_180792a20) = (u64)(rbp);
L_1801430a6:;
  rdi = (rbx + 0x10);
  rsi = (u32)((u32)0x10u);
L_1801430b0:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801430bd;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180141a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801430bd:;
  rdi = rdi + (u64)0xb8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1801430b0;
  M64((rbx + 0xb90)) = (u64)(rbp);
  M32((rbx + 0xb98)) = (u32)((u32)rbp);
  M8((rbx + 0xbfc)) = (u8)((u8)rbp);
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180142f80)

// FUNCTION: MAIN 0x1801431e0
extern "C" __declspec(safebuffers) void FUN_1801431e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rsi = (u32)((u32)0x1u);
  rdx = (u32)((u32)rsi);
  rcx = rcx + (u64)0xbe8ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671198), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014326a;
  M32((rsp + 0x38)) = (u32)((u32)0xfffffffeu);
  rdx = (u64)ext::DAT_180142890;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = (rbx + 0xba0);
  M32((rsp + 0x28)) = (u32)((u32)0x9u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x6000u);
  M32((rbx + 0x8)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014325d;
  M32((rbx + 0x8)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014325d:;
  rcx = (rbx + 0xba0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014326a:;
  M8((rbx + 0xbfc)) = (u8)((u8)rsi);
  rax = (u32)((u8)rsi);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801431e0)

// FUNCTION: MAIN 0x180143e10
extern "C" __declspec(safebuffers) void FUN_180143e10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180143e36;
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180143e36;
  xmm0 = DP(_mm_load_sd(MD((rcx + 0x94))));
  _mm_store_sd(MD((u64)ext::DAT_18079bee8), PD(xmm0));
  rax = (u32)(M32((rcx + 0x9c)));
  M32((u64)ext::DAT_18079bef0) = (u32)((u32)rax);
L_180143e36:;
  LIFT_RET
}
LIFT_STUB(FUN_180143e10)

// FUNCTION: MAIN 0x180143ea0
extern "C" __declspec(safebuffers) void FUN_180143ea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x58)) = (u64)(rbx);
  M64((rsp + 0x60)) = (u64)(rbp);
  M64((rsp + 0x68)) = (u64)(rsi);
  r14 = (u32)((u32)r9);
  rbp = (u32)((u32)r8);
  rsi = (u32)((u32)rdx);
  rdi = rcx;
  rbx = (rcx + 0x8);
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10)) = (u32)((u32)0x3u);
  rcx = M64((rdi + 0x58));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180143f11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x58)) = (u64)(r15);
  M32((rdi + 0x54)) = (u32)((u32)r15);
  M64((rdi + 0x68)) = (u64)(r15);
  M32((rdi + 0x60)) = (u32)((u32)r15);
  M64((rdi + 0x78)) = (u64)(r15);
  M32((rdi + 0x70)) = (u32)((u32)r15);
L_180143f11:;
  rcx = M64((rdi + 0x80));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180143f2a;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x80)) = (u64)(r15);
L_180143f2a:;
  rax = M64((rdi));
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180143f9b;
  if (zf) goto L_180143f92;
  rsi = (u32)((u32)rsi + (u32)0x7ffd4bffu);
  { u32 a_ = (u32)rsi, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180143f9b;
  rax = (s64)(s32)(u32)rsi;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x143fc4 + ((u64)ext::DAT_180143fc4 - (u64)&__ImageBase - 0x143fc4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x143f5f: goto L_180143f5f; case 0x143f6e: goto L_180143f6e; case 0x143f77: goto L_180143f77; case 0x143f80: goto L_180143f80; case 0x143f89: goto L_180143f89; case 0x143f9b: goto L_180143f9b; default: LIFT_TRAP(); return; }
L_180143f5f:;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180144000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180143fa2;
L_180143f6e:;
  M32((rdi + 0x14)) = (u32)((u32)0x6u);
  goto L_180143fa2;
L_180143f77:;
  M32((rdi + 0x14)) = (u32)((u32)0x2u);
  goto L_180143fa2;
L_180143f80:;
  M32((rdi + 0x14)) = (u32)((u32)0x3u);
  goto L_180143fa2;
L_180143f89:;
  M32((rdi + 0x14)) = (u32)((u32)0x5u);
  goto L_180143fa2;
L_180143f92:;
  M32((rdi + 0x14)) = (u32)((u32)0x1u);
  goto L_180143fa2;
L_180143f9b:;
  M32((rdi + 0x14)) = (u32)((u32)0x8u);
L_180143fa2:;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180143ea0)

// FUNCTION: MAIN 0x1801440b0
extern "C" __declspec(safebuffers) void FUN_1801440b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((rcx + 0x10)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801440c9;
L_1801440c1:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801440c9:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801440d3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801451d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801440d3:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801440c1;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180144050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671170), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014412b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c3490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_180142f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144123;
  rax = M64((rcx));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180144123:;
  M64((rbx + 0x28)) = (u64)((u64)0x0ull);
L_18014412b:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801440b0)

// FUNCTION: MAIN 0x180144230
extern "C" __declspec(safebuffers) void FUN_180144230_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1424];
  u64 rsp = (u64)frame + 1176;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (rsp - 0x338);
  rsp = rsp - (u64)0x438ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x310)) = (u64)(rax);
  rdx = (u32)(M32((rcx + 0x50)));
  rsi = rcx;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014484b;
  r8 = M64((u64)ext::DAT_180671160);
  rdx = (u32)((rax + 0x10));
  rcx = (u32)((u32)0x172a0u);
  M64((rsp + 0x428)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144843;
  M64((rsp + 0x458)) = (u64)(rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x460)) = (u64)(rdi);
  r8 = (u32)((u32)0x172a0u);
  M64((rsp + 0x430)) = (u64)(r12);
  rcx = rax;
  M64((rsp + 0x420)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x4)) = (u32)((u32)0xffffffffu);
  r8 = M64((rsi + 0x58));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144312;
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = M64((rdx + r8 + 0x8));
  rcx = rcx + r8;
  M64((rsi + 0x68)) = (u64)(rcx);
  rax = (u32)(M32((r8 + 0x8)));
  rax = (u32)((u32)rax - M32((r8 + 0x4)));
  M32((rsi + 0x60)) = (u32)((u32)rax);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rax = (u32)(M32((rsi + 0x54)));
  rcx = M64((rcx + r8 + 0x10));
  rcx = rcx + r8;
  M64((rsi + 0x78)) = (u64)(rcx);
  rax = (u32)((u32)rax - M32((r8 + 0x8)));
  M32((rsi + 0x70)) = (u32)((u32)rax);
L_180144312:;
  rax = (u32)(M16((u64)ext::DAT_1806722d8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm2 = DP(_mm_load_sd(MD((u64)ext::DAT_1806722d0)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)(M32((rsi + 0x60)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm1 = DP(_mm_load_sd(MD((u64)ext::DAT_180672560)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  r10 = (u32)(M16((u64)ext::DAT_180672570));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  r9 = (u32)(M8((u64)ext::DAT_180672572));
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806725b0));
  r11 = (u32)(M32((u64)ext::DAT_18067256c));
  rdi = (u32)(M32((u64)ext::DAT_180672574));
  M16((rsp + 0x4c)) = (u16)((u16)rax);
  M64((rsp + 0x4e)) = (u64)(rcx);
  M64((rsp + 0x56)) = (u64)(rcx);
  M64((rsp + 0x5e)) = (u64)(rcx);
  M64((rsp + 0x66)) = (u64)(rcx);
  M64((rsp + 0x6e)) = (u64)(rcx);
  M64((rsp + 0x76)) = (u64)(rcx);
  M32((rsp + 0x7e)) = (u32)((u32)rcx);
  M16((rbp - 0x7e)) = (u16)((u16)rcx);
  rcx = (u32)(M8((u64)ext::DAT_180672568));
  M64((rbp - 0x5b)) = (u64)(rdx);
  M64((rbp - 0x53)) = (u64)(rdx);
  M64((rbp - 0x4b)) = (u64)(rdx);
  M64((rbp - 0x43)) = (u64)(rdx);
  M64((rbp - 0x3b)) = (u64)(rdx);
  M64((rbp - 0x33)) = (u64)(rdx);
  M32((rbp - 0x2b)) = (u32)((u32)rdx);
  M16((rbp - 0x27)) = (u16)((u16)rdx);
  M8((rbp - 0x25)) = (u8)((u8)rdx);
  rdx = (u32)(M32((rsi + 0x70)));
  M64((rbp - 0x5)) = (u64)(rbx);
  M64((rbp + 0x3)) = (u64)(rbx);
  M64((rbp + 0xb)) = (u64)(rbx);
  M64((rbp + 0x13)) = (u64)(rbx);
  M64((rbp + 0x1b)) = (u64)(rbx);
  M64((rbp + 0x23)) = (u64)(rbx);
  M64((rbp + 0x2b)) = (u64)(rbx);
  M8((rbp + 0x33)) = (u8)((u8)rbx);
  rbx = (u32)(M16((u64)ext::DAT_180672578));
  M16((rbp + 0xac)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rbp - 0x5c)) = (u8)((u8)rcx);
  M64((rbp - 0x20)) = (u64)(rdx);
  M16((rbp + 0x50)) = (u16)((u16)rbx);
  M64((rbp + 0xae)) = (u64)(rax);
  M64((rbp + 0xb6)) = (u64)(rax);
  M64((rbp + 0xbe)) = (u64)(rax);
  M64((rbp + 0xc6)) = (u64)(rax);
  M64((rbp + 0xce)) = (u64)(rax);
  M64((rbp + 0xd6)) = (u64)(rax);
  M32((rbp + 0xde)) = (u32)((u32)rax);
  M32((rsp + 0x40)) = (u32)((u32)0x1u);
  _mm_store_sd(MD((rsp + 0x44)), PD(xmm2));
  M64((rbp - 0x78)) = (u64)(r8);
  M64((rbp - 0x70)) = (u64)(r12);
  M32((rbp - 0x68)) = (u32)((u32)0x1u);
  _mm_store_sd(MD((rbp - 0x64)), PD(xmm1));
  M64((rbp - 0x18)) = (u64)(r12);
  M32((rbp - 0x10)) = (u32)((u32)0x1u);
  M32((rbp - 0xc)) = (u32)((u32)r11);
  M16((rbp - 0x8)) = (u16)((u16)r10);
  M8((rbp - 0x6)) = (u8)((u8)r9);
  M64((rbp + 0x38)) = (u64)((u64)0xcull);
  M64((rbp + 0x40)) = (u64)(r12);
  M32((rbp + 0x48)) = (u32)((u32)0x1u);
  M32((rbp + 0x4c)) = (u32)((u32)rdi);
  M64((rbp + 0x52)) = (u64)(r15);
  M64((rbp + 0x5a)) = (u64)(r15);
  M64((rbp + 0x62)) = (u64)(r15);
  M64((rbp + 0x6a)) = (u64)(r15);
  M64((rbp + 0x72)) = (u64)(r15);
  M64((rbp + 0x7a)) = (u64)(r15);
  M64((rbp + 0x82)) = (u64)(r15);
  M16((rbp + 0x8a)) = (u16)((u16)r15);
  _mm_storeu_ps(MF((rbp + 0x90)), xmm0);
  M32((rbp + 0xa0)) = (u32)((u32)0xeu);
  _mm_store_sd(MD((rbp + 0xa4)), PD(xmm2));
  M16((rbp + 0xe2)) = (u16)((u16)rax);
  rax = M64((rsi + 0x68));
  M64((rbp + 0xe8)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0x105)) = (u64)(rax);
  M64((rbp + 0x10d)) = (u64)(rax);
  M64((rbp + 0x115)) = (u64)(rax);
  M64((rbp + 0x11d)) = (u64)(rax);
  M64((rbp + 0x125)) = (u64)(rax);
  M64((rbp + 0x12d)) = (u64)(rax);
  M32((rbp + 0x135)) = (u32)((u32)rax);
  M16((rbp + 0x139)) = (u16)((u16)rax);
  M8((rbp + 0x13b)) = (u8)((u8)rax);
  rax = M64((rsi + 0x78));
  M64((rbp + 0x140)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0x15b)) = (u64)(rax);
  M64((rbp + 0x163)) = (u64)(rax);
  M64((rbp + 0x16b)) = (u64)(rax);
  M64((rbp + 0x173)) = (u64)(rax);
  M64((rbp + 0x17b)) = (u64)(rax);
  M64((rbp + 0x183)) = (u64)(rax);
  M64((rbp + 0x18b)) = (u64)(rax);
  M8((rbp + 0x193)) = (u8)((u8)rax);
  M64((rbp + 0x1b3)) = (u64)(rax);
  M64((rbp + 0x1bb)) = (u64)(rax);
  M64((rbp + 0x1c3)) = (u64)(rax);
  M64((rbp + 0x1cb)) = (u64)(rax);
  M64((rbp + 0x1d3)) = (u64)(rax);
  M64((rbp + 0x1db)) = (u64)(rax);
  M64((rbp + 0x1e3)) = (u64)(rax);
  M8((rbp + 0x1eb)) = (u8)((u8)rax);
  rax = (u64)ext::DAT_18079bee8;
  M64((rbp + 0x1f0)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0x20a)) = (u64)(rax);
  M64((rbp + 0x212)) = (u64)(rax);
  M64((rbp + 0x21a)) = (u64)(rax);
  M64((rbp + 0x222)) = (u64)(rax);
  M64((rbp + 0x22a)) = (u64)(rax);
  M64((rbp + 0x232)) = (u64)(rax);
  M64((rbp + 0x23a)) = (u64)(rax);
  M16((rbp + 0x242)) = (u16)((u16)rax);
  M64((rbp + 0x262)) = (u64)(rax);
  M64((rbp + 0x26a)) = (u64)(rax);
  M64((rbp + 0x272)) = (u64)(rax);
  M64((rbp + 0x27a)) = (u64)(rax);
  M64((rbp + 0x282)) = (u64)(rax);
  M64((rbp + 0x28a)) = (u64)(rax);
  M64((rbp + 0x292)) = (u64)(rax);
  M16((rbp + 0x29a)) = (u16)((u16)rax);
  rax = M64((rsi + 0x80));
  M64((rbp + 0x2a0)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0x2b4)) = (u64)(rax);
  M64((rbp + 0xf0)) = (u64)(r8);
  M32((rbp + 0xf8)) = (u32)((u32)0xfu);
  _mm_store_sd(MD((rbp + 0xfc)), PD(xmm1));
  M8((rbp + 0x104)) = (u8)((u8)rcx);
  M64((rbp + 0x148)) = (u64)(rdx);
  M32((rbp + 0x150)) = (u32)((u32)0x9u);
  M32((rbp + 0x154)) = (u32)((u32)r11);
  M16((rbp + 0x158)) = (u16)((u16)r10);
  M8((rbp + 0x15a)) = (u8)((u8)r9);
  M64((rbp + 0x198)) = (u64)(r12);
  M64((rbp + 0x1a0)) = (u64)(r12);
  M32((rbp + 0x1a8)) = (u32)((u32)0xbu);
  M32((rbp + 0x1ac)) = (u32)((u32)r11);
  M16((rbp + 0x1b0)) = (u16)((u16)r10);
  M8((rbp + 0x1b2)) = (u8)((u8)r9);
  M64((rbp + 0x1f8)) = (u64)((u64)0xcull);
  M32((rbp + 0x200)) = (u32)((u32)0x9u);
  M32((rbp + 0x204)) = (u32)((u32)rdi);
  M16((rbp + 0x208)) = (u16)((u16)rbx);
  M64((rbp + 0x248)) = (u64)(r12);
  M64((rbp + 0x250)) = (u64)(r12);
  M32((rbp + 0x258)) = (u32)((u32)0xbu);
  M32((rbp + 0x25c)) = (u32)((u32)rdi);
  M16((rbp + 0x260)) = (u16)((u16)rbx);
  M64((rbp + 0x2a8)) = (u64)((u64)0x2b6ec0ull);
  M32((rbp + 0x2b0)) = (u32)((u32)0xdu);
  r15 = M64((rsp + 0x420));
  r9 = (u32)((r12 + 0x1e));
  rdi = M64((rsp + 0x460));
  r8 = (u32)((u32)r12);
  M64((rbp + 0x2bc)) = (u64)(rax);
  M64((rbp + 0x2c4)) = (u64)(rax);
  M64((rbp + 0x2cc)) = (u64)(rax);
  M64((rbp + 0x2d4)) = (u64)(rax);
  M64((rbp + 0x2dc)) = (u64)(rax);
  M64((rbp + 0x2e4)) = (u64)(rax);
  M64((rbp + 0x2ec)) = (u64)(rax);
  M64((rbp + 0x2f8)) = (u64)(r12);
  M64((rbp + 0x300)) = (u64)(r12);
L_180144740:;
  rcx = M64((rsi + 0x80));
  rax = r14;
  rcx = rcx + r8;
  rdx = (u32)((u32)0x2e5u);
L_180144752:;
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
  if (!zf) goto L_180144752;
  xmm0 = _mm_loadu_ps(MF((rax)));
  r8 = r8 + (u64)0x172a0ull;
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180144740;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (u32)((u32)0xbu);
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x1c)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r9 = (rsi + 0x30);
  rcx = M64((rsi + 0x28));
  rdx = (u64)ext::DAT_18067256c;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r8 = (u32)((u32)0xcu);
  if (!zf) goto L_18014481d;
  { u8 a_ = M8((rsi + 0x88)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180144811;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  goto L_180144827;
L_180144811:;
  M8((rsp + 0x28)) = (u8)((u8)r12);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  goto L_180144827;
L_18014481d:;
  M8((rsp + 0x28)) = (u8)((u8)r12);
  M8((rsp + 0x20)) = (u8)((u8)r12);
L_180144827:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801434d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = M64((rsp + 0x430));
  rbx = M64((rsp + 0x458));
  M32((rsi + 0x20)) = (u32)((u32)0x1u);
L_180144843:;
  r14 = M64((rsp + 0x428));
L_18014484b:;
  rcx = M64((rbp + 0x310));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x438ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180144230)

// FUNCTION: MAIN 0x180144b80
extern "C" __declspec(safebuffers) void FUN_180144b80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[736];
  u64 rsp = (u64)frame + 488;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x80);
  rsp = rsp - (u64)0x180ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x70)) = (u64)(rax);
  rsi = rcx;
  { u64 a_ = M64((rcx + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144bc3;
L_180144bbc:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180144fcd;
L_180144bc3:;
  { u32 a_ = M32((rcx + 0x10)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144bbc;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144c00;
L_180144be0:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144be0;
  goto L_180144c1a;
L_180144c00:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144c00;
L_180144c1a:;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144c50;
L_180144c30:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144c30;
  goto L_180144c70;
L_180144c50:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144c50;
L_180144c70:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144c70;
L_180144c90:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144c90;
  rcx = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144cdc;
L_180144cc0:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144cc0;
  goto L_180144d0a;
L_180144cdc:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144d10;
L_180144cf0:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144cf0;
L_180144d0a:;
  rcx = (u32)(M32((u64)ext::DAT_180b217c4));
L_180144d10:;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144d40;
L_180144d20:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144d20;
  goto L_180144d5a;
L_180144d40:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144d40;
L_180144d5a:;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144d90;
L_180144d70:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144d70;
  goto L_180144daa;
L_180144d90:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144d90;
L_180144daa:;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144de0;
L_180144dc0:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144dc0;
  goto L_180144dfa;
L_180144de0:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144de0;
L_180144dfa:;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180144e30;
L_180144e10:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144e10;
  goto L_180144e4a;
L_180144e30:;
  rdx = (u32)(M32((u64)ext::DAT_1809a9fb4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_1809a9fb4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180144e30;
L_180144e4a:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180455290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsp + 0x50)));
  M16((u64)ext::DAT_1809a9fbc) = (u16)((u16)rax);
  rax = (u32)(M16((rsp + 0x52)));
  M16((u64)ext::DAT_1809a9fbe) = (u16)((u16)rax);
  rax = (u32)(M16((rsp + 0x5c)));
  M16((u64)ext::DAT_1809a9fc0) = (u16)((u16)rax);
  rbx = (u64)ext::DAT_1809a9f10;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c54d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_1809a9f18) = (u64)(rax);
  M32((rsp + 0x60)) = (u32)((u32)0x9u);
  r8 = (u32)(M32((u64)ext::DAT_180672574));
  M32((rsp + 0x64)) = (u32)((u32)r8);
  rdx = (u32)(M16((u64)ext::DAT_180672578));
  M16((rsp + 0x68)) = (u16)((u16)rdx);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x6a)) = (u64)(rax);
  M64((rsp + 0x72)) = (u64)(rax);
  M64((rsp + 0x7a)) = (u64)(rax);
  M64((rbp - 0x7e)) = (u64)(rax);
  M64((rbp - 0x76)) = (u64)(rax);
  M64((rbp - 0x6e)) = (u64)(rax);
  M64((rbp - 0x66)) = (u64)(rax);
  M16((rbp - 0x5e)) = (u16)((u16)rax);
  rax = (s64)(s32)M32((u64)ext::DAT_18079bee0);
  rcx = rax * (u64)0x172a0ull;
  M64((rbp - 0x58)) = (u64)(rcx);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rbp - 0x50)) = (u64)(r14);
  M32((rbp - 0x48)) = (u32)((u32)0xbu);
  M32((rbp - 0x44)) = (u32)((u32)r8);
  M16((rbp - 0x40)) = (u16)((u16)rdx);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x3e)) = (u64)(rax);
  M64((rbp - 0x36)) = (u64)(rax);
  M64((rbp - 0x2e)) = (u64)(rax);
  M64((rbp - 0x26)) = (u64)(rax);
  M64((rbp - 0x1e)) = (u64)(rax);
  M64((rbp - 0x16)) = (u64)(rax);
  M64((rbp - 0xe)) = (u64)(rax);
  M16((rbp - 0x6)) = (u16)((u16)rax);
  M64((rbp)) = (u64)(rbx);
  M64((rbp + 0x8)) = (u64)((u64)0x172a0ull);
  M32((rbp + 0x10)) = (u32)((u32)0xdu);
  M64((rbp + 0x14)) = (u64)(rax);
  M64((rbp + 0x1c)) = (u64)(rax);
  M64((rbp + 0x24)) = (u64)(rax);
  M64((rbp + 0x2c)) = (u64)(rax);
  M64((rbp + 0x34)) = (u64)(rax);
  M64((rbp + 0x3c)) = (u64)(rax);
  M64((rbp + 0x44)) = (u64)(rax);
  M64((rbp + 0x4c)) = (u64)(rax);
  M64((rbp + 0x58)) = (u64)(r14);
  M64((rbp + 0x60)) = (u64)(r14);
  rdi = (rsi + 0x30);
  r8 = (rsp + 0x60);
  rdx = (u32)((rax + 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1c)) = (u32)((u32)0x2u);
  rbx = (rsi + 0x8);
  M64((rsp + 0x48)) = (u64)(rbx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M8((rsp + 0x28)) = (u8)((u8)r14);
  M8((rsp + 0x20)) = (u8)((u8)r14);
  r9 = rdi;
  r8 = (u32)((r14 + 0xc));
  rdx = (u64)ext::DAT_18067256c;
  rcx = M64((rsi + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801434d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180144fbd;
  M32((rsi + 0x10)) = (u32)((u32)0x2u);
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  goto L_180144fc0;
L_180144fbd:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
L_180144fc0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rdi);
L_180144fcd:;
  rcx = M64((rbp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x180);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180144b80)

// FUNCTION: MAIN 0x180145000
extern "C" __declspec(safebuffers) void FUN_180145000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x70);
  rsp = rsp - (u64)0x170ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x60)) = (u64)(rax);
  rsi = rcx;
  { u64 a_ = M64((rcx + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180145043;
L_18014503c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801451a5;
L_180145043:;
  { u32 a_ = M32((rcx + 0x10)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014503c;
  r8 = (rcx + 0x94);
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_18079bee8)));
  _mm_store_sd(MD((r8)), PD(xmm0));
  rax = (u32)(M32((u64)ext::DAT_18079bef0));
  M32((r8 + 0x8)) = (u32)((u32)rax);
  M32((rsp + 0x50)) = (u32)((u32)0x9u);
  rdx = (u32)(M32((u64)ext::DAT_18067256c));
  M32((rsp + 0x54)) = (u32)((u32)rdx);
  rcx = (u32)(M16((u64)ext::DAT_180672570));
  M16((rsp + 0x58)) = (u16)((u16)rcx);
  rax = (u32)(M8((u64)ext::DAT_180672572));
  M8((rsp + 0x5a)) = (u8)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x5b)) = (u64)(r9);
  M64((rsp + 0x63)) = (u64)(r9);
  M64((rsp + 0x6b)) = (u64)(r9);
  M64((rsp + 0x73)) = (u64)(r9);
  M64((rsp + 0x7b)) = (u64)(r9);
  M64((rbp - 0x7d)) = (u64)(r9);
  M64((rbp - 0x75)) = (u64)(r9);
  M8((rbp - 0x6d)) = (u8)((u8)r9);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rbp - 0x68)) = (u64)(r14);
  M64((rbp - 0x60)) = (u64)(r14);
  M32((rbp - 0x58)) = (u32)((u32)0xbu);
  M32((rbp - 0x54)) = (u32)((u32)rdx);
  M16((rbp - 0x50)) = (u16)((u16)rcx);
  M8((rbp - 0x4e)) = (u8)((u8)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x4d)) = (u64)(rax);
  M64((rbp - 0x45)) = (u64)(rax);
  M64((rbp - 0x3d)) = (u64)(rax);
  M64((rbp - 0x35)) = (u64)(rax);
  M64((rbp - 0x2d)) = (u64)(rax);
  M64((rbp - 0x25)) = (u64)(rax);
  M64((rbp - 0x1d)) = (u64)(rax);
  M8((rbp - 0x15)) = (u8)((u8)rax);
  M64((rbp - 0x10)) = (u64)(r8);
  M64((rbp - 0x8)) = (u64)((u64)0xcull);
  M32((rbp)) = (u32)((u32)0xdu);
  M64((rbp + 0x4)) = (u64)(rax);
  M64((rbp + 0xc)) = (u64)(rax);
  M64((rbp + 0x14)) = (u64)(rax);
  M64((rbp + 0x1c)) = (u64)(rax);
  M64((rbp + 0x24)) = (u64)(rax);
  M64((rbp + 0x2c)) = (u64)(rax);
  M64((rbp + 0x34)) = (u64)(rax);
  M64((rbp + 0x3c)) = (u64)(rax);
  M64((rbp + 0x48)) = (u64)(r14);
  M64((rbp + 0x50)) = (u64)(r14);
  rdi = (rsi + 0x30);
  r8 = (rsp + 0x50);
  rdx = (u32)((rax + 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1c)) = (u32)((u32)0x2u);
  rbx = (rsi + 0x8);
  M64((rsp + 0x48)) = (u64)(rbx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M8((rsp + 0x28)) = (u8)((u8)r14);
  M8((rsp + 0x20)) = (u8)((u8)r14);
  r9 = rdi;
  r8 = (u32)((r14 + 0xc));
  rdx = (u64)ext::DAT_18067256c;
  rcx = M64((rsi + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801434d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180145195;
  M32((rsi + 0x10)) = (u32)((u32)0x2u);
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  goto L_180145198;
L_180145195:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
L_180145198:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rdi);
L_1801451a5:;
  rcx = M64((rbp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x170);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180145000)

// FUNCTION: MAIN 0x180145240
extern "C" __declspec(safebuffers) void FUN_180145240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x48)) = (u64)(rbx);
  rdi = rcx;
  rbx = (rcx + 0x8);
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x10)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180145289;
  rax = (u32)(M32((rdi + 0x1c)));
  rax = (u32)((u32)rax - (u32)0x4u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180145289;
  { u32 a_ = M32((rdi + 0x20)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180145289;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180144230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180145289:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180145240)

// FUNCTION: MAIN 0x180145350
extern "C" __declspec(safebuffers) void FUN_180145350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x68ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x48)) = (u64)(rax);
  rsi = (u32)((u32)r8);
  rbp = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180145377;
L_180145370:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801454e9;
L_180145377:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2au; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180145370;
  rcx = M64((rcx + 0x8));
  M64((rsp + 0x58)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801454e4;
  M64((rsp + 0x60)) = (u64)(rbx);
  r8 = (u64)ext::DAT_180792a40;
  rax = r8;
  M64((rsp + 0x50)) = (u64)(r14);
  rbx = (u32)((u32)0x17u);
  rdx = (u64)ext::DAT_180792c38;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_1801453b8:;
  { u32 a_ = (u32)rsi, b_ = M32((rax)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801453cc;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801453b8;
  rcx = (u32)((u32)0x29u);
L_1801453cc:;
  rax = (u32)(M32((rbp + 0x4)));
  rax = (u32)((u32)rax + (u32)0xfffffffbu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (s64)(s32)(u32)rcx;
  rcx = (rax + rax * 2);
  if (!(cf | zf)) goto L_1801453e5;
  rdx = (u32)(M32((r8 + rcx * 4 + 0x8)));
  goto L_1801453ea;
L_1801453e5:;
  rdx = (u32)(M32((r8 + rcx * 4 + 0x4)));
L_1801453ea:;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801452e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (s64)(s32)(u32)rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801454d5;
  r8 = ((u64)&__ImageBase);
  rdx = (s64)(s32)(u32)rax;
  rdx = (u32)(M32((r8 + rdx * 4 + 0x145500 + ((u64)ext::DAT_180145500 - (u64)&__ImageBase - 0x145500))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x145426: goto L_180145426; case 0x145490: goto L_180145490; case 0x145497: goto L_180145497; case 0x14549e: goto L_18014549e; default: LIFT_TRAP(); return; }
L_180145426:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rsi);
  rdx = (rsp + 0x20);
  rcx = rbp;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180145520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671148), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  r8 = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671140), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rbx = (u32)((u32)0x6au);
  xmm1 = _mm_load_ss(MF((rsp + 0x3c)));
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rdi + 0x68)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  _mm_store_ss(MF((rdi + 0x6c)), xmm0);
  _mm_store_ss(MF((rdi + 0x70)), xmm1);
  goto L_1801454d5;
L_180145490:;
  rbx = (u32)((u32)0x69u);
  goto L_1801454a3;
L_180145497:;
  rbx = (u32)((u32)0x6du);
  goto L_1801454a3;
L_18014549e:;
  rbx = (u32)((u32)0x6bu);
L_1801454a3:;
  rcx = r14;
  rcx = rcx + rcx;
  rax = (u32)(M32((r8 + rcx * 8 + 0x6725c0 + ((u64)ext::DAT_1806725c0 - (u64)&__ImageBase - 0x6725c0))));
  M32((rdi + 0x64)) = (u32)((u32)rax);
  rax = (u32)(M32((r8 + rcx * 8 + 0x6725c4 + ((u64)ext::DAT_1806725c4 - (u64)&__ImageBase - 0x6725c4))));
  M32((rdi + 0x68)) = (u32)((u32)rax);
  rax = (u32)(M32((r8 + rcx * 8 + 0x6725c8 + ((u64)ext::DAT_1806725c8 - (u64)&__ImageBase - 0x6725c8))));
  M32((rdi + 0x6c)) = (u32)((u32)rax);
  rax = (u32)(M32((r8 + rcx * 8 + 0x6725cc + ((u64)ext::DAT_1806725cc - (u64)&__ImageBase - 0x6725cc))));
  M32((rdi + 0x70)) = (u32)((u32)rax);
L_1801454d5:;
  r14 = M64((rsp + 0x50));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M8((rdi + 0x7d)) = (u8)((u8)rbx);
  rbx = M64((rsp + 0x60));
L_1801454e4:;
  rdi = M64((rsp + 0x58));
L_1801454e9:;
  rcx = M64((rsp + 0x48));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x68ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180145350)

// FUNCTION: MAIN 0x180145520
extern "C" __declspec(safebuffers) void FUN_180145520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x30ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rdx;
  M64((rdx)) = (u64)(rdi);
  M64((rdx + 0x8)) = (u64)(rdi);
  { u32 a_ = (u32)r8, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801456ef;
  rdx = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)r8;
  rcx = (u32)(M32((rdx + rax * 4 + 0x145704 + ((u64)ext::DAT_180145704 - (u64)&__ImageBase - 0x145704))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x14555e: goto L_18014555e; case 0x14558d: goto L_18014558d; case 0x145594: goto L_180145594; case 0x14559b: goto L_18014559b; case 0x1455a2: goto L_1801455a2; case 0x1455a9: goto L_1801455a9; case 0x1455b0: goto L_1801455b0; case 0x1455b7: goto L_1801455b7; case 0x1455be: goto L_1801455be; case 0x1455c5: goto L_1801455c5; case 0x1455cc: goto L_1801455cc; case 0x1455d3: goto L_1801455d3; case 0x1455da: goto L_1801455da; case 0x1455e1: goto L_1801455e1; case 0x1455eb: goto L_1801455eb; case 0x1455f5: goto L_1801455f5; case 0x145609: goto L_180145609; case 0x145625: goto L_180145625; case 0x145641: goto L_180145641; case 0x14564b: goto L_18014564b; case 0x145664: goto L_180145664; case 0x14567d: goto L_18014567d; case 0x145696: goto L_180145696; case 0x14569d: goto L_18014569d; case 0x1456a4: goto L_1801456a4; case 0x1456ab: goto L_1801456ab; case 0x1456b2: goto L_1801456b2; case 0x1456b9: goto L_1801456b9; case 0x1456c0: goto L_1801456c0; case 0x1456c7: goto L_1801456c7; default: LIFT_TRAP(); return; }
L_18014555e:;
  rdx = (u32)((u32)0x36u);
L_180145563:;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rbx = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18014558d:;
  rdx = (u32)((u32)0x3bu);
  goto L_180145563;
L_180145594:;
  rdx = (u32)((u32)0x40u);
  goto L_180145563;
L_18014559b:;
  rdx = (u32)((u32)0x34u);
  goto L_180145563;
L_1801455a2:;
  rdx = (u32)((u32)0x35u);
  goto L_180145563;
L_1801455a9:;
  rdx = (u32)((u32)0x31u);
  goto L_180145563;
L_1801455b0:;
  rdx = (u32)((u32)0x32u);
  goto L_180145563;
L_1801455b7:;
  rdx = (u32)((u32)0x39u);
  goto L_180145563;
L_1801455be:;
  rdx = (u32)((u32)0x45u);
  goto L_180145563;
L_1801455c5:;
  rdx = (u32)((u32)0x44u);
  goto L_180145563;
L_1801455cc:;
  rdx = (u32)((u32)0x50u);
  goto L_180145563;
L_1801455d3:;
  rdx = (u32)((u32)0x51u);
  goto L_180145563;
L_1801455da:;
  rdx = (u32)((u32)0x4bu);
  goto L_180145563;
L_1801455e1:;
  rdx = (u32)((u32)0x4au);
  goto L_180145563;
L_1801455eb:;
  rdx = (u32)((u32)0x52u);
  goto L_180145563;
L_1801455f5:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801456da;
L_180145609:;
  rdx = (u32)((u32)0x53u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x8)) = (u64)((u64)0x80000ull);
  goto L_1801456da;
L_180145625:;
  rdx = (u32)((u32)0x57u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x8)) = (u64)((u64)0x800000ull);
  goto L_1801456da;
L_180145641:;
  rdx = (u32)((u32)0x30u);
  goto L_1801456cc;
L_18014564b:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x8)) = (u64)((u64)0x400ull);
  goto L_1801456da;
L_180145664:;
  rdx = (u32)((u32)0x42u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x8)) = (u64)((u64)0x4ull);
  goto L_1801456da;
L_18014567d:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x8)) = (u64)((u64)0x800ull);
  goto L_1801456da;
L_180145696:;
  rdx = (u32)((u32)0x2fu);
  goto L_1801456cc;
L_18014569d:;
  rdx = (u32)((u32)0x2cu);
  goto L_1801456cc;
L_1801456a4:;
  rdx = (u32)((u32)0x2du);
  goto L_1801456cc;
L_1801456ab:;
  rdx = (u32)((u32)0x2eu);
  goto L_1801456cc;
L_1801456b2:;
  rdx = (u32)((u32)0x32u);
  goto L_1801456cc;
L_1801456b9:;
  rdx = (u32)((u32)0x31u);
  goto L_1801456cc;
L_1801456c0:;
  rdx = (u32)((u32)0x26u);
  goto L_1801456cc;
L_1801456c7:;
  rdx = (u32)((u32)0x27u);
L_1801456cc:;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x8)) = (u64)(rdi);
L_1801456da:;
  rdx = (rbp - 0x10);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x8));
  M64((rbx + 0x8)) = (u64)(rax);
L_1801456ef:;
  rdi = M64((rsp + 0x48));
  rax = rbx;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180145520)

// FUNCTION: MAIN 0x1801460a0
extern "C" __declspec(safebuffers) void FUN_1801460a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x28);
  rsp = rsp - (u64)0x120ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rsi = rsi | (u64)0xffffffffffffffffull;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)0x200u);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  xmm7 = xmm3;
  r8 = (u32)((rsi + 0x1b));
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  xmm8 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((rsi + 0x5));
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044fc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x80000u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044fca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x60);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x40);
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  M64((rbp - 0x60)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x58)) = (u32)((u32)rdi);
  M32((rbp - 0x54)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b663b0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e00)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rbp - 0x30)) = (u32)((u32)rdi);
  M8((rbp - 0x2c)) = (u8)((u8)rdi);
  M16((rbp - 0x2a)) = (u16)((u16)rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672940));
  if ((cf | zf)) goto L_1801461cb;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm6 = xmm0;
L_1801461cb:;
  r8 = (rsp + 0x40);
  xmm1 = xmm7;
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18013c3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rbp - 0x20);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  _mm_store_ss(MF((rsp + 0x5c)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18017eae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x28)) = (u64)(rsi);
  rcx = (u32)((u32)rdx);
  M32((rbp - 0x58)) = (u32)((u32)0x101u);
  r9 = (rsp + 0x60);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x120);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801460a0)

// FUNCTION: MAIN 0x1801463b0
extern "C" __declspec(safebuffers) void FUN_1801463b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x8b)));
  rsi = M64((rax + 0x220));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180146583;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801464cd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18014646a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180146614;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x89)));
  rax = (u32)(M8((rbx + 0x88)));
  M8((rbx + 0x89)) = (u8)((u8)rax);
  M8((rbx + 0x88)) = (u8)((u8)rcx);
  M8((rbx + 0x8b)) = (u8)((u8)rdi);
  M8((rbx + 0xa6)) = (u8)((u8)rdi);
  rbx = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014646a:;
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
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x88)));
  M8((rbx + 0x89)) = (u8)((u8)rax);
  M8((rbx + 0x88)) = (u8)((u8)0x5u);
  M8((rbx + 0x8b)) = (u8)((u8)rdi);
  rbx = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801464cd:;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (rsi + 0xd0);
  M64((rsp + 0x48)) = (u64)((u64)0x400ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014652b;
  M8((rbx + 0x8b)) = (u8)((u8)0x2u);
  rbx = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014652b:;
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x48)) = (u64)((u64)0x800ull);
  r8 = (rsi + 0xd0);
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180146569;
  { u64 a_ = M64((rsp + 0x50)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180146614;
L_180146569:;
  M8((rbx + 0x8b)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180146583:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x25));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x26));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x27));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0x24));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x24));
  r8 = (u32)((u32)0x2bau);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x80)) = (u32)((u32)rdi);
  M8((rbx + 0x8b)) = (u8)((u8)0x1u);
L_180146614:;
  rbx = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801463b0)

// FUNCTION: MAIN 0x1801467b0
extern "C" __declspec(safebuffers) void FUN_1801467b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x8b)));
  rdx = M64((rax + 0x220));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014682e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801468e1;
  rdx = rdx + (u64)0xd0ull;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801468e1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x88)));
  M8((rbx + 0x89)) = (u8)((u8)rax);
  M8((rbx + 0x88)) = (u8)((u8)0x0u);
  M8((rbx + 0x8b)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18014682e:;
  M64((rsp + 0x68)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x8f)) = (u8)((u8)0x0u);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x95u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x25));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x26));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x27));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0x24));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x24));
  r8 = (u32)((u32)0x2b7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x80)) = (u32)((u32)rdi);
  rdi = M64((rsp + 0x68));
  M8((rbx + 0x8b)) = (u8)((u8)0x1u);
L_1801468e1:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801467b0)

// FUNCTION: MAIN 0x1801468f0
extern "C" __declspec(safebuffers) void FUN_1801468f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbp = M64((rax + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_180146630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180146bcb;
  rax = (u32)(M8((rbx + 0x8a)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180146bcb;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x146be0 + ((u64)ext::DAT_180146be0 - (u64)&__ImageBase - 0x146be0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x146946: goto L_180146946; case 0x14699a: goto L_18014699a; case 0x146a3a: goto L_180146a3a; case 0x146a7d: goto L_180146a7d; case 0x146b18: goto L_180146b18; case 0x146b94: goto L_180146b94; default: LIFT_TRAP(); return; }
L_180146946:;
  rdx = (u32)((u32)0x59u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (rbp + 0xb0);
  M64((rsp + 0x48)) = (u64)((u64)0x2000000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180146bc6;
  M8((rbx + 0x8a)) = (u8)((u8)0x1u);
  goto L_180146bc6;
L_18014699a:;
  rdx = (u32)((u32)0x59u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (rbp + 0xb0);
  M64((rsp + 0x48)) = (u64)((u64)0x2000000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180146bc6;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)0x200u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((rdi + 0x4));
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18013c510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8a)) = (u8)((u8)0x2u);
  goto L_180146bc6;
L_180146a3a:;
  M32((rbx + 0x94)) = (u32)(M32((rbx + 0x94)) + F6LN30());   // F6 (R4 Q4): cOptionCalibration 15f 30 Hz timer +0x94
  { u32 a_ = M32((rbx + 0x94)), b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180146bc6;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  M32((rbx + 0x94)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0xd));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8a)) = (u8)((u8)0x3u);
  goto L_180146bc6;
L_180146a7d:;
  M32((rbx + 0x94)) = (u32)(M32((rbx + 0x94)) + F6LN30());   // F6 (R4 Q4): cOptionCalibration 30f 30 Hz timer +0x94
  { u32 a_ = M32((rbx + 0x94)), b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180146bc6;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  M32((rbx + 0x94)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0xd));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  rdx = (u32)((rdi + 0x1));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801460a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671310), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180146aee;
  r8 = (u32)((rdi + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((rdi + 0x7));
  goto L_180146aff;
L_180146aee:;
  r8 = (u32)((u32)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xfu);
L_180146aff:;
  rdx = (u32)((u32)0xdu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8a)) = (u8)((u8)0x4u);
  goto L_180146bc6;
L_180146b18:;
  rax = (u32)(M32((rbp + 0xd8)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_180146b30;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180146bc6;
L_180146b30:;
  rdx = (u32)((u32)0x1u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18013c510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x2c0);
  { u64 v_ = LIFT_CALL(ext::FUN_18013c6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)0x200u);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044fc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8a)) = (u8)((u8)0x5u);
  goto L_180146bc6;
L_180146b94:;
  M32((rbx + 0x94)) = (u32)(M32((rbx + 0x94)) + F6LN30());   // F6 (R4 Q4): cOptionCalibration 15f 30 Hz timer +0x94
  { u32 a_ = M32((rbx + 0x94)), b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180146bc6;
  rax = (u32)(M8((rbx + 0x88)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0x94)) = (u32)((u32)rdi);
  M8((rbx + 0x89)) = (u8)((u8)rax);
  M16((rbx + 0x8a)) = (u16)((u16)rdi);
  M8((rbx + 0x88)) = (u8)((u8)0x4u);
L_180146bc6:;
  rdi = M64((rsp + 0x70));
L_180146bcb:;
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801468f0)

// FUNCTION: MAIN 0x180146c00
extern "C" __declspec(safebuffers) void FUN_180146c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rax + 0x220));
  rax = (u32)(M8((rbx + 0x8a)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180146f1a;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x146f28 + ((u64)ext::DAT_180146f28 - (u64)&__ImageBase - 0x146f28))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x146c41: goto L_180146c41; case 0x146cfc: goto L_180146cfc; case 0x146d42: goto L_180146d42; case 0x146e12: goto L_180146e12; case 0x146e63: goto L_180146e63; case 0x146ee0: goto L_180146ee0; default: LIFT_TRAP(); return; }
L_180146c41:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2b9u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180146010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x8a)) = (u8)((u8)0x1u);
  rcx = (rsp + 0x40);
  M32((rbx + 0x94)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x5e));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)((u64)0x40000000ull);
  rcx = (u64)ext::DAT_180b6b0a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  rdx = (u32)((rdi + 0x5e));
  M64((u64)ext::DAT_180b6b0a8) = (u64)(M64((u64)ext::DAT_180b6b0a8) | rax);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)((u64)0x40000000ull);
  rcx = (u64)ext::DAT_180b6b0d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  M64((u64)ext::DAT_180b6b0d8) = (u64)(M64((u64)ext::DAT_180b6b0d8) | rax);
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180146cfc:;
  M32((rbx + 0x94)) = (u32)(M32((rbx + 0x94)) + F6LN30());   // F6 (R4 Q4): cOptionCalibration 180f 30 Hz timer +0x94
  { u32 a_ = M32((rbx + 0x94)), b_ = (u32)0xb4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180146f15;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  M32((rbx + 0x94)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x78));
  M8((rbx + 0x8a)) = (u8)((u8)0x2u);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180146d42:;
  rdx = (u32)((u32)0x59u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r8 = (rsi + 0xd0);
  r9 = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)((u64)0x2000000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180146da8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x78));
  M8((rbx + 0x8a)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180146da8:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x800ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180146f15;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x78));
  M8((rbx + 0x8a)) = (u8)((u8)0x5u);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180146e12:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18017ec90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180146f15;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x8a)) = (u8)((u8)0x4u);
  M32((rbx + 0x94)) = (u32)((u32)rdi);
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180146e63:;
  M32((rbx + 0x94)) = (u32)(M32((rbx + 0x94)) + F6LN30());   // F6 (R4 Q4): cOptionCalibration 15f 30 Hz timer +0x94
  { u32 a_ = M32((rbx + 0x94)), b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180146f15;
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
  rdx = (u32)((u32)0x2b6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180146010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x2c0);
  M8((rbx + 0x8f)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18013c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x88)));
  M8((rbx + 0x88)) = (u8)((u8)rdi);
  M16((rbx + 0x8a)) = (u16)((u16)rdi);
  M32((rbx + 0x94)) = (u32)((u32)rdi);
  goto L_180146f0f;
L_180146ee0:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18017ec90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180146f15;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x88)));
  M8((rbx + 0x88)) = (u8)((u8)0x5u);
  M8((rbx + 0x8b)) = (u8)((u8)0x0u);
L_180146f0f:;
  M8((rbx + 0x89)) = (u8)((u8)rax);
L_180146f15:;
  rdi = M64((rsp + 0x78));
L_180146f1a:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180146c00)

// FUNCTION: MAIN 0x180147120
extern "C" __declspec(safebuffers) void FUN_180147120_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801478e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801471d4;
  rax = (u32)(M8((rbx + 0x88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801471d4;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1471e4 + ((u64)ext::DAT_1801471e4 - (u64)&__ImageBase - 0x1471e4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x147159: goto L_180147159; case 0x147170: goto L_180147170; case 0x147187: goto L_180147187; case 0x14719e: goto L_18014719e; case 0x1471b5: goto L_1801471b5; case 0x1471cc: goto L_1801471cc; default: LIFT_TRAP(); return; }
L_180147159:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180146340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180147170:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801468f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180147187:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801463b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18014719e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801467b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801471b5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180146c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801471cc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801466d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801471d4:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180147120)

// FUNCTION: MAIN 0x180147200
extern "C" __declspec(safebuffers) void FUN_180147200_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x8c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801472cb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801472a2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801472c3;
  rax = M64((rbx + 0x98));
  rcx = (u64)ext::DAT_1808909c0;
  M64((u64)ext::DAT_180b6b2a0) = (u64)(rax);
  rdx = (u32)(M16((rbx + 0xa0)));
  { u64 v_ = LIFT_CALL(ext::FUN_180170bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x18);
  M32((rbx + 0x50)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b55a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((rbx + 0x8));
  rdx = M64((u64)ext::DAT_18079ba28);
  rax = rcx;
  rax = rax + rax;
  rcx = rcx + rcx;
  M64((rdx + rax * 8 + 0x8)) = (u64)((u64)0x0ull);
  M64((rdx + rcx * 8)) = (u64)((u64)0x0ull);
L_180147280:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180147280;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801472a2:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18017ec90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801472c3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801472bc:;
  M8((rbx + 0x8c)) = (u8)((u8)0x2u);
L_1801472c3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801472cb:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801472bc;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M8((rbx + 0x8c)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180147200)

// FUNCTION: MAIN 0x180147b40
extern "C" __declspec(safebuffers) void FUN_180147b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0x90ull;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x89)));
  M64((rbp - 0x9)) = (u64)(r14);
  M64((rbp - 0x1)) = (u64)(r14);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180147d17;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180147bca;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180147f7c;
  rdx = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180147f7c;
  rcx = M64((rbx + 0x10));
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180147bbb;
  rdx = (u32)((r14 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180147f7c;
L_180147bbb:;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180147f7c;
L_180147bca:;
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180147be2;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  M8((rsp + 0x20)) = (u8)((u8)r14);
  goto L_180147bef;
L_180147be2:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
L_180147bef:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180186f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x54u);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  M64((rbp + 0xf)) = (u64)((u64)0x100000ull);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (rbp + 0x17);
  M64((rbp + 0x1f)) = (u64)(r14);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x27);
  r8 = (rbp - 0x9);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180147cec;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (rbp - 0x9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180186f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  M64((rbp + 0x1f)) = (u64)((u64)0x800ull);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (rbp + 0x7);
  M64((rbp + 0xf)) = (u64)((u64)0x400ull);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (rbp - 0x9);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x2f)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180147cec;
  { u64 a_ = M64((rbp + 0x27)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180147f7c;
L_180147cec:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x89)) = (u8)((u8)r14);
  goto L_180147f7c;
L_180147d17:;
  M32((rbx + 0x8c)) = (u32)(M32((rbx + 0x8c)) + F6LN30());   // F6 (R4 Q4): cOptionControllerSelect 480f 30 Hz timer +0x8c
  { u32 a_ = M32((rbx + 0x8c)), b_ = (u32)0x1e0u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  M64((rsp + 0xc0)) = (u64)(rdi);
  if (cf) goto L_180147d9b;
  rcx = rbx;
  M32((rbx + 0x8c)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x2afu);
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180147d4e;
  rdx = (u32)((u32)0x2b0u);
L_180147d4e:;
  { u64 v_ = LIFT_CALL(ext::FUN_180146010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x95u);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x89)) = (u8)((u8)0x1u);
  goto L_180147f74;
L_180147d9b:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (rbp - 0x9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180186f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (rbp - 0x9);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180147e29;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x10));
  rdx = (u32)((rdi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180147f74;
L_180147e29:;
  rcx = (rbp + 0x27);
  M64((rsp + 0xb8)) = (u64)(rsi);
  rdx = (u32)((u32)0x54u);
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180147eb6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  M64((rbp + 0x2f)) = (u64)((u64)0x100000ull);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x27);
  r8 = (rbp + 0x17);
  M64((rbp + 0x1f)) = (u64)(r14);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(ext::FUN_1801867e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180147f6c;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  rcx = rax;
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)rsi);
  rdx = (u32)((rdi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180187650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2adu);
  goto L_180147f23;
L_180147eb6:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  M64((rbp + 0x2f)) = (u64)((u64)0x100000ull);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x27);
  r8 = (rbp + 0x17);
  M64((rbp + 0x1f)) = (u64)(r14);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(ext::FUN_180186740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180147f6c;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  rcx = rax;
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)rsi);
  rdx = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180187650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2aeu);
L_180147f23:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180146010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x89)) = (u8)((u8)0x2u);
L_180147f6c:;
  rsi = M64((rsp + 0xb8));
L_180147f74:;
  rdi = M64((rsp + 0xc0));
L_180147f7c:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x90ull;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180147b40)

// FUNCTION: MAIN 0x180147ff0
extern "C" __declspec(safebuffers) void FUN_180147ff0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M32((rcx + 0x80)) = (u32)(M32((rcx + 0x80)) + F6LN30());   // F6 (R4 Q4): cOptionControllerSelect 30 Hz counter +0x80
  rdi = rdx;
  rbx = (u32)(M32((rcx + 0x80)));
  rsi = rcx;
  rcx = (rsp + 0x40);
  rdx = (u32)((u32)0x4au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x40));
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((rdi + 0x8));
  rax = rax & M64((rsp + 0x48));
  { u32 a_ = (u32)rbx, b_ = (u32)0xb4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  M64((rsp + 0x58)) = (u64)(rax);
  rbx = (rbx & ~0xffull) | (u8)((u8)(!cf));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180148085;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180148089;
L_180148085:;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014808f;
L_180148089:;
  M32((rsi + 0x80)) = (u32)((u32)rdi);
L_18014808f:;
  rsi = M64((rsp + 0x80));
  rax = (u32)((u8)rbx);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180147ff0)

// FUNCTION: MAIN 0x180148380
extern "C" __declspec(safebuffers) void FUN_180148380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014855a;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  M64((rbp - 0x38)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x40);
  r8 = (rbp - 0x30);
  M64((rbp - 0x28)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014855a;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M64((rsp + 0x90)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x7));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x90));
  rcx = (rbx + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x48u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x40u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801484bc;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x41u);
L_1801484bc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ ^ b_); zf = r_ == 0; M8((rbx + 0x88)) = (u8)(r_); }
  rdx = (u32)((u32)0x17u);
  rcx = rbx;
  if (zf) goto L_180148511;
  r8 = (u32)((u32)0x2a9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x10u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_18014854d;
L_180148511:;
  r8 = (u32)((u32)0x2aau);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_18014854d:;
  rdx = (u32)((u32)0x11u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014855a:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180148380)

// FUNCTION: MAIN 0x1801487d0
extern "C" __declspec(safebuffers) void FUN_1801487d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M32((rcx + 0x90)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180148818;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  M32((rcx + 0x90)) = (u32)((u32)rax);
  if (!zf) goto L_180148801;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180148801:;
  rax = M64((rbx));
  rcx = rbx;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180148818:;
  rcx = (u32)(M32((rcx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014884c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180148842;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180148838;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180148854;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180148290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180148854;
L_180148838:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180148300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180148854;
L_180148842:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180148210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180148854;
L_18014884c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180148380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180148854:;
  rdx = (u32)((u32)0x4cu);
  M64((rsp + 0x78)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014895d;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014895d;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18014891b;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801489de;
L_18014891b:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801489de;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3u);
  M32((rbx + 0x50)) = (u32)((u32)rcx);
  goto L_1801489de;
L_18014895d:;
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
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x10)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x8)) = (u64)((u64)0x1000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801489c2;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801489c2;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax + 1);
  goto L_1801489c7;
L_1801489c2:;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax - 1);
L_1801489c7:;
  M32((rbx + 0x50)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801489db;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (u32)((u32)0x3u);
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  rdi = (u32)((u32)rax);
L_1801489db:;
  M32((rbx + 0x50)) = (u32)((u32)rdi);
L_1801489de:;
  rax = M64((rbx));
  rcx = rbx;
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801487d0)

// FUNCTION: MAIN 0x180148a40
extern "C" __declspec(safebuffers) void FUN_180148a40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180148150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x10u);
  rcx = rbx;
  if (!zf) goto L_180148a82;
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  goto L_180148a8d;
L_180148a82:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_180148a8d:;
  rdx = (u32)((u32)0x11u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x12u);
  rcx = rbx;
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x13u);
  rcx = rbx;
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x14u);
  rcx = rbx;
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (rbx + 0x18);
  xmm3 = xmm6;
  xmm2 = xmm6;
  rcx = rdi;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x64u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_set_ss(F6LClock(10, 0, 0x168));   // F6: cOptionControllerSetting hover pulse (AC20 * 10) % 360, continuous (A3)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rcx = (u32)(M32((rbx + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a44)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180148b93;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180148b8f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180148b8b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180148ba3;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  goto L_180148b95;
L_180148b8b:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x64u);
  goto L_180148b95;
L_180148b8f:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  goto L_180148b95;
L_180148b93:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
L_180148b95:;
  xmm3 = xmm0;
  xmm2 = xmm0;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180148ba3:;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rbx + 0x8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x20c)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180148bc2;
  rbx = (u32)((u32)rbx & (u32)0xff3f3f3fu);
L_180148bc2:;
  r8 = (u32)((u32)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x64u);
  rcx = rdi;
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180148a40)

// FUNCTION: MAIN 0x180148d30
extern "C" __declspec(safebuffers) void FUN_180148d30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = (u32)(M32((rcx + 0xf0)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180148df3;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180148d81;
  rax = (u64)(s64)(s32)rax;
  rcx = ((u64)&__ImageBase);
  rax = (u32)(M32((rcx + rax * 4 + 0x148e94 + ((u64)ext::DAT_180148e94 - (u64)&__ImageBase - 0x148e94))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x148d81: goto L_180148d81; case 0x148d9f: goto L_180148d9f; case 0x148dbd: goto L_180148dbd; case 0x148dd8: goto L_180148dd8; default: LIFT_TRAP(); return; }
L_180148d81:;
  r8 = (u32)((s32)(s16)M16((rbx + 0xec)));
  rdx = (u64)ext::DAT_180672b00;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180148e4f;
L_180148d9f:;
  r8 = (u32)((s32)(s16)M16((rbx + 0xec)));
  rdx = (u64)ext::DAT_180672b20;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180148e4f;
L_180148dbd:;
  r8 = (u32)((s32)(s16)M16((rbx + 0xec)));
  rdx = (u64)ext::DAT_180672b40;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180148e4f;
L_180148dd8:;
  r8 = (u32)((s32)(s16)M16((rbx + 0xec)));
  rdx = (u64)ext::DAT_180672b60;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180148e4f;
L_180148df3:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180148e4f;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180148e3e;
  rax = (u64)(s64)(s32)rax;
  rcx = ((u64)&__ImageBase);
  rax = (u32)(M32((rcx + rax * 4 + 0x148eac + ((u64)ext::DAT_180148eac - (u64)&__ImageBase - 0x148eac))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x148e23: goto L_180148e23; case 0x148e2c: goto L_180148e2c; case 0x148e35: goto L_180148e35; case 0x148e3e: goto L_180148e3e; default: LIFT_TRAP(); return; }
L_180148e23:;
  rdx = (u64)ext::DAT_180672ba8;
  goto L_180148e45;
L_180148e2c:;
  rdx = (u64)ext::DAT_180672bd0;
  goto L_180148e45;
L_180148e35:;
  rdx = (u64)ext::DAT_180672bf8;
  goto L_180148e45;
L_180148e3e:;
  rdx = (u64)ext::DAT_180672b80;
L_180148e45:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180148e4f:;
  rax = (u32)(M8((rbx + 0xe8)));
  r8 = (u64)ext::DAT_1809a8c40;
  rdx = (rsp + 0x20);
  rcx = (rax + rax * 2);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + (u64)0x88ull;
  rcx = rcx + rbx;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe8)) = (u8)(M8((rbx + 0xe8)) ^ (u8)0x1u);
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180148d30)

// FUNCTION: MAIN 0x1801492b0
extern "C" __declspec(safebuffers) void FUN_1801492b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  rdx = (u32)(M8((rcx + 0xe8)));
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe9)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014955d;
  M64((rsp + 0x98)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801494bd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180149436;
  rdx = (u32)((rcx + 0x4e));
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
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014944f;
  { u16 a_ = M16((rbx + 0xee)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180149436;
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
  rdx = (u32)((rdi + 0x4f));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180149403;
  { u64 a_ = M64((rbp - 0x40)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180149403;
  rcx = (rbx + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x48u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xec)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0xec)) = (u16)(r_); }
  if (!sf) goto L_18014942f;
  rax = (u32)(M16((rbx + 0xee)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0xec)) = (u16)((u16)rax);
  goto L_18014942f;
L_180149403:;
  rcx = (rbx + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x48u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x41u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xec)) = (u16)(M16((rbx + 0xec)) + 1);
  rax = (u32)(M16((rbx + 0xec)));
  { u16 a_ = (u16)rax, b_ = M16((rbx + 0xee)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18014942f;
  M16((rbx + 0xec)) = (u16)((u16)rdi);
L_18014942f:;
  M8((rbx + 0xe9)) = (u8)((u8)rdi);
L_180149436:;
  rdi = M64((rsp + 0x98));
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18014944f:;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180149482;
  { u64 a_ = M64((rbp - 0x40)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180149436;
L_180149482:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x10));
  M8((rax + 0xa80)) = (u8)((u8)0x1u);
  goto L_180149436;
L_1801494bd:;
  rax = (u32)((u8)rdx);
  rcx = (rbx + 0x88);
  rdi = (rax + rax * 2);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rcx = rcx + rdi;
  rax = M64((rdi + rbx + 0x88));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180149436;
  rcx = (rbx + 0x88);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe8)));
  rcx = (rax + rax * 2);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + (u64)0x88ull;
  rcx = rcx + rbx;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xf0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xe9)) = (u8)((u8)0x2u);
  if (!zf) goto L_180149436;
  r8 = (u32)((s32)(s16)M16((rbx + 0xec)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)r8 + (u32)0x335u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rbx + 0xec)));
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((u32)r8 + 1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180149436;
L_18014955d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180148d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe9)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801492b0)

// FUNCTION: MAIN 0x180149580
extern "C" __declspec(safebuffers) void FUN_180149580_lbody(LiftRegs *io_, const u64 *q_)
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
  M32((rcx + 0x50)) = (u32)((u32)0x0u);
  rbx = rcx;
  rcx = rcx + (u64)0x88ull;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xb8);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b55a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rbx + 0x8));
  rdx = M64((u64)ext::DAT_18079ba28);
  rax = rax + rax;
  M64((rdx + rax * 8 + 0x8)) = (u64)((u64)0x0ull);
  M64((rdx + rax * 8)) = (u64)((u64)0x0ull);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180149580)

// FUNCTION: MAIN 0x1801495f0
extern "C" __declspec(safebuffers) void FUN_1801495f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 64; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rdx);
  M64((rsp + 0x18)) = (u64)(r8);
  M64((rsp + 0x20)) = (u64)(r9);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = rdx;
  rsi = (rsp + 0x60);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rbx;
  M64((rsp + 0x28)) = (u64)(rsi);
  rbx = rbx | (u64)0xffffffffffffffffull;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = rbx;
  rdx = rdi;
  rcx = M64((rax));
  rcx = rcx | (u64)0x1ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670510), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rax = (u32)(sf ? (u32)rbx : (u32)rax);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801495f0)

// FUNCTION: MAIN 0x180149770
extern "C" __declspec(safebuffers) void FUN_180149770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((rcx + 0x90)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1801497a1;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x20c)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801497a1;
  rax = M64((rbx + 0x10));
  M8((rax + 0xa80)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801497a1:;
  M64((rsp + 0x80)) = (u64)(rsi);
  M64((rsp + 0x88)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x88)));
  rsi = M64((rax + 0x220));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180149941;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801498f1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180149b0a;
  rdx = (rsi + 0xd0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180149b0a;
  { u8 a_ = M8((rbx + 0x90)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = M64((rbx + 0x10));
  rdi = (u32)(M32((rax + 0xa50)));
  if (!zf) goto L_18014985b;
  rax = (u32)((rdi - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18014985b;
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801498e1;
  { u8 a_ = M8((u64)ext::DAT_180b6b2b0), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801498e1;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801498e1;
  rcx = M64((rbx + 0x10));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180149b0a;
L_18014985b:;
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801498e1;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801498e1;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801498e1:;
  rax = M64((rbx + 0x10));
  M8((rax + 0xa80)) = (u8)((u8)0x1u);
  goto L_180149b0a;
L_1801498f1:;
  rdx = (rsi + 0xd0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180147980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180149b0a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x88)) = (u8)((u8)0x0u);
  goto L_180149b0a;
L_180149941:;
  M32((rbx + 0x8c)) = (u32)(M32((rbx + 0x8c)) + F6LN30());   // F6 (R4 Q4): cOptionPairing 30 Hz timeout timer +0x8c
  rax = (u32)(M32((rbx + 0x8c)));
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_180792c38); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801499c1;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  M32((rbx + 0x8c)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x24));
  r8 = (u32)((u32)0x2b4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x95u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x88)) = (u8)((u8)0x1u);
  goto L_180149b0a;
L_1801499c1:;
  rdx = (u32)((u32)0x17u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (rsi + 0xb0);
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180149b0a;
  M64((rsp + 0x78)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x1));
  rcx = (rsp + 0x40);
  rbp = (u32)(M32((rax + 0x5c)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801867e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180149a5b;
  rdx = (u32)((rdi + 0x24));
  r8 = (u32)((u32)0x2b2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  goto L_180149aa6;
L_180149a5b:;
  rdx = (u32)((u32)0x1u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180186790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180149b05;
  rdx = (u32)((u32)0x24u);
  r8 = (u32)((u32)0x2b3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
L_180149aa6:;
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)rbp);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180187650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x88)) = (u8)((u8)0x2u);
L_180149b05:;
  rbp = M64((rsp + 0x78));
L_180149b0a:;
  rsi = M64((rsp + 0x80));
  rdi = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180149770)

// FUNCTION: MAIN 0x180149f50
extern "C" __declspec(safebuffers) void FUN_180149f50_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014a058;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014a329;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180149fe0;
  rax = (u32)(M32((rbx + 0xa50)));
  rax = (u32)((u32)rax - (u32)0x5u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18014a058;
  rax = (u32)(M32((rbx + 0xa54)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014a058;
  { u32 a_ = M32((rbx + 0xa84)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014a058;
  M32((rbx + 0xa58)) = (u32)((u32)rax);
  M32((rbx + 0xa54)) = (u32)((u32)rdi);
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xa84)) = (u32)((u32)0x5u);
  goto L_18014a051;
L_180149fe0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180149ffc;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  goto L_180149fe0;
L_180149ffc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ad40));
  M8((rbx + 0xa90)) = (u8)((u8)rax);
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  M64((rbx + 0xa50)) = (u64)(rdi);
  M32((rbx + 0xa58)) = (u32)((u32)0xcu);
  M16((rbx + 0xa80)) = (u16)((u16)rdi);
  M8((rbx + 0xa82)) = (u8)((u8)0x1u);
  M8((rbx + 0xa91)) = (u8)((u8)rdi);
  M32((rbx + 0xa84)) = (u32)((u32)rdi);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  M32((rbx + 0xa88)) = (u32)((u32)rax);
L_18014a051:;
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
L_18014a058:;
  rcx = (s64)(s32)M32((rbx + 0xa84));
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18014a2fc;
  r9 = ((u64)&__ImageBase);
  rax = (u32)(M32((r9 + rcx * 4 + 0x14a334 + ((u64)ext::DAT_18014a334 - (u64)&__ImageBase - 0x14a334))));
  rax = rax + r9;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x14a07c: goto L_18014a07c; case 0x14a0a0: goto L_18014a0a0; case 0x14a0d2: goto L_18014a0d2; case 0x14a159: goto L_18014a159; case 0x14a19c: goto L_18014a19c; case 0x14a202: goto L_18014a202; case 0x14a2f2: goto L_18014a2f2; default: LIFT_TRAP(); return; }
L_18014a07c:;
  rcx = (rbx + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_180408060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xa84)) = (u32)((u32)0x1u);
  goto L_18014a2fc;
L_18014a0a0:;
  rdx = (s64)(s32)M32((rbx + 0xa54));
  if (rdx == openkami::kOpenKamiPageId && openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) rdx = 0;
  rcx = (rbx + 0xa60);
  rax = M64((rcx));
  r8 = (u64)ext::DAT_1809a8c40;
  rdx = M64((r9 + rdx * 8 + 0x792c40 + ((u64)ext::DAT_180792c40 - (u64)&__ImageBase - 0x792c40)));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xa84)) = (u32)((u32)0x2u);
  goto L_18014a2fc;
L_18014a0d2:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014a2fc;
  rcx = (u32)((u32)0x44u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xa60);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014a2fc;
  r8 = M64((rbx + 0xa70));
  rcx = (u64)ext::DAT_180792020;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xa82)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014a138;
  rcx = rbx;
  M8((rbx + 0xa82)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014a138:;
  rax = (s64)(s32)M32((rbx + 0xa54));
  rcx = (rax == openkami::kOpenKamiPageId && openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) ? (u64)openkami::GetSettingsPageObject((void*)rbx) : M64((rbx + rax * 8 + 0x8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xa84)) = (u32)((u32)0x3u);
  goto L_18014a2fc;
L_18014a159:;
  rax = (s64)(s32)M32((rbx + 0xa54));
  rcx = (rax == openkami::kOpenKamiPageId && openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) ? (u64)openkami::GetSettingsPageObject((void*)rbx) : M64((rbx + rax * 8 + 0x8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014a2fc;
  M8((rbx + 0xa81)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xa84)) = (u32)((u32)0x4u);
  M8((u64)ext::DAT_180b6ac45) = (u8)((u8)0x1u);
  goto L_18014a2fc;
L_18014a19c:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014a2fc;
  rdi = (s64)(s32)M32((rbx + 0xa54));
  rcx = (rdi == openkami::kOpenKamiPageId && openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) ? (u64)openkami::GetSettingsPageObject((void*)rbx) : M64((rbx + rdi * 8 + 0x8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xa80)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014a1d4;
  M32((rbx + 0xa84)) = (u32)((u32)0x6u);
  goto L_18014a1ea;
L_18014a1d4:;
  { u32 a_ = (u32)rdi, b_ = M32((rbx + 0xa54)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014a2fc;
  M32((rbx + 0xa84)) = (u32)((u32)0x5u);
L_18014a1ea:;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
  goto L_18014a2fc;
L_18014a202:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014a2fc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014a242;
  rax = (u32)(M32((rbx + 0xb0)));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014a242;
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804083e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014a2fc;
  M32((rbx + 0xb0)) = (u32)(M32((rbx + 0xb0)) & (u32)0xfdffffffu);
L_18014a242:;
  { u32 a_ = M32((rbx + 0xa84)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rbx + 0xa54)));
  if (!zf) goto L_18014a257;
  rax = (u32)(M32((rbx + 0xa58)));
L_18014a257:;
  rax = (u64)(s64)(s32)rax;
  rcx = (rax == openkami::kOpenKamiPageId && openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) ? (u64)openkami::GetSettingsPageObject((void*)rbx) : M64((rbx + rax * 8 + 0x8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014a2fc;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xa60);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xa84)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xa81)) = (u8)((u8)rdi);
  if (!zf) goto L_18014a2a6;
  M32((rbx + 0xa84)) = (u32)((u32)0x1u);
  goto L_18014a2fc;
L_18014a2a6:;
  if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) openkami::ResetRootMenuScroll();
  rcx = (u32)((u32)0x44u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xa90)));
  rcx = rbx;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xa88)));
  M32((rbx + 0xa84)) = (u32)((u32)0x7u);
  M8((u64)ext::DAT_180b6ac45) = (u8)((u8)rax);
  goto L_18014a2fc;
L_18014a2f2:;
  rcx = (u32)((u32)0x2cu);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014a2fc:;
  { u8 a_ = M8((rbx + 0xa81)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014a329;
  { u32 a_ = M32((rbx + 0xa84)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014a317;
  rax = (s64)(s32)M32((rbx + 0xa58));
  goto L_18014a31e;
L_18014a317:;
  rax = (s64)(s32)M32((rbx + 0xa54));
L_18014a31e:;
  rcx = (rax == openkami::kOpenKamiPageId && openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) ? (u64)openkami::GetSettingsPageObject((void*)rbx) : M64((rbx + rax * 8 + 0x8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014a329:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180149f50)

// FUNCTION: MAIN 0x18014a500
extern "C" __declspec(safebuffers) void FUN_18014a500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (s64)(s32)(u32)rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rcx;
  { u32 a_ = (u32)rsi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18014a552;
  rcx = ((u64)&__ImageBase);
  r8 = (u32)(M32((rcx + rsi * 4 + 0x14a664 + ((u64)ext::DAT_18014a664 - (u64)&__ImageBase - 0x14a664))));
  r8 = r8 + rcx;
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x14a531: goto L_18014a531; case 0x14a538: goto L_18014a538; case 0x14a53f: goto L_18014a53f; case 0x14a546: goto L_18014a546; case 0x14a54d: goto L_18014a54d; case 0x14a552: goto L_18014a552; default: LIFT_TRAP(); return; }
L_18014a531:;
  rdi = (u32)((u32)0xbu);
  goto L_18014a552;
L_18014a538:;
  rdi = (u32)((u32)0x3u);
  goto L_18014a552;
L_18014a53f:;
  rdi = (u32)((u32)0x5u);
  goto L_18014a552;
L_18014a546:;
  rdi = (u32)((u32)0x6u);
  goto L_18014a552;
L_18014a54d:;
  rdi = (u32)((u32)0x7u);
L_18014a552:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014a5d0;
  rax = (u32)(M32((rbx + 0xa50)));
  rax = (u32)((u32)rax - (u32)0x5u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18014a653;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014a58a;
  rax = (u32)(M32((rbx + 0xa54)));
  rax = (u32)((u32)rax - (u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18014a653;
L_18014a58a:;
  rax = (u32)(M32((rbx + 0xa54)));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014a653;
  { u32 a_ = M32((rbx + 0xa84)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014a653;
  M32((rbx + 0xa58)) = (u32)((u32)rax);
  M32((rbx + 0xa54)) = (u32)((u32)rdi);
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xa84)) = (u32)((u32)0x5u);
  goto L_18014a64c;
L_18014a5d0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014a5ec;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  goto L_18014a5d0;
L_18014a5ec:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ad40));
  M8((rbx + 0xa90)) = (u8)((u8)rax);
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  M32((rbx + 0xa50)) = (u32)((u32)rsi);
  M32((rbx + 0xa54)) = (u32)((u32)rdi);
  M32((rbx + 0xa58)) = (u32)((u32)0xcu);
  M16((rbx + 0xa80)) = (u16)((u16)0x0u);
  M8((rbx + 0xa82)) = (u8)((u8)0x1u);
  M8((rbx + 0xa91)) = (u8)((u8)0x0u);
  M32((rbx + 0xa84)) = (u32)((u32)0x0u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  M32((rbx + 0xa88)) = (u32)((u32)rax);
L_18014a64c:;
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
L_18014a653:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014a500)

// FUNCTION: MAIN 0x18014ab50
extern "C" __declspec(safebuffers) void FUN_18014ab50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx - 1);
  M32((rcx + 0x28)) = (u32)((u32)0x0u);
  M8((rcx + 0x2c)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18014abff;
  rax = (s64)(s32)(u32)rdx;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x14ac04 + ((u64)ext::DAT_18014ac04 - (u64)&__ImageBase - 0x14ac04))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x14ab7d: goto L_18014ab7d; case 0x14ab92: goto L_18014ab92; case 0x14aba7: goto L_18014aba7; case 0x14abb5: goto L_18014abb5; case 0x14abc3: goto L_18014abc3; case 0x14abef: goto L_18014abef; case 0x14abff: goto L_18014abff; default: LIFT_TRAP(); return; }
L_18014ab7d:;
  rax = (u32)((u32)0x200cu);
  M32((rcx + 0x28)) = (u32)((u32)0x2u);
  M32((rcx + 0x34)) = (u32)((u32)0x2u);
  goto L_18014abd6;
L_18014ab92:;
  rax = (u32)((u32)0x2027u);
  M32((rcx + 0x28)) = (u32)((u32)0x2u);
  M32((rcx + 0x34)) = (u32)((u32)0x4u);
  goto L_18014abd6;
L_18014aba7:;
  rax = (u32)((u32)0x2028u);
  M32((rcx + 0x34)) = (u32)((u32)0x5u);
  goto L_18014abcf;
L_18014abb5:;
  rax = (u32)((u32)0x2020u);
  M32((rcx + 0x34)) = (u32)((u32)0x7u);
  goto L_18014abcf;
L_18014abc3:;
  rax = (u32)((u32)0x202bu);
  M32((rcx + 0x34)) = (u32)((u32)0x8u);
L_18014abcf:;
  M32((rcx + 0x28)) = (u32)((u32)0x1u);
L_18014abd6:;
  M16((rcx + 0x24)) = (u16)((u16)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M8((rcx + 0x2c)) = (u8)((u8)0x0u);
  M32((rcx + 0x3c)) = (u32)((u32)0x1u);
  M32((rcx + 0x38)) = (u32)((u32)0xffffffffu);
  LIFT_RET
L_18014abef:;
  rax = (u32)((u32)0x2021u);
  M32((rcx + 0x3c)) = (u32)((u32)0x2u);
  M16((rcx + 0x24)) = (u16)((u16)rax);
L_18014abff:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_18014ab50)

// FUNCTION: MAIN 0x18014ae40
extern "C" __declspec(safebuffers) void FUN_18014ae40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)(M32((rcx + 0x38)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014ae59;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18014ae59:;
  rax = (u32)(M32((rcx + 0x34)));
  rax = (u32)((u32)rax + (u32)0xfffffffeu);
  M64((rsp + 0x30)) = (u64)(rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18014afbe;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x14afcc + ((u64)ext::DAT_18014afcc - (u64)&__ImageBase - 0x14afcc))));
  rcx = rcx + r8;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x14ae85: goto L_18014ae85; case 0x14aee1: goto L_18014aee1; case 0x14af1f: goto L_18014af1f; case 0x14af3c: goto L_18014af3c; case 0x14af73: goto L_18014af73; case 0x14afbe: goto L_18014afbe; default: LIFT_TRAP(); return; }
L_18014ae85:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014aec1;
  rcx = M64((rbx + 0x8));
  rax = (u32)((u32)0x2008u);
  M8((rbx + 0x2c)) = (u8)((u8)rdx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rbx + 0x24)) = (u16)((u16)rax);
  M32((rbx + 0x28)) = (u32)((u32)rdi);
  M32((rbx + 0x18)) = (u32)((u32)rdi);
  M32((rbx + 0x1c)) = (u32)((u32)0x186u);
  M32((rbx + 0x34)) = (u32)((u32)0xau);
  M32((rbx + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180144b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014afa1;
L_18014aec1:;
  rax = (u32)((u32)0x202au);
  M32((rbx + 0x28)) = (u32)((u32)0x1u);
  M16((rbx + 0x24)) = (u16)((u16)rax);
  M8((rbx + 0x2c)) = (u8)((u8)rdi);
  M32((rbx + 0x34)) = (u32)((u32)0x3u);
  goto L_18014afa1;
L_18014aee1:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014af73;
  rcx = M64((rbx + 0x8));
  rax = (u32)((u32)0x2008u);
  M16((rbx + 0x24)) = (u16)((u16)rax);
  M32((rbx + 0x28)) = (u32)((u32)rdi);
  M8((rbx + 0x2c)) = (u8)((u8)rdx);
  M32((rbx + 0x18)) = (u32)((u32)rdi);
  M32((rbx + 0x1c)) = (u32)((u32)0x186u);
  M32((rbx + 0x34)) = (u32)((u32)0x9u);
  M32((rbx + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180144200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014afa1;
L_18014af1f:;
  rax = (u32)((u32)0x2029u);
  M32((rbx + 0x28)) = (u32)((u32)0x2u);
  M16((rbx + 0x24)) = (u16)((u16)rax);
  M8((rbx + 0x2c)) = (u8)((u8)rdi);
  M32((rbx + 0x34)) = (u32)((u32)0x6u);
  goto L_18014afa1;
L_18014af3c:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014af73;
  rcx = M64((rbx + 0x8));
  rax = (u32)((u32)0x2008u);
  M16((rbx + 0x24)) = (u16)((u16)rax);
  M32((rbx + 0x28)) = (u32)((u32)rdi);
  M8((rbx + 0x2c)) = (u8)((u8)rdx);
  M32((rbx + 0x18)) = (u32)((u32)rdi);
  M32((rbx + 0x1c)) = (u32)((u32)0x186u);
  M32((rbx + 0x34)) = (u32)((u32)0xau);
  M32((rbx + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180144b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014afa1;
L_18014af73:;
  rcx = M64((rbx + 0x8));
  rax = (u32)((u32)0x2008u);
  M16((rbx + 0x24)) = (u16)((u16)rax);
  M32((rbx + 0x3c)) = (u32)((u32)rdi);
  M32((rbx + 0x34)) = (u32)((u32)0x1u);
  M32((rbx + 0x28)) = (u32)((u32)rdi);
  M8((rbx + 0x2c)) = (u8)((u8)0x1u);
  M32((rbx + 0x18)) = (u32)((u32)rdi);
  M32((rbx + 0x38)) = (u32)((u32)0xffffffffu);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014afa1:;
  M32((rbx + 0x38)) = (u32)((u32)0xffffffffu);
  { u8 a_ = M8((rbx + 0x2c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014afb1;
  M32((rbx + 0x20)) = (u32)((u32)rdi);
L_18014afb1:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18014afbe:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014ae40)

// FUNCTION: MAIN 0x18014b020
extern "C" __declspec(safebuffers) void FUN_18014b020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0x34)));
  rsi = rcx;
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18014b0ee;
  rcx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((rcx + rax * 4 + 0x14b100 + ((u64)ext::DAT_18014b100 - (u64)&__ImageBase - 0x14b100))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x14b04c: goto L_18014b04c; case 0x14b0e1: goto L_18014b0e1; default: LIFT_TRAP(); return; }
L_18014b04c:;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x38)) = (u64)(rdi);
L_18014b060:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014b060;
  rdi = M64((rsi + 0x8));
  rbx = (rdi + 0x8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M32((rdi + 0x10)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x38));
  if (!zf) goto L_18014b0ee;
  rcx = (u32)((u32)0x2eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x8));
  rax = (u32)(M32((rcx + 0x14)));
  M32((rsi + 0x10)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x18)));
  M32((rsi + 0x14)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801451d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + 0x10)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014b0d9;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014b0ee;
L_18014b0d9:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014b0e1:;
  rcx = rsi;
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18014ae40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18014b0ee:;
  rcx = M64((rsi + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180145240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014b020)

// FUNCTION: MAIN 0x18014b210
extern "C" __declspec(safebuffers) void FUN_18014b210_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180672e90;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014aa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014b240;
  rdx = (u32)((u32)0x40u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014b240:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014b210)

// FUNCTION: MAIN 0x18014b2a0
extern "C" __declspec(safebuffers) void FUN_18014b2a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014b43f;
  rdx = (u32)((rsi + 0x17));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (rbx + 0xa0);
  M64((rbp - 0x18)) = (u64)(rsi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014b43f;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x20)) = (u64)(rsi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014b39c;
  { u64 a_ = M64((rbp - 0x10)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014b39c;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (rbx + 0xa0);
  M64((rbp - 0x10)) = (u64)((u64)0x100000ull);
  rcx = (rbp - 0x20);
  M64((rbp - 0x8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014b39c;
  { u64 a_ = M64((rbp - 0x20)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014b3e3;
L_18014b39c:;
  rax = (u32)(M32((rbx + 0x88)));
  rax = (u32)((u32)rax + 1);
  M32((rbx + 0x88)) = (u32)((u32)rax);
  rcx = (u32)(M32((u64)ext::DAT_18067980c));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18014b45b;
L_18014b3b8:;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014b3e3:;
  rdx = (u32)((u32)0x13u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x18);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x20)));
  r11 = (rsp + 0x60);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x24)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x24)), xmm1);
  rcx = (u32)(M32((rdi + 0x28)));
  rdi = M64((r11 + 0x28));
  M32((rax + 0x28)) = (u32)((u32)rcx);
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18014b43f:;
  rax = (u32)(M32((rbx + 0x88)));
  rax = (u32)((u32)rax - 1);
  M32((rbx + 0x88)) = (u32)((u32)rax);
  rcx = (u32)(M32((u64)ext::DAT_180679808));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18014b3b8;
L_18014b45b:;
  M32((rbx + 0x88)) = (u32)((u32)rcx);
  goto L_18014b3e3;
}
LIFT_STUB(FUN_18014b2a0)

// FUNCTION: MAIN 0x18014b5e0
extern "C" __declspec(safebuffers) void FUN_18014b5e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x90));
  rcx = (rsp + 0x50);
  rax = rax | M64((u64)ext::DAT_180b6ad20);
  rax = rax & M64((rsp + 0x40));
  rdx = M64((rbx + 0x98));
  rdx = rdx | M64((u64)ext::DAT_180b6ad28);
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((rsp + 0x48));
  rax = rax & rdx;
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014b674;
  rax = (u32)(M32((u64)ext::DAT_180679804));
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rbx + 0x88)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014b674:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x8));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18014b5e0)

// FUNCTION: MAIN 0x18014b690
extern "C" __declspec(safebuffers) void FUN_18014b690_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  rdx = (rbp - 0x20);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rcx = rcx + (u64)0x90ull;
  M64((rbp - 0x20)) = (u64)(r12);
  M64((rbp - 0x18)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  rdx = (rbp - 0x20);
  rcx = (rsi + 0xa0);
  M64((rsi + 0x98)) = (u64)(rax);
  M64((rbp - 0x20)) = (u64)(r12);
  M64((rbp - 0x18)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  M64((rsi + 0xa8)) = (u64)(rax);
  { u8 a_ = M8((rsi + 0x8c)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014b855;
  M64((rsp + 0x98)) = (u64)(rbx);
  M64((rsp + 0xa0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x90);
  rdi = M64((rax + 0x220));
  rdx = (rdi + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xd8));
  rcx = (rsi + 0xa0);
  rdi = rdi + (u64)0xf8ull;
  M64((rsi + 0x98)) = (u64)(rax);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x8));
  rbx = M64((rsp + 0x98));
  M64((rsi + 0xa8)) = (u64)(rax);
  { u32 a_ = M32((rsi + 0xb8)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014b84d;
  rdx = (u32)((r12 + 0x59));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (rsi + 0x90);
  M64((rbp - 0x18)) = (u64)((u64)0x2000000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014b7e3;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r12);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x50)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014b7e3:;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = rdi;
  M64((rbp - 0x20)) = (u64)((u64)0x800000ull);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x8));
  { u64 a_ = rax, b_ = M64((rbp - 0x18)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x8)) = (u64)(rax);
  if (!zf) goto L_18014b849;
  { u64 a_ = M64((rbp - 0x10)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014b849;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = rdi;
  M64((rbp - 0x20)) = (u64)((u64)0x100000ull);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x8));
  { u64 a_ = rax, b_ = M64((rbp - 0x18)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18014b849;
  { u64 a_ = M64((rbp - 0x10)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014b84d;
L_18014b849:;
  M32((rsi + 0x50)) = (u32)((u32)r12);
L_18014b84d:;
  rdi = M64((rsp + 0xa0));
L_18014b855:;
  rsp = rsp + (u64)0x60ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014b690)

// FUNCTION: MAIN 0x18014b870
extern "C" __declspec(safebuffers) void FUN_18014b870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rdi + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x98));
  r9 = (rsp + 0x50);
  rax = rax | M64((u64)ext::DAT_180b6ad28);
  r8 = (rsp + 0x40);
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x60);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  rcx = (rsp + 0x60);
  rax = rax & M64((rsp + 0x58));
  M64((rsp + 0x68)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014b957;
  { u8 a_ = M8((rdi + 0xbc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014b911;
  M32((rdi + 0xb8)) = (u32)((u32)0x6u);
  goto L_18014b948;
L_18014b911:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xb8)) = (u32)((u32)0x1u);
L_18014b948:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rdi + 0xb0)) = (u32)((u32)rax);
L_18014b957:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014b870)

// FUNCTION: MAIN 0x18014bd30
extern "C" __declspec(safebuffers) void FUN_18014bd30_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014b690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x10));
  { u32 a_ = M32((rax + 0xa50)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014bd77;
  rax = (u32)(M32((rbx + 0xb8)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18014bd5e;
  rax = (u32)((u32)rax + (u32)0xfffffffdu);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18014bd77;
L_18014bd5e:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014bd77;
  M32((rbx + 0xb8)) = (u32)((u32)0x6u);
L_18014bd77:;
  rax = (s64)(s32)M32((rbx + 0xb8));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18014be1a;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x14be80 + ((u64)ext::DAT_18014be80 - (u64)&__ImageBase - 0x14be80))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x14bd9a: goto L_18014bd9a; case 0x14bda4: goto L_18014bda4; case 0x14bdae: goto L_18014bdae; case 0x14bdb8: goto L_18014bdb8; case 0x14bdc2: goto L_18014bdc2; case 0x14bdcc: goto L_18014bdcc; case 0x14bdd6: goto L_18014bdd6; default: LIFT_TRAP(); return; }
L_18014bd9a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014c220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014be1a;
L_18014bda4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014c450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014be1a;
L_18014bdae:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014be1a;
L_18014bdb8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014c170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014be1a;
L_18014bdc2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014bea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014be1a;
L_18014bdcc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014c010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014be1a;
L_18014bdd6:;
  rcx = M64((rbx + 0x10));
  { u32 a_ = M32((rcx + 0xa50)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014be13;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_18079beec), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014be06;
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014be06;
  rcx = M64((rbx + 0x10));
  rdx = (u32)((u32)0x3u);
  goto L_18014be15;
L_18014be06:;
  rax = M64((rbx + 0x10));
  M8((rax + 0xa80)) = (u8)((u8)0x1u);
  goto L_18014be1a;
L_18014be13:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_18014be15:;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014be1a:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rax + 0x20c)));
  { u8 a_ = (u8)rcx; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)0x1u);
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014be70;
  M8((rbx + 0x8c)) = (u8)((u8)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  if (!zf) goto L_18014be56;
  rdx = (u32)((u32)0x50u);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  goto L_18014be65;
L_18014be56:;
  rdx = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x50u);
L_18014be65:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014be70:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18014bd30)

// FUNCTION: MAIN 0x18014bea0
extern "C" __declspec(safebuffers) void FUN_18014bea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbx + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  r8 = (rbp - 0x10);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014bf57;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb8)) = (u32)((u32)0x6u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0xb0)) = (u32)((u32)rax);
L_18014bf57:;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbx + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(rsi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x98));
  r9 = (rbp - 0x30);
  rax = rax | M64((u64)ext::DAT_180b6ad28);
  r8 = (rbp - 0x20);
  rdx = (u32)(M8((rbp + 0x20)));
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  { u64 a_ = rax, b_ = M64((rbp - 0x18)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18014bfb7;
  { u64 a_ = M64((rbp - 0x10)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014bff5;
L_18014bfb7:;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb8)) = (u32)((u32)rsi);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0xb0)) = (u32)((u32)rax);
L_18014bff5:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014bea0)

// FUNCTION: MAIN 0x18014c010
extern "C" __declspec(safebuffers) void FUN_18014c010_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rdi + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x98));
  r9 = (rsp + 0x50);
  rax = rax | M64((u64)ext::DAT_180b6ad28);
  r8 = (rsp + 0x40);
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x60);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x58));
  rcx = (rsp + 0x60);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x68)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014c0fc;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_18079beec));
  rax = M64((rdi + 0x10));
  { u32 a_ = M32((rax + 0xa50)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(zf ? (u32)rbx : (u32)rcx);
  M32((u64)ext::DAT_18079beec) = (u32)((u32)rcx);
  M32((rdi + 0xb8)) = (u32)((u32)0x4u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rdi + 0xb0)) = (u32)((u32)rax);
L_18014c0fc:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014c010)

// FUNCTION: MAIN 0x18014c170
extern "C" __declspec(safebuffers) void FUN_18014c170_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x90));
  rcx = (rsp + 0x50);
  rax = rax | M64((u64)ext::DAT_180b6ad20);
  rax = rax & M64((rsp + 0x40));
  rdx = M64((rbx + 0x98));
  rdx = rdx | M64((u64)ext::DAT_180b6ad28);
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((rsp + 0x48));
  rax = rax & rdx;
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014c211;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb8)) = (u32)((u32)0x6u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0xb0)) = (u32)((u32)rax);
L_18014c211:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014c170)

// FUNCTION: MAIN 0x18014c220
extern "C" __declspec(safebuffers) void FUN_18014c220_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  M64((rsp + 0x88)) = (u64)(rsi);
  rbx = rcx;
  rsi = (u32)(M32((rcx + 0x88)));
  rcx = (u32)(M32((rcx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014c263;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18014c259;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014c26b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014b870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014c26b;
L_18014c259:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014b5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014c26b;
L_18014c263:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014b2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014c26b:;
  rdx = (u32)((u32)0x4cu);
  M64((rsp + 0x90)) = (u64)(rdi);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x28)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014c389;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x28)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014c389;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbx + 0x90);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x10);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014c347;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014c413;
L_18014c347:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014c413;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2u);
  M32((rbx + 0x50)) = (u32)((u32)rcx);
  goto L_18014c413;
L_18014c389:;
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
  rdx = (u32)((rdi + 0x4c));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x28)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014c3f7;
  { u64 a_ = M64((rbp - 0x30)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014c3f7;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax + 1);
  goto L_18014c3fc;
L_18014c3f7:;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax - 1);
L_18014c3fc:;
  M32((rbx + 0x50)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18014c410;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (u32)((u32)0x2u);
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  rdi = (u32)((u32)rax);
L_18014c410:;
  M32((rbx + 0x50)) = (u32)((u32)rdi);
L_18014c413:;
  rax = (u32)(M32((rbx + 0x88)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x88));
  rdi = M64((rsp + 0x90));
  if (zf) goto L_18014c43f;
  M32((u64)ext::DAT_18079bef0) = (u32)((u32)rax);
  M8((rbx + 0xbc)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014cff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014c43f:;
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x70ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014c220)

// FUNCTION: MAIN 0x18014c450
extern "C" __declspec(safebuffers) void FUN_18014c450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M32((rcx + 0xb0)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014c480;
  rax = (u32)((u32)rax - 1);
  M32((rcx + 0xb0)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x70ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18014c480:;
  M64((rsp + 0x88)) = (u64)(rsi);
  rcx = (rbp - 0x20);
  rdx = (u32)((u32)0x4au);
  M64((rsp + 0x90)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbx + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (rbp - 0x10);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014c539;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_18079beec) = (u32)((u32)0x1u);
  rcx = M64((rbx + 0xd0));
  { u64 v_ = LIFT_CALL(ext::FUN_18014ac30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb8)) = (u32)((u32)0x2u);
  goto L_18014c5ef;
L_18014c539:;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbx + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x98));
  r9 = (rbp - 0x30);
  rax = rax | M64((u64)ext::DAT_180b6ad28);
  r8 = (rbp - 0x20);
  rdx = (u32)(M8((rbp + 0x10)));
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  { u64 a_ = rax, b_ = M64((rbp - 0x18)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18014c599;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014c5fe;
L_18014c599:;
  xmm0 = DP(_mm_load_sd(MD((rbx + 0xbd))));
  _mm_store_sd(MD((u64)ext::DAT_18079bee8), PD(xmm0));
  rax = (u32)(M32((rbx + 0xc5)));
  M32((u64)ext::DAT_18079bef0) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18014cff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb8)) = (u32)((u32)0x6u);
L_18014c5ef:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0xb0)) = (u32)((u32)rax);
L_18014c5fe:;
  rsi = M64((rsp + 0x88));
  rdi = M64((rsp + 0x90));
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x70ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014c450)

// FUNCTION: MAIN 0x18014c620
extern "C" __declspec(safebuffers) void FUN_18014c620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rcx = M64((rcx + 0xd0));
  { u64 v_ = LIFT_CALL(ext::FUN_18014adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((rbx + 0xd0));
  if (!zf) goto L_18014c899;
  M64((rsp + 0x88)) = (u64)(rsi);
  rsi = (u32)(M32((rax + 0x28)));
  { u32 a_ = (u32)rsi, b_ = M32((rbx + 0xb4)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014c66d;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0xb0)) = (u32)((u32)rax);
L_18014c66d:;
  rax = (u32)(M32((rbx + 0xb0)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014c69b;
  rax = (u32)((u32)rax - 1);
  M32((rbx + 0xb4)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x88));
  M32((rbx + 0xb0)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x70ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18014c69b:;
  M64((rsp + 0x90)) = (u64)(rdi);
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014c749;
  rdx = (u32)((rsi + 0x48));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbx + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x20);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014c7a7;
  rdx = (u32)((rsi + 0x49));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbx + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x10);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014c830;
L_18014c749:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014c875;
  rdx = (u32)((rsi + 0x49));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbx + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x10);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014c7e7;
L_18014c7a7:;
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
  rax = M64((rbx + 0xd0));
  M32((rax + 0x38)) = (u32)((u32)0x1u);
  goto L_18014c875;
L_18014c7e7:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbx + 0x90);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x10);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014c830:;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014c875;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xd0));
  M32((rax + 0x38)) = (u32)((u32)rdi);
L_18014c875:;
  rdi = M64((rsp + 0x90));
  M32((rbx + 0xb4)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x88));
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x70ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18014c899:;
  { u32 a_ = M32((rax + 0x3c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014c8ab;
  M32((rbx + 0xb8)) = (u32)((u32)0x5u);
  goto L_18014c8bc;
L_18014c8ab:;
  M8((rbx + 0xbc)) = (u8)((u8)0x0u);
  M32((rbx + 0xb8)) = (u32)((u32)0x3u);
L_18014c8bc:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0xb0)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x70ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014c620)

// FUNCTION: MAIN 0x18014ca40
extern "C" __declspec(safebuffers) void FUN_18014ca40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014b470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x3a));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x79));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7a));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7c));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7b));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7d));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014cdcb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18014cd58;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014ce95;
  rcx = (u32)(M32((rsi + 0xb8)));
  rax = (u32)((rcx - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18014cc0c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rsi;
  if (!zf) goto L_18014cbe2;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x77u);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x78u);
  r8 = (u32)((u32)0x2a2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x79));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7a));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7c));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7b));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7d));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18014c9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014ce95;
L_18014cbe2:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2c0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180146010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014ce95;
L_18014cc0c:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M32((rsi + 0x80)) = (u32)((u32)0x0u);
  rdx = (u32)((u32)0x77u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x79));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7a));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7c));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7b));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x7d));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xd0));
  { u32 a_ = M32((rax + 0x28)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014ccfd;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18014c9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014ccfd:;
  rax = M64((rsi + 0xd0));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014cd17;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014cd17:;
  rax = M64((rsi + 0xd0));
  { u32 a_ = M32((rax + 0x28)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014cd41;
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014cd41;
  r8 = (u32)(M16((rax + 0x24)));
  rdx = (u32)((u32)0x79u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014ce95;
L_18014cd41:;
  r8 = (u32)(M16((rax + 0x24)));
  rdx = (u32)((u32)0x78u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014ce95;
L_18014cd58:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  r8 = (u32)((rdx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x24u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2bfu);
  goto L_18014ce7e;
L_18014cdcb:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x8c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rcx = rsi;
  if (!zf) goto L_18014ce36;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x24u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2c2u);
  goto L_18014ce7e;
L_18014ce36:;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x24u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2beu);
L_18014ce7e:;
  rdx = (u32)((u32)0x24u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x80)) = (u32)((u32)0x0u);
L_18014ce95:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsi + 0x18);
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rsi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rsi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_set_ss(F6LClock(10, 0, 0x168));   // F6: cOptionScreenSetting hover pulse (A3)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rcx = (u32)(M32((rsi + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a44)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014cf35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18014cf31;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014cf46;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  goto L_18014cf37;
L_18014cf31:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  goto L_18014cf37;
L_18014cf35:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
L_18014cf37:;
  xmm3 = xmm0;
  rcx = (rsi + 0x18);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014cf46:;
  rdx = (u32)((u32)0x13u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  rcx = (rsi + 0x18);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x18);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x88))));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_18067980c)));
  rbp = M64((rsp + 0x48));
  xmm3 = _mm_load_ss(MF((rax + 0x20)));
  rsi = M64((rsp + 0x50));
  xmm2 = xmm3;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rbx + 0x20))));
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  _mm_store_ss(MF((rdi + 0x20)), xmm3);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014ca40)

// FUNCTION: MAIN 0x18014d060
extern "C" __declspec(safebuffers) void FUN_18014d060_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18014d160;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rbp = rcx;
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = rcx + (u64)0x18ull;
  rsi = (u32)((u32)r8);
  M64((rsp + 0x38)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x18);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
L_18014d0b0:;
  rdx = (u32)(M32((rdi + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014d0b0;
  M16((rdi + 0x7c)) = (u16)((u16)0x1701u);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014d0e3;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ee4));
  goto L_18014d0eb;
L_18014d0e3:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ee0));
L_18014d0eb:;
  _mm_store_ss(MF((rdi + 0x24)), xmm0);
  rdx = (u64)ext::DAT_180672e18;
  M32((rdi + 0x2c)) = (u32)((u32)0x3f666666u);
  rcx = rsi;
  rcx = rcx + rcx;
  M32((rdi + 0x30)) = (u32)((u32)0x3f800000u);
  rax = (u32)(M32((rdx + rcx * 8)));
  M32((rdi + 0x64)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 8 + 0x4)));
  M32((rdi + 0x68)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 8 + 0x8)));
  M32((rdi + 0x6c)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 8 + 0xc)));
  M32((rdi + 0x70)) = (u32)((u32)rax);
  M8((rdi + 0x7e)) = (u8)((u8)0x1u);
  { u32 a_ = M32((rbp + 0xb0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18014d14a;
  M32((rdi + 0x38)) = (u32)((u32)0x7f3f3f3fu);
  rdi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014d14a:;
  rbp = M64((rsp + 0x40));
  M32((rdi + 0x38)) = (u32)((u32)0x7f7f7f7fu);
  rdi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
L_18014d160:;
  LIFT_RET
}
LIFT_STUB(FUN_18014d060)

// FUNCTION: MAIN 0x18014d3c0
extern "C" __declspec(safebuffers) void FUN_18014d3c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rbx = 0, r8 = 0, r9 = 0, rdx = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (rcx + 0x18);
  rbx = rcx;
  r9 = r8;
  r8 = (rcx + 0x10);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afe30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x8)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014d3c0)

// FUNCTION: MAIN 0x18014d440
extern "C" __declspec(safebuffers) void FUN_18014d440_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014d473;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014d473:;
  M64((rbx + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0x10));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014d440)

// FUNCTION: MAIN 0x18014d8f0
extern "C" __declspec(safebuffers) void FUN_18014d8f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[928];
  u64 rsp = (u64)frame + 680;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x158);
  rsp = rsp - (u64)0x250ull;
  M64((rsp + 0x58)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x140)) = (u64)(rax);
  rdi = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671040), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x100);
  { u64 v_ = LIFT_CALL(ext::FUN_18014d890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671048), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  r9 = (u32)((u32)0x1u);
  rdx = (rsp + 0x20);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671030), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rax)));
  rcx = (rbp + 0x100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014d9e6;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671018), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671018), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671018), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = (u32)((u32)rbx);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671028), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014d9e6:;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671038), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014db4c;
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = rbx;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671090), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc)) = (u32)((u32)0x3f800000u);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671088), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014db4c;
  rbx = (u64)ext::DAT_180674148;
L_18014da60:;
  r8 = (u32)((u32)0x3fu);
  rdx = (rbp + 0x100);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671078), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = (u64)0x40ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18014db46;
  M8((rbp + rax + 0x100)) = (u8)((u8)0x0u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (rbp + 0x100);
L_18014da93:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014dace;
  { u64 a_ = rcx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014da93;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671080), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014db2c;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671068), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014db4c;
  goto L_18014db2c;
L_18014dace:;
  rdx = (rbp + 0x100);
  rcx = (u64)ext::DAT_180674150;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d748, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014dafe;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671070), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = _mm_cvtsd_ss(xmm1, PD(xmm0));
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
  goto L_18014db2c;
L_18014dafe:;
  rdx = (rbp + 0x100);
  rcx = (u64)ext::DAT_180674160;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d748, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014db2c;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671070), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = _mm_cvtsd_ss(xmm1, PD(xmm0));
  _mm_store_ss(MF((rdi + 0xc)), xmm1);
L_18014db2c:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671088), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014da60;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014db63;
  goto L_18014db4c;
L_18014db46:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065ca4c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18014db4c:;
  M32((rdi + 0x8)) = (u32)((u32)0x40900000u);
  M32((rdi + 0xc)) = (u32)((u32)0x40000000u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18014dba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18014db63:;
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x140));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x250);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014d8f0)

// FUNCTION: MAIN 0x18014de20
extern "C" __declspec(safebuffers) void FUN_18014de20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 64; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rdx);
  M64((rsp + 0x18)) = (u64)(r8);
  M64((rsp + 0x20)) = (u64)(r9);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = rdx;
  rsi = (rsp + 0x60);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = rbx;
  r8 = (u32)((u32)0x104u);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = rdi;
  rcx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670518), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014de20)

// FUNCTION: MAIN 0x18014e2e0
extern "C" __declspec(safebuffers) void FUN_18014e2e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = M64((rcx + 0x38));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014e306;
  rax = M64((rcx));
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x38)) = (u64)((u64)0x0ull);
L_18014e306:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014e2e0)

// FUNCTION: MAIN 0x18014e310
extern "C" __declspec(safebuffers) void FUN_18014e310_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = M64((rcx + 0x38));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014e336;
  rax = M64((rcx));
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x38)) = (u64)((u64)0x0ull);
L_18014e336:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014e310)

// FUNCTION: MAIN 0x18014e340
extern "C" __declspec(safebuffers) void FUN_18014e340_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = M64((rcx + 0x38));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014e366;
  rax = M64((rcx));
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x38)) = (u64)((u64)0x0ull);
L_18014e366:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014e340)

// FUNCTION: MAIN 0x18014e370
extern "C" __declspec(safebuffers) void FUN_18014e370_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = M64((rcx + 0x38));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014e396;
  rax = M64((rcx));
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x38)) = (u64)((u64)0x0ull);
L_18014e396:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014e370)

// FUNCTION: MAIN 0x18014e3a0
extern "C" __declspec(safebuffers) void FUN_18014e3a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = M64((rcx + 0x38));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014e3c6;
  rax = M64((rcx));
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x38)) = (u64)((u64)0x0ull);
L_18014e3c6:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014e3a0)

// FUNCTION: MAIN 0x18014e3d0
extern "C" __declspec(safebuffers) void FUN_18014e3d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = M64((rcx + 0x38));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014e3f6;
  rax = M64((rcx));
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x38)) = (u64)((u64)0x0ull);
L_18014e3f6:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014e3d0)

// FUNCTION: MAIN 0x18014e4e0
extern "C" __declspec(safebuffers) void FUN_18014e4e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rdx)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18014e545;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x14e550 + ((u64)ext::DAT_18014e550 - (u64)&__ImageBase - 0x14e550))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x14e4ff: goto L_18014e4ff; case 0x14e509: goto L_18014e509; case 0x14e513: goto L_18014e513; case 0x14e51d: goto L_18014e51d; case 0x14e527: goto L_18014e527; case 0x14e531: goto L_18014e531; case 0x14e53b: goto L_18014e53b; case 0x14e545: goto L_18014e545; default: LIFT_TRAP(); return; }
L_18014e4ff:;
  rax = M64((rcx));
  M32((rax)) = (u32)((u32)0x0u);
  LIFT_RET
L_18014e509:;
  rax = M64((rcx));
  M32((rax)) = (u32)((u32)0x8002b407u);
  LIFT_RET
L_18014e513:;
  rax = M64((rcx));
  M32((rax)) = (u32)((u32)0x8002b402u);
  LIFT_RET
L_18014e51d:;
  rax = M64((rcx));
  M32((rax)) = (u32)((u32)0x8002b405u);
  LIFT_RET
L_18014e527:;
  rax = M64((rcx));
  M32((rax)) = (u32)((u32)0x8002b40bu);
  LIFT_RET
L_18014e531:;
  rax = M64((rcx));
  M32((rax)) = (u32)((u32)0x8002b408u);
  LIFT_RET
L_18014e53b:;
  rax = M64((rcx));
  M32((rax)) = (u32)((u32)0x8002b409u);
  LIFT_RET
L_18014e545:;
  rax = M64((rcx));
  M32((rax)) = (u32)((u32)0x8002b403u);
  LIFT_RET
}
LIFT_STUB(FUN_18014e4e0)

// FUNCTION: MAIN 0x18014e5a0
extern "C" __declspec(safebuffers) void FUN_18014e5a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = rax;
  { u64 a_ = rbx, b_ = (u64)0x5ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014e60d;
  r9 = (u64)ext::DAT_1806746d8;
  rdx = (u32)((u32)rdi);
  r8 = r8 - r9;
L_18014e5e0:;
  rax = (u32)(M8((rdx + r9)));
  rcx = (rdx + r9);
  { u8 a_ = M8((r8 + rcx)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014e60d;
  rdx = rdx + 1;
  { u64 a_ = rdx, b_ = (u64)0x5ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014e5e0;
  rax = (u32)((u32)0x2u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014e60d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rbx, b_ = (u64)0x5ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014e66d;
  r9 = (u64)ext::DAT_1806746e0;
  rdx = rdi;
  r8 = r8 - r9;
L_18014e640:;
  rax = (u32)(M8((rdx + r9)));
  rcx = (rdx + r9);
  { u8 a_ = M8((r8 + rcx)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014e66d;
  rdx = rdx + 1;
  { u64 a_ = rdx, b_ = (u64)0x5ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014e640;
  rax = (u32)((u32)0x3u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014e66d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rbx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014e6cd;
  r9 = (u64)ext::DAT_1806746e8;
  rdx = rdi;
  r8 = r8 - r9;
L_18014e6a0:;
  rax = (u32)(M8((rdx + r9)));
  rcx = (rdx + r9);
  { u8 a_ = M8((r8 + rcx)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014e6cd;
  rdx = rdx + 1;
  { u64 a_ = rdx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014e6a0;
  rax = (u32)((u32)0x4u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014e6cd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  { u64 a_ = rbx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014e72c;
  r8 = (u64)ext::DAT_1806746f0;
  rdx = rdx - r8;
L_18014e700:;
  rax = (u32)(M8((rdi + r8)));
  rcx = (rdi + r8);
  { u8 a_ = M8((rdx + rcx)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014e72c;
  rdi = rdi + 1;
  { u64 a_ = rdi, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014e700;
  rax = (u32)((u32)0x5u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014e72c:;
  rbx = M64((rsp + 0x30));
  rax = (u32)((u32)0x1u);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014e5a0)

// FUNCTION: MAIN 0x18014e7d0
extern "C" __declspec(safebuffers) void FUN_18014e7d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = M64((rdx));
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  rdi = rax;
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi - rax;
L_18014e800:;
  rcx = (u32)(M8((rax)));
  { u8 a_ = (u8)rcx, b_ = M8((rax + rdi)); u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!zf) goto L_18014e81c;
  rax = rax + 1;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014e800;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014e81c:;
  rbx = M64((rsp + 0x30));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax | (u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014e7d0)

// FUNCTION: MAIN 0x18014e830
extern "C" __declspec(safebuffers) void FUN_18014e830_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((rcx));
  rbx = rdx;
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  rdi = rax;
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi - rax;
L_18014e860:;
  rcx = (u32)(M8((rax)));
  { u8 a_ = (u8)rcx, b_ = M8((rax + rdi)); u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!zf) goto L_18014e87c;
  rax = rax + 1;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014e860;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18014e87c:;
  rbx = M64((rsp + 0x30));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax | (u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014e830)

// FUNCTION: MAIN 0x18014ec10
extern "C" __declspec(safebuffers) void FUN_18014ec10_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  M8((rsp + 0x40)) = (u8)((u8)r8);
  rcx = M64((rcx + 0x40));
  M64((rsp + 0x30)) = (u64)(rdx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014ec33;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670250), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18014ec33:;
  rax = M64((rcx));
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014ec10)

// FUNCTION: MAIN 0x18014ec50
extern "C" __declspec(safebuffers) void FUN_18014ec50_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  M8((rsp + 0x40)) = (u8)((u8)r8);
  rcx = M64((rcx + 0x40));
  M64((rsp + 0x30)) = (u64)(rdx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014ec73;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670250), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18014ec73:;
  rax = M64((rcx));
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014ec50)

// FUNCTION: MAIN 0x18014f150
extern "C" __declspec(safebuffers) void FUN_18014f150_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x40)) = (u64)(rax);
  rdx = M64((rcx + 0x8));
  rax = (u64)0x6666666666666667ull;
  rdx = rdx - M64((rcx));
  rsi = rcx;
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rdx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  r15 = rdx;
  { u64 a_ = r15; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); r15 = r_; }
  r15 = r15 + rdx;
  { u32 a_ = (u32)r15, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); r15 = (u32)(r_); }
  if (sf) goto L_18014f3fe;
  rax = (s64)(s32)(u32)r15;
  r12 = (u64)ext::DAT_180674700;
  M64((rsp + 0x88)) = (u64)(r13);
  r13 = (u64)ext::DAT_1806746f8;
  r14 = (rax + rax * 4);
  { u64 a_ = r14; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r14 = r_; }
L_18014f1d0:;
  rbp = M64((rsi));
  rdi = M64((u64)ext::DAT_180792d70);
  rbp = rbp + (u64)0x20ull;
  rbp = rbp + r14;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbp;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671048), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014f30b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014f22b;
  r8 = r8 - r13;
L_18014f210:;
  rax = (u32)(M8((rdx + r13)));
  rcx = (rdx + r13);
  { u8 a_ = M8((r8 + rcx)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f30b;
  rdx = rdx + 1;
  { u64 a_ = rdx, b_ = rdi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014f210;
L_18014f22b:;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671048), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsi));
  rdi = rax;
  rdi = rdi + M64((u64)ext::DAT_180792d70);
  { u64 a_ = rbx, b_ = M64((rsi + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014f271;
L_18014f250:;
  rcx = (rbx + 0x20);
  r8 = rdi;
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f282;
  rbx = rbx + (u64)0x50ull;
  { u64 a_ = rbx, b_ = M64((rsi + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f250;
L_18014f271:;
  rdx = rdi;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fe8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18014f3e8;
L_18014f282:;
  rdi = M64((rsi));
  rbp = M64((rsi + 0x8));
  rdi = rdi + (u64)0x50ull;
  rdi = rdi + r14;
  { u64 a_ = rdi, b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014f2e2;
  rbx = (rdi - 0x40);
L_18014f2a0:;
  rax = M64((rdi));
  rdx = (rbx + 0x60);
  M64((rbx - 0x10)) = (u64)(rax);
  rcx = (rbx + 0x10);
  rax = M64((rbx + 0x48));
  M64((rbx - 0x8)) = (u64)(rax);
  rax = M64((rbx + 0x50));
  M64((rbx)) = (u64)(rax);
  rax = M64((rbx + 0x58));
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fe0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x88)));
  rdi = rdi + (u64)0x50ull;
  M32((rbx + 0x38)) = (u32)((u32)rax);
  rbx = (rbx + 0x50);
  { u64 a_ = rdi, b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f2a0;
L_18014f2e2:;
  rdi = M64((rsi + 0x8));
  rbx = (rdi - 0x50);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014f3e3;
L_18014f2f3:;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x50ull;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f2f3;
  goto L_18014f3e3;
L_18014f30b:;
  rdi = M64((u64)ext::DAT_180792d78);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbp;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671048), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014f3e8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014f35b;
  r8 = r8 - r12;
L_18014f340:;
  rax = (u32)(M8((rdx + r12)));
  rcx = (rdx + r12);
  { u8 a_ = M8((r8 + rcx)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f3e8;
  rdx = rdx + 1;
  { u64 a_ = rdx, b_ = rdi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18014f340;
L_18014f35b:;
  rdi = M64((rsi));
  rbp = M64((rsi + 0x8));
  rdi = rdi + (u64)0x50ull;
  rdi = rdi + r14;
  { u64 a_ = rdi, b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014f3c2;
  rbx = (rdi - 0x40);
L_18014f380:;
  rax = M64((rdi));
  rdx = (rbx + 0x60);
  M64((rbx - 0x10)) = (u64)(rax);
  rcx = (rbx + 0x10);
  rax = M64((rbx + 0x48));
  M64((rbx - 0x8)) = (u64)(rax);
  rax = M64((rbx + 0x50));
  M64((rbx)) = (u64)(rax);
  rax = M64((rbx + 0x58));
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fe0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x88)));
  rdi = rdi + (u64)0x50ull;
  M32((rbx + 0x38)) = (u32)((u32)rax);
  rbx = (rbx + 0x50);
  { u64 a_ = rdi, b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f380;
L_18014f3c2:;
  rdi = M64((rsi + 0x8));
  rbx = (rdi - 0x50);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014f3e3;
L_18014f3d0:;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x50ull;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f3d0;
L_18014f3e3:;
  M64((rsi + 0x8)) = (u64)(M64((rsi + 0x8)) + (u64)0xffffffffffffffb0ull);
L_18014f3e8:;
  r14 = r14 - (u64)0x50ull;
  { u32 a_ = (u32)r15, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); r15 = (u32)(r_); }
  if (!sf) goto L_18014f1d0;
  r13 = M64((rsp + 0x88));
L_18014f3fe:;
  rcx = (u64)ext::DAT_180672574;
  rax = (u64)0x6666666666666667ull;
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = (u64)ext::DAT_180674708;
  M64((rsp + 0x30)) = (u64)(rcx);
  rcx = (u64)ext::DAT_18067256c;
  M64((rsp + 0x38)) = (u64)(rcx);
  rcx = M64((rsi + 0x8));
  rcx = rcx - M64((rsi));
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  r15 = rdx;
  { u64 a_ = r15; u8 c_ = 5; u64 r_ = (u64)((s64)a_ >> c_); r15 = r_; }
  rax = r15;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r15 = r15 + rax;
  { u32 a_ = (u32)r15, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); r15 = (u32)(r_); }
  if (sf) goto L_18014f555;
  rax = (s64)(s32)(u32)r15;
  r12 = (u32)((u32)0x1u);
  r14 = (rax + rax * 4);
  { u64 a_ = r14; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r14 = r_; }
L_18014f462:;
  rbp = M64((rsi));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rdi = (u32)((u32)0x2u);
L_18014f470:;
  rcx = (rbp + 0x20);
  rcx = rcx + r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671048), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + rdi * 8 + 0x28));
  rax = rax - rcx;
L_18014f490:;
  r8 = (u32)(M8((rcx)));
  rdx = (u32)(M8((rcx + rax)));
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_18014f4a4;
  rcx = rcx + 1;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014f490;
L_18014f4a4:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u8)rbx);
  rbx = (u32)(zf ? (u32)r12 : (u32)rbx);
  { u64 a_ = rdi, b_ = r12; u64 r_ = (u64)(a_ - b_); sf = (u8)(r_ >> 63); rdi = r_; }
  if (!sf) goto L_18014f470;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18014f548;
  rdi = M64((rsi));
  rbp = M64((rsi + 0x8));
  rdi = rdi + (u64)0x50ull;
  rdi = rdi + r14;
  { u64 a_ = rdi, b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014f522;
  rbx = (rdi - 0x40);
L_18014f4e0:;
  rax = M64((rdi));
  rdx = (rbx + 0x60);
  M64((rbx - 0x10)) = (u64)(rax);
  rcx = (rbx + 0x10);
  rax = M64((rbx + 0x48));
  M64((rbx - 0x8)) = (u64)(rax);
  rax = M64((rbx + 0x50));
  M64((rbx)) = (u64)(rax);
  rax = M64((rbx + 0x58));
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fe0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x88)));
  rdi = rdi + (u64)0x50ull;
  M32((rbx + 0x38)) = (u32)((u32)rax);
  rbx = (rbx + 0x50);
  { u64 a_ = rdi, b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f4e0;
L_18014f522:;
  rdi = M64((rsi + 0x8));
  rbx = (rdi - 0x50);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18014f543;
L_18014f530:;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x50ull;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18014f530;
L_18014f543:;
  M64((rsi + 0x8)) = (u64)(M64((rsi + 0x8)) + (u64)0xffffffffffffffb0ull);
L_18014f548:;
  r14 = r14 - (u64)0x50ull;
  { u32 a_ = (u32)r15, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); r15 = (u32)(r_); }
  if (!sf) goto L_18014f462;
L_18014f555:;
  rcx = M64((rsp + 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x50);
  rbx = M64((r11 + 0x40));
  rbp = M64((r11 + 0x48));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18014f150)

// FUNCTION: MAIN 0x18014fe40
extern "C" __declspec(safebuffers) void FUN_18014fe40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014fe61;
  rax = (u64)ext::DAT_180674808;
  M64((rdx)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x8)));
  _mm_storeu_ps(MF((rdx + 0x8)), xmm0);
  xmm1 = DP(_mm_load_sd(MD((rcx + 0x18))));
  _mm_store_sd(MD((rdx + 0x18)), PD(xmm1));
L_18014fe61:;
  rax = rdx;
  LIFT_RET
}
LIFT_STUB(FUN_18014fe40)

// FUNCTION: MAIN 0x18014fe70
extern "C" __declspec(safebuffers) void FUN_18014fe70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014fe8f;
  rax = (u64)ext::DAT_1806747d0;
  M64((rdx)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x8)));
  _mm_storeu_ps(MF((rdx + 0x8)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x18)));
  _mm_storeu_ps(MF((rdx + 0x18)), xmm1);
L_18014fe8f:;
  rax = rdx;
  LIFT_RET
}
LIFT_STUB(FUN_18014fe70)

// FUNCTION: MAIN 0x18014fea0
extern "C" __declspec(safebuffers) void FUN_18014fea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18014feb7;
  rax = (u64)ext::DAT_180674840;
  M64((rdx)) = (u64)(rax);
  rax = M64((rcx + 0x8));
  M64((rdx + 0x8)) = (u64)(rax);
L_18014feb7:;
  rax = rdx;
  LIFT_RET
}
LIFT_STUB(FUN_18014fea0)

// FUNCTION: MAIN 0x18014fec0
extern "C" __declspec(safebuffers) void FUN_18014fec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u64)ext::DAT_180674780;
  M64((rcx)) = (u64)(rax);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_18014fec0)

// FUNCTION: MAIN 0x18014fee0
extern "C" __declspec(safebuffers) void FUN_18014fee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u64)ext::DAT_180674780;
  M64((rcx)) = (u64)(rax);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_18014fee0)

// FUNCTION: MAIN 0x18014ff00
extern "C" __declspec(safebuffers) void FUN_18014ff00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u64)ext::DAT_180674748;
  M64((rcx)) = (u64)(rax);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_18014ff00)

// FUNCTION: MAIN 0x18014ffe0
extern "C" __declspec(safebuffers) void FUN_18014ffe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180150001;
  rax = (u64)ext::DAT_180674808;
  M64((rdx)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x8)));
  _mm_storeu_ps(MF((rdx + 0x8)), xmm0);
  xmm1 = DP(_mm_load_sd(MD((rcx + 0x18))));
  _mm_store_sd(MD((rdx + 0x18)), PD(xmm1));
L_180150001:;
  rax = rdx;
  LIFT_RET
}
LIFT_STUB(FUN_18014ffe0)
