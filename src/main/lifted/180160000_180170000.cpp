#include "auto/lift.h"
#include "game/F6Lift.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180160c84[]; extern u8 DAT_180162428[]; extern u8 DAT_180162440[]; extern u8 DAT_1801659d0[]; extern u8 DAT_180166070[]; extern u8 DAT_18016607c[]; extern u8 DAT_180168ec8[]; extern u8 DAT_180168ed0[]; extern u8 DAT_180169234[]; extern u8 DAT_18016923c[]; extern u8 DAT_1801692b4[]; extern u8 DAT_18016ae58[]; extern u8 DAT_18016ae68[]; extern u8 DAT_18016b698[]; extern u8 DAT_180170468[]; extern u8 DAT_180170480[]; extern u8 DAT_180170498[]; extern u8 DAT_1801704f8[]; extern u8 DAT_180170530[]; extern u8 DAT_18066e620[]; extern u8 DAT_1806702d8[]; extern u8 DAT_1806702f0[]; extern u8 DAT_1806703e8[]; extern u8 DAT_1806703f0[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670d98[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180670e10[]; extern u8 DAT_180670e18[]; extern u8 DAT_180670e20[]; extern u8 DAT_180670e28[]; extern u8 DAT_180670e30[]; extern u8 DAT_180670e38[]; extern u8 DAT_180670e50[]; extern u8 DAT_180670e68[]; extern u8 DAT_180670e80[]; extern u8 DAT_180670e88[]; extern u8 DAT_180670e90[]; extern u8 DAT_180670e98[]; extern u8 DAT_180670ea0[]; extern u8 DAT_180670eb0[]; extern u8 DAT_180670eb8[]; extern u8 DAT_180670ec0[]; extern u8 DAT_180670ec8[]; extern u8 DAT_180670f38[]; extern u8 DAT_180670f40[]; extern u8 DAT_180670f98[]; extern u8 DAT_180670fa8[]; extern u8 DAT_180670fb0[]; extern u8 DAT_180671128[]; extern u8 DAT_180671130[]; extern u8 DAT_180671158[]; extern u8 DAT_1806711b0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671280[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e20[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e84[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672940[]; extern u8 DAT_180672950[]; extern u8 DAT_180672c1c[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753b0[]; extern u8 DAT_1806753d0[]; extern u8 DAT_1806753d4[]; extern u8 DAT_1806753d8[]; extern u8 DAT_1806753dc[]; extern u8 DAT_1806753e0[]; extern u8 DAT_1806753e4[]; extern u8 DAT_1806753e8[]; extern u8 DAT_1806753f0[]; extern u8 DAT_180675400[]; extern u8 DAT_180675410[]; extern u8 DAT_180675584[]; extern u8 DAT_180675588[]; extern u8 DAT_1806757f0[]; extern u8 DAT_1806757f4[]; extern u8 DAT_1806757f8[]; extern u8 DAT_180675828[]; extern u8 DAT_18067582c[]; extern u8 DAT_180675838[]; extern u8 DAT_1806759a0[]; extern u8 DAT_1806759a4[]; extern u8 DAT_1806759a8[]; extern u8 DAT_180675a24[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a34[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a4c[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a94[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab4[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675ad4[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675ae4[]; extern u8 DAT_180675aec[]; extern u8 DAT_180675af4[]; extern u8 DAT_180675af8[]; extern u8 DAT_180675afc[]; extern u8 DAT_180675b00[]; extern u8 DAT_180675b08[]; extern u8 DAT_180675b0c[]; extern u8 DAT_180675b10[]; extern u8 DAT_180675b14[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675b3c[]; extern u8 DAT_180675b40[]; extern u8 DAT_180675b44[]; extern u8 DAT_180675b80[]; extern u8 DAT_180799060[]; extern u8 DAT_180799068[]; extern u8 DAT_180799140[]; extern u8 DAT_180799144[]; extern u8 DAT_180799150[]; extern u8 DAT_180799178[]; extern u8 DAT_1807991a0[]; extern u8 DAT_180799360[]; extern u8 DAT_180799364[]; extern u8 DAT_180799368[]; extern u8 DAT_180799370[]; extern u8 DAT_180799374[]; extern u8 DAT_180799378[]; extern u8 DAT_180799774[]; extern u8 DAT_180799778[]; extern u8 DAT_180799790[]; extern u8 DAT_1807997f4[]; extern u8 DAT_1807997f8[]; extern u8 DAT_1807997fc[]; extern u8 DAT_180799800[]; extern u8 DAT_180799804[]; extern u8 DAT_180799808[]; extern u8 DAT_18079980c[]; extern u8 DAT_180799810[]; extern u8 DAT_180799814[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e7020[]; extern u8 DAT_1807e7070[]; extern u8 DAT_1807e7080[]; extern u8 DAT_1807e7088[]; extern u8 DAT_1807e71a0[]; extern u8 DAT_1807e71a4[]; extern u8 DAT_1807e71a8[]; extern u8 DAT_1807e71ac[]; extern u8 DAT_1807e71b0[]; extern u8 DAT_1807e71b4[]; extern u8 DAT_1807e71b8[]; extern u8 DAT_1807e71bc[]; extern u8 DAT_1807e71c0[]; extern u8 DAT_1807e71c4[]; extern u8 DAT_1807e71c8[]; extern u8 DAT_1807e71cc[]; extern u8 DAT_1807e71d0[]; extern u8 DAT_1807e71d4[]; extern u8 DAT_1807e71d8[]; extern u8 DAT_1807e71dc[]; extern u8 DAT_1807e71e0[]; extern u8 DAT_1807e71e4[]; extern u8 DAT_1807e71e8[]; extern u8 DAT_1807e71f4[]; extern u8 DAT_1807e71f8[]; extern u8 DAT_1807e71fc[]; extern u8 DAT_1807e7200[]; extern u8 DAT_1807e7204[]; extern u8 DAT_1807e7208[]; extern u8 DAT_1807e720c[]; extern u8 DAT_1807f5210[]; extern u8 DAT_180803230[]; extern u8 DAT_180803234[]; extern u8 DAT_180803440[]; extern u8 DAT_180803444[]; extern u8 DAT_18080344c[]; extern u8 DAT_180803460[]; extern u8 DAT_180803468[]; extern u8 DAT_180803648[]; extern u8 DAT_18080364c[]; extern u8 DAT_180803650[]; extern u8 DAT_180803654[]; extern u8 DAT_180803658[]; extern u8 DAT_18080365c[]; extern u8 DAT_180803700[]; extern u8 DAT_1808455a1[]; extern u8 DAT_180845650[]; extern u8 DAT_180845653[]; extern u8 DAT_180845654[]; extern u8 DAT_180845658[]; extern u8 DAT_18084565c[]; extern u8 DAT_180845660[]; extern u8 DAT_180845664[]; extern u8 DAT_1808456f0[]; extern u8 DAT_180888c50[]; extern u8 DAT_180888c58[]; extern u8 DAT_180888c68[]; extern u8 DAT_180888dcc[]; extern u8 DAT_180888e0c[]; extern u8 DAT_180889750[]; extern u8 DAT_18088f750[]; extern u8 DAT_18088fd50[]; extern u8 DAT_18088fd54[]; extern u8 DAT_18088fd60[]; extern u8 DAT_18088fd70[]; extern u8 DAT_18088fd78[]; extern u8 DAT_18088fd7c[]; extern u8 DAT_18088fd84[]; extern u8 DAT_18088fd90[]; extern u8 DAT_18088fda0[]; extern u8 DAT_18088fda8[]; extern u8 DAT_18088fdac[]; extern u8 DAT_18088fdb0[]; extern u8 DAT_18088fe30[]; extern u8 DAT_18088feb0[]; extern u8 DAT_18088ff30[]; extern u8 DAT_18088ffb0[]; extern u8 DAT_1808901b0[]; extern u8 DAT_1808903b0[]; extern u8 DAT_1808904b0[]; extern u8 DAT_1808905b0[]; extern u8 DAT_180890630[]; extern u8 DAT_1808906b0[]; extern u8 DAT_180890730[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1808909c4[]; extern u8 DAT_1808909c8[]; extern u8 DAT_1808909d4[]; extern u8 DAT_180892898[]; extern u8 DAT_180892be0[]; extern u8 DAT_180893be0[]; extern u8 DAT_180894be0[]; extern u8 DAT_180895be0[]; extern u8 DAT_180896be0[]; extern u8 DAT_180896be4[]; extern u8 DAT_180896be8[]; extern u8 DAT_180896bec[]; extern u8 DAT_180896bf0[]; extern u8 DAT_180896c30[]; extern u8 DAT_180896c70[]; extern u8 DAT_180896c74[]; extern u8 DAT_180896c78[]; extern u8 DAT_180896c7a[]; extern u8 DAT_180896c80[]; extern u8 DAT_180896e80[]; extern u8 DAT_18089708c[]; extern u8 DAT_180897090[]; extern u8 DAT_180897098[]; extern u8 DAT_1808970a0[]; extern u8 DAT_180897108[]; extern u8 DAT_180897278[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809c15a0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b1eb80[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4e678[]; extern u8 DAT_180b4e850[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b662e0[]; extern u8 DAT_180b66320[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66420[]; extern u8 DAT_180b66424[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6ac5e[]; extern u8 DAT_180b6ac5f[]; extern u8 DAT_180b6ac74[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6acbc[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad08[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad30[]; extern u8 DAT_180b6ad41[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6ae62[]; extern u8 DAT_180b6ae6a[]; extern u8 DAT_180b6ae6b[]; extern u8 DAT_180b6ae6d[]; extern u8 DAT_180b6ae78[]; extern u8 DAT_180b6ae7c[]; extern u8 DAT_180b6ae80[]; extern u8 DAT_180b6ae84[]; extern u8 DAT_180b6aeb8[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0e0[]; extern u8 DAT_180b6b12c[]; extern u8 DAT_180b6b12d[]; extern u8 DAT_180b6b12e[]; extern u8 DAT_180b6b12f[]; extern u8 DAT_180b6b142[]; extern u8 DAT_180b6b143[]; extern u8 DAT_180b6b14c[]; extern u8 DAT_180b6b150[]; extern u8 DAT_180b6b154[]; extern u8 DAT_180b6b158[]; extern u8 DAT_180b6b15c[]; extern u8 DAT_180b6b160[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6c4b4[]; extern u8 DAT_180e68920[]; void FUN_180134f50(); void FUN_180135400(); void FUN_180140490(); void FUN_180145350(); void FUN_180145fc0(); void FUN_18014a360(); void FUN_18014ab00(); void FUN_18014d880(); void FUN_180152c10(); void FUN_180152cd0(); void FUN_180153890(); void FUN_1801588e0(); void FUN_18015fb70(); void FUN_18015fd40(); void FUN_18015ff20(); void FUN_180160150(); void FUN_1801601d0(); void FUN_1801602a0(); void FUN_180160310(); void FUN_1801604e0(); void FUN_180160cc0(); void FUN_180160d80(); void FUN_180162460(); void FUN_180162570(); void FUN_180162680(); void FUN_180162c40(); void FUN_180162fb0(); void FUN_1801639a0(); void FUN_180163b10(); void FUN_180163ca0(); void FUN_180163e40(); void FUN_180164170(); void FUN_180164360(); void FUN_180164460(); void FUN_180164710(); void FUN_180164fe0(); void FUN_180165a30(); void FUN_180165ad0(); void FUN_180165bd0(); void FUN_1801660a0(); void FUN_1801663e0(); void FUN_180166a40(); void FUN_180166eb0(); void FUN_180166ff0(); void FUN_180167500(); void FUN_1801675a0(); void FUN_180167640(); void FUN_1801676d0(); void FUN_1801678c0(); void FUN_180167dd0(); void FUN_180167f10(); void FUN_180168000(); void FUN_1801680d0(); void FUN_180168800(); void FUN_1801688f0(); void FUN_180168a90(); void FUN_180168d70(); void FUN_180168ef0(); void FUN_1801690c0(); void FUN_180169340(); void FUN_1801694a0(); void FUN_1801695d0(); void FUN_1801695f0(); void FUN_180169610(); void FUN_180169620(); void FUN_180169860(); void FUN_180169ec0(); void FUN_180169fb0(); void FUN_18016ad60(); void FUN_18016b6c0(); void FUN_18016bc30(); void FUN_180170600(); void FUN_180170650(); void FUN_180170910(); void FUN_180170cf0(); void FUN_180170fd0(); void FUN_180171140(); void FUN_180171630(); void FUN_180171940(); void FUN_180171d00(); void FUN_180173e60(); void FUN_180174740(); void FUN_180174db0(); void FUN_18017be00(); void FUN_18017c6b0(); void FUN_18017ce00(); void FUN_18017df10(); void FUN_18017e760(); void FUN_18017eae0(); void FUN_18017ede0(); void FUN_18017ef70(); void FUN_18017f0b0(); void FUN_180181030(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180188420(); void FUN_18018c830(); void FUN_180192680(); void FUN_1801989f0(); void FUN_18019db00(); void FUN_1801af560(); void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b48e0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b61a0(); void FUN_1801b63b0(); void FUN_1801b71f0(); void FUN_1801b7d90(); void FUN_1801bd480(); void FUN_1801be080(); void FUN_1801be100(); void FUN_1801cbc10(); void FUN_18020cfd0(); void FUN_18020e580(); void FUN_1802dbac0(); void FUN_1802df250(); void FUN_1802e3210(); void FUN_1803cea70(); void FUN_1803e2a90(); void FUN_1803e6a90(); void FUN_1803eb330(); void FUN_1803eb8c0(); void FUN_180404950(); void FUN_180413b60(); void FUN_18043b4d0(); void FUN_18044adc0(); void FUN_18044c210(); void FUN_18044e470(); void FUN_18044f210(); void FUN_180454140(); void FUN_180454350(); void FUN_1804543b0(); void FUN_1804544f0(); void FUN_180454680(); void FUN_180454800(); void FUN_180454830(); void FUN_18045b640(); void FUN_180463100(); void FUN_180466240(); void FUN_1804754e0(); void FUN_180475590(); void FUN_18047fb90(); void FUN_180481740(); void FUN_180496500(); void FUN_180496e80(); void FUN_1804971a0(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x1801601d0
extern "C" __declspec(safebuffers) void FUN_1801601d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)(M32((rcx + 0x8)));
  rbx = rcx;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = (rdi & ~0xffull) | (u8)((u8)(zf));
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016022c;
  { u8 a_ = M8((rbx + 0x20)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016022c;
  { u32 a_ = M32((rbx + 0x24)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180160232;
  r8 = M64((rbx));
  rax = (rsp + 0x40);
  rcx = M64((rbx + 0x18));
  rdx = (rsp + 0x40);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f40), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x24)) = (u32)((u32)0x1u);
L_18016022c:;
  { u32 a_ = M32((rbx + 0x24)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180160261;
L_180160232:;
  rcx = M64((rbx + 0x18));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f38), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x20)) = (u8)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180160269;
  M32((rbx + 0x24)) = (u32)((u32)0x0u);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180160261:;
  M8((rbx + 0x20)) = (u8)((u8)rdi);
  rax = (u32)((u8)rdi);
L_180160269:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801601d0)

// FUNCTION: MAIN 0x1801602a0
extern "C" __declspec(safebuffers) void FUN_1801602a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (u32)((u32)0x63u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rdx = (u32)(r_); }
  rdi = rcx;
  rbx = (u32)(!sf ? (u32)rdx : (u32)rbx);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((rax - 0x59));
  rbx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi));
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx * (u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((r9 + 0x2));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_1806753b0;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  M32((rdi + 0x8)) = (u32)((u32)rax);
  rax = M64((rdi + 0x10));
  M64((rax + 0xa0)) = (u64)((u64)0x0ull);
  M8((rdi + 0x20)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801602a0)

// FUNCTION: MAIN 0x180160310
extern "C" __declspec(safebuffers) void FUN_180160310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdx = (u32)((s32)(s8)M8((rcx + 0x3b)));
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801603c9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801603e5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18016037e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801604cc;
  { u8 a_ = M8((rbx + 0x45)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180160366;
  M8((rbx + 0x44)) = (u8)(M8((rbx + 0x44)) - 1);
  { u8 a_ = M8((rbx + 0x44)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18016035b;
  M16((rbx + 0x44)) = (u16)((u16)0x0u);
  { u8 a_ = M8((rbx + 0x44)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
L_18016035b:;
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801604cc;
L_180160366:;
  M8((rbx + 0x54)) = (u8)((u8)0x0u);
  M16((rbx + 0x3a)) = (u16)((u16)0x4u);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18016037e:;
  { u8 a_ = M8((rbx + 0x45)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801603a2;
  M8((rbx + 0x44)) = (u8)(M8((rbx + 0x44)) - 1);
  { u8 a_ = M8((rbx + 0x44)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_180160397;
  M16((rbx + 0x44)) = (u16)((u16)0x0u);
  { u8 a_ = M8((rbx + 0x44)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
L_180160397:;
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801604cc;
L_1801603a2:;
  M8((rbx + 0x54)) = (u8)(M8((rbx + 0x54)) + 1);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rbx + 0x54)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)(M8((rbx + 0x54)));
  rax = (u32)((!zf & (sf == of)) ? (u32)rdi : (u32)rax);
  M16((rbx + 0x3a)) = (u16)((u16)0x4u);
  M8((rbx + 0x54)) = (u8)((u8)rax);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801603c9:;
  r9 = (u32)((s32)(s8)M8((rbx + 0x57)));
  rcx = (rbx + 0x40);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0x3b)) = (u8)((u8)rdx);
  rdx = (u32)((u32)0x1au);
  r8 = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_180162680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801603e5:;
  rdx = (u32)((s32)(s8)M8((rbx + 0x57)));
  rcx = (rbx + 0x40);
  M64((rsp + 0x78)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180162570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801604e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x53u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x80000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016044b;
  M8((rbx + 0x3b)) = (u8)(M8((rbx + 0x3b)) + 1);
  goto L_180160487;
L_18016044b:;
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180160483;
  { u64 a_ = M64((rsp + 0x50)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801604c7;
L_180160483:;
  M8((rbx + 0x3b)) = (u8)((u8)0x3u);
L_180160487:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x45)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801604c7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180162460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x44)) = (u8)((u8)0x1u);
L_1801604c7:;
  rsi = M64((rsp + 0x78));
L_1801604cc:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180160310)

// FUNCTION: MAIN 0x1801604e0
extern "C" __declspec(safebuffers) void FUN_1801604e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x60ull;
  rax = M64((rcx + 0x8));
  rbp = rcx;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801608f8;
  { u8 a_ = M8((rax + 0x2e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801608f8;
  rcx = (u32)((s32)(s8)M8((rcx + 0x3)));
  M64((r11 + 0x10)) = (u64)(rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801607fe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801608f3;
  rdx = (u32)((rcx + 0x26));
  M64((r11 + 0x18)) = (u64)(rsi);
  rcx = (r11 - 0x28);
  M64((r11 + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180160653;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180160653;
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  rax = (u64)0x4000000000ull;
  M64((rsp + 0x48)) = (u64)(rbx);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x40)) = (u64)(rax);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1801605b2;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801606fd;
L_1801605b2:;
  { u8 a_ = M8((rbp + 0x2)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801606fd;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + 0x2)));
  rdx = (u32)((u32)0xa6u);
  rcx = M64((rbp + 0x8));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  rbx = (u32)((s32)(s8)(u8)rax);
  rbx = (u32)((u32)rbx + 1);
  M8((rbp + 0x2)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xacu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa6u);
  M32((rax + 0x74)) = (u32)((u32)rbx);
  rcx = M64((rbp + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xacu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xa8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xa8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbp + 0x1)));
  rdx = (u32)((u32)0xa5u);
  rax = (u32)((s32)(s8)M8((rbp + 0x2)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  goto L_1801606f0;
L_180160653:;
  rcx = (u32)((s32)(s8)M8((rbp + 0x1)));
  rax = (u32)((s32)(s8)M8((rbp + 0x2)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801606fd;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + 0x2)));
  rdx = (u32)((u32)0xa6u);
  rcx = M64((rbp + 0x8));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  rbx = (u32)((s32)(s8)(u8)rax);
  rbx = (u32)((u32)rbx + 1);
  M8((rbp + 0x2)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xacu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa6u);
  M32((rax + 0x74)) = (u32)((u32)rbx);
  rcx = M64((rbp + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xacu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xa8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xa8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp + 0x2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rdx = (u32)((u32)0xa4u);
L_1801606f0:;
  rcx = M64((rbp + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801606fd:;
  rcx = M64((rbp + 0x8));
  rdx = (u32)((u32)0xa4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  rdx = (u32)((u32)0xa5u);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  rdx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_180799140));
  rbx = rax;
  rax = (u32)((u32)0x168u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  rcx = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)((u32)rdx);
  xmm0 = _mm_set_ss(F6LClock(1, 0, 0x168u / (u32)(s32)(u32)r8));   // F6: AC20 % (360 / K) bob, continuous
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180799144)));
  rdx = rsi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x8))));
  _mm_store_ss(MF((rdi + 0x20)), xmm0);
  rcx = M64((rbp + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_180799140));
  rbx = rax;
  rax = (u32)((u32)0x168u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  rcx = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)((u32)rdx);
  xmm0 = _mm_set_ss(F6LClock(1, 0, 0x168u / (u32)(s32)(u32)r8));   // F6: AC20 % (360 / K) bob, continuous
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180799144)));
  rdi = M64((rsp + 0x88));
  rbx = M64((rsp + 0x78));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0x20)), xmm1);
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801607fe:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x88u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xabu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xaau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbp + 0x6)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbc10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  rdx = (u32)((u32)0xa1u);
  M8((rbp + 0x1)) = (u8)((u8)rax);
  M8((rbp + 0x2)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016089c;
  rcx = (u32)(M16((rbp + 0x6)));
  r8 = (u32)((u32)rbx);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (u32)((s32)(s8)M8((rbp + 0x1)));
  rdx = (u32)((s32)(s8)M8((rbp + 0x2)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  r8 = (u32)(!sf ? (u32)rcx : (u32)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  M32((rax + 0xbc)) = (u32)((u32)r8);
  rbx = (u32)(!sf ? (u32)rdx : (u32)rbx);
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((!zf & (sf == of)) ? (u32)r8 : (u32)rbx);
  M32((rax + 0xc0)) = (u32)((u32)rbx);
L_18016089c:;
  rcx = (u32)((s32)(s8)M8((rbp + 0x1)));
  rdx = (u32)((u32)0xa3u);
  rax = (u32)((s32)(s8)M8((rbp + 0x2)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = M64((rbp + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  rdx = (u32)((u32)0xa7u);
  rbx = (u32)((s32)(s8)M8((rbp + 0x1)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa6u);
  M32((rax + 0x74)) = (u32)((u32)rbx);
  rbx = (u32)((s32)(s8)M8((rbp + 0x2)));
  rcx = M64((rbp + 0x8));
  rbx = (u32)((u32)rbx + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbp;
  M32((rax + 0x74)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180162460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbp + 0x3)) = (u8)(M8((rbp + 0x3)) + 1);
L_1801608f3:;
  rbx = M64((rsp + 0x78));
L_1801608f8:;
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801604e0)

// FUNCTION: MAIN 0x180160960
extern "C" __declspec(safebuffers) void FUN_180160960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  rsi = rcx;
L_180160990:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180160990;
  rdx = (u32)((u32)0x1au);
  rbp = (rcx + 0x8);
  rcx = rbp;
  r8 = (u32)((rdx - 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rbp;
  r8 = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1du);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xc0u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x27u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xc1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf6u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf2u);
  rcx = rbp;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x50)) = (u32)((u32)rax);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180160b4e;
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  rdx = (u32)(M32((rax + rcx * 4 + 0x160c84 + ((u64)ext::DAT_180160c84 - (u64)&__ImageBase - 0x160c84))));
  rdx = rdx + rax;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x160aa7: goto L_180160aa7; case 0x160ae6: goto L_180160ae6; case 0x160b02: goto L_180160b02; case 0x160b1e: goto L_180160b1e; default: LIFT_TRAP(); return; }
L_180160aa7:;
  M8((rbx + 0x7d)) = (u8)((u8)0x6au);
  M32((rbx + 0x64)) = (u32)((u32)0x3f600000u);
  M32((rbx + 0x68)) = (u32)((u32)0x3e400000u);
  M32((rbx + 0x6c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x70)) = (u32)((u32)0x3e800000u);
  M8((rdi + 0x7d)) = (u8)((u8)0x6au);
  M32((rdi + 0x64)) = (u32)((u32)r14);
  M32((rdi + 0x68)) = (u32)((u32)0x3f600000u);
  M32((rdi + 0x6c)) = (u32)((u32)0x3e000000u);
  M32((rdi + 0x70)) = (u32)((u32)0x3f700000u);
  goto L_180160b4e;
L_180160ae6:;
  M8((rbx + 0x7d)) = (u8)((u8)0x74u);
  M64((rbx + 0x64)) = (u64)(r14);
  M32((rbx + 0x6c)) = (u32)((u32)0x3eae147bu);
  M32((rbx + 0x70)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0x7d)) = (u8)((u8)0x74u);
  goto L_180160b38;
L_180160b02:;
  M8((rbx + 0x7d)) = (u8)((u8)0x79u);
  M64((rbx + 0x64)) = (u64)(r14);
  M32((rbx + 0x6c)) = (u32)((u32)0x3eae147bu);
  M32((rbx + 0x70)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0x7d)) = (u8)((u8)0x79u);
  goto L_180160b38;
L_180160b1e:;
  M8((rbx + 0x7d)) = (u8)((u8)0x75u);
  M64((rbx + 0x64)) = (u64)(r14);
  M32((rbx + 0x6c)) = (u32)((u32)0x3eae147bu);
  M32((rbx + 0x70)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0x7d)) = (u8)((u8)0x75u);
L_180160b38:;
  M64((rdi + 0x64)) = (u64)((u64)0x3eae147bull);
  M32((rdi + 0x6c)) = (u32)((u32)0x3f2b851fu);
  M32((rdi + 0x70)) = (u32)((u32)0x3f800000u);
L_180160b4e:;
  rcx = (rsi + 0x40);
  M8((rsi + 0x54)) = (u8)((u8)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rcx + 0x8)) = (u64)(rbp);
  M8((rcx)) = (u8)((u8)r14);
  M16((rcx + 0x4)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180162460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xa2u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa2u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180160baf;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671128), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x78u);
  rcx = (u32)((u32)0x7au);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rcx : (u32)rdx);
  M8((rbx + 0x7d)) = (u8)((u8)rdx);
L_180160baf:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x2a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  M8((rsi + 0x150)) = (u8)((u8)r14);
  M64((rsi + 0x154)) = (u64)(r14);
  M32((rsi + 0x15c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180454800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180799060);
  rdx = (rsp + 0x30);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4e678;
  { u64 v_ = LIFT_CALL(ext::FUN_180454350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180799068);
  rdx = (rsp + 0x30);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4e850;
  { u64 v_ = LIFT_CALL(ext::FUN_180454350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4e678;
  { u64 v_ = LIFT_CALL(ext::FUN_1804544f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4e850;
  { u64 v_ = LIFT_CALL(ext::FUN_1804544f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4e678;
  { u64 v_ = LIFT_CALL(ext::FUN_180454830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180160c5a;
  rcx = (u64)ext::DAT_180b4e850;
  { u64 v_ = LIFT_CALL(ext::FUN_180454830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180160c5a:;
  M32((rsi + 0x38)) = (u32)((u32)0x1u);
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180160960)

// FUNCTION: MAIN 0x180160d80
extern "C" __declspec(safebuffers) void FUN_180160d80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r15;
  rbp = (r11 - 0x48);
  rsp = rsp - (u64)0x138ull;
  _mm_storeu_ps(MF((r11 - 0x68)), xmm9);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x68)) = (u64)(rax);
  M64((r11 + 0x10)) = (u64)(rbx);
  rdx = (u32)((u32)0x2eu);
  M64((r11 + 0x18)) = (u64)(rsi);
  rsi = rcx;
  M64((r11 + 0x20)) = (u64)(rdi);
  rcx = rcx + (u64)0x8ull;
  M64((r11 - 0x18)) = (u64)(r12);
  M64((r11 - 0x20)) = (u64)(r13);
  M64((r11 - 0x28)) = (u64)(r14);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm10);
  _mm_storeu_ps(MF((r11 - 0x88)), xmm11);
  _mm_storeu_ps(MF((r11 - 0x98)), xmm12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((u64)ext::DAT_180b6ae6d));
  r15 = rax;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((u64)ext::DAT_180b6aeb8));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180160e1e;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180160e9f;
L_180160e1e:;
  xmm0 = xmm8;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180160e3d;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180160e30;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x7fu);
  goto L_180160e3d;
L_180160e30:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((u8)rcx);
  rdx = (u32)((u32)0xffffff81u);
  rcx = (u32)((!zf & (sf == of)) ? (u32)rdx : (u32)rcx);
L_180160e3d:;
  rax = (u32)((s32)(s8)(u8)rcx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e20)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806753d8)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180160e68;
  xmm0 = xmm1;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  goto L_180160e6d;
L_180160e68:;
  if ((zf | (sf != of))) goto L_180160e6d;
  xmm0 = xmm1;
L_180160e6d:;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753e8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r15 + 0x30))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180160e87;
  xmm1 = xmm12;
  goto L_180160e93;
L_180160e87:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
  xmm1 = _mm_min_ss(xmm1, xmm0);
L_180160e93:;
  _mm_store_ss(MF((r15 + 0x2c)), xmm1);
  _mm_store_ss(MF((r15 + 0x30)), xmm1);
L_180160e9f:;
  rdx = (u32)((u32)0x30u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((u64)ext::DAT_180b6ae6a));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806753e0));
  r13 = rax;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_1806753f0));
  r12 = (u32)((rdi + 0x5));
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180160f51;
  rdx = (u32)((rdi + 0x4f));
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x4e));
  M64((rsp + 0x50)) = (u64)((u64)0x8000ull);
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x30)));
  r9 = (rsp + 0x48);
  r8 = (rsp + 0x38);
  M64((rsp + 0x40)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x30)));
  r9 = (rsp + 0x58);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016126c;
  rbx = (u32)(M8((u64)ext::DAT_180b6ae6a));
L_180160f51:;
  rax = (u32)((s32)(s8)(u8)rbx);
  xmm6 = xmm8;
  _mm_storeu_ps(MF((rsp + 0x100)), xmm7);
  xmm7 = xmm8;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm15);
  xmm15 = _mm_load_ss(MF((r15 + 0x2c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e20)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180160fce;
  rax = (u32)(M8((rsi + 0x55)));
  { u8 a_ = (u8)rax, b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180160fa4;
  xmm6 = xmm1;
  xmm6 = _mm_xor_ps(xmm6, xmm9);
  goto L_1801610cf;
L_180160fa4:;
  if (!zf) goto L_1801610cf;
  xmm0 = _mm_load_ss(MF((r13 + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180160fc2;
  xmm6 = xmm1;
  xmm6 = _mm_xor_ps(xmm6, xmm9);
  goto L_1801610cf;
L_180160fc2:;
  xmm7 = xmm1;
  xmm7 = _mm_xor_ps(xmm7, xmm9);
  goto L_1801610cf;
L_180160fce:;
  if ((zf | (sf != of))) goto L_180160ffd;
  rax = (u32)(M8((rsi + 0x55)));
  { u8 a_ = (u8)rax, b_ = (u8)0x67u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180160fe0;
  xmm6 = xmm1;
  goto L_1801610cf;
L_180160fe0:;
  if (!zf) goto L_1801610cf;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((r13 + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180160ff5;
  xmm6 = xmm1;
  goto L_1801610cf;
L_180160ff5:;
  xmm7 = xmm1;
  goto L_1801610cf;
L_180160ffd:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x30)));
  r9 = (rsp + 0x38);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rsp + 0x40)) = (u64)((u64)0x8000ull);
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016106a;
  rax = (u32)(M8((rsi + 0x55)));
  { u8 a_ = (u8)rax, b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180161050;
  xmm6 = xmm11;
  goto L_1801610cf;
L_180161050:;
  if (!zf) goto L_1801610cf;
  xmm0 = _mm_load_ss(MF((r13 + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180161064;
  xmm6 = xmm11;
  goto L_1801610cf;
L_180161064:;
  xmm7 = xmm11;
  goto L_1801610cf;
L_18016106a:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x30)));
  r9 = (rsp + 0x38);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rsp + 0x40)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801610cf;
  rax = (u32)(M8((rsi + 0x55)));
  { u8 a_ = (u8)rax, b_ = (u8)0x67u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1801610bc;
  xmm6 = xmm10;
  goto L_1801610cf;
L_1801610bc:;
  if (!zf) goto L_1801610cf;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((r13 + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801610cb;
  xmm6 = xmm10;
  goto L_1801610cf;
L_1801610cb:;
  xmm7 = xmm10;
L_1801610cf:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806753d0)));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806753d0)));
  xmm6 = _mm_div_ss(xmm6, xmm15);
  xmm15 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r13 + 0x20))));
  _mm_store_ss(MF((r13 + 0x20)), xmm0);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((r15 + 0x20))));
  _mm_store_ss(MF((r15 + 0x20)), xmm7);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180161119;
  { u8 a_ = M8((rsi + 0x55)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180161131;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((r13 + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_18016112b;
L_180161119:;
  if (!sf) goto L_180161131;
  { u8 a_ = M8((rsi + 0x55)), b_ = (u8)0x67u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180161131;
  xmm0 = _mm_load_ss(MF((r13 + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_18016112b:;
  if ((cf | zf)) goto L_180161131;
  M32((r13 + 0x20)) = (u32)((u32)rdi);
L_180161131:;
  rdx = (u32)((u32)0xfu);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x10u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x11u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x12u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x13u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x14u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180675400));
  r9 = (rsp + 0x48);
  r8 = (u32)((u32)0x6u);
  M32((rsp + 0x78)) = (u32)((u32)0x13u);
  rdx = (rbp - 0x80);
  M32((rsp + 0x7c)) = (u32)((u32)0x14u);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x20))));
  rcx = (rsp + 0x68);
  M64((rsp + 0x48)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x68)), xmm0);
  _mm_store_ss(MF((rax + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18015fb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rsp + 0x6c);
  rbx = (rsp + 0x68);
L_180161220:;
  rdx = (u32)(M32((rbx)));
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx)));
  rcx = (rsi + 0x8);
  xmm6 = _mm_load_ss(MF((rax + 0x20)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi)));
  rcx = (rsi + 0x8);
  xmm7 = _mm_load_ss(MF((rax + 0x5c)));
  xmm7 = _mm_add_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x4ull;
  rdi = rdi + (u64)0x4ull;
  _mm_store_ss(MF((rax + 0x20)), xmm7);
  { u64 a_ = r12, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r12 = r_; }
  if (!zf) goto L_180161220;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18016126c:;
  rdx = (u32)((u32)0xfu);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r13 + 0x20)));
  r12 = rax;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x14))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18016146a;
  M32((r13 + 0x20)) = (u32)((u32)rdi);
  rax = (u32)((u32)0x5u);
  { u8 a_ = M8((rsi + 0x56)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); sf = (u8)(r_ >> 7); M8((rsi + 0x56)) = (u8)(r_); }
  rcx = (u32)(M8((rsi + 0x56)));
  rcx = (u32)(sf ? (u32)rax : (u32)rcx);
  M8((rsi + 0x55)) = (u8)(M8((rsi + 0x55)) + 1);
  rax = (rsi + 0x60);
  M8((rsi + 0x56)) = (u8)((u8)rcx);
  M64((rsp + 0x68)) = (u64)(rax);
  rax = (rsi + 0x88);
  M64((rsp + 0x70)) = (u64)(rax);
  rax = (rsi + 0xb0);
  M64((rsp + 0x78)) = (u64)(rax);
  rax = (rsi + 0xd8);
  M64((rbp - 0x80)) = (u64)(rax);
  rax = (rsi + 0x100);
  M64((rbp - 0x78)) = (u64)(rax);
  rax = (rsi + 0x128);
  M64((rbp - 0x70)) = (u64)(rax);
  rax = (s64)(s8)(u8)rcx;
  rcx = M64((rsp + rax * 8 + 0x68));
  rcx = M64((rcx + 0x18));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180161301;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180161301:;
  rax = (s64)(s8)M8((rsi + 0x56));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdi = M64((rsp + rax * 8 + 0x68));
  rax = (u32)((s32)(s8)M8((rsi + 0x55)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  rbx = (u32)(!sf ? (u32)rax : (u32)rbx);
  rax = (u32)((u32)0x63u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x63u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rbx);
  rcx = (u32)((rax - 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi));
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx * (u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((r9 + 0x2));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_1806753b0;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x8)) = (u32)((u32)rax);
  rcx = (rsi + 0x8);
  rax = M64((rdi + 0x10));
  rdx = (u32)((u32)0xfu);
  M64((rax + 0xa0)) = (u64)((u64)0x0ull);
  M8((rdi + 0x20)) = (u8)((u8)0x0u);
  rbx = (s64)(s8)M8((rsi + 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + rbx * 8 + 0x68));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rcx + 0x10));
  rdx = (u32)((rdi + 0x10));
  rcx = (rsi + 0x8);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rax = (u32)((rbx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((u32)rdi);
  rbx = (u32)((zf | (sf != of)) ? (u32)rax : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x11));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (s64)(s32)(u32)rbx;
  rcx = M64((rsp + rax * 8 + 0x68));
  rax = M64((rcx + 0x10));
  rcx = (rsi + 0x8);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rax = (u32)((rbx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((u32)rdi);
  rbx = (u32)((zf | (sf != of)) ? (u32)rax : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x12));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (s64)(s32)(u32)rbx;
  rcx = M64((rsp + rax * 8 + 0x68));
  rax = M64((rcx + 0x10));
  rcx = (rsi + 0x8);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rax = (u32)((rbx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((u32)rdi);
  rbx = (u32)((zf | (sf != of)) ? (u32)rax : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x13));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (s64)(s32)(u32)rbx;
  rcx = M64((rsp + rax * 8 + 0x68));
  rax = M64((rcx + 0x10));
  rcx = (rsi + 0x8);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rax = (u32)((rbx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((u32)rdi);
  rbx = (u32)((zf | (sf != of)) ? (u32)rax : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (s64)(s32)(u32)rbx;
  rcx = M64((rsp + rax * 8 + 0x68));
  rax = M64((rcx + 0x10));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rdx = (u32)((rdi + 0x14));
  rbx = (u32)((u32)rbx + 1);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (u32)((u32)rdi);
  rax = (u32)((zf | (sf != of)) ? (u32)rbx : (u32)rax);
  rax = (u64)(s64)(s32)rax;
  rcx = M64((rsp + rax * 8 + 0x68));
  rax = M64((rcx + 0x10));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
L_18016146a:;
  xmm0 = _mm_load_ss(MF((r12 + 0x14)));
  r12 = M64((rsp + 0x130));
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r13 + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016164e;
  M32((r13 + 0x20)) = (u32)((u32)rdi);
  rax = (rsi + 0x60);
  M8((rsi + 0x55)) = (u8)(M8((rsi + 0x55)) - 1);
  M64((rsp + 0x68)) = (u64)(rax);
  rax = (rsi + 0x88);
  M64((rsp + 0x70)) = (u64)(rax);
  rax = (rsi + 0xb0);
  M64((rsp + 0x78)) = (u64)(rax);
  rax = (rsi + 0xd8);
  M64((rbp - 0x80)) = (u64)(rax);
  rax = (rsi + 0x100);
  M64((rbp - 0x78)) = (u64)(rax);
  rax = (rsi + 0x128);
  M64((rbp - 0x70)) = (u64)(rax);
  rax = (s64)(s8)M8((rsi + 0x56));
  rcx = M64((rsp + rax * 8 + 0x68));
  rcx = M64((rcx + 0x18));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801614ea;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801614ea:;
  rax = (s64)(s8)M8((rsi + 0x56));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdi = M64((rsp + rax * 8 + 0x68));
  rax = (u32)((s32)(s8)M8((rsi + 0x55)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffff9u; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  rbx = (u32)(!sf ? (u32)rax : (u32)rbx);
  rax = (u32)((u32)0x63u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x63u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rbx);
  rcx = (u32)((rax - 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1806753b0;
  rdx = (u32)((u32)rdx * (u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((r9 + 0x2));
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  rdx = M64((rdi));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x8)) = (u32)((u32)rax);
  rcx = (rsi + 0x8);
  rax = M64((rdi + 0x10));
  rdx = (u32)((u32)0x14u);
  M64((rax + 0xa0)) = (u64)((u64)0x0ull);
  M8((rdi + 0x20)) = (u8)((u8)0x0u);
  rbx = (s64)(s8)M8((rsi + 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + rbx * 8 + 0x68));
  rdi = (u32)((u32)0x5u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rbx = (u32)(sf ? (u32)rdi : (u32)rbx);
  rax = M64((rcx + 0x10));
  rdx = (u32)((rdi + 0xe));
  rcx = (rsi + 0x8);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xd));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (s64)(s32)(u32)rbx;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  rbx = (u32)(sf ? (u32)rdi : (u32)rbx);
  rcx = M64((rsp + rax * 8 + 0x68));
  rax = M64((rcx + 0x10));
  rcx = (rsi + 0x8);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xc));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (s64)(s32)(u32)rbx;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  rbx = (u32)(sf ? (u32)rdi : (u32)rbx);
  rcx = M64((rsp + rax * 8 + 0x68));
  rax = M64((rcx + 0x10));
  rcx = (rsi + 0x8);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xb));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (s64)(s32)(u32)rbx;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  rbx = (u32)(sf ? (u32)rdi : (u32)rbx);
  rcx = M64((rsp + rax * 8 + 0x68));
  rax = M64((rcx + 0x10));
  rcx = (rsi + 0x8);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xa));
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (s64)(s32)(u32)rbx;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  rbx = (u32)(sf ? (u32)rdi : (u32)rbx);
  r8 = M64((rsp + rax * 8 + 0x68));
  rax = M64((r8 + 0x10));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (s64)(s32)(u32)rbx;
  rcx = M64((rsp + rax * 8 + 0x68));
  rax = M64((rcx + 0x10));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  M8((rsi + 0x56)) = (u8)(M8((rsi + 0x56)) + 1);
  { u8 a_ = M8((rsi + 0x56)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18016164c;
  M8((rsi + 0x56)) = (u8)((u8)0x0u);
L_18016164c:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18016164e:;
  rdx = (u32)(M8((u64)ext::DAT_180b6ae6b));
  rcx = M64((u64)ext::DAT_180b6ad08);
  r14 = M64((rsp + 0x120));
  r13 = M64((rsp + 0x128));
  rsi = M64((rsp + 0x160));
  rbx = M64((rsp + 0x158));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016168f;
  rax = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_18016168f;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801616fb;
L_18016168f:;
  rax = (u32)((s32)(s8)(u8)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1801616b8;
  xmm8 = xmm0;
  xmm8 = _mm_xor_ps(xmm8, xmm9);
  goto L_1801616e6;
L_1801616b8:;
  if ((zf | (sf != of))) goto L_1801616c0;
  xmm8 = xmm0;
  goto L_1801616e6;
L_1801616c0:;
  rax = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1801616e2;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801616e2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_1801616dc;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801616e6;
L_1801616dc:;
  xmm8 = xmm10;
  goto L_1801616e6;
L_1801616e2:;
  xmm8 = xmm11;
L_1801616e6:;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1806753d0)));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((r15 + 0x24))));
  _mm_store_ss(MF((r15 + 0x24)), xmm8);
L_1801616fb:;
  xmm1 = _mm_load_ss(MF((r15 + 0x30)));
  xmm6 = _mm_load_ss(MF((r15 + 0x20)));
  xmm1 = _mm_sub_ss(xmm1, xmm12);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  xmm5 = _mm_load_ss(MF((r15 + 0x24)));
  xmm6 = _mm_sub_ss(xmm6, xmm4);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  xmm12 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm5 = _mm_sub_ss(xmm5, xmm3);
  xmm11 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm2 = xmm1;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b6acac)));
  rdi = M64((rsp + 0x168));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b6acbc)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm10 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
  if ((cf | zf)) goto L_18016178a;
  xmm2 = _mm_add_ss(xmm2, xmm4);
  _mm_store_ss(MF((r15 + 0x20)), xmm2);
  goto L_1801617a0;
L_18016178a:;
  xmm0 = xmm2;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801617a0;
  xmm4 = _mm_sub_ss(xmm4, xmm2);
  _mm_store_ss(MF((r15 + 0x20)), xmm4);
L_1801617a0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  if ((cf | zf)) goto L_1801617b9;
  xmm1 = _mm_add_ss(xmm1, xmm3);
  _mm_store_ss(MF((r15 + 0x24)), xmm1);
  goto L_1801617cf;
L_1801617b9:;
  xmm0 = xmm1;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801617cf;
  xmm3 = _mm_sub_ss(xmm3, xmm1);
  _mm_store_ss(MF((r15 + 0x24)), xmm3);
L_1801617cf:;
  rcx = M64((rbp - 0x68));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm9 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rsp = rsp + (u64)0x138ull;
  r15 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180160d80)

// FUNCTION: MAIN 0x1801617f0
extern "C" __declspec(safebuffers) void FUN_1801617f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x27);
  rsp = rsp - (u64)0xe0ull;
  rax = (s64)(s8)M8((rcx + 0x3a));
  r15 = ((u64)&__ImageBase);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  rsi = rcx;
  r12 = (u32)((u32)0x2000u);
  r13 = (u32)((u32)0xffffu);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180162146;
  rcx = (u32)(M32((r15 + rax * 4 + 0x162428 + ((u64)ext::DAT_180162428 - (u64)&__ImageBase - 0x162428))));
  rcx = rcx + r15;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x161848: goto L_180161848; case 0x1619f0: goto L_1801619f0; case 0x161ac1: goto L_180161ac1; case 0x161e26: goto L_180161e26; case 0x161f09: goto L_180161f09; case 0x162104: goto L_180162104; default: LIFT_TRAP(); return; }
L_180161848:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x40ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x3a)) = (u8)(M8((rsi + 0x3a)) + 1);
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2eu);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  rcx = (rsi + 0x8);
  M32((rax + 0x2c)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x30)) = (u32)((u32)0x3f800000u);
  M16((rsi + 0x55)) = (u16)((u16)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180160150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x88);
  { u64 v_ = LIFT_CALL(ext::FUN_180160150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x55)));
  rcx = (rsi + 0x88);
  rdx = (u32)((u32)rdx - 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801602a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0x98));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_180160150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x55)));
  rcx = (rsi + 0xb0);
  rdx = (u32)((u32)rdx - (u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801602a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0xc0));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xd8);
  { u64 v_ = LIFT_CALL(ext::FUN_180160150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x55)));
  rcx = (rsi + 0xd8);
  rdx = (u32)((u32)rdx - (u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801602a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0xe8));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x100);
  { u64 v_ = LIFT_CALL(ext::FUN_180160150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x128);
  { u64 v_ = LIFT_CALL(ext::FUN_180160150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180162146;
L_1801619f0:;
  rcx = (rsi + 0x88);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162146;
  rcx = (rsi + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162146;
  rcx = (rsi + 0xd8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162146;
  M8((rsi + 0x3a)) = (u8)(M8((rsi + 0x3a)) + 1);
  r8 = M64((rsi + 0x98));
L_180161a40:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180161a40;
  r8 = M64((rsi + 0xc0));
L_180161a70:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180161a70;
  r8 = M64((rsi + 0xe8));
L_180161aa0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180161aa0;
  goto L_180162146;
L_180161ac1:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x61)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180161cc7;
  rdx = (u32)((s32)(s8)M8((rsi + 0x55)));
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801602a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x100);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0x70));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rdx = (u32)((s32)(s8)M8((rsi + 0x55)));
  rdx = (u32)((u32)rdx - (u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801602a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x128);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0x110));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rdx = (u32)((s32)(s8)M8((rsi + 0x55)));
  rdx = (u32)((u32)rdx - (u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801602a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x30u);
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0x138));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x30u);
  rcx = (rsi + 0x8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x8)));
  rdx = (u32)((u32)0x30u);
  M32((rax + 0x20)) = (u32)((u32)rcx);
  rcx = (rsi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806753dc));
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0xfu);
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rsi + 0x8);
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0xa2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x40ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x3a)) = (u8)(M8((rsi + 0x3a)) + 1);
  goto L_180162146;
L_180161cc7:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x51)) = (u64)((u64)0x800ull);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162146;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = xmm6;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4e678;
  { u64 v_ = LIFT_CALL(ext::FUN_180454140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4e850;
  { u64 v_ = LIFT_CALL(ext::FUN_180454140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x46u);
  M32((rsi + 0x38)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x8);
  rdx = (u32)((r8 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180162460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x60);
  M16((rsi + 0x44)) = (u16)((u16)r14);
  M64((rsi + 0x48)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x88);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0xd8);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x100);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x128);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xau);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x40ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180162146;
L_180161e26:;
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162146;
  rcx = (rsi + 0x100);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162146;
  rcx = (rsi + 0x128);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162146;
  M8((rsi + 0x3a)) = (u8)(M8((rsi + 0x3a)) + 1);
  r8 = M64((rsi + 0x70));
L_180161e70:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180161e70;
  r8 = M64((rsi + 0x110));
L_180161ea0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180161ea0;
  r8 = M64((rsi + 0x138));
L_180161ed0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180161ed0;
  rdx = (u32)((u32)0x1u);
  M8((rsi + 0x150)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b4e678;
  { u64 v_ = LIFT_CALL(ext::FUN_180454680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180162146;
L_180161f09:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180160d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x49);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x49)) = (u64)(r14);
  rcx = (rbp - 0x39);
  M64((rbp - 0x41)) = (u64)((u64)0x80000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x31)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016209c;
  { u64 a_ = M64((rbp - 0x39)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016209c;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x29);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)(r14);
  rcx = (rbp - 0x19);
  M64((rbp - 0x21)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x11)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180161f7f;
  { u64 a_ = M64((rbp - 0x19)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180162146;
L_180161f7f:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = xmm6;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4e678;
  { u64 v_ = LIFT_CALL(ext::FUN_180454140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4e850;
  { u64 v_ = LIFT_CALL(ext::FUN_180454140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x46u);
  M32((rsi + 0x38)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x8);
  rdx = (u32)((r8 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180162460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x60);
  M16((rsi + 0x44)) = (u16)((u16)r14);
  M64((rsi + 0x48)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x88);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0xd8);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x100);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x128);
  { u64 v_ = LIFT_CALL(ext::FUN_180160cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xau);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x40ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180162404;
L_18016209c:;
  rcx = (u32)(M8((rsi + 0x54)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rcx);
  rax = (u32)((!zf & (sf == of)) ? (u32)r14 : (u32)rax);
  M8((rsi + 0x54)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180162146;
  rax = (u32)((s32)(s8)M8((rsi + 0x55)));
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  rcx = rsi;
  rbx = (u32)(!sf ? (u32)rax : (u32)rbx);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18015ff20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801620f1;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801620f1;
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015ff20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x57)) = (u8)((u8)rax);
  M16((rsi + 0x3a)) = (u16)((u16)0x5u);
  goto L_180162146;
L_1801620f1:;
  rax = (u32)(M8((rsi + 0x54)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0x54)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180162146;
  M8((rsi + 0x54)) = (u8)((u8)r14);
  goto L_180162146;
L_180162104:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180160d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rsi + 0x55)));
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  rcx = rsi;
  rbx = (u32)(!sf ? (u32)rax : (u32)rbx);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18015ff20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18016213e;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016213e;
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015ff20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x57)) = (u8)((u8)rax);
L_18016213e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180160310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180162146:;
  rcx = (u64)ext::DAT_180b4e678;
  { u64 v_ = LIFT_CALL(ext::FUN_1804543b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4e850;
  { u64 v_ = LIFT_CALL(ext::FUN_1804543b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015fd40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x68)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180162188;
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162188;
  rcx = M64((rsi + 0x70));
  rax = M64((rsi + 0x78));
  M64((rcx + 0xa0)) = (u64)(rax);
L_180162188:;
  { u32 a_ = M32((rsi + 0x90)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801621b6;
  rcx = (rsi + 0x88);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801621b6;
  rcx = M64((rsi + 0x98));
  rax = M64((rsi + 0xa0));
  M64((rcx + 0xa0)) = (u64)(rax);
L_1801621b6:;
  { u32 a_ = M32((rsi + 0xb8)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801621e4;
  rcx = (rsi + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801621e4;
  rcx = M64((rsi + 0xc0));
  rax = M64((rsi + 0xc8));
  M64((rcx + 0xa0)) = (u64)(rax);
L_1801621e4:;
  { u32 a_ = M32((rsi + 0xe0)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180162212;
  rcx = (rsi + 0xd8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162212;
  rcx = M64((rsi + 0xe8));
  rax = M64((rsi + 0xf0));
  M64((rcx + 0xa0)) = (u64)(rax);
L_180162212:;
  { u32 a_ = M32((rsi + 0x108)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180162240;
  rcx = (rsi + 0x100);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180162240;
  rcx = M64((rsi + 0x110));
  rax = M64((rsi + 0x118));
  M64((rcx + 0xa0)) = (u64)(rax);
L_180162240:;
  { u32 a_ = M32((rsi + 0x130)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016226e;
  rcx = (rsi + 0x128);
  { u64 v_ = LIFT_CALL(ext::FUN_1801601d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016226e;
  rcx = M64((rsi + 0x138));
  rax = M64((rsi + 0x140));
  M64((rcx + 0xa0)) = (u64)(rax);
L_18016226e:;
  rax = (u32)((s32)(s8)M8((rsi + 0x55)));
  rdx = (u32)((u32)r14);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  rcx = rsi;
  rdx = (u32)(!sf ? (u32)rax : (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18015ff20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180162295;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180162295;
  M16((rsi + 0x58)) = (u16)((u16)rax);
L_180162295:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = M32((rsi + 0x50)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180162404;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x79)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rsi + 0x8);
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1du);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x75)) = (u32)((u32)rcx);
  rcx = (rbp - 0x79);
  M64((rbp - 0x71)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rbp - 0x79);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xc0u);
  rcx = (rbp - 0x79);
  r8 = (u32)((u32)0x27u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xc1u);
  rcx = (rbp - 0x79);
  r8 = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf6u);
  M32((rsi + 0x50)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf2u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x50)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180162404;
  rcx = (s64)(s32)(u32)rcx;
  rdx = (u32)(M32((r15 + rcx * 4 + 0x162440 + ((u64)ext::DAT_180162440 - (u64)&__ImageBase - 0x162440))));
  rdx = rdx + r15;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x16235d: goto L_18016235d; case 0x16239c: goto L_18016239c; case 0x1623b8: goto L_1801623b8; case 0x1623d4: goto L_1801623d4; default: LIFT_TRAP(); return; }
L_18016235d:;
  M8((rdi + 0x7d)) = (u8)((u8)0x6au);
  M32((rdi + 0x64)) = (u32)((u32)0x3f600000u);
  M32((rdi + 0x68)) = (u32)((u32)0x3e400000u);
  M32((rdi + 0x6c)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x70)) = (u32)((u32)0x3e800000u);
  M8((rax + 0x7d)) = (u8)((u8)0x6au);
  M32((rax + 0x64)) = (u32)((u32)r14);
  M32((rax + 0x68)) = (u32)((u32)0x3f600000u);
  M32((rax + 0x6c)) = (u32)((u32)0x3e000000u);
  M32((rax + 0x70)) = (u32)((u32)0x3f700000u);
  goto L_180162404;
L_18016239c:;
  M8((rdi + 0x7d)) = (u8)((u8)0x74u);
  M64((rdi + 0x64)) = (u64)(r14);
  M32((rdi + 0x6c)) = (u32)((u32)0x3eae147bu);
  M32((rdi + 0x70)) = (u32)((u32)0x3f800000u);
  M8((rax + 0x7d)) = (u8)((u8)0x74u);
  goto L_1801623ee;
L_1801623b8:;
  M8((rdi + 0x7d)) = (u8)((u8)0x79u);
  M64((rdi + 0x64)) = (u64)(r14);
  M32((rdi + 0x6c)) = (u32)((u32)0x3eae147bu);
  M32((rdi + 0x70)) = (u32)((u32)0x3f800000u);
  M8((rax + 0x7d)) = (u8)((u8)0x79u);
  goto L_1801623ee;
L_1801623d4:;
  M8((rdi + 0x7d)) = (u8)((u8)0x75u);
  M64((rdi + 0x64)) = (u64)(r14);
  M32((rdi + 0x6c)) = (u32)((u32)0x3eae147bu);
  M32((rdi + 0x70)) = (u32)((u32)0x3f800000u);
  M8((rax + 0x7d)) = (u8)((u8)0x75u);
L_1801623ee:;
  M64((rax + 0x64)) = (u64)((u64)0x3eae147bull);
  M32((rax + 0x6c)) = (u32)((u32)0x3f2b851fu);
  M32((rax + 0x70)) = (u32)((u32)0x3f800000u);
L_180162404:;
  rbx = M64((rsp + 0x138));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0xe0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801617f0)

// FUNCTION: MAIN 0x180163310
extern "C" __declspec(safebuffers) void FUN_180163310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = (rcx + 0x8);
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180163310)

// FUNCTION: MAIN 0x1801645d0
extern "C" __declspec(safebuffers) void FUN_1801645d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rbp = rdx;
  r14 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbp;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ea0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsp + 0x28)));
  rsi = (u32)((u32)0x140u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((rsp + 0x20)));
  rdi = (u32)((u32)0xf0u);
  rcx = (u32)((u16)rax);
  rax = (u32)(M16((rsp + 0x2c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rsi = (rsi & ~0xffffull) | (u16)((!zf & (sf == of)) ? (u16)rcx : (u16)rsi);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((rsp + 0x24)));
  rcx = (u32)((u16)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdi = (rdi & ~0xffffull) | (u16)((!zf & (sf == of)) ? (u16)rcx : (u16)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u16)rdi);
  rdx = (u32)((u16)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + 0xc)));
  rcx = r14;
  M8((r14 + 0x24)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180164710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)(M32((rbp + 0x4)));
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((r14 + 0x18)), xmm1);
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801645d0)

// FUNCTION: MAIN 0x180164710
extern "C" __declspec(safebuffers) void FUN_180164710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((rcx + 0x9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = (u64)ext::DAT_1807e7020;
  rax = (s64)(s32)(u32)rdx;
  rbp = rcx;
  rax = M64((rdi + rax * 8));
  M64((rsp + 0x30)) = (u64)(rax);
  if (!zf) goto L_1801647b6;
  { u8 a_ = M8((rcx + 0xa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801647b6;
  rdx = (u32)(M32((rsp + 0x34)));
  rcx = (u32)((u32)rax);
  M64((rsp + 0x38)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180163b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  rcx = rbp;
  rdx = (u32)((u32)rsi);
  rbx = M64((rdi + rsi * 8));
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180164460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rsp + 0x34)));
  rdx = (u32)((u16)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0xc)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x38));
  M8((rbp + 0x24)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801647b6:;
  rdx = (u32)(M32((rsp + 0x34)));
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801639a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (s64)(s32)(u32)rax;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rdi + rbx * 8));
  r8 = rcx;
  rdx = (u32)((u16)rcx);
  { u64 a_ = r8; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0xc)) = (u32)((u32)rbx);
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180164710)

// FUNCTION: MAIN 0x1801647f0
extern "C" __declspec(safebuffers) void FUN_1801647f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x18)) = (u64)(rax);
  r12 = (u32)((u32)rdx);
  r15 = rcx;
  { u32 a_ = M32((rcx + 0x10)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180164822;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180164e59;
L_180164822:;
  M64((rsp + 0xa8)) = (u64)(rbx);
  M64((rsp + 0xb0)) = (u64)(rsi);
  M64((rsp + 0xb8)) = (u64)(rdi);
  M64((rsp + 0x78)) = (u64)(r13);
  M64((rsp + 0x70)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rbp - 0x48)) = (u64)(rax);
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rbp - 0x50)) = (u64)(rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r14 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806702f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r15 + 0x10)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180164a4d;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670eb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ec0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r15 + 0x9)) = (u8)((u8)0x0u);
  M8((u64)ext::DAT_180b6ac5e) = (u8)((u8)0x0u);
  { u32 a_ = (u32)r12, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801649a4;
  rax = (s64)(s32)M32((r15 + 0xc));
  rsi = (u64)ext::DAT_1807e7020;
  rcx = rdi;
  rax = M64((rsi + rax * 8));
  r8 = rax;
  rdx = (u32)((u16)rax);
  { u64 a_ = r8; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r12 - 0x16));
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806702d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 - 0x12));
  r8 = (u32)((u32)0x14020000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806702d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180162fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x38);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M16((rbp - 0x30)));
  rcx = r13;
  rdi = (u32)(M16((rbp - 0x2c)));
  rsi = (rsi & ~0xffffull) | (u16)((u16)rsi - M16((rbp - 0x38)));
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi - M16((rbp - 0x34)));
  rdx = (u32)((u16)rsi);
  r8 = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ec8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u16)rdi);
  rdx = (u32)((u16)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rbp - 0x34)));
  rdx = r14;
  r8 = (u32)(M32((rbp - 0x38)));
  rax = (u32)((u16)rdi);
  rcx = (u32)((u16)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = r15;
  M8((r15 + 0x24)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180164170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180164e04;
L_1801649a4:;
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180164e10;
  { u64 v_ = LIFT_CALL(ext::FUN_180152c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp - 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_180162c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((r15 + 0xc));
  rsi = (u64)ext::DAT_1807e7020;
  rax = M64((rsi + rax * 8));
  M64((rbp - 0x28)) = (u64)(rax);
  rcx = (u32)((u32)rax);
  rdx = (u32)(M32((rbp - 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180163b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rbp - 0x44)));
  rdx = r14;
  r8 = (u32)(M32((rbp - 0x48)));
  rdi = (s64)(s32)(u32)rax;
  rbx = M64((rsi + rdi * 8));
  rcx = rbx;
  M64((rbp - 0x28)) = (u64)(rbx);
  { u64 a_ = rcx; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = r15;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180164170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_180164460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbp - 0x24)));
  rdx = (u32)((u16)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r15 + 0x24)) = (u8)((u8)r12);
  goto L_180164e10;
L_180164a4d:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180164c14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xffffffecu);
  r8 = (u32)((u32)0x100u);
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806702d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffffff0u);
  r8 = (u32)((u32)0x14ca0000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806702d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(ext::FUN_180162c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((r15 + 0xc));
  rdi = (u64)ext::DAT_1807e7020;
  rax = M64((rdi + rax * 8));
  M8((r15 + 0xa)) = (u8)((u8)0x0u);
  M64((rbp - 0x28)) = (u64)(rax);
  M8((u64)ext::DAT_180b6ac5f) = (u8)((u8)0x0u);
  { u32 a_ = (u32)r12, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180164b8b;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670eb8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x48));
  rdx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M16((rbp - 0x20)));
  rcx = r13;
  rsi = (u32)(M16((rbp - 0x1c)));
  r14 = (r14 & ~0xffffull) | (u16)((u16)r14 - M16((rbp - 0x28)));
  rsi = (rsi & ~0xffffull) | (u16)((u16)rsi - M16((rbp - 0x24)));
  rdx = (u32)((u16)r14);
  r8 = (u32)((u16)rsi);
  M8((r15 + 0x8)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ec8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r15 + 0x18)));
  rdx = (rbp - 0x48);
  rcx = r15;
  M8((r15 + 0x8)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180163ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbp - 0x48));
  rdx = (u32)((u8)r12);
  rdi = M64((rbp - 0x44));
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rdi);
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ec0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rax = (u32)((u32)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rdi);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((r15 + 0x18)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u16)rsi);
  rdx = (u32)((u16)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r15 + 0x24)) = (u8)((u8)0x0u);
  goto L_180164d1b;
L_180164b8b:;
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180164e10;
  rdx = (u32)(M32((rbp - 0x24)));
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180163b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rbp - 0x34)));
  rdx = r14;
  r8 = (u32)(M32((rbp - 0x38)));
  rsi = (s64)(s32)(u32)rax;
  rbx = M64((rdi + rsi * 8));
  rcx = rbx;
  M64((rbp - 0x28)) = (u64)(rbx);
  { u64 a_ = rcx; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = r15;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180164170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_180164460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbp - 0x24)));
  rdx = (u32)((u16)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r15 + 0x24)) = (u8)((u8)r12);
  M32((r15 + 0xc)) = (u32)((u32)rsi);
  goto L_180164e10;
L_180164c14:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180164e10;
  { u32 a_ = (u32)r12, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180164d30;
  { u64 v_ = LIFT_CALL(ext::FUN_180152c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180162fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670eb8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x48);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M16((rbp - 0x40)));
  rcx = r13;
  rsi = (u32)(M16((rbp - 0x3c)));
  r14 = (r14 & ~0xffffull) | (u16)((u16)r14 - M16((rbp - 0x48)));
  rsi = (rsi & ~0xffffull) | (u16)((u16)rsi - M16((rbp - 0x44)));
  rdx = (u32)((u16)r14);
  r8 = (u32)((u16)rsi);
  M8((r15 + 0x8)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ec8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r15 + 0x18)));
  rdx = (rbp - 0x38);
  rcx = r15;
  M8((r15 + 0x8)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180163ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbp - 0x38));
  rdx = (u32)((u8)r12);
  rdi = M64((rbp - 0x34));
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rdi);
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ec0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rax = (u32)((u32)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rdi);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((r15 + 0x18)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u16)rsi);
  rdx = (u32)((u16)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((r15 + 0xc));
  rsi = (u64)ext::DAT_1807e7020;
  M8((r15 + 0x24)) = (u8)((u8)0x0u);
  rax = M64((rsi + rax * 8));
  M64((rbp - 0x38)) = (u64)(rax);
  rcx = (u32)((u32)rax);
  rdx = (u32)(M32((rbp - 0x34)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801639a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15 + 0xc)) = (u32)((u32)rax);
L_180164d1b:;
  r14 = M64((rbp - 0x50));
  M8((r15 + 0x9)) = (u8)((u8)0x1u);
  M8((u64)ext::DAT_180b6ac5e) = (u8)((u8)0x1u);
  goto L_180164e10;
L_180164d30:;
  { u32 a_ = (u32)r12, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180164e10;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_180163e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180162fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x48);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbp - 0x3c)));
  rcx = r13;
  rdx = (u32)(M16((rbp - 0x40)));
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - M16((rbp - 0x44)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - M16((rbp - 0x48)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ec8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M32((rbp - 0x3c)));
  rdi = (u32)(M32((rbp - 0x40)));
  rsi = (u32)((u32)rsi - M32((rbp - 0x44)));
  rdi = (u32)((u32)rdi - M32((rbp - 0x48)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u16)rsi);
  rdx = (u32)((u16)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp - 0x3c)));
  rdx = r14;
  r9 = (u32)(M32((rbp - 0x44)));
  rcx = (u32)((u32)rcx - (u32)r9);
  rax = (u32)(M32((rbp - 0x40)));
  r8 = (u32)(M32((rbp - 0x48)));
  rax = (u32)((u32)rax - (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = r15;
  M8((r15 + 0x24)) = (u8)((u8)0x0u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180164170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((r15 + 0xc));
  rsi = (u64)ext::DAT_1807e7020;
  rax = M64((rsi + rax * 8));
  M64((rbp - 0x38)) = (u64)(rax);
  rcx = (u32)((u32)rax);
  rdx = (u32)(M32((rbp - 0x34)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801639a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15 + 0xc)) = (u32)((u32)rax);
L_180164e04:;
  M8((r15 + 0xa)) = (u8)((u8)0x1u);
  M8((u64)ext::DAT_180b6ac5f) = (u8)((u8)0x1u);
L_180164e10:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801588e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180152cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806702f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((r15 + 0x10)));
  r14 = M64((rsp + 0x70));
  r13 = M64((rsp + 0x78));
  rdi = M64((rsp + 0xb8));
  rsi = M64((rsp + 0xb0));
  rbx = M64((rsp + 0xa8));
  M32((r15 + 0x14)) = (u32)((u32)rax);
  M32((r15 + 0x10)) = (u32)((u32)r12);
L_180164e59:;
  rcx = M64((rbp - 0x18));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x80ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801647f0)

// FUNCTION: MAIN 0x180165070
extern "C" __declspec(safebuffers) void FUN_180165070_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xa0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  r14 = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbp = (u32)((u16)rdx);
  rsi = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801650a0;
L_180165099:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801652c7;
L_1801650a0:;
  { u64 a_ = M64((rcx)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180165099;
  M64((rsp + 0xb0)) = (u64)(rbx);
  rcx = (u64)ext::DAT_1808909c0;
  M64((rsp + 0xb8)) = (u64)(rdi);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180170cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801650df;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  goto L_1801650e7;
L_1801650df:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
L_1801650e7:;
  rbx = M64((rsi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801652ab;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
L_180165121:;
  rax = (u32)(M32((rbx + 0x14)));
  { u32 a_ = (u32)rax, b_ = (u32)0x540008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016528a;
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016513e;
  { u8 a_ = M8((rbx + 0x40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016528a;
L_18016513e:;
  rcx = M64((rbx + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801651d4;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180165170;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165170;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016528a;
L_180165170:;
  rcx = M64((rbx + 0x20));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016528a;
  rax = (u32)(M8((rcx + 0xd78)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd7a)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd79)));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18016528a;
L_1801651d4:;
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016528a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016528a;
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ef70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016528a;
  { u8 a_ = (u8)rbp, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016526a;
  M32((rbx + 0x14)) = (u32)(M32((rbx + 0x14)) | (u32)0x10u);
  { u8 a_ = M8((rbx + 0x40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016526a;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801680d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatBrushHas(4)) rax |= 1;  // OpenKami: All Brush Techniques
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016526a;
  M64((rbx + 0x50)) = (u64)(M64((rbx + 0x50)) | (u64)0x8ull);
L_18016526a:;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x350);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
L_18016528a:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165121;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
L_1801652ab:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rax = (u32)((u8)rdi);
  rdi = M64((rsp + 0xb8));
  rbx = M64((rsp + 0xb0));
L_1801652c7:;
  r11 = (rsp + 0xa0);
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180165070)

// FUNCTION: MAIN 0x1801652e0
extern "C" __declspec(safebuffers) void FUN_1801652e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[816];
  u64 rsp = (u64)frame + 568;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0xc0);
  rsp = rsp - (u64)0x1c0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp)) = (u64)(rax);
  rax = M64((rbp + 0x110));
  r12 = (u32)((u16)r9);
  M64((rbp - 0x50)) = (u64)(rax);
  r14 = r8;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rsi = rdx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r13 = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165332;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801657c4;
L_180165332:;
  M64((rsp + 0x208)) = (u64)(rbx);
  rbx = M64((rcx));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165349;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801657bc;
L_180165349:;
  M64((rsp + 0x1b8)) = (u64)(rdi);
  rdx = (rbp - 0x40);
  M64((rsp + 0x1b0)) = (u64)(r15);
  r8 = rsi;
  _mm_storeu_ps(MF((rsp + 0x190)), xmm7);
  rcx = r14;
  _mm_storeu_ps(MF((rsp + 0x170)), xmm9);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675584));
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801653a7;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  goto L_1801653b0;
L_1801653a7:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
L_1801653b0:;
  rdx = rsi;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ede0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r14;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ede0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  rsi = r15;
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  rax = (u32)((u32)0x1u);
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((rbp - 0x3c)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rsi = !(cf | zf) ? rax : rsi;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016578b;
  _mm_storeu_ps(MF((rsp + 0x180)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  _mm_storeu_ps(MF((rsp + 0x160)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  _mm_storeu_ps(MF((rsp + 0x150)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_1806753e4));
  _mm_storeu_ps(MF((rsp + 0x140)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((rsp + 0x130)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  _mm_storeu_ps(MF((rsp + 0x120)), xmm14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_storeu_ps(MF((rsp + 0x110)), xmm15);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm6);
L_180165490:;
  rax = (u32)(M32((rbx + 0x14)));
  { u32 a_ = (u32)rax, b_ = (u32)0x400009u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165737;
  { u8 a_ = M8((rbx + 0x40)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165737;
  rcx = M64((rbx + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165541;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801654da;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801654da;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180165737;
L_1801654da:;
  rcx = M64((rbx + 0x20));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165737;
  rax = (u32)(M8((rcx + 0xd78)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd7a)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd79)));
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180165737;
L_180165541:;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801655e4;
  rdx = (rsp + 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801676d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180165737;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180165737;
  rdx = (rbp - 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180167500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x2c)));
  rcx = r13;
  xmm1 = _mm_load_ss(MF((rbp - 0x30)));
  xmm3 = _mm_load_ss(MF((rbp - 0x70)));
  xmm2 = _mm_load_ss(MF((rbp - 0x5c)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x60)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180165ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165737;
  xmm0 = _mm_load_ss(MF((rsp + 0x78)));
  goto L_18016571a;
L_1801655e4:;
  { u8 a_ = M8((rbx + 0x11)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180165737;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x11)));
  rdx = (rbp - 0x20);
  rcx = rbx;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180b662e0)));
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((rbp - 0x8))));
  xmm6 = _mm_xor_ps(xmm6, xmm13);
  xmm6 = _mm_add_ss(xmm6, xmm14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm15)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180165737;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180165737;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801656a6;
  xmm3 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm1 = xmm3;
  xmm3 = _mm_add_ss(xmm3, xmm6);
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm2 = xmm0;
  _mm_store_ss(MF((rbp - 0x7c)), xmm3);
  goto L_1801656ca;
L_1801656a6:;
  xmm2 = _mm_load_ss(MF((rsp + 0x50)));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = xmm2;
  xmm2 = _mm_add_ss(xmm2, xmm6);
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm3 = xmm1;
  _mm_store_ss(MF((rbp - 0x80)), xmm2);
L_1801656ca:;
  _mm_store_ss(MF((rsp + 0x40)), xmm3);
  rcx = r13;
  xmm3 = _mm_load_ss(MF((rbp - 0x70)));
  _mm_store_ss(MF((rsp + 0x38)), xmm2);
  xmm2 = _mm_load_ss(MF((rbp - 0x5c)));
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x60)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180165ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165737;
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
L_18016571a:;
  rdi = (u32)(M8((rbx + 0x12)));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi | (u8)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016572d;
  xmm7 = xmm0;
  r15 = rbx;
L_18016572d:;
  { u8 a_ = (u8)r12, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165737;
  M32((rbx + 0x14)) = (u32)(M32((rbx + 0x14)) | (u32)0x2u);
L_180165737:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165490;
  xmm15 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x140)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x180)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1a0)));
L_18016578b:;
  rax = M64((rbp - 0x50));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x190)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801657a8;
  M64((rax)) = (u64)(r15);
L_1801657a8:;
  r15 = M64((rsp + 0x1b0));
  rax = (u32)((u8)rdi);
  rdi = M64((rsp + 0x1b8));
L_1801657bc:;
  rbx = M64((rsp + 0x208));
L_1801657c4:;
  rcx = M64((rbp));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x1c0ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801652e0)

// FUNCTION: MAIN 0x1801658d0
extern "C" __declspec(safebuffers) void FUN_1801658d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  r15 = rdx;
  rdi = rcx;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rsp + 0x70);
  rbp = r9;
  r14 = (u32)((u32)r8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x30);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801659b9;
  M64((rsp + 0x78)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
L_180165950:;
  rax = (u32)(M32((rbx + 0x14)));
  { u32 a_ = (u32)rax, b_ = (u32)0x400008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801659a6;
  { u64 a_ = M64((rbx + 0x40)), b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801659a6;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801659a6;
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((r14 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801659a6;
  rcx = r15;
  rdi = (u32)((u32)rax);
L_180165980:;
  rsi = (rcx + 0x10);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rsi;
  r8 = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180463100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18016599d;
  M64((rbx + 0x50)) = (u64)(M64((rbx + 0x50)) | rbp);
L_18016599d:;
  rcx = rsi;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180165980;
L_1801659a6:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165950;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsi = M64((rsp + 0x78));
L_1801659b9:;
  r11 = (rsp + 0x50);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801658d0)

// FUNCTION: MAIN 0x180165a30
extern "C" __declspec(safebuffers) void FUN_180165a30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rax = M64((u64)ext::DAT_1807e7070);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165aa3;
  rcx = (u64)ext::DAT_1809a93c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165a9c;
  rdx = (u64)ext::DAT_1809a93c0;
  rcx = (u32)((u32)0x370u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x40)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165a7e;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180164fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180165a7e:;
  M64((u64)ext::DAT_1807e7070) = (u64)(rax);
  r8 = (u64)ext::DAT_1801659d0;
  rdx = rax;
  rcx = (u64)ext::DAT_1809a93c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e38), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180165a9c:;
  rax = M64((u64)ext::DAT_1807e7070);
L_180165aa3:;
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_180165a30)

// FUNCTION: MAIN 0x180165bd0
extern "C" __declspec(safebuffers) void FUN_180165bd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0x100ull;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rsi = rcx;
  M64((rcx + 0x360)) = (u64)(r15);
  { u64 a_ = M64((rcx)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180166064;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x120)) = (u64)(rbx);
  r8 = (u32)((r15 + 0x1));
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180165c44;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165c44;
  rax = M64((rsi));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165ff1;
L_180165c32:;
  M64((rax + 0x50)) = (u64)(r15);
  rax = M64((rax + 0x38));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165c32;
  goto L_180165ff1;
L_180165c44:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180168d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180165c7e;
  rax = M64((rsi));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165c7e;
L_180165c70:;
  M16((rax + 0x60)) = (u16)((u16)r15);
  rax = M64((rax + 0x38));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165c70;
L_180165c7e:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18016605c;
  rax = (u64)(s64)(s32)rax;
  M64((rsp + 0x130)) = (u64)(r12);
  r12 = ((u64)&__ImageBase);
  rbx = (u32)((s32)(s8)M8((rax + r12 + 0x799150 + ((u64)ext::DAT_180799150 - (u64)&__ImageBase - 0x799150))));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180165fe9;
  M64((rsp + 0x128)) = (u64)(rdi);
  M64((rsp + 0x138)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm8);
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180165d2b;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x6u);
  rdx = (rbp - 0x69);
  r8 = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1808909c0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp - 0x65)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180165d25;
  rbx = (u32)((rdi - 0x1));
  rdi = (u32)((rax + 0x1e));
  goto L_180165d97;
L_180165d25:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rdi : (u32)rbx);
L_180165d2b:;
  rcx = (u32)((u32)rbx);
  rdi = (u32)((u32)0x1u);
  { u64 a_ = rdi; u8 c_ = ((u8)rcx & 63); u64 r_ = (u64)(a_ << c_); rdi = r_; }
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165d97;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((rbx + 0xc));
  rdx = (rbp - 0x69);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp - 0x65)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180165d89;
  rbx = (u32)((rax - 0x1));
  rdi = rdi | (u64)0x2ull;
  goto L_180165d97;
L_180165d89:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180165d97;
  rbx = (u32)((u32)0x2u);
  rdi = rdi | (u64)0x6ull;
L_180165d97:;
  rax = (s64)(s32)M32((u64)ext::DAT_1808909d4);
  rcx = (s64)(s32)(u32)rbx;
  rbx = (u32)((u32)rbx + (u32)0xfffffffdu);
  r14 = (u32)(M8((rcx + r12 + 0x799178 + ((u64)ext::DAT_180799178 - (u64)&__ImageBase - 0x799178))));
  rcx = (rax + rcx * 4);
  xmm8 = _mm_load_ss(MF((r12 + rcx * 4 + 0x7991a0 + ((u64)ext::DAT_1807991a0 - (u64)&__ImageBase - 0x7991a0))));
  M64((rsi + 0x360)) = (u64)(M64((rsi + 0x360)) | rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180165e39;
  rax = (s64)(s32)(u32)rbx;
  rax = (u32)(M8((r12 + rax + 0x16607c + ((u64)ext::DAT_18016607c - (u64)&__ImageBase - 0x16607c))));
  rcx = (u32)(M32((r12 + rax * 4 + 0x166070 + ((u64)ext::DAT_180166070 - (u64)&__ImageBase - 0x166070))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x165de0: goto L_180165de0; case 0x165e39: goto L_180165e39; case 0x165fd0: goto L_180165fd0; default: LIFT_TRAP(); return; }
L_180165de0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165e05;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rdi);
L_180165e05:;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165fd0;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | rdi);
  goto L_180165fd0;
L_180165e39:;
  rbx = M64((rsi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165fd0;
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm9);
  xmm9 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm7);
L_180165e80:;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x400008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M64((rbx + 0x50)) = (u64)(r15);
  if (!zf) goto L_180165fa1;
  { u64 a_ = M64((rbx + 0x40)), b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165fa1;
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)r14);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180165f90;
  rdx = (rsp + 0x20);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180165edc;
  xmm2 = xmm8;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801688f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165fa1;
  goto L_180165f9d;
L_180165edc:;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x75)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x34))));
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, xmm9);
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180165fa1;
  r8 = (rsp + 0x30);
  M32((rsp + 0x34)) = (u32)((u32)r15);
  rdx = (rbp - 0x19);
  M32((rbp - 0x75)) = (u32)((u32)r15);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180165fa1;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165f9d;
  rax = (u32)(M16((rbx + 0x60)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180165f87;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x60)) = (u16)((u16)rax);
  goto L_180165f9d;
L_180165f87:;
  { u16 f6n_ = (u16)F6LN30(); u16 a_ = (u16)rax; rax = (rax & ~0xffffull) | (u16)(F6LStep() != 1.0f && f6n_ > a_ ? 0u : (u16)(a_ - f6n_)); }   // F6: brush target hit cooldown in 30 Hz frames
  M16((rbx + 0x60)) = (u16)((u16)rax);
  goto L_180165fa1;
L_180165f90:;
  rax = (u32)(M32((rbx + 0x14)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180165fa1;
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M32((rbx + 0x14)) = (u32)((u32)rax);
L_180165f9d:;
  M64((rbx + 0x50)) = (u64)(M64((rbx + 0x50)) | rdi);
L_180165fa1:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180165e80;
  xmm10 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
L_180165fd0:;
  r14 = M64((rsp + 0x138));
  rdi = M64((rsp + 0x128));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_180165fe9:;
  r12 = M64((rsp + 0x130));
L_180165ff1:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180167dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016600e;
  M64((rsi + 0x360)) = (u64)(M64((rsi + 0x360)) | (u64)0x4000ull);
L_18016600e:;
  rbx = M64((rsi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016605c;
L_180166016:;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x400008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166053;
  rax = (u32)(M32((rbx + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180166053;
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180167dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166053;
  M64((rbx + 0x50)) = (u64)(M64((rbx + 0x50)) | (u64)0x4000ull);
L_180166053:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166016;
L_18016605c:;
  rbx = M64((rsp + 0x120));
L_180166064:;
  rsp = rsp + (u64)0x100ull;
  r15 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180165bd0)

// FUNCTION: MAIN 0x1801660a0
extern "C" __declspec(safebuffers) void FUN_1801660a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x4f);
  rsp = rsp - (u64)0x100ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x39)) = (u64)(rax);
  xmm8 = _mm_load_ss(MF((rdx + 0x8)));
  rdi = r9;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rsi = r8;
  rbx = rdx;
  r14 = rcx;
  xmm6 = _mm_load_ss(MF((rbp + 0x7f)));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801660f7;
  M64((r9)) = (u64)((u64)0x0ull);
L_1801660f7:;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ede0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M32((rbx + 0x8)) = (u32)((u32)0x48bfb2a0u);
  rcx = (rsp + 0x40);
  M32((rbx + 0xc)) = (u32)((u32)0x42480000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18017eae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x59);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x50);
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)0x200000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801661e1;
L_1801661a1:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801661b4;
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801661b4:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1801661b6:;
  rcx = M64((rbp - 0x39));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0x100ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801661e1:;
  rbx = M64((r14));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801661a1;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rbp + 0x77));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801663a7;
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_180166240:;
  rax = (u32)(M32((rbx + 0x14)));
  { u32 a_ = (u32)rax, b_ = (u32)0x400008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166380;
  { u64 a_ = M64((rbx + 0x40)), b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166380;
  rcx = M64((rbx + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801662ee;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016628a;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016628a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180166380;
L_18016628a:;
  rcx = M64((rbx + 0x20));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166380;
  rax = (u32)(M8((rcx + 0xd78)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd7a)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd79)));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180166380;
L_1801662ee:;
  rdx = (rbp - 0x79);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x69);
  r8 = (rbp - 0x79);
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(ext::FUN_180463100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x79);
  xmm6 = xmm0;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x41)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180166380;
  rax = (u32)(M8((rbx + 0x11)));
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b662e0)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180166380;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166369;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166380;
L_180166369:;
  rdx = (rbp - 0x69);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166380;
  M64((rdi)) = (u64)(rbx);
L_180166380:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166240;
  xmm10 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_1801663a7:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801663ba;
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801663ba:;
  rax = M64((rdi));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801661b4;
  M64((rax + 0x50)) = (u64)(M64((rax + 0x50)) | r14);
  rax = (u32)((u32)0x1u);
  goto L_1801661b6;
}
LIFT_STUB(FUN_1801660a0)

// FUNCTION: MAIN 0x1801663e0
extern "C" __declspec(safebuffers) void FUN_1801663e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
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
  rbp = (rax - 0x78);
  rsp = rsp - (u64)0x138ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x30)) = (u64)(rax);
  xmm8 = _mm_load_ss(MF((rdx + 0x8)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  r12 = M64((rbp + 0xa0));
  rbx = rdx;
  xmm6 = _mm_load_ss(MF((rbp + 0xb0)));
  r13 = rcx;
  r15 = M64((rbp + 0xc0));
  rdi = (u32)((u32)0x9u);
  rsi = M64((rbp + 0xd0));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M64((rsp + 0x60)) = (u64)(r9);
  M64((rbp - 0x78)) = (u64)(r8);
  M64((rbp - 0x80)) = (u64)(rcx);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166460;
  M32((r8)) = (u32)((u32)r14);
L_180166460:;
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166469;
  M64((r12)) = (u64)(r14);
L_180166469:;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ede0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M32((rbx + 0x8)) = (u32)((u32)0x48bfb2a0u);
  rcx = (rsp + 0x50);
  M32((rbx + 0xc)) = (u32)((u32)0x42480000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18017eae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016650a;
  rax = M64((rsp + 0x60));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801664f3;
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801664f3:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801664fb;
  M32((r15)) = (u32)((u32)r14);
L_1801664fb:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166503;
  M32((rsi)) = (u32)((u32)r14);
L_180166503:;
  rax = (u32)((u32)rdi);
  goto L_180166a0e;
L_18016650a:;
  rax = M64((u64)ext::DAT_180b205c0);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801666e6;
  rbx = M64((r13));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801667de;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801666e6;
  r13 = (u32)(M32((rbp + 0xa8)));
L_180166580:;
  rax = (u32)(M32((rbx + 0x14)));
  { u32 a_ = (u32)rax, b_ = (u32)0x400008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801666d5;
  { u32 a_ = (u32)r13, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801666d5;
  { u32 a_ = M32((rbp + 0xc8)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801665aa;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801666d5;
L_1801665aa:;
  rcx = M64((rbx + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166640;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801665dc;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801665dc;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801666d5;
L_1801665dc:;
  rcx = M64((rbx + 0x20));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801666d5;
  rax = (u32)(M8((rcx + 0xd78)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd7a)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd79)));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801666d5;
L_180166640:;
  rdx = (rbp - 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x70);
  r8 = (rbp - 0x70);
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(ext::FUN_180463100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  xmm6 = xmm0;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x38)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801666d5;
  rax = (u32)(M8((rbx + 0x11)));
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b662e0)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801666d5;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801666bc;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801666d5;
L_1801666bc:;
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801666d5;
  M64((r12)) = (u64)(rbx);
L_1801666d5:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166580;
  r13 = M64((rbp - 0x80));
L_1801666e6:;
  rax = (rsp + 0x44);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (rsp + 0x50);
  rax = (rsp + 0x40);
  M32((rsp + 0x40)) = (u32)((u32)r14);
  r9 = (u32)((u32)0x200000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  M32((rsp + 0x44)) = (u32)((u32)r14);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsp + 0x40)));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166731;
  M32((r15)) = (u32)((u32)rdx);
L_180166731:;
  rcx = (u32)(M32((rsp + 0x44)));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016673c;
  M32((rsi)) = (u32)((u32)rcx);
L_18016673c:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((u32)0xbu);
  rdi = (u32)(!zf ? (u32)r8 : (u32)rdi);
  r8 = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180166769;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180166769;
  rdi = (u32)((u32)rcx);
  { u32 a_ = (u32)rdi; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  rdi = (u32)((u32)rdi & (u32)0xfu);
  rdi = (u32)((u32)rdi + (u32)0x11u);
L_180166769:;
  rcx = (u32)((u32)0x6u);
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180166778;
  rdi = (u32)((rcx + 0x8));
  goto L_1801667b4;
L_180166778:;
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180166782;
  rdi = (u32)((rax - 0x3));
  goto L_1801667b4;
L_180166782:;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016678c;
  rdi = (u32)((rax + 0x1));
  goto L_1801667b4;
L_18016678c:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180166796;
  rdi = (u32)((rax - 0x3));
  goto L_1801667b4;
L_180166796:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801667a9;
  { u8 a_ = (u8)rax, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)((u32)rcx);
  rax = (u32)((u32)0xau);
  rdi = (u32)(!zf ? (u32)rax : (u32)rdi);
  goto L_1801667b4;
L_1801667a9:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0xcu);
  rdi = (u32)(zf ? (u32)rcx : (u32)rdi);
L_1801667b4:;
  r15 = M64((rsp + 0x60));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801667cc;
  rdx = (rsp + 0x50);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801667cc:;
  { u32 a_ = M32((rbp + 0xb8)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801667de;
  rbx = M64((r13));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801667e5;
L_1801667de:;
  rax = (u32)((u32)rdi);
  goto L_1801669f4;
L_1801667e5:;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)r14);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166977;
  r15 = (u32)(M32((rbp + 0xa8)));
L_180166802:;
  rax = (u32)(M32((rbx + 0x14)));
  { u32 a_ = (u32)rax, b_ = (u32)0x400008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016695b;
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016695b;
  { u32 a_ = M32((rbp + 0xc8)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016682c;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016695b;
L_18016682c:;
  rcx = M64((rbx + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801668c2;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016685e;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016685e;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016695b;
L_18016685e:;
  rcx = M64((rbx + 0x20));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016695b;
  rax = (u32)(M8((rcx + 0xd78)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd7a)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd79)));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18016695b;
L_1801668c2:;
  rdx = (rsp + 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x60);
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(ext::FUN_180463100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  xmm6 = xmm0;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x38)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18016695b;
  rax = (u32)(M8((rbx + 0x11)));
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b662e0)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016695b;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166940;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016695b;
L_180166940:;
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M32((rbx + 0x14)));
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016695b;
  M64((r12)) = (u64)(rbx);
L_18016695b:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166802;
  r15 = M64((rsp + 0x60));
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rax = (u32)((u32)0x4u);
  rdi = (u32)(sf ? (u32)rax : (u32)rdi);
L_180166977:;
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)0x2u);
  rdi = (u32)(cf ? (u32)rax : (u32)rdi);
  { u32 a_ = (u32)rsi, b_ = (u32)0x30000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x8u);
  r14 = (u32)(zf ? (u32)rdi : (u32)r14);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  r14 = (u32)(cf ? (u32)rax : (u32)r14);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)0x7u);
  r14 = (u32)(cf ? (u32)rax : (u32)r14);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)0x6u);
  r14 = (u32)(cf ? (u32)rax : (u32)r14);
  { u32 a_ = (u32)rsi, b_ = (u32)0xc6000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801669c2;
  r14 = (u32)((rax - 0x3));
  goto L_1801669d3;
L_1801669c2:;
  { u32 a_ = (u32)r14, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801669d3;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0xbu);
  r14 = (u32)(!zf ? (u32)rax : (u32)r14);
L_1801669d3:;
  rax = M64((rbp - 0x78));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801669de;
  M32((rax)) = (u32)((u32)rsi);
L_1801669de:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801669f1;
  rdx = (rsp + 0x50);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801669f1:;
  rax = (u32)((u32)r14);
L_1801669f4:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_180166a0e:;
  rcx = M64((rbp - 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x100)));
  rsp = rsp + (u64)0x138ull;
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
LIFT_STUB(FUN_1801663e0)

// FUNCTION: MAIN 0x180166a40
extern "C" __declspec(safebuffers) void FUN_180166a40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x30);
  rsp = rsp - (u64)0x130ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x50)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rbx = rdx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r15 = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166a79;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180166e92;
L_180166a79:;
  rcx = (rbp - 0x70);
  M64((rsp + 0x168)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ede0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M32((rbx + 0x8)) = (u32)((u32)0x48bfb2a0u);
  rcx = (rsp + 0x40);
  M32((rbx + 0xc)) = (u32)((u32)0x42480000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18017eae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x60);
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)0x200000u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((r15));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166b34;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180166e8a;
L_180166b34:;
  M64((rsp + 0x160)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x128)) = (u64)(r12);
  r12 = (u64)ext::DAT_1807e7080;
  M64((rsp + 0x120)) = (u64)(r14);
  r14 = (u64)ext::DAT_1807e7088;
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675410));
L_180166b70:;
  rax = (u32)(M32((rdi + 0x14)));
  { u32 a_ = (u32)rax, b_ = (u32)0x400008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166bf3;
  rax = (u32)((u32)rax & (u32)0x80080u);
  { u32 a_ = (u32)rax, b_ = (u32)0x80000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180166bf3;
  { u32 a_ = (u32)rsi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180166bf3;
  rdx = (rsp + 0x50);
  rbx = (s64)(s32)(u32)rsi;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180167640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + rbx;
  rdx = rax;
  rcx = (r12 + rbx * 8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x11)));
  rsi = (u32)((u32)rsi + 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b662e0)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp - 0x58))));
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((r14)), xmm0);
  r14 = r14 + (u64)0x10ull;
L_180166bf3:;
  rdi = M64((rdi + 0x38));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166b70;
  rbx = M64((r15));
  rcx = (rbp - 0x80);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm10);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x120));
  rdi = (s64)(s32)(u32)rsi;
  rsi = M64((rsp + 0x160));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166e4c;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  xmm11 = _mm_xor_ps(xmm11, xmm11);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_180166c80:;
  rdx = (u32)(M32((rbx + 0x14)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x400008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166e3f;
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax & (u32)0x80080u);
  { u32 a_ = (u32)rax, b_ = (u32)0x80080u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180166e3f;
  rcx = M64((rbx + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166d37;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180166cd3;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180166cd3;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180166e3f;
L_180166cd3:;
  rcx = M64((rbx + 0x20));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166e3f;
  rax = (u32)(M8((rcx + 0xd78)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd7a)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd79)));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180166e3f;
L_180166d37:;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180167640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x68)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180166e3f;
  rax = (u32)(M8((rbx + 0x11)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180b662e0)));
  xmm3 = _mm_div_ss(xmm3, xmm0);
  xmm3 = _mm_xor_ps(xmm3, xmm8);
  _mm_store_ss(MF((rsp + 0x58)), xmm3);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_180166de8;
  xmm4 = _mm_load_ss(MF((rsp + 0x54)));
  rax = r12;
  xmm5 = _mm_load_ss(MF((rsp + 0x50)));
L_180166db0:;
  xmm2 = xmm4;
  xmm0 = xmm5;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = xmm3;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180166e3f;
  rcx = rcx + 1;
  rax = rax + (u64)0x10ull;
  { u64 a_ = rcx, b_ = rdi; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180166db0;
L_180166de8:;
  r9 = (rbp - 0x80);
  r8 = (rbp - 0x60);
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(ext::FUN_180463100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  xmm6 = xmm0;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  rax = (u32)(M8((rbx + 0x11)));
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b662e0)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180166eaa;
L_180166e3f:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180166c80;
L_180166e4c:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180166e4e:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0xc0)));
  r12 = M64((rsp + 0x128));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
L_180166e8a:;
  rdi = M64((rsp + 0x168));
L_180166e92:;
  rcx = M64((rbp - 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x130ull;
  r15 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180166eaa:;
  rax = rbx;
  goto L_180166e4e;
}
LIFT_STUB(FUN_180166a40)

// FUNCTION: MAIN 0x180167110
extern "C" __declspec(safebuffers) void FUN_180167110_lbody(LiftRegs *io_, const u64 *q_)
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
  rbp = (u32)((u8)rdx);
  rdi = (u32)((u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsi = (u32)((u16)r9);
  rbx = rcx;
  r8 = (u32)((rdx + 0x68));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rbx + 0x38)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rax)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016715d;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax)) = (u64)(rbx);
  goto L_180167190;
L_18016715d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)0xefefefefefefefefull;
  rcx = M64((rax));
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180167190;
L_180167174:;
  rax = M64((rcx + 0x38));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180167187;
  rcx = rax;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180167174;
  goto L_180167190;
L_180167187:;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180167190;
  M64((rcx + 0x38)) = (u64)(rbx);
L_180167190:;
  rax = (u32)(M16((rsp + 0x50)));
  { u32 a_ = (u32)rdi; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  M16((rbx + 0x2)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x2004007u);
  rax = (u32)(M16((rsp + 0x58)));
  M16((rbx + 0x4)) = (u16)((u16)rax);
  rax = M64((rsp + 0x68));
  M64((rbx + 0x20)) = (u64)(rax);
  rax = M64((rsp + 0x60));
  M64((rbx + 0x28)) = (u64)(rax);
  rax = r14;
  rax = cf ? rcx : rax;
  M16((rbx)) = (u16)((u16)rsi);
  M64((rbx + 0x40)) = (u64)(rax);
  M8((rbx + 0x10)) = (u8)((u8)r14);
  M8((rbx + 0x11)) = (u8)((u8)rbp);
  M16((rbx + 0x12)) = (u16)((u16)r14);
  M32((rbx + 0x14)) = (u32)((u32)rdi);
  M64((rbx + 0x18)) = (u64)(r14);
  M64((rbx + 0x30)) = (u64)(r14);
  M64((rbx + 0x48)) = (u64)(r14);
  M64((rbx + 0x50)) = (u64)(r14);
  M64((rbx + 0x58)) = (u64)(r14);
  { u32 a_ = (u32)rdi; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180167201;
  { u32 a_ = (u32)rdi; u8 n_ = (u8)((u8)0x8u) & 31; rdi = (u32)(a_ | ((u32)1 << n_)); }
  M64((rbx + 0x40)) = (u64)(M64((rbx + 0x40)) | (u64)0x7ull);
  M32((rbx + 0x14)) = (u32)((u32)rdi);
L_180167201:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180167110)

// FUNCTION: MAIN 0x1801672e0
extern "C" __declspec(safebuffers) void FUN_1801672e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rbx = rcx;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdx);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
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
  rdx = M64((rbx + 0x28));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180167353;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180167353:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675828));
  rdx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067582c));
  rcx = (u64)ext::DAT_1808909c0;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180168800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016746c;
  r8 = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x11)));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b662e0)));
  xmm6 = xmm1;
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801673fa;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (rsp + 0x30);
  r8 = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (rsp + 0x30);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801673fa:;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  if (zf) goto L_18016746c;
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x8)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x30));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016744f;
  rdx = M64((rbx + 0x28));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016745a;
L_18016744f:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016745a:;
  r8 = (u32)((u32)rdi);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016746c:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0xb0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801672e0)

// FUNCTION: MAIN 0x1801676d0
extern "C" __declspec(safebuffers) void FUN_1801676d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rbx = rdx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  rcx = rdx;
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x11)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801677ff;
  rax = (u32)((s32)(s16)M16((rdi + 0xa)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x8)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x6)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = rbx;
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801677ba;
  if (!zf) goto L_1801677ba;
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801677ba;
  if (!zf) goto L_1801677ba;
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rax = (u32)(M8((rdi + 0x11)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (cf) goto L_1801677aa;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  goto L_1801677ff;
L_1801677aa:;
  xmm1 = _mm_load_ss(MF((rbx + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x4)), xmm1);
  goto L_1801677ff;
L_1801677ba:;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x11)));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801677ff:;
  rdx = M64((rdi + 0x28));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180167811;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180167811:;
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rax = rbx;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801676d0)

// FUNCTION: MAIN 0x1801679d0
extern "C" __declspec(safebuffers) void FUN_1801679d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180675838;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180167a00;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180167a00:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801679d0)

// FUNCTION: MAIN 0x180167ae0
extern "C" __declspec(safebuffers) void FUN_180167ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x40u);
  rbp = (rbx + 0x230);
  rsi = (u32)((u32)rdi);
L_180167b10:;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rbp + (u64)0x10ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180167b10;
  rsi = (rbx + 0x840);
L_180167b30:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180167b30;
  rcx = (rbx + 0xd40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xd70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x3u);
  rsi = (rbx + 0xdf0);
L_180167b70:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180167b70;
  rdi = (u32)((u32)0x100u);
  rsi = (rbx + 0xe70);
L_180167b90:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180167b90;
  rcx = (rbx + 0x1f00);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1f20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1f30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1f40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1f50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x7u);
  rsi = (rbx + 0x20a0);
L_180167bf0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180167bf0;
  rcx = (rbx + 0x2170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x2190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x21a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xc40);
  M8((rbx + 0x2214)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x38));
  rax = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180167ae0)

// FUNCTION: MAIN 0x180167cb0
extern "C" __declspec(safebuffers) void FUN_180167cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbp = rcx;
  rdi = (rcx + 0xb00);
  rbx = (u32)((u32)0x600u);
L_180167cd3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_180167cd3;
  rcx = (rbp + 0x7110);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x20u);
  rsi = (rbp + 0x7360);
  rbx = (u32)((u32)rdi);
L_180167d10:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_180167d10;
  rbx = (rbp + 0x7560);
L_180167d30:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180167d30;
  rbx = M64((rsp + 0x30));
  rax = rbp;
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180167cb0)

// FUNCTION: MAIN 0x180168000
extern "C" __declspec(safebuffers) void FUN_180168000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (s64)(s16)M16((u64)ext::DAT_180888e0c);
  rax = (u32)((u32)rax + 1);
  r9 = (u32)((u32)r8);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801680ad;
  xmm3 = _mm_load_ss(MF((rdx + 0x4)));
  r10 = rcx;
  xmm4 = _mm_load_ss(MF((rdx)));
  rcx = (u64)ext::DAT_180803650;
  rdx = (s64)(s32)(u32)rax;
  rcx = rcx + (u64)0xffffffffffffff54ull;
  rax = rdx * (u64)0xb0ull;
  xmm5 = _mm_xor_ps(xmm5, xmm5);
  rcx = rcx + rax;
L_180168050:;
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm2 = _mm_load_ss(MF((rcx + 0xb0)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = _mm_load_ss(MF((rcx + 0xb4)));
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180168095;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801680b3;
  r9 = (u32)((r8 + 0x1));
  goto L_18016809e;
L_180168095:;
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801680b3;
  r8 = (u32)((r9 + 0x1));
L_18016809e:;
  rdx = rdx + 1;
  rcx = rcx + (u64)0xb0ull;
  { u64 a_ = rdx, b_ = r10; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_180168050;
L_1801680ad:;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_1801680b3:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180168000)

// FUNCTION: MAIN 0x1801683c0
extern "C" __declspec(safebuffers) void FUN_1801683c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x28);
  rsp = rsp - (u64)0x120ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  _mm_storeu_ps(MF((rax - 0x88)), xmm13);
  _mm_storeu_ps(MF((rax - 0x98)), xmm14);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm15);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  rcx = (rsp + 0x20);
  rbx = (u32)((u32)r8);
  rdi = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  r8 = (rsp + 0x20);
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  rdx = (u64)ext::DAT_180b661e0;
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  rcx = (rsp + 0x30);
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  xmm1 = _mm_sub_ss(xmm1, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rsp + 0x30);
  xmm2 = xmm8;
  rcx = (rsp + 0x30);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rsp + 0x3c))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = (rsp + 0x20);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  rdx = rdi;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675b40));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b44));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  r8 = (rsp + 0x20);
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rsp + 0x40);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rsp + 0x4c))));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rcx = (rsp + 0x20);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  rdx = rdi;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  r8 = (rsp + 0x20);
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm1 = _mm_sub_ss(xmm1, xmm9);
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rsp + 0x50);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rsp + 0x5c))));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  rdx = rdi;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  r8 = (rsp + 0x20);
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_div_ss(xmm8, _mm_load_ss(MF((rsp + 0x6c))));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((rsp + 0x64)));
  rbx = (u64)ext::DAT_1807f5210;
  xmm9 = _mm_load_ss(MF((rsp + 0x60)));
  xmm10 = _mm_add_ss(xmm10, xmm6);
  xmm11 = _mm_load_ss(MF((rsp + 0x34)));
  xmm9 = _mm_add_ss(xmm9, xmm7);
  xmm12 = _mm_load_ss(MF((rsp + 0x30)));
  r10 = (u32)((u32)r10 ^ (u32)r10);
  xmm13 = _mm_load_ss(MF((rsp + 0x44)));
  xmm14 = _mm_load_ss(MF((rsp + 0x40)));
  xmm15 = _mm_load_ss(MF((rsp + 0x54)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672c1c));
  r11 = (u32)((r10 + 0x8));
L_180168690:;
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)r11));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)r10));
  r9 = (u32)((u32)0x8u);
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
L_1801686b0:;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)r9));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm5 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm5 = _mm_cvtepi32_ps(PI(xmm5));
  xmm1 = xmm5;
  xmm3 = xmm5;
  xmm1 = _mm_mul_ss(xmm1, xmm14);
  xmm4 = xmm5;
  xmm3 = _mm_mul_ss(xmm3, xmm12);
  xmm4 = _mm_mul_ss(xmm4, xmm11);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm5 = _mm_mul_ss(xmm5, xmm13);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, xmm15);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm2 = _mm_mul_ss(xmm2, xmm10);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm4 = _mm_mul_ss(xmm4, xmm6);
  xmm5 = _mm_add_ss(xmm5, xmm2);
  xmm0 = xmm7;
  xmm2 = xmm8;
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm5 = _mm_mul_ss(xmm5, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = xmm8;
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)_mm_cvttss_si32(xmm1));
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = (u32)rdx, b_ = (u32)0xdfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180168779;
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180168779;
  rax = (u64)(s64)(s32)rax;
  rcx = rax * (u64)0xe0ull;
  rax = (s64)(s32)(u32)rdx;
  rcx = rcx + rax;
  { u8 a_ = M8((rcx + rbx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801687ef;
L_180168779:;
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)r9, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); r9 = (u32)(r_); }
  if (!sf) goto L_1801686b0;
  r10 = (u32)((u32)r10 + 1);
  { u32 a_ = (u32)r11, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); r11 = (u32)(r_); }
  if (!sf) goto L_180168690;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180168795:;
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x120);
  rbx = M64((r11 + 0x10));
  rdi = M64((r11 + 0x28));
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
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801687ef:;
  rax = (u32)((u32)0x1u);
  goto L_180168795;
}
LIFT_STUB(FUN_1801683c0)

// FUNCTION: MAIN 0x180168800
extern "C" __declspec(safebuffers) void FUN_180168800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = rdx;
  rcx = (rsp + 0x20);
  rdx = (u64)ext::DAT_180b661e0;
  xmm7 = xmm3;
  xmm6 = xmm2;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801688c9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801688c9;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rsp + 0x20);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675afc));
  xmm1 = _mm_load_ss(MF((rsp + 0x90)));
  xmm2 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801688c9;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675b0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801688c9;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b00));
  xmm1 = _mm_load_ss(MF((rsp + 0x98)));
  xmm2 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801688c9;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675b08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801688c9;
  rax = (u32)((u32)0x1u);
  goto L_1801688cb;
L_1801688c9:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1801688cb:;
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x68ull;
  LIFT_RET
}
LIFT_STUB(FUN_180168800)

// FUNCTION: MAIN 0x1801688f0
extern "C" __declspec(safebuffers) void FUN_1801688f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = rdx;
  xmm6 = xmm2;
  rdx = (rcx + 0xc40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  xmm1 = _mm_load_ss(MF((rsp + 0x2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180168993;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180168993;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rsp + 0x20);
  xmm2 = _mm_div_ss(xmm2, xmm1);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675af4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180168993;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180168993;
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675af8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180168993;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b10));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180168993;
  rax = (u32)((u32)0x1u);
  goto L_180168995;
L_180168993:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180168995:;
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801688f0)

// FUNCTION: MAIN 0x180168a90
extern "C" __declspec(safebuffers) void FUN_180168a90_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180168bab;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180168ad0;
  rax = (u32)(M8((u64)ext::DAT_180b6ae84));
  M8((u64)ext::DAT_180896c7a) = (u8)((u8)rax);
L_180168ab2:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168ab2;
L_180168ad0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168ad0;
L_180168af0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168af0;
L_180168b10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168b10;
L_180168b30:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168b30;
L_180168b50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168b50;
L_180168b70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168b70;
L_180168b90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168b90;
  LIFT_RET
L_180168bab:;
  M8((u64)ext::DAT_180896c7a) = (u8)((u8)0x0u);
L_180168bb2:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168bb2;
L_180168bd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168bd0;
L_180168bf0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168bf0;
L_180168c10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168c10;
L_180168c30:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168c30;
L_180168c50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168c50;
L_180168c70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168c70;
  LIFT_RET
}
LIFT_STUB(FUN_180168a90)

// FUNCTION: MAIN 0x180168ef0
extern "C" __declspec(safebuffers) void FUN_180168ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180168f30;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rdx = (u32)(r_); }
  if ((sf == of)) goto L_180168f06;
  rdx = (u32)((u32)rdx - 1);
  rdx = (u32)((u32)rdx | (u32)0xffffffe0u);
  rdx = (u32)((u32)rdx + 1);
L_180168f06:;
  rcx = (u32)((u8)rdx);
  rax = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rax);
  { u64 a_ = M64((r8 + 0x110)), b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180168f21;
L_180168f1b:;
  rax = (u32)((u32)0x2u);
  LIFT_RET
L_180168f21:;
  { u64 a_ = M64((r8 + 0x108)), b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180168f4a;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_180168f30:;
  { u64 a_ = M64((rcx + 0x110)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180168f1b;
  { u64 a_ = M64((rcx + 0x108)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180168f4a;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_180168f4a:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180168ef0)

// FUNCTION: MAIN 0x1801690c0
extern "C" __declspec(safebuffers) void FUN_1801690c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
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
  rbp = r9;
  rdi = (u32)((u32)r8);
  r14 = rdx;
  rsi = rcx;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801690f1;
  rdi = (u32)(M32((rcx + 0x118)));
L_1801690f1:;
  rax = (u32)(M32((rcx + 0x118)));
  M32((rdx)) = (u32)((u32)rax);
  rbx = (s64)(s32)(u32)rdi;
  rax = (u32)(M32((rcx + rbx * 4 + 0x630)));
  M32((rdx + 0x4)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x108)));
  M32((rdx + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + rbx * 4 + 0x730)));
  M32((rdx + 0xc)) = (u32)((u32)rax);
  rdx = (rcx + 0x230);
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rcx = (r14 + 0x10);
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1f30);
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1f40);
  rcx = (r14 + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x840);
  rdx = rdx + rbx;
  rcx = (r14 + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801691cc;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801691af;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rdi = (u32)(r_); }
  if ((sf == of)) goto L_18016917f;
  rdi = (u32)((u32)rdi - 1);
  rdi = (u32)((u32)rdi | (u32)0xffffffe0u);
  rdi = (u32)((u32)rdi + 1);
L_18016917f:;
  rcx = (u32)((u8)rdi);
  rdx = (u32)((u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rax);
  { u64 a_ = M64((rsi + 0x110)), b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801691a0;
L_180169197:;
  rdx = (u32)((u32)0x2u);
  rax = (u32)((u32)rdx);
  goto L_180169216;
L_1801691a0:;
  { u64 a_ = M64((rsi + 0x108)), b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801691ab;
L_1801691a9:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1801691ab:;
  rax = (u32)((u32)rdx);
  goto L_180169216;
L_1801691af:;
  { u64 a_ = M64((rsi + 0x110)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180169197;
  { u64 a_ = M64((rsi + 0x108)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801691a9;
  rdx = (u32)((u32)0x1u);
  rax = (u32)((u32)rdx);
  goto L_180169216;
L_1801691cc:;
  rax = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180169214;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x16923c + ((u64)ext::DAT_18016923c - (u64)&__ImageBase - 0x16923c))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x169234 + ((u64)ext::DAT_180169234 - (u64)&__ImageBase - 0x169234))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1691f1: goto L_1801691f1; case 0x169214: goto L_180169214; default: LIFT_TRAP(); return; }
L_1801691f1:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  rdx = rbp;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801688f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180169214;
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180168ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180169216;
L_180169214:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180169216:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801690c0)

// FUNCTION: MAIN 0x180169260
extern "C" __declspec(safebuffers) void FUN_180169260_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rdx = (u32)(sf ? M32((u64)ext::DAT_18088fdb0) : (u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801692ae;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1692b4 + ((u64)ext::DAT_1801692b4 - (u64)&__ImageBase - 0x1692b4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x169284: goto L_180169284; case 0x16928a: goto L_18016928a; case 0x169290: goto L_180169290; case 0x169296: goto L_180169296; case 0x16929c: goto L_18016929c; case 0x1692a2: goto L_1801692a2; case 0x1692a8: goto L_1801692a8; case 0x1692ae: goto L_1801692ae; default: LIFT_TRAP(); return; }
L_180169284:;
  rax = (u32)((u32)0x2u);
  LIFT_RET
L_18016928a:;
  rax = (u32)((u32)0x3u);
  LIFT_RET
L_180169290:;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_180169296:;
  rax = (u32)((u32)0x6u);
  LIFT_RET
L_18016929c:;
  rax = (u32)((u32)0x4u);
  LIFT_RET
L_1801692a2:;
  rax = (u32)((u32)0x7u);
  LIFT_RET
L_1801692a8:;
  rax = (u32)((u32)0x5u);
  LIFT_RET
L_1801692ae:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180169260)

// FUNCTION: MAIN 0x1801699a0
extern "C" __declspec(safebuffers) void FUN_1801699a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = M32((rsp + 0x50)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rbx = (u32)((u32)r9);
  r9 = rdx;
  if ((sf == of)) goto L_1801699bc;
  { u32 a_ = (u32)r8, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801699c4;
L_1801699bc:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801699c4:;
  rax = (s64)(s32)(u32)r8;
  rdx = (u64)ext::DAT_180888c50;
  M64((rsp + 0x38)) = (u64)(rdi);
  rdi = (rdx + rax * 2);
  rax = (u32)((s32)(s16)M16((rdx + rax * 2 + 0x1bc)));
  rcx = (u32)((s32)(s16)M16((rdi + 0x17c)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801699fb;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801699fb:;
  rax = (u32)((rcx + rbx));
  M64((rsp + 0x30)) = (u64)(rsi);
  rdx = (s64)(s32)(u32)rax;
  rsi = (u64)ext::DAT_180889750;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rcx = r9;
  rdx = rdx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0x17c)));
  rdi = M64((rsp + 0x38));
  rax = (u32)((u32)rax + (u32)rbx);
  rax = (u64)(s64)(s32)rax;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + rsi;
  rsi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801699a0)

// FUNCTION: MAIN 0x180169a40
extern "C" __declspec(safebuffers) void FUN_180169a40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rsi = rdx;
  rdx = (u32)(M32((u64)ext::DAT_180888c58));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180169a5c;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180169a5c:;
  r8 = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  r9 = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x40)) = (u64)(rdi);
  rdi = (u32)((u32)r8);
  rdi = (u32)((u32)rdi - (u32)r9);
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180169adf;
  M64((rsp + 0x38)) = (u64)(rbp);
  rbp = (u64)ext::DAT_180889750;
L_180169a90:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180169ad0;
  rcx = (u32)((s32)(s16)(u16)r9);
  rax = (u32)((s32)(s16)(u16)r8);
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180169ad0;
  rax = (u32)((rcx + rbx));
  rcx = rsi;
  rdx = (s64)(s32)(u32)rax;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180888e0c));
  r9 = (u32)(M16((u64)ext::DAT_180888dcc));
  rdx = (u32)(M32((u64)ext::DAT_180888c58));
L_180169ad0:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x10ull;
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180169a90;
  rbp = M64((rsp + 0x38));
L_180169adf:;
  rbx = M64((rsp + 0x30));
  rax = (u32)((u32)rdi);
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180169a40)

// FUNCTION: MAIN 0x180169b00
extern "C" __declspec(safebuffers) void FUN_180169b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)r8, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r10 = rdx;
  if ((sf != of)) goto L_180169b12;
L_180169b0c:;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_180169b12:;
  rdx = (s64)(s32)(u32)r8;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)((s32)(s16)M16((r8 + rdx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rax = (u32)((s32)(s16)M16((r8 + rdx * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180169b0c;
  rax = (u32)((rcx + r9));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  rax = (u32)(M32((rax + r8 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  M32((r10)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)M16((r8 + rdx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rax = (u32)((u32)rax + (u32)r9);
  rax = (u64)(s64)(s32)rax;
  rcx = rax * (u64)0xb0ull;
  rax = (u32)(M32((rcx + r8 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  M32((r10 + 0x4)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)M16((r8 + rdx * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rax = (u32)((u32)rax + (u32)r9);
  rax = (u64)(s64)(s32)rax;
  rcx = rax * (u64)0xb0ull;
  rax = (u32)(M32((rcx + r8 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  M32((r10 + 0x8)) = (u32)((u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180169b00)

// FUNCTION: MAIN 0x180169ba0
extern "C" __declspec(safebuffers) void FUN_180169ba0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180888c68));
  LIFT_RET
}
LIFT_STUB(FUN_180169ba0)

// FUNCTION: MAIN 0x180169e30
extern "C" __declspec(safebuffers) void FUN_180169e30_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rdx;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180169e8d;
  rax = (u32)(M32((rcx + 0xde0)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180169e4f;
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  goto L_180169e90;
L_180169e4f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675588));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180169e8d:;
  rdx = (s64)(s32)(u32)r8;
L_180169e90:;
  rdx = rdx + (u64)0xdfull;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + rcx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180169e30)

// FUNCTION: MAIN 0x18016ad60
extern "C" __declspec(safebuffers) void FUN_18016ad60_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = (s64)(s32)(u32)rdx;
  rdi = rcx;
  rax = (u32)((rsi - 0x6));
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18016ae33;
  rbp = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rax + rbp + 0x16ae68 + ((u64)ext::DAT_18016ae68 - (u64)&__ImageBase - 0x16ae68))));
  r8 = (u32)(M32((rbp + rax * 4 + 0x16ae58 + ((u64)ext::DAT_18016ae58 - (u64)&__ImageBase - 0x16ae58))));
  r8 = r8 + rbp;
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x16ada5: goto L_18016ada5; case 0x16adae: goto L_18016adae; case 0x16adbc: goto L_18016adbc; case 0x16ae33: goto L_18016ae33; default: LIFT_TRAP(); return; }
L_18016ada5:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801694a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016ade3;
L_18016adae:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801694a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  goto L_18016add7;
L_18016adbc:;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801694a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801694a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + (u32)rax);
L_18016add7:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801694a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)rbx);
L_18016ade3:;
  rcx = rsi;
  M32((rdi + rsi * 4 + 0x730)) = (u32)((u32)rax);
  rdx = rcx;
  rdx = rdx + rdx;
  { u32 a_ = (u32)rax, b_ = M32((rbp + rdx * 8 + 0x799370 + ((u64)ext::DAT_180799370 - (u64)&__ImageBase - 0x799370))); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016ae09;
  M32((rdi + rcx * 4 + 0x630)) = (u32)((u32)0x1u);
  goto L_18016ae42;
L_18016ae09:;
  { u32 a_ = (u32)rax, b_ = M32((rbp + rdx * 8 + 0x799374 + ((u64)ext::DAT_180799374 - (u64)&__ImageBase - 0x799374))); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016ae1f;
  M32((rdi + rcx * 4 + 0x630)) = (u32)((u32)0x2u);
  goto L_18016ae42;
L_18016ae1f:;
  M32((rdi + rcx * 4 + 0x630)) = (u32)((u32)0x3u);
  goto L_18016ae42;
L_18016ae33:;
  rax = (u32)(M8((rsi + rcx + 0x80)));
  rax = openkami::CheatBrushLevel((u32)rsi, (u32)rax);  // OpenKami: All Brush Techniques
  M32((rcx + rsi * 4 + 0x630)) = (u32)((u32)rax);
L_18016ae42:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18016ad60)

// FUNCTION: MAIN 0x18016ae80
extern "C" __declspec(safebuffers) void FUN_18016ae80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[896];
  u64 rsp = (u64)frame + 648;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x10)) = (u64)(rdx);
  M64((r11 + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rbp = (r11 - 0x138);
  rsp = rsp - (u64)0x220ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 a_ = rdx; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x1u);
  M32((rbp + 0x150)) = (u32)((u32)r8);
  r12 = rcx;
  M64((rbp - 0x70)) = (u64)(rdx);
  rcx = (u32)(M8((u64)ext::DAT_180888c58));
  rax = (u32)((u32)r8);
  M32((rbp + 0x158)) = (u32)((u32)rax);
  r13 = (u32)((u32)r8);
  M32((rsp + 0x58)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016b669;
  M64((r11 - 0x20)) = (u64)(rbx);
  rdx = (u64)ext::DAT_180896e80;
  M64((r11 - 0x28)) = (u64)(rsi);
  rsi = (u64)ext::DAT_180888dcc;
  M64((r11 - 0x30)) = (u64)(rdi);
  M64((r11 - 0x38)) = (u64)(r14);
  M64((r11 - 0x40)) = (u64)(r15);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((r11 - 0x78)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  _mm_storeu_ps(MF((r11 - 0x88)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
L_18016af30:;
  { u32 a_ = (u32)r13, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016af3e;
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  goto L_18016af49;
L_18016af3e:;
  rbx = (u32)((s32)(s16)M16((rsi + 0x40)));
  rax = (u32)((s32)(s16)M16((rsi)));
  rbx = (u32)((u32)rbx - (u32)rax);
  rbx = (u32)((u32)rbx + 1);
L_18016af49:;
  M32((rsp + 0x50)) = (u32)((u32)rbx);
  r13 = r8;
  r15 = (u32)((u32)r8);
  r14 = r8;
  rdi = (u32)((u32)r8);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016b24d;
  r12 = (rdx - 0x2);
L_18016af65:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp + 0x150)));
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016afd8;
  rcx = (u32)((s32)(s16)M16((rsi)));
  rax = (u32)((s32)(s16)M16((rsi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016afd8;
  rax = (u32)((rcx + rdi));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  rcx = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rax + rcx + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rcx + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rcx + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
L_18016afd8:;
  rcx = M64((rbp + 0x140));
  rdx = (rsp + 0x60);
  rcx = (u32)(M32((rcx + 0x14)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016b007;
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  goto L_18016b020;
L_18016b007:;
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
L_18016b020:;
  rcx = rax;
  r9 = (rsp + 0x48);
  rax = M64((rbp + 0x148));
  r8 = (rbp - 0x80);
  rdx = rbx;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801660a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016b1f9;
  { u64 a_ = r13, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016b1f9;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x60);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  _mm_storeu_ps(MF((rbp - 0x30)), xmm0);
  M64((rbp - 0x20)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x18)) = (u32)((u32)r13);
  M32((rbp - 0x14)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x10)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x48));
  rdx = (rbp + 0x40);
  M32((rbp + 0x10)) = (u32)((u32)r13);
  M8((rbp + 0x14)) = (u8)((u8)r13);
  M16((rbp + 0x16)) = (u16)((u16)r13);
  M64((rbp + 0x18)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  rcx = (u32)(M8((rax + 0x11)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = M64((rbp - 0x70));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  _mm_store_ss(MF((rbp - 0x20)), xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016b1b5;
  rcx = M64((rbp + 0x140));
  rax = (u32)(M32((rcx + 0x1ea8)));
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016b121;
  rdx = (u32)((u32)0xf2u);
  goto L_18016b193;
L_18016b121:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016b12d;
  rdx = (u32)((u32)0xfeu);
  goto L_18016b193;
L_18016b12d:;
  rax = (u32)(M32((u64)ext::DAT_180890630));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0xfu);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18016b1b5;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x16b698 + ((u64)ext::DAT_18016b698 - (u64)&__ImageBase - 0x16b698))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x16b151: goto L_18016b151; case 0x16b15d: goto L_18016b15d; case 0x16b164: goto L_18016b164; case 0x16b16b: goto L_18016b16b; case 0x16b172: goto L_18016b172; case 0x16b179: goto L_18016b179; case 0x16b180: goto L_18016b180; case 0x16b187: goto L_18016b187; case 0x16b18e: goto L_18016b18e; default: LIFT_TRAP(); return; }
L_18016b151:;
  rdx = (u32)((u32)0x9au);
  rcx = (u32)((u32)0x2u);
  goto L_18016b198;
L_18016b15d:;
  rdx = (u32)((u32)0xfau);
  goto L_18016b193;
L_18016b164:;
  rdx = (u32)((u32)0xdau);
  goto L_18016b193;
L_18016b16b:;
  rdx = (u32)((u32)0xf6u);
  goto L_18016b193;
L_18016b172:;
  rdx = (u32)((u32)0xeau);
  goto L_18016b193;
L_18016b179:;
  rdx = (u32)((u32)0xeeu);
  goto L_18016b193;
L_18016b180:;
  rdx = (u32)((u32)0xe6u);
  goto L_18016b193;
L_18016b187:;
  rdx = (u32)((u32)0xe2u);
  goto L_18016b193;
L_18016b18e:;
  rdx = (u32)((u32)0xdeu);
L_18016b193:;
  rcx = (u32)((u32)0x1u);
L_18016b198:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x60);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016b1b5:;
  rax = (u64)ext::DAT_180892be0;
  rcx = (s64)(s32)(u32)r15;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rbp - 0x80);
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = ((u64)&__ImageBase);
  M16((rax + r14 * 2 + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))) = (u16)((u16)rdi);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016b1ea;
  M16((r12)) = (u16)((u16)rdi);
L_18016b1ea:;
  r13 = M64((rsp + 0x48));
  r15 = (u32)((u32)r15 + 1);
  r14 = r14 + 1;
  r12 = r12 + (u64)0x2ull;
L_18016b1f9:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016b238;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016b238;
  rax = (u64)ext::DAT_180892be0;
  rcx = (s64)(s32)(u32)r15;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rbp - 0x80);
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = ((u64)&__ImageBase);
  M16((rax + r14 * 2 + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))) = (u16)((u16)rcx);
  r15 = (u32)((u32)r15 + 1);
  r14 = r14 + 1;
  r12 = r12 + (u64)0x2ull;
L_18016b238:;
  rbx = (u32)(M32((rsp + 0x50)));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016af65;
  r12 = M64((rbp + 0x140));
L_18016b24d:;
  rax = (u32)((r15 - 0x1));
  rdx = (s64)(s32)(u32)rax;
  rdi = (u64)ext::DAT_180892be0;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rcx = (rbp + 0x50);
  rdx = rdx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)(M32((rbp + 0x150)));
  rdx = (u32)((rbx - 0x1));
  { u32 a_ = (u32)r13, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b2bd;
  rcx = (u32)((s32)(s16)M16((rsi)));
  rax = (u32)((s32)(s16)M16((rsi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b2bd;
  rax = (u32)((rcx + rdx));
  rcx = (s64)(s32)(u32)r15;
  rdx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_180889750;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = rdx + rax;
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016b2bd:;
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx - 1);
  rcx = ((u64)&__ImageBase);
  M16((rcx + r14 * 2 + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))) = (u16)((u16)rbx);
  rdx = (u64)ext::DAT_180896e80;
  M16((rdx + r14 * 2 - 0x2)) = (u16)((u16)rbx);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016b5fa;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0x150)) = (u64)(r15);
  r14 = (u32)((u32)rax);
  r12 = rdi;
L_18016b2f5:;
  rbx = (u32)((s32)(s16)M16((r14 + rdx)));
  rdx = r12;
  rdi = (u32)((s32)(s16)M16((r14 + rcx + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))));
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x140));
  r8 = (u64)ext::DAT_180893be0;
  rdx = rax;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r13);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18016bc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180896e80;
  r12 = r12 + (u64)0x10ull;
  rbx = (u32)((s32)(s16)M16((r14 + rax)));
  rcx = (rbp + 0x70);
  rax = ((u64)&__ImageBase);
  M64((rbp - 0x68)) = (u64)(r12);
  rdi = (u32)((s32)(s16)M16((r14 + rax + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))));
  rdx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x140));
  r9 = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rdx = rax;
  rbx = (u64)ext::DAT_180894be0;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18016bc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = ((u64)&__ImageBase);
  rax = (u32)((s32)(s16)M16((r14 + rcx + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))));
  rdx = (u64)ext::DAT_180896e80;
  r12 = (u32)((s32)(s16)M16((r14 + rdx)));
  r12 = (u32)((u32)r12 - (u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rdi = (u32)((u32)rax);
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016b5da;
  rax = M64((rbp + 0x148));
  r15 = (u32)((u32)r12);
  rax = (u32)((u32)rax & (u32)0x8000u);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)r12));
  M64((rsp + 0x50)) = (u64)(rax);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
L_18016b3d0:;
  rax = (u32)((s32)(s16)M16((r14 + rcx + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))));
  rdx = (rbp + 0x80);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  rax = (u32)((u32)rax + (u32)rdi);
  rcx = (s64)(s32)(u32)rax;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)r15));
  rdx = (rbp + 0x90);
  rbx = rax;
  rax = ((u64)&__ImageBase);
  rcx = (u32)((s32)(s16)M16((r14 + rax + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))));
  rax = (u64)ext::DAT_180893be0;
  rcx = (u32)((u32)rcx + (u32)rdi);
  rcx = (s64)(s32)(u32)rcx;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rbp + 0xa0);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (rsp + 0x70);
  M64((rsp + 0x30)) = (u64)(rax);
  rdx = (u64)ext::DAT_180b66380;
  M32((rsp + 0x40)) = (u32)((u32)rax);
  rcx = (rsp + 0x70);
  M32((rsp + 0x44)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x200000u);
  rax = (rsp + 0x44);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x50)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016b51e;
  { u32 a_ = M32((rsp + 0x40)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016b51e;
  rax = (u32)(M32((rsp + 0x44)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016b51e;
  rax = ((u64)&__ImageBase);
  rbx = (u32)((s32)(s16)M16((r14 + rax + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))));
  rbx = (u32)((u32)rbx + (u32)rdi);
  { u32 a_ = (u32)r13, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b57e;
  rcx = (u32)((s32)(s16)M16((rsi)));
  rax = (u32)((s32)(s16)M16((rsi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b57e;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rsp + 0x70);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rax = (u64)ext::DAT_180889750;
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rsi)));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  M8((rcx + rax + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)0x1u);
  goto L_18016b57e;
L_18016b51e:;
  rax = ((u64)&__ImageBase);
  rbx = (u32)((s32)(s16)M16((r14 + rax + 0x896c80 + ((u64)ext::DAT_180896c80 - (u64)&__ImageBase - 0x896c80))));
  rbx = (u32)((u32)rbx + (u32)rdi);
  { u32 a_ = (u32)r13, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b57e;
  rcx = (u32)((s32)(s16)M16((rsi)));
  rax = (u32)((s32)(s16)M16((rsi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b57e;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rsp + 0x70);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rax = (u64)ext::DAT_180889750;
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rsi)));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  M8((rcx + rax + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)0x0u);
L_18016b57e:;
  rbx = (s64)(s32)M32((rbp + 0x158));
  rax = (u64)ext::DAT_180895be0;
  rcx = rbx;
  rdx = (rsp + 0x70);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  rcx = ((u64)&__ImageBase);
  rdi = (u32)((u32)rdi + 1);
  M32((rbp + 0x158)) = (u32)((u32)rbx);
  r15 = (u32)((u32)r15 - 1);
  rbx = (u64)ext::DAT_180894be0;
  { u32 a_ = (u32)rdi, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016b3d0;
  r15 = M64((rbp + 0x150));
  rcx = ((u64)&__ImageBase);
  rdx = (u64)ext::DAT_180896e80;
L_18016b5da:;
  r12 = M64((rbp - 0x68));
  r14 = r14 + (u64)0x2ull;
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  M64((rbp + 0x150)) = (u64)(r15);
  if (!zf) goto L_18016b2f5;
  r12 = M64((rbp + 0x140));
L_18016b5fa:;
  r13 = (u32)((u32)r13 + 1);
  rsi = rsi + (u64)0x2ull;
  r8 = (u32)((u32)0x0u);
  M32((rbp + 0x150)) = (u32)((u32)r13);
  { u32 a_ = (u32)r13, b_ = M32((rsp + 0x58)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016af30;
  rax = (u32)(M32((rbp + 0x158)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  r15 = M64((rsp + 0x1f8));
  r14 = M64((rsp + 0x200));
  rdi = M64((rsp + 0x208));
  rsi = M64((rsp + 0x210));
  rbx = M64((rsp + 0x218));
L_18016b669:;
  M16((u64)ext::DAT_180896c78) = (u16)((u16)rax);
  M32((r12 + 0x2164)) = (u32)((u32)0x1u);
  M32((r12 + 0x2168)) = (u32)((u32)0x1eu);
  rsp = rsp + (u64)0x220ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18016ae80)

// FUNCTION: MAIN 0x18016b6c0
extern "C" __declspec(safebuffers) void FUN_18016b6c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x60ull;
  r14 = (u32)(M8((u64)ext::DAT_180888c58));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r15 = rdx;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016b874;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rdi = (u64)ext::DAT_180888dcc;
  M64((rax - 0x20)) = (u64)(r12);
  r12 = ((u64)&__ImageBase);
  M64((rax - 0x28)) = (u64)(r13);
  r13 = (u64)ext::DAT_180889750;
L_18016b710:;
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016b71d;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  goto L_18016b728;
L_18016b71d:;
  rsi = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((s32)(s16)M16((rdi)));
  rsi = (u32)((u32)rsi - (u32)rax);
  rsi = (u32)((u32)rsi + 1);
L_18016b728:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((u64)ext::DAT_180896bf0), xmm0);
  xmm1 = _mm_loadu_ps(MF((r15)));
  _mm_storeu_ps(MF((u64)ext::DAT_180896c30), xmm1);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016b843;
L_18016b790:;
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b839;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b839;
  rax = (u32)((rcx + rbx));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rax + r12 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  xmm2 = _mm_load_ss(MF((rax + r12 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  xmm0 = _mm_load_ss(MF((rax + r12 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  _mm_store_ss(MF((rsp + 0x34)), xmm2);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180169860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b839;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016b839;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rsp + 0x40);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  M8((rcx + r12 + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)0x0u);
L_18016b839:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016b790;
L_18016b843:;
  rbp = (u32)((u32)rbp + 1);
  rdi = rdi + (u64)0x2ull;
  { u32 a_ = (u32)rbp, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016b710;
  r13 = M64((rsp + 0x50));
  r12 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x90));
  rsi = M64((rsp + 0x88));
  rbx = M64((rsp + 0x80));
L_18016b874:;
  rsp = rsp + (u64)0x60ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18016b6c0)

// FUNCTION: MAIN 0x18016b880
extern "C" __declspec(safebuffers) void FUN_18016b880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = rdx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm6 = xmm3;
  xmm7 = xmm2;
  rbx = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm2 = xmm6;
  _mm_storeu_ps(MF((u64)ext::DAT_180896bf0), xmm0);
  rcx = rbx;
  xmm1 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((u64)ext::DAT_180896c30), xmm1);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_180169860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rax = rbx;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18016b880)

// FUNCTION: MAIN 0x18016b910
extern "C" __declspec(safebuffers) void FUN_18016b910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rcx = rdx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  xmm6 = xmm3;
  xmm7 = xmm2;
  rbx = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_loadu_ps(MF((rsp + 0x30)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm2 = xmm6;
  _mm_storeu_ps(MF((u64)ext::DAT_180896c30), xmm1);
  rcx = rbx;
  xmm1 = xmm7;
  _mm_storeu_ps(MF((u64)ext::DAT_180896bf0), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180169860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rax = rbx;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18016b910)

// FUNCTION: MAIN 0x18016b9f0
extern "C" __declspec(safebuffers) void FUN_18016b9f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xc0ull;
  r14 = (u32)(M8((u64)ext::DAT_180888c58));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  xmm6 = xmm1;
  rbp = (u32)((u32)r13);
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016bc17;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rdi = (u64)ext::DAT_180888dcc;
  M64((rax - 0x20)) = (u64)(r12);
  r12 = (u64)ext::DAT_180889750;
  M64((rax - 0x28)) = (u64)(r15);
  r15 = ((u64)&__ImageBase);
L_18016ba46:;
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016ba53;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  goto L_18016ba5e;
L_18016ba53:;
  rsi = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((s32)(s16)M16((rdi)));
  rsi = (u32)((u32)rsi - (u32)rax);
  rsi = (u32)((u32)rsi + 1);
L_18016ba5e:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r13);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016bbe0;
L_18016ba90:;
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bbd6;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bbd6;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  r8 = (rsp + 0x50);
  rax = rcx * (u64)0xb0ull;
  rdx = (rsp + 0x70);
  rcx = (u64)ext::DAT_180b661e0;
  xmm0 = _mm_load_ss(MF((rax + r15 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r15 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r15 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)(r13);
  r8 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)(r13);
  rdx = (u64)ext::DAT_180b66380;
  r9 = (u32)((u32)0x300000u);
  M64((rsp + 0x20)) = (u64)(r13);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180466240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bbd6;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bbd6;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rsp + 0x40);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  M8((rcx + r15 + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)r13);
L_18016bbd6:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016ba90;
L_18016bbe0:;
  rbp = (u32)((u32)rbp + 1);
  rdi = rdi + (u64)0x2ull;
  { u32 a_ = (u32)rbp, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016ba46;
  r15 = M64((rsp + 0xb0));
  r12 = M64((rsp + 0xb8));
  rdi = M64((rsp + 0xf0));
  rsi = M64((rsp + 0xe8));
  rbx = M64((rsp + 0xe0));
L_18016bc17:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xc0ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18016b9f0)

// FUNCTION: MAIN 0x18016bc30
extern "C" __declspec(safebuffers) void FUN_18016bc30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rcx = (rsp + 0x30);
  rbp = (s64)(s32)(u32)r9;
  r15 = r8;
  rbx = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  r14 = (u32)(M32((rsp + 0x98)));
  _mm_storeu_ps(MF((u64)ext::DAT_180896bf0), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx)));
  rbx = (s64)(s32)M32((rsp + 0x90));
  _mm_storeu_ps(MF((u64)ext::DAT_180896c30), xmm1);
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bd7f;
  M64((rsp + 0x78)) = (u64)(rdi);
  rdi = rbx;
  M64((rsp + 0x80)) = (u64)(r12);
  r12 = ((u64)&__ImageBase);
  M64((rsp + 0x70)) = (u64)(rsi);
L_18016bcd1:;
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bd5f;
  rcx = (u32)((s32)(s16)M16((r12 + rbp * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rax = (u32)((s32)(s16)M16((r12 + rbp * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c))));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bd5f;
  rax = (u32)((rcx + rbx));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rax + r12 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  xmm2 = _mm_load_ss(MF((rax + r12 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  xmm0 = _mm_load_ss(MF((rax + r12 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  _mm_store_ss(MF((rsp + 0x34)), xmm2);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180169860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s16)M16((r12 + rbp * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc)));
  rdx = (rsp + 0x40);
  rcx = rcx + rdi;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016bd5f:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + 1;
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016bcd1;
  r12 = M64((rsp + 0x80));
  rdi = M64((rsp + 0x78));
  rsi = M64((rsp + 0x70));
L_18016bd7f:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18016bc30)

// FUNCTION: MAIN 0x18016bda0
extern "C" __declspec(safebuffers) void FUN_18016bda0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x98ull;
  r14 = (u32)(M8((u64)ext::DAT_180888c58));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  xmm6 = xmm1;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016bf9a;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rdi = (u64)ext::DAT_180888dcc;
  M64((rax + 0x20)) = (u64)(r12);
  r12 = (u64)ext::DAT_180889750;
  M64((rax - 0x18)) = (u64)(r15);
  r15 = ((u64)&__ImageBase);
L_18016bdf0:;
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016bdfd;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  goto L_18016be08;
L_18016bdfd:;
  rsi = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((s32)(s16)M16((rdi)));
  rsi = (u32)((u32)rsi - (u32)rax);
  rsi = (u32)((u32)rsi + 1);
L_18016be08:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm1 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_storeu_ps(MF((u64)ext::DAT_180896bf0), xmm0);
  _mm_storeu_ps(MF((u64)ext::DAT_180896c30), xmm1);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016bf63;
L_18016beb0:;
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bf59;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bf59;
  rax = (u32)((rcx + rbx));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  rcx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rax + r15 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  xmm2 = _mm_load_ss(MF((rax + r15 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  xmm0 = _mm_load_ss(MF((rax + r15 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  _mm_store_ss(MF((rsp + 0x34)), xmm2);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180169860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bf59;
  rcx = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((s32)(s16)M16((rdi + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016bf59;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rsp + 0x50);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi)));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  M8((rcx + r15 + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)0x0u);
L_18016bf59:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016beb0;
L_18016bf63:;
  rbp = (u32)((u32)rbp + 1);
  rdi = rdi + (u64)0x2ull;
  { u32 a_ = (u32)rbp, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016bdf0;
  r15 = M64((rsp + 0x90));
  r12 = M64((rsp + 0xc8));
  rdi = M64((rsp + 0xc0));
  rsi = M64((rsp + 0xb8));
  rbx = M64((rsp + 0xb0));
L_18016bf9a:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0x98ull;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18016bda0)

// FUNCTION: MAIN 0x18016bfb0
extern "C" __declspec(safebuffers) void FUN_18016bfb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((rsp + 0x18)) = (u32)((u32)r8);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x58);
  rsp = rsp - (u64)0x158ull;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r13 = (u32)((u32)r8);
  rbx = rdx;
  if ((!zf & (sf == of))) goto L_18016bfde;
  r15 = (u32)((u32)r15 | (u32)0xffffffffu);
  goto L_18016bff3;
L_18016bfde:;
  r15 = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  r15 = (u32)((u32)r15 - (u32)rax);
  r15 = (u32)((u32)r15 + 1);
L_18016bff3:;
  rcx = (rsp + 0x60);
  M32((rbp + 0xa8)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x60);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x20);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = ((u64)&__ImageBase);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm1 = _mm_loadu_ps(MF((rbp - 0x60)));
  _mm_storeu_ps(MF((u64)ext::DAT_180896bf0), xmm0);
  _mm_storeu_ps(MF((u64)ext::DAT_180896c30), xmm1);
  if ((zf | (sf != of))) goto L_18016c0f6;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rdx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rcx = (u32)((u32)rcx - (u32)rdx);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c0f6;
  rax = (s64)(s16)(u16)rdx;
  rcx = rax * (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((rcx + rbx + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  xmm2 = _mm_load_ss(MF((rcx + rbx + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  xmm0 = _mm_load_ss(MF((rcx + rbx + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x60)), xmm1);
  _mm_store_ss(MF((rsp + 0x64)), xmm2);
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  goto L_18016c102;
L_18016c0f6:;
  xmm2 = _mm_load_ss(MF((rsp + 0x64)));
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
L_18016c102:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_180169860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r8 = (u64)ext::DAT_180889750;
  if ((zf | (sf != of))) goto L_18016c158;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rdx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rcx = (u32)((u32)rcx - (u32)rdx);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c158;
  rcx = (s64)(s16)(u16)rdx;
  rdx = (rbp - 0x80);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s16)M16((u64)ext::DAT_180888dcc);
  M8((rax + rbx + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)rsi);
L_18016c158:;
  rdi = (u32)((u32)0x1u);
  rax = (s64)(s32)(u32)r15;
  { u64 a_ = rax, b_ = rdi; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18016c5b6;
  M64((rsp + 0x190)) = (u64)(r12);
  r12 = (rax - 0x1);
  M64((rsp + 0x150)) = (u64)(r14);
  r14 = (u64)ext::DAT_180803700;
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
L_18016c1a6:;
  { u8 a_ = M8((r14)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016c57a;
  { u8 a_ = M8((r14 + 0x1)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016c1c3;
  rax = (u32)((r15 - 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016c57a;
L_18016c1c3:;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c21c;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016c21c;
  rax = (u32)((rcx + rdi));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rax + rbx + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rbx + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rbx + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
L_18016c21c:;
  rdx = (rsp + 0x60);
  M64((rbp - 0x70)) = (u64)((u64)0x0ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (rbp - 0x60);
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (rbp - 0x30);
  M64((rsp + 0x50)) = (u64)(rax);
  rdx = rbx;
  M32((rsp + 0x48)) = (u32)((u32)0x1u);
  M64((rsp + 0x40)) = (u64)(rax);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rax = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x70)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016c42a;
  rax = (u32)((rsi + 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c573;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180170910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)rsi, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18016c415;
  r13 = ((u64)&__ImageBase);
  r15 = (u64)ext::DAT_180889750;
L_18016c2d0:;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c3fd;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016c3fd;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  rcx = (rbp - 0x40);
  xmm7 = _mm_load_ss(MF((rax + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  xmm6 = _mm_load_ss(MF((rax + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x60)), xmm7);
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180896c74));
  r8 = (rbp - 0x40);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180896c70)));
  rax = (u32)((u32)rdi);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  rax = (u32)((u32)rax - (u32)rsi);
  rdx = (rbp);
  rcx = (u64)ext::DAT_180b661e0;
  _mm_store_ss(MF((rbp - 0x40)), xmm7);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x3c)), xmm6);
  xmm3 = _mm_div_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180896c70)));
  _mm_store_ss(MF((rbp - 0x34)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  xmm0 = _mm_loadu_ps(MF((rbp - 0x20)));
  _mm_storeu_ps(MF((rbp - 0x80)), xmm0);
  if ((zf | (sf != of))) goto L_18016c3fd;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016c3fd;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rbp - 0x80);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  M8((rcx + r13 + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)0x0u);
L_18016c3fd:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c2d0;
  r15 = (u32)(M32((rbp + 0xa8)));
  r13 = (u32)(M32((rbp + 0xa0)));
L_18016c415:;
  rdx = (rbp - 0x60);
  rsi = (u32)((u32)rdi);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016c573;
L_18016c42a:;
  rax = (u32)((r15 - 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016c573;
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp + 0x10);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsp + 0x70)));
  rbx = (u32)((u32)rsi);
  xmm1 = _mm_loadu_ps(MF((rbp - 0x50)));
  _mm_storeu_ps(MF((u64)ext::DAT_180896bf0), xmm0);
  _mm_storeu_ps(MF((u64)ext::DAT_180896c30), xmm1);
  { u32 a_ = (u32)rsi, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18016c573;
  r13 = ((u64)&__ImageBase);
  r15 = (u64)ext::DAT_180889750;
L_18016c4a0:;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c55b;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016c55b;
  rax = (u32)((rcx + rbx));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  rcx = (rbp - 0x80);
  xmm1 = _mm_load_ss(MF((rax + r13 + 0x803654 + ((u64)ext::DAT_180803654 - (u64)&__ImageBase - 0x803654))));
  xmm2 = _mm_load_ss(MF((rax + r13 + 0x803658 + ((u64)ext::DAT_180803658 - (u64)&__ImageBase - 0x803658))));
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x80365c + ((u64)ext::DAT_18080365c - (u64)&__ImageBase - 0x80365c))));
  _mm_store_ss(MF((rsp + 0x60)), xmm1);
  _mm_store_ss(MF((rsp + 0x64)), xmm2);
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180169860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c55b;
  rcx = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888e0c));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016c55b;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rdx = (rbp - 0x80);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((u64)ext::DAT_180888dcc));
  rax = (u32)((u32)rax + (u32)rbx);
  rcx = (s64)(s32)(u32)rax;
  M8((rcx + r13 + 0x88f750 + ((u64)ext::DAT_18088f750 - (u64)&__ImageBase - 0x88f750))) = (u8)((u8)0x0u);
L_18016c55b:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c4a0;
  r15 = (u32)(M32((rbp + 0xa8)));
  r13 = (u32)(M32((rbp + 0xa0)));
L_18016c573:;
  rbx = ((u64)&__ImageBase);
L_18016c57a:;
  rdi = (u32)((u32)rdi + 1);
  r14 = r14 + (u64)0xb0ull;
  { u64 a_ = r12, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r12 = r_; }
  if (!zf) goto L_18016c1a6;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  r14 = M64((rsp + 0x150));
  r12 = M64((rsp + 0x190));
L_18016c5b6:;
  rsp = rsp + (u64)0x158ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18016bfb0)

// F6 M3 (C1-C3): the stroke is sampled per 30 Hz instant at rates other than 30 / 60 Hz, as the
// 30 Hz game samples it per frame. The cursor, its projection and the draw stay per tick; the point append block
// (L_18016e95e .. L_18016f6ba: the point list 0x180803650, the ink drain per point, the pause countdown 0x180896bec,
// the stroke sounds) runs only on ticks where a 30 Hz instant starts, with the previous tip 0x1807e71a0 taken from
// the last sampled instant and the pen-down edge (0x180b6ad20 bit 59) latched over the ticks in between. At s = 1 and
// s = 0.5 (Capcom's two rates) nothing changes.
static float s_f6BrushTipX, s_f6BrushTipY;  // the tip at the end of the last sampled tick
static int s_f6BrushTipValid, s_f6BrushTipPending;
static u64 s_f6BrushEdge;                   // the pen-down edge seen on ticks between instants
static u64 s_f6BrushAd20;                   // 0x180b6ad20 before the latch was merged in
static int s_f6BrushMerged;

// FUNCTION: MAIN 0x18016c7e0
extern "C" __declspec(safebuffers) void FUN_18016c7e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[3040];
  u64 rsp = (u64)frame + 2792;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x998);
  rsp = rsp - (u64)0xa58ull;
  M64((rbp + 0x2b0)) = (u64)((u64)0xfffffffffffffffeull);
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  _mm_storeu_ps(MF((rax - 0x88)), xmm9);
  _mm_storeu_ps(MF((rax - 0x98)), xmm10);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm11);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm12);
  _mm_storeu_ps(MF((rax - 0xc8)), xmm13);
  _mm_storeu_ps(MF((rax - 0xd8)), xmm15);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  M64((rbp)) = (u64)(rax);
  rcx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b12c));
  rax = (u32)((u32)rcx);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax ^ (u32)rdx);
  rax = (u32)((u32)rax - (u32)rdx);
  rdx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b142));
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a4c));
  xmm11 = _mm_mul_ss(xmm11, xmm2);
  _mm_store_ss(MF((rbp + 0x9b8)), xmm11);
  rax = (u32)(s32)(s16)rax;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = xmm11;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b80));
  xmm0 = _mm_and_ps(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016c8ba;
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  _mm_store_ss(MF((rbp + 0x9b8)), xmm11);
L_18016c8ba:;
  r8 = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b12d));
  rax = (u32)((u32)r8);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax ^ (u32)rdx);
  rax = (u32)((u32)rax - (u32)rdx);
  rcx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b143));
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm10 = _mm_mul_ss(xmm10, xmm2);
  _mm_store_ss(MF((rbp + 0x9b0)), xmm10);
  rax = (u32)(s32)(s16)rax;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = xmm10;
  xmm0 = _mm_and_ps(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016c90e;
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  _mm_store_ss(MF((rbp + 0x9b0)), xmm10);
L_18016c90e:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsi + 0x1f10)) = (u32)((u32)r14);
  M64((rsi + 0xcc8)) = (u64)(r14);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016c95d;
  M64((rsi + 0x1ef8)) = (u64)(r14);
  M64((rsi + 0x1eb8)) = (u64)(r14);
  M64((rsi + 0x1ec0)) = (u64)(r14);
  M64((rsi + 0x1ec8)) = (u64)(r14);
  M64((rsi + 0x1ea0)) = (u64)(r14);
  M64((rsi + 0x1e98)) = (u64)(r14);
  goto L_18017041a;
L_18016c95d:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016c9b0;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016c982;
  { u8 a_ = M8((u64)ext::DAT_180b1eb80), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016c9b0;
L_18016c982:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017041a;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017041a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18017041a;
L_18016c9b0:;
  rax = (u32)(M32((rsi + 0x2218)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016c9c7;
  { u32 f6n_ = F6LN30(); rax = (u32)((u32)rax > f6n_ ? (u32)rax - f6n_ : 0u); }   // F6: brush lock timer in 30 Hz frames
  M32((rsi + 0x2218)) = (u32)((u32)rax);
  goto L_18017041a;
L_18016c9c7:;
  { u32 a_ = (u32)rdx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016c9ee;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016c9ee;
  rcx = M64((rsi + 0xe30));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016c9ee;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016c9ee:;
  { u8 a_ = M8((u64)ext::DAT_180b6ad41), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017041a;
  M64((rsi + 0x110)) = (u64)(r14);
  r8 = r14;
  rcx = (rsi + 0x128);
  r9 = (u32)((u32)0x40u);
L_18016ca12:;
  rdx = (u32)(M32((rcx)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016ca21;
  { u32 f6n_ = F6LN30(); rax = (u32)((u32)rdx > f6n_ ? (u32)rdx - f6n_ : 0u); }   // F6: brush technique active timers (incl. Power Slash) in 30 Hz frames
  rdx = (u32)((u32)rax);
  M32((rcx)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_18016ca21:;
  if (!zf) goto L_18016ca43;
  rax = M64((rsi + 0x108));
  { u64 a_ = rax; u8 n_ = (u8)(r8) & 63; rax = a_ & ~((u64)1 << n_); }
  M64((rsi + 0x108)) = (u64)(rax);
  M32((rcx + 0x508)) = (u32)((u32)r14);
  M32((rcx + 0x608)) = (u32)((u32)r14);
L_18016ca43:;
  r8 = r8 + 1;
  rcx = rcx + (u64)0x4ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_18016ca12;
  rax = (u32)(M32((rsi + 0x118)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if ((sf == of)) goto L_18016ca64;
  rax = (u32)((u32)rax - 1);
  rax = (u32)((u32)rax | (u32)0xffffffe0u);
  rax = (u32)((u32)rax + 1);
L_18016ca64:;
  rcx = (u32)((u8)rax);
  rax = M64((rsi + 0x108));
  { u64 a_ = rax; u8 n_ = (u8)(rcx) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016ca7b;
  M32((rsi + 0x118)) = (u32)((u32)r14);
L_18016ca7b:;
  { u32 a_ = M32((rsi + 0xd30)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016caa0;
  rax = (u32)(M32((rsi + 0xd34)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016caa0;
  { u32 a_ = (u32)rax, b_ = F6LN30(); u32 r_ = a_ > b_ ? a_ - b_ : 0u; zf = r_ == 0; rax = r_; }   // F6: timer in 30 Hz frames
  M32((rsi + 0xd34)) = (u32)((u32)rax);
  if (!zf) goto L_18016caa0;
  M32((rsi + 0xd30)) = (u32)((u32)r14);
L_18016caa0:;
  rax = (u32)(M32((rsi + 0xc80)));
  rax = (u32)((u32)rax - 1);
  r15 = r15 | (u64)0xffffffffffffffffull;
  r13 = (u32)((r15 + 0x3));
  r12 = ((u64)&__ImageBase);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18016d265;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r12 + rax * 4 + 0x170468 + ((u64)ext::DAT_180170468 - (u64)&__ImageBase - 0x170468))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x16cacf: goto L_18016cacf; case 0x16cf6f: goto L_18016cf6f; case 0x16d12b: goto L_18016d12b; case 0x16d199: goto L_18016d199; case 0x16d439: goto L_18016d439; case 0x16d558: goto L_18016d558; default: LIFT_TRAP(); return; }
L_18016cacf:;
  { u32 a_ = M32((rsi + 0x21b4)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016caf0;
  M32((rsi + 0x21b0)) = (u32)((u32)r15);
  M32((rsi + 0x21b4)) = (u32)((u32)r14);
  M32((rsi + 0x21b8)) = (u32)((u32)0x3u);
L_18016caf0:;
  r9 = (u32)((u32)r15);
  r8 = (u32)((u32)0x69u);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r15);
  r8 = (u32)((u32)0x6au);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x2210)) = (u32)((u32)r14);
  M32((rsi + 0x1e74)) = (u32)((u32)r14);
  { u32 a_ = M32((rsi + 0xc84)), b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016cb6d;
  M32((rsi + 0xc84)) = (u32)((u32)r15);
  M64((rsi + 0xc90)) = (u64)(r14);
L_18016cb6d:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016cf43;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017ce00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x2098)) = (u32)((u32)r14);
  M32((rsi + 0x2200)) = (u32)((u32)r14);
  rbx = (u32)((u32)r14);
  rax = (u32)(M32((rsi + 0x1f90)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18016cc1a;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r12 + rax * 4 + 0x170480 + ((u64)ext::DAT_180170480 - (u64)&__ImageBase - 0x170480))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x16cbb3: goto L_18016cbb3; case 0x16cbbd: goto L_18016cbbd; case 0x16cbc7: goto L_18016cbc7; case 0x16cbd1: goto L_18016cbd1; case 0x16cbdb: goto L_18016cbdb; case 0x16cbe5: goto L_18016cbe5; default: LIFT_TRAP(); return; }
L_18016cbb3:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180171630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016cc27;
L_18016cbbd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180171940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016cc27;
L_18016cbc7:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180171d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016cc22;
L_18016cbd1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180173e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016cc27;
L_18016cbdb:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180171140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016cc27;
L_18016cbe5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180174740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x6c)) = (u32)((u32)0x3cu);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016cc27;
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r13);
  rcx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016cc27;
L_18016cc1a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180174db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016cc22:;
  rbx = (u32)((u32)0x1u);
L_18016cc27:;
  rax = (u32)(M32((u64)ext::DAT_180888c50));
  rax = (u32)((u32)rax + (u32)0xfffffffeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x37u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18016cd49;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r12 + rax + 0x1704f8 + ((u64)ext::DAT_1801704f8 - (u64)&__ImageBase - 0x1704f8))));
  rcx = (u32)(M32((r12 + rax * 4 + 0x170498 + ((u64)ext::DAT_180170498 - (u64)&__ImageBase - 0x170498))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x16cc51: goto L_18016cc51; case 0x16cc5b: goto L_18016cc5b; case 0x16cc65: goto L_18016cc65; case 0x16cc6f: goto L_18016cc6f; case 0x16cc79: goto L_18016cc79; case 0x16cc83: goto L_18016cc83; case 0x16cc8d: goto L_18016cc8d; case 0x16cc97: goto L_18016cc97; case 0x16cca1: goto L_18016cca1; case 0x16ccab: goto L_18016ccab; case 0x16ccd6: goto L_18016ccd6; case 0x16ccdd: goto L_18016ccdd; case 0x16cce4: goto L_18016cce4; case 0x16cceb: goto L_18016cceb; case 0x16ccf2: goto L_18016ccf2; case 0x16ccf9: goto L_18016ccf9; case 0x16cd00: goto L_18016cd00; case 0x16cd07: goto L_18016cd07; case 0x16cd0e: goto L_18016cd0e; case 0x16cd15: goto L_18016cd15; case 0x16cd1c: goto L_18016cd1c; case 0x16cd23: goto L_18016cd23; case 0x16cd2a: goto L_18016cd2a; case 0x16cd49: goto L_18016cd49; default: LIFT_TRAP(); return; }
L_18016cc51:;
  rdx = (u32)((u32)0x5eu);
  goto L_18016cd2f;
L_18016cc5b:;
  rdx = (u32)((u32)0x5cu);
  goto L_18016cd2f;
L_18016cc65:;
  rdx = (u32)((u32)0x68u);
  goto L_18016cd2f;
L_18016cc6f:;
  rdx = (u32)((u32)0x6fu);
  goto L_18016cd2f;
L_18016cc79:;
  rdx = (u32)((u32)0x65u);
  goto L_18016cd2f;
L_18016cc83:;
  rdx = (u32)((u32)0x6au);
  goto L_18016cd2f;
L_18016cc8d:;
  rdx = (u32)((u32)0x6bu);
  goto L_18016cd2f;
L_18016cc97:;
  rdx = (u32)((u32)0x6du);
  goto L_18016cd2f;
L_18016cca1:;
  rdx = (u32)((u32)0x60u);
  goto L_18016cd2f;
L_18016ccab:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180897278;
  xmm3 = xmm1;
  { u32 a_ = M32((rsi + 0x1f10)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016cccf;
  rdx = (u32)((r8 + 0x75));
  goto L_18016cd44;
L_18016cccf:;
  rdx = (u32)((u32)0x5fu);
  goto L_18016cd44;
L_18016ccd6:;
  rdx = (u32)((u32)0x62u);
  goto L_18016cd2f;
L_18016ccdd:;
  rdx = (u32)((u32)0x63u);
  goto L_18016cd2f;
L_18016cce4:;
  rdx = (u32)((u32)0x69u);
  goto L_18016cd2f;
L_18016cceb:;
  rdx = (u32)((u32)0x64u);
  goto L_18016cd2f;
L_18016ccf2:;
  rdx = (u32)((u32)0x73u);
  goto L_18016cd2f;
L_18016ccf9:;
  rdx = (u32)((u32)0x72u);
  goto L_18016cd2f;
L_18016cd00:;
  rdx = (u32)((u32)0x66u);
  goto L_18016cd2f;
L_18016cd07:;
  rdx = (u32)((u32)0x74u);
  goto L_18016cd2f;
L_18016cd0e:;
  rdx = (u32)((u32)0x67u);
  goto L_18016cd2f;
L_18016cd15:;
  rdx = (u32)((u32)0x6cu);
  goto L_18016cd2f;
L_18016cd1c:;
  rdx = (u32)((u32)0x61u);
  goto L_18016cd2f;
L_18016cd23:;
  rdx = (u32)((u32)0x5du);
  goto L_18016cd2f;
L_18016cd2a:;
  rdx = (u32)((u32)0x70u);
L_18016cd2f:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u64)ext::DAT_180897278;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = xmm1;
L_18016cd44:;
  { u64 v_ = LIFT_CALL(ext::FUN_180188420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016cd49:;
  { u32 a_ = M32((rsi + 0x1ef4)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016cf55;
  if (openkami::CheatInk()) goto L_18016cf43;  // OpenKami: Unlimited Ink, as with the item below
  rax = M64((u64)ext::DAT_1807a90b8);
  { u16 a_ = M16((rax + 0xd4)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016cf43;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x360)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016cf43;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016cf55;
  { u32 a_ = M32((rsi + 0xc84)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016cdde;
  { u32 a_ = M32((u64)ext::DAT_180803234), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016cdde;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016cf4a;
L_18016cdb4:;
  rdx = (u32)(M32((rsi + 0x1ee4)));
L_18016cdba:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016cdbf:;
  { u32 a_ = M32((rsi + 0x1ee4)), b_ = (u32)0x3c00u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016cf55;
  M32((rsi + 0x1ee0)) = (u32)((u32)0x1u);
  goto L_18016cf55;
L_18016cdde:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016cf43;
  rcx = (s64)(s32)M32((rsi + 0x120));
  { u32 a_ = (u32)rcx, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18016cf31;
  rdx = (u32)(M32((r12 + rcx * 4 + 0x170530 + ((u64)ext::DAT_180170530 - (u64)&__ImageBase - 0x170530))));
  rdx = rdx + r12;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x16ce0d: goto L_18016ce0d; case 0x16ce45: goto L_18016ce45; case 0x16ce83: goto L_18016ce83; case 0x16ceb4: goto L_18016ceb4; case 0x16cebc: goto L_18016cebc; case 0x16cec4: goto L_18016cec4; case 0x16cecc: goto L_18016cecc; case 0x16cee0: goto L_18016cee0; case 0x16ceec: goto L_18016ceec; case 0x16cf0f: goto L_18016cf0f; case 0x16cf31: goto L_18016cf31; default: LIFT_TRAP(); return; }
L_18016ce0d:;
  { u32 a_ = M32((u64)ext::DAT_180888c50), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016ceec;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u32 a_ = M32((rsi + 0x2200)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016cef3;
  rdx = (u32)(M32((rsi + 0x1ee4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x2200)) * (u32)0x3c00u);
  goto L_18016ce6b;
L_18016ce45:;
  rdx = (u32)(M32((rsi + 0x1ee4)));
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x2200)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016cdbf;
  rax = (u32)((u32)rax * (u32)0x3c00u);
L_18016ce6b:;
  rdx = (u32)((u32)0x3c00u);
  rdx = (u32)((u32)rdx - (u32)rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016cdbf;
L_18016ce83:;
  rcx = (u32)(M32((rsi + 0x654)));
L_18016ce89:;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  rax = (u32)(M32((rsi + 0x1ee8)));
  if (zf) goto L_18016cea7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016cea0;
  rax = (u32)((u32)rax - (u32)0xb400u);
  goto L_18016ceac;
L_18016cea0:;
  rax = (u32)((u32)rax - (u32)0x21c00u);
  goto L_18016ceac;
L_18016cea7:;
  rax = (u32)((u32)rax - (u32)0x16800u);
L_18016ceac:;
  M32((rsi + 0x1ee4)) = (u32)((u32)rax);
  goto L_18016cf31;
L_18016ceb4:;
  rcx = (u32)(M32((rsi + 0x65c)));
  goto L_18016ce89;
L_18016cebc:;
  rcx = (u32)(M32((rsi + 0x668)));
  goto L_18016ce89;
L_18016cec4:;
  rcx = (u32)(M32((rsi + 0x690)));
  goto L_18016ce89;
L_18016cecc:;
  rdx = (u32)(M32((rsi + 0x1ee8)));
  rdx = (u32)((u32)rdx + (u32)0xffff4c00u);
  M32((rsi + 0x1ee4)) = (u32)((u32)rdx);
  goto L_18016cf37;
L_18016cee0:;
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016cf0f;
L_18016ceec:;
  rcx = M64((u64)ext::DAT_1807ab210);
L_18016cef3:;
  rdx = (u32)(M32((rsi + 0x1ee8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1ee8)));
  M32((rsi + 0x1ee4)) = (u32)((u32)rax);
  goto L_18016cdbf;
L_18016cf0f:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016cdb4;
  rdx = (u32)(M32((rsi + 0x1ee8)));
  goto L_18016cdba;
L_18016cf31:;
  rdx = (u32)(M32((rsi + 0x1ee4)));
L_18016cf37:;
  rcx = M64((u64)ext::DAT_1807ab210);
  goto L_18016cdba;
L_18016cf43:;
  rcx = M64((u64)ext::DAT_1807ab210);
L_18016cf4a:;
  rdx = (u32)(M32((rsi + 0x1ee8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016cf55:;
  rcx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xc80)) = (u32)(M32((rsi + 0xc80)) + 1);
L_18016cf6f:;
  rax = (u32)(M32((rsi + 0x68)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016cf7b;
  { u32 f6n_ = F6LN30(); rax = (u32)((u32)rax > f6n_ ? (u32)rax - f6n_ : 0u); }   // F6: brush trigger delay in 30 Hz frames
  M32((rsi + 0x68)) = (u32)((u32)rax);
L_18016cf7b:;
  { u32 a_ = M32((rsi + 0x68)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016fec4;
  M32((rsi + 0xc80)) = (u32)(M32((rsi + 0xc80)) + 1);
  rcx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((rsi + 0x120));
  M32((rsi + 0x118)) = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rcx = (u32)(r_); }
  if ((sf == of)) goto L_18016cfb3;
  rcx = (u32)((u32)rcx - 1);
  rcx = (u32)((u32)rcx | (u32)0xffffffe0u);
  rcx = (u32)((u32)rcx + 1);
L_18016cfb3:;
  rax = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M64((rsi + 0x108)) = (u64)(M64((rsi + 0x108)) | rax);
  M64((rsi + 0x110)) = (u64)(M64((rsi + 0x110)) | rax);
  rax = (u32)(M32((rsi + 0x124)));
  M32((rsi + rdx * 4 + 0x128)) = (u32)((u32)rax);
  M64((rsi + 0x120)) = (u64)(r14);
  rdx = (u32)(M32((rsi + 0x118)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18016cff1;
  rax = (u32)((u32)0x1004a80u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016cff9;
L_18016cff1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18016ad60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016cff9:;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  xmm2 = _mm_load_ss(MF((rdi + 0x84)));
  xmm1 = _mm_load_ss(MF((rdi + 0x80)));
  rcx = (rbp + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((rsi + 0x118));
  rcx = rcx + (u64)0x23ull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rsi;
  rdx = (rbp + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d086;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d071;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180168a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016d071:;
  r12 = (u32)((u32)0xau);
  rax = M64((u64)ext::DAT_1807a90b8);
  M16((rax + 0xa2)) = (u16)((u16)r12);
L_18016d086:;
  { u32 a_ = M32((rsi + 0xc84)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016d0f0;
  M32((rsp + 0x40)) = (u32)((u32)0x101u);
  M64((rsp + 0x38)) = (u64)(r14);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18019db00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180888c50), b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d0f0;
  r9 = (u32)((u32)r15);
  r8 = (u32)((u32)0x14u);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016d0f0:;
  { u32 a_ = M32((rsi + 0xcb0)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016d100;
  M32((rsi + 0xcb0)) = (u32)((u32)r14);
L_18016d100:;
  { u32 a_ = M32((rsi + 0x6c)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d10c;
  M32((rsi + 0xc80)) = (u32)(M32((rsi + 0xc80)) + 1);
L_18016d10c:;
  rdx = (u32)(M32((rsi + 0x118)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fecd;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016fecd;
L_18016d12b:;
  rax = (u32)(M32((rsi + 0x6c)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d159;
  { u32 f6n_ = F6LN30(); rax = (u32)((u32)rax > f6n_ ? (u32)rax - f6n_ : 0u); }   // F6: brush exit delay in 30 Hz frames
  M32((rsi + 0x6c)) = (u32)((u32)rax);
  { u32 a_ = M32((rsi + 0x1f90)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d159;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016d155;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180181030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016d159;
L_18016d155:;
  M32((rsi + 0x6c)) = (u32)((u32)r14);
L_18016d159:;
  rax = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d171;
  { u32 a_ = M32((rsi + 0x68)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016d17b;
  M32((rsi + 0x68)) = (u32)((u32)r14);
L_18016d171:;
  { u32 a_ = M32((rsi + 0x68)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016fec4;
L_18016d17b:;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = M32((rsi + 0x6c)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016fecd;
  M32((rsi + 0xc80)) = (u32)(M32((rsi + 0xc80)) + 1);
  goto L_18016fecd;
L_18016d199:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d1bf;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d1c9;
  rcx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016d1c9;
L_18016d1bf:;
  rcx = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016d1c9:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d1e2;
  rcx = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016d219;
L_18016d1e2:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d1f8;
  { u32 a_ = M32((rsi + 0xc84)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016d20d;
L_18016d1f8:;
  M32((u64)ext::DAT_180803230) = (u32)((u32)r14);
  M64((rsi + 0xc90)) = (u64)(r14);
  M32((rsi + 0xc84)) = (u32)((u32)r15);
L_18016d20d:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18047fb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016d219:;
  M32((rsi + 0xc80)) = (u32)((u32)r14);
  M32((rsi + 0xca0)) = (u32)((u32)r14);
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d24f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d246;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d24f;
L_18016d246:;
  M32((rsi + 0xe28)) = (u32)((u32)r14);
  goto L_18016d259;
L_18016d24f:;
  M32((rsi + 0xe28)) = (u32)((u32)0x14u);
L_18016d259:;
  M32((rsi + 0xe2c)) = (u32)((u32)r14);
  goto L_18016fec4;
L_18016d265:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017be00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016fec4;
  M32((u64)ext::DAT_180892898) = (u32)((u32)r14);
  rax = (u32)(M32((rsi + 0xe28)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016d34c;
  { u32 f6n_ = F6LN30(); rax = (u32)((u32)rax > f6n_ ? (u32)rax - f6n_ : 0u); }   // F6: brush reopen cooldown in 30 Hz frames
  M32((rsi + 0xe28)) = (u32)((u32)rax);
  rdx = (u32)((u32)0x5eu);
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x98)) = (u64)((u64)0x40000000ull);
  r9 = (rbp + 0x90);
  r8 = (u64)ext::DAT_180b6b0d0;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d2ec;
  M32((rsi + 0xe2c)) = (u32)((u32)0x1u);
L_18016d2ec:;
  rdx = (u32)((u32)0x5eu);
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xa8)) = (u64)((u64)0x40000000ull);
  r9 = (rbp + 0xa0);
  r8 = (u64)ext::DAT_180b6b0a0;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x2e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x2e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016feb6;
  M32((rsi + 0xe2c)) = (u32)((u32)r14);
  goto L_18016feb6;
L_18016d34c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d37c;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016feb6;
  { u32 a_ = M32((rsi + 0x18)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016feb6;
  goto L_18016d394;
L_18016d37c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rax + 0x20c)));
  { u8 a_ = (u8)rcx; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_18016feb6;
L_18016d394:;
  rdx = (u32)((u32)0x5eu);
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xb8)) = (u64)((u64)0x40000000ull);
  r9 = (rbp + 0xb0);
  r8 = (u64)ext::DAT_180b6b0a0;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x2f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x2f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016feb6;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180167f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x2210)) = (u32)((u32)r14);
  M32((u64)ext::DAT_180888c58) = (u32)((u32)r14);
  M32((u64)ext::DAT_180896bec) = (u32)((u32)0x1eu);
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180168a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1e74)) = (u32)((u32)0xf0u);
  M32((u64)ext::DAT_1807e71bc) = (u32)((u32)0x43800000u);
  M32((u64)ext::DAT_1807e71c0) = (u32)((u32)0x43600000u);
  M32((rsi + 0xc80)) = (u32)(M32((rsi + 0xc80)) + 1);
L_18016d439:;
  { u8 a_ = M8((u64)ext::DAT_180b66360), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d44e;
  rcx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016d463;
L_18016d44e:;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d463;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016d463:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d47a;
  rcx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016d47a:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d4c7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d4c7;
  rcx = (rbp + 0x840);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x888)) = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (rbp + 0x840);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x80u);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016d4c7:;
  rcx = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1807e71f8) = (u32)((u32)r14);
  M32((u64)ext::DAT_1807e71f4) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  M8((u64)ext::DAT_1807e720c) = (u8)((u8)(zf));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ae78));
  _mm_store_ss(MF((u64)ext::DAT_1807e7204), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ae7c));
  _mm_store_ss(MF((u64)ext::DAT_1807e7208), xmm1);
  M32((u64)ext::DAT_180896be4) = (u32)((u32)r14);
  M32((u64)ext::DAT_180896be8) = (u32)((u32)r14);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1ee8)) = (u32)((u32)rax);
  rax = (u32)((u32)rax + (u32)0xffffc400u);
  M32((rsi + 0x1ee4)) = (u32)((u32)rax);
  M32((rsi + 0x21b8)) = (u32)((u32)0x3u);
  M32((rsi + 0xc80)) = (u32)(M32((rsi + 0xc80)) + 1);
L_18016d558:;
  { u32 a_ = M32((rsi + 0xc84)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016d56b;
  rcx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016d56b:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d641;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rax + 0x20c)));
  { u8 a_ = (u8)rcx; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  { u8 a_ = M8((rsi + 0x2214)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d635;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d635;
  rdx = (u32)((u32)0x3bu);
  rcx = (rbp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xc8)) = (u64)(r14);
  r9 = (rbp + 0xc0);
  r8 = (u64)ext::DAT_180b6ad30;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x300);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x300);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d7ef;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180167f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm6);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm7);
  M8((rsi + 0x2214)) = (u8)((u8)r14);
  M32((rsi + 0x2210)) = (u32)((u32)r14);
  M32((u64)ext::DAT_180888c58) = (u32)((u32)r14);
  goto L_18016d7ef;
L_18016d635:;
  M8((rsi + 0x2214)) = (u8)((u8)r14);
  goto L_18016d7e9;
L_18016d641:;
  { u32 a_ = M32((rsi + 0x1f80)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016d656;
  M32((rsi + 0x1f80)) = (u32)((u32)r14);
  goto L_18016d7e9;
L_18016d656:;
  rdx = (u32)((u32)0x5eu);
  rcx = (rbp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xd8)) = (u64)((u64)0x40000000ull);
  r9 = (rbp + 0xd0);
  r8 = (u64)ext::DAT_180b6b0e0;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x310);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x310);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d6cd;
L_18016d6a6:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d7e9;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d7e9;
  goto L_18016d7ce;
L_18016d6cd:;
  rdx = (u32)((u32)0x5eu);
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xe8)) = (u64)((u64)0x40000000ull);
  r9 = (rbp + 0xe0);
  r8 = (u64)ext::DAT_180b6b0a0;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x320);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x320);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016d6a6;
  { u32 a_ = M32((u64)ext::DAT_180888c58), b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016d7ce;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18016d7e9;
  { u32 a_ = M32((rsi + 0x21b0)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016d770;
  M32((rsi + 0x21b8)) = (u32)((u32)r14);
  rax = (u32)(M32((rsi + 0x21b4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016d770;
  { u32 a_ = (u32)rax, b_ = F6LN30(); u32 r_ = a_ > b_ ? a_ - b_ : 0u; zf = r_ == 0; rax = r_; }   // F6: brush timer in 30 Hz frames
  M32((rsi + 0x21b4)) = (u32)((u32)rax);
  if (!zf) goto L_18016d770;
  M32((rsi + 0x21b8)) = (u32)((u32)0x1u);
  M32((rsi + 0x21b0)) = (u32)((u32)r14);
  goto L_18016d7e9;
L_18016d770:;
  M32((rsi + 0x1ee0)) = (u32)((u32)r14);
  rax = (u32)(M32((rsi + 0x1ef4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d794;
  { u32 a_ = (u32)rax, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d7ef;
  rax = (u32)((u32)0x10eu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d7ef;
L_18016d794:;
  rbx = (u32)(M32((rsi + 0x1ee4)));
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18016d7ef;
  rdx = (u32)((u32)rbx);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x1ee4)), b_ = (u32)0x3c00u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016d7ce;
  M32((rsi + 0x1ee0)) = (u32)((u32)0x1u);
L_18016d7ce:;
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x26));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016d7e9:;
  M32((rsi + 0xc80)) = (u32)(M32((rsi + 0xc80)) + 1);
L_18016d7ef:;
  rcx = (u32)(M8((u64)ext::DAT_180896c7a));
  rdx = (u32)((u32)rcx);
  rax = (u32)(M8((u64)ext::DAT_180b6ae84));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  M8((u64)ext::DAT_180896c7a) = (u8)((u8)rdx);
  rdx = (u32)((u32)0x5eu);
  rcx = (rbp + 0xf0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xf8)) = (u64)((u64)0x40000000ull);
  r9 = (rbp + 0xf0);
  r8 = (u64)ext::DAT_180b6b0a0;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x330);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x330);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fec4;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180168a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  M32((u64)ext::DAT_180799368) = (u32)((u32)0x41a80000u);
  r15 = (u32)((u32)r14);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71b4));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71fc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016d898;
  if (zf) goto L_18016d8a0;
L_18016d898:;
  _mm_store_ss(MF((u64)ext::DAT_1807e71fc), xmm1);
L_18016d8a0:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71b8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e7200));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016d8b7;
  if (zf) goto L_18016d8bf;
L_18016d8b7:;
  _mm_store_ss(MF((u64)ext::DAT_1807e7200), xmm1);
L_18016d8bf:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71bc));
  _mm_store_ss(MF((u64)ext::DAT_1807e71b4), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71c0));
  _mm_store_ss(MF((u64)ext::DAT_1807e71b8), xmm1);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d94c;
  rdx = (u32)((u32)0x3eu);
  rcx = (rbp + 0x100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x108)) = (u64)(r14);
  r9 = (rbp + 0x100);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x340);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x340);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016d94c;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
L_18016d94c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1807e71b4));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1807e71b8));
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016dab5;
  xmm0 = _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180799778)), F6LS());   // F6: pad cursor speed per 30 Hz frame
  xmm3 = xmm0;
  xmm3 = _mm_mul_ss(xmm3, xmm11);
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  xmm3 = _mm_add_ss(xmm3, xmm6);
  _mm_store_ss(MF((u64)ext::DAT_1807e71bc), xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm4 = xmm7;
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_1807e71c0), xmm4);
  { u32 a_ = M32((u64)ext::DAT_180b6b160), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016da32;
  rax = (u32)(M32((u64)ext::DAT_180b6b154));
  { u32 a_ = M32((u64)ext::DAT_180803648), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016d9eb;
  M32((u64)ext::DAT_180803648) = (u32)((u32)0x1u);
  M32((u64)ext::DAT_1807e71dc) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b158));
  M32((u64)ext::DAT_1807e71e0) = (u32)((u32)rax);
  goto L_18016db2d;
L_18016d9eb:;
  rax = (u32)((u32)rax - M32((u64)ext::DAT_1807e71dc));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a34)));
  rax = (u32)(M32((u64)ext::DAT_180b6b158));
  rax = (u32)((u32)rax - M32((u64)ext::DAT_1807e71e0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a38)));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm3 = _mm_add_ss(xmm3, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm4 = _mm_add_ss(xmm4, xmm0);
  goto L_18016db1d;
L_18016da32:;
  M32((u64)ext::DAT_180803648) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_180b6b14c)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71bc));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_1807e71bc), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_180b6b150)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1807e71c0));
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807e71bc));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1807e71b4));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1807e71b8));
  goto L_18016db25;
L_18016dab5:;
  // F6: mouse cursor smoothing x = t * 0.7 + x * 0.3 per 30 Hz frame: keep 0.3^s, take 1 - 0.3^s
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180b6ae78));
  xmm3 = _mm_mul_ss(xmm3, (F6LStep() == 1.0f ? _mm_load_ss(MF((u64)ext::DAT_180671e10)) : _mm_sub_ss(_mm_set_ss(1.0f), F6LPowA(ext::DAT_180675a30))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e7204));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180675a30));
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180b6ae7c));
  xmm4 = _mm_mul_ss(xmm4, (F6LStep() == 1.0f ? _mm_load_ss(MF((u64)ext::DAT_180671e10)) : _mm_sub_ss(_mm_set_ss(1.0f), F6LPowA(ext::DAT_180675a30))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e7208));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180675a30));
  xmm4 = _mm_add_ss(xmm4, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_1807e7204), xmm3);
  _mm_store_ss(MF((u64)ext::DAT_1807e7208), xmm4);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1807e71f4)));
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_1807e71f8)));
L_18016db1d:;
  _mm_store_ss(MF((u64)ext::DAT_1807e71bc), xmm3);
L_18016db25:;
  _mm_store_ss(MF((u64)ext::DAT_1807e71c0), xmm4);
L_18016db2d:;
  xmm5 = xmm3;
  xmm5 = _mm_sub_ss(xmm5, xmm6);
  _mm_store_ss(MF((u64)ext::DAT_1807e71c4), xmm5);
  xmm2 = xmm4;
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  _mm_store_ss(MF((u64)ext::DAT_1807e71c8), xmm2);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675828));
  { u32 a_ = M32((u64)ext::DAT_180b6b14c), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016db78;
  { u32 a_ = M32((u64)ext::DAT_180b6b150), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016dc4c;
L_18016db78:;
  { u32 a_ = M32((u64)ext::DAT_180b6b15c), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016dc3f;
  rdx = (u32)((u32)0x3bu);
  rcx = (rbp + 0x110);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x118)) = (u64)(r14);
  r9 = (rbp + 0x110);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x128)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016dbd2;
  { u64 a_ = M64((rbp + 0x120)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016dbdb;
L_18016dbd2:;
  { u32 a_ = M32((u64)ext::DAT_18080344c), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18016dc0d;
L_18016dbdb:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807e71bc));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1807e71c0));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1807e71b4));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1807e71b8));
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_1807e71c4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807e71c8));
  goto L_18016dc3f;
L_18016dc0d:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807e71bc));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1807e71c0));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1807e71b4));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1807e71b8));
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_1807e71c4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807e71c8));
  goto L_18016dc4c;
L_18016dc3f:;
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm13 = xmm12;
L_18016dc4c:;
  if (F6LStep() != 1.0f) {      // F6 60Hz (C3): the dead zones are squared distances per 30 Hz frame: x s^2 per tick
    float f6s_ = F6CStep();
    xmm12 = _mm_mul_ss(xmm12, _mm_set_ss(f6s_ * f6s_));
    xmm13 = _mm_mul_ss(xmm13, _mm_set_ss(f6s_ * f6s_));
  }
  xmm8 = xmm2;
  xmm8 = _mm_mul_ss(xmm8, xmm2);
  xmm0 = xmm5;
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm8 = _mm_add_ss(xmm8, xmm0);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm12 = _mm_xor_ps(xmm12, xmm12);
  if (!(cf | zf)) goto L_18016dcad;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71fc));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e7200));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm5 = _mm_mul_ss(xmm5, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm5);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016dce7;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016dce7;
L_18016dcad:;
  xmm1 = xmm11;
  xmm0 = xmm10;
  xmm1 = _mm_sub_ss(xmm1, xmm7);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm4 = xmm11;
  xmm3 = xmm10;
  _mm_store_ss(MF((u64)ext::DAT_1807e71c8), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1807e71c4), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_1807e71c0), xmm4);
  _mm_store_ss(MF((u64)ext::DAT_1807e71bc), xmm3);
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
L_18016dce7:;
  _mm_store_ss(MF((u64)ext::DAT_1807e71a0), xmm10);
  _mm_store_ss(MF((u64)ext::DAT_1807e71a4), xmm11);
  if (s_f6BrushTipPending) {   // F6 M3: the tip the last sampled tick ended with
    s_f6BrushTipX = _mm_cvtss_f32(xmm10);
    s_f6BrushTipY = _mm_cvtss_f32(xmm11);
    s_f6BrushTipValid = 1;
    s_f6BrushTipPending = 0;
  }
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016dde7;
  rdx = (u32)((u32)0x3bu);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x138)) = (u64)(r14);
  r9 = (rbp + 0x130);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x148)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016ddbd;
  { u64 a_ = M64((rbp + 0x140)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016ddbd;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180799774));
L_18016dd67:;
  xmm1 = xmm2;
  xmm10 = _mm_load_ss(MF((rbp + 0x9b8)));
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm0);
  xmm8 = _mm_load_ss(MF((rbp + 0x9b0)));
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm2 = _mm_mul_ss(xmm2, xmm9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm0);
  goto L_18016e139;
L_18016ddbd:;
  rax = (u32)(M8((u64)ext::DAT_180b6ae62));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016dddd;
  { u8 a_ = (u8)rax; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
L_18016dddd:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180799778));
  goto L_18016dd67;
L_18016dde7:;
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm3);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm4);
  { u8 a_ = M8((u64)ext::DAT_180896c7a), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016df10;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016de84;
  rdx = (u32)((u32)0x3cu);
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x158)) = (u64)(r14);
  r9 = (rbp + 0x150);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x168)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016de6f;
  { u64 a_ = M64((rbp + 0x160)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016de6f;
  M32((u64)ext::DAT_180799368) = (u32)((u32)0x41a80000u);
  goto L_18016df10;
L_18016de6f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab4));
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
  goto L_18016df10;
L_18016de84:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672940));
  xmm1 = xmm6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ae80));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806703f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b3c));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806703e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016debf;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  goto L_18016ded7;
L_18016debf:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016ded7;
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  xmm0 = _mm_div_ss(xmm0, xmm6);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a90)));
  xmm0 = _mm_xor_ps(xmm0, xmm7);
L_18016ded7:;
  xmm0 = _mm_add_ss(xmm0, xmm15);
  _mm_store_ss(MF((u64)ext::DAT_180799368), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016defd;
  M32((u64)ext::DAT_180799368) = (u32)((u32)0x3f800000u);
  goto L_18016df10;
L_18016defd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016df10;
  M32((u64)ext::DAT_180799368) = (u32)((u32)0x43000000u);
L_18016df10:;
  rdx = (u32)((u32)0x3bu);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x178)) = (u64)(r14);
  r9 = (rbp + 0x170);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x180);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x188)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016df6c;
  { u64 a_ = M64((rbp + 0x180)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016df6c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180799774));
  xmm2 = _mm_mul_ss(xmm2, xmm9);
  goto L_18016df78;
L_18016df6c:;
  xmm2 = xmm9;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180799778)));
L_18016df78:;
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a24));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016dfa3;
  M32((u64)ext::DAT_1807e71cc) = (u32)((u32)r14);
  M32((u64)ext::DAT_1807e71d0) = (u32)((u32)r14);
  goto L_18016dfce;
L_18016dfa3:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71c4));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1807e71cc), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71c8));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm7);
  _mm_store_ss(MF((u64)ext::DAT_1807e71d0), xmm1);
L_18016dfce:;
  rdx = (u32)((u32)0x3bu);
  rcx = (rbp + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x198)) = (u64)(r14);
  r9 = (rbp + 0x190);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x1a8)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e056;
  { u64 a_ = M64((rbp + 0x1a0)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e056;
  { u32 a_ = M32((u64)ext::DAT_18080344c), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e127;
  M8((u64)ext::DAT_180803440) = (u8)((u8)r14);
  M64((u64)ext::DAT_180803444) = (u64)(r14);
  M32((u64)ext::DAT_18080344c) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x1e0u);
  rcx = (u64)ext::DAT_180803468;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016e127;
L_18016e056:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e0e8;
  { u32 a_ = M32((u64)ext::DAT_18080344c), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e0e8;
  rdx = (u32)((u32)0x3du);
  rcx = (rbp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x30)) = (u64)(r14);
  rdx = (u32)((u32)0x3du);
  rcx = (rbp + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x1b8)) = (u64)(r14);
  r9 = (rbp + 0x1b0);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x1c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x30));
  { u64 a_ = M64((rbp + 0x1c8)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e0e8;
  rax = M64((rbp + 0x28));
  { u64 a_ = M64((rbp + 0x1c0)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e0e8;
  M8((u64)ext::DAT_180803440) = (u8)((u8)0x1u);
  M32((u64)ext::DAT_180803460) = (u32)((u32)r14);
L_18016e0e8:;
  r8 = (u64)ext::DAT_180799364;
  rdx = (u64)ext::DAT_180799360;
  rcx = (u64)ext::DAT_180803440;
  { u64 v_ = LIFT_CALL(ext::FUN_18017e760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e124;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  rcx = (u64)ext::DAT_180803440;
  { u64 v_ = LIFT_CALL(ext::FUN_18017f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016e127;
L_18016e124:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
L_18016e127:;
  xmm10 = _mm_load_ss(MF((rbp + 0x9b8)));
  xmm8 = _mm_load_ss(MF((rbp + 0x9b0)));
L_18016e139:;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e146;
  { u32 a_ = M32((u64)ext::DAT_18080344c), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18016e16c;
L_18016e146:;
  { u32 a_ = M32((u64)ext::DAT_180803648), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e16c;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e16c;
  rax = (u32)(M32((u64)ext::DAT_180b6b154));
  M32((u64)ext::DAT_1807e71dc) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b158));
  M32((u64)ext::DAT_1807e71e0) = (u32)((u32)rax);
L_18016e16c:;
  rcx = (u32)((u32)0x200u);
  rax = (u32)((u32)0x2a8u);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rax : (u32)rcx);
  rax = (u32)((u32)0x200u);
  rax = (u32)((u32)rax - (u32)rcx);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = xmm0;
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aec));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac74));
  xmm4 = xmm1;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180675ae4));
  xmm5 = _mm_sub_ss(xmm5, xmm1);
  rax = (u32)(M8((u64)ext::DAT_1807e720c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807997f4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180799360)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016e20b;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e205;
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm3);
  _mm_store_ss(MF((u64)ext::DAT_1807e71bc), xmm3);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  _mm_store_ss(MF((u64)ext::DAT_180b66424), xmm0);
L_18016e205:;
  r15 = (u32)((u32)0x1u);
L_18016e20b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016e242;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e23c;
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1807e71bc), xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm1 = _mm_xor_ps(xmm1, xmm7);
  _mm_store_ss(MF((u64)ext::DAT_180b66424), xmm1);
L_18016e23c:;
  r15 = (u32)((u32)0x1u);
L_18016e242:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807997f8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180799364)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016e27d;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e277;
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm4);
  _mm_store_ss(MF((u64)ext::DAT_1807e71c0), xmm4);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  _mm_store_ss(MF((u64)ext::DAT_180b66420), xmm0);
L_18016e277:;
  r15 = (u32)((u32)0x1u);
L_18016e27d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016e2b4;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e2ae;
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm5);
  _mm_store_ss(MF((u64)ext::DAT_1807e71c0), xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm1 = _mm_xor_ps(xmm1, xmm7);
  _mm_store_ss(MF((u64)ext::DAT_180b66420), xmm1);
L_18016e2ae:;
  r15 = (u32)((u32)0x1u);
L_18016e2b4:;
  rcx = (u32)(M32((rsi + 0x1e78)));
  M32((rsi + 0x1e7c)) = (u32)((u32)rcx);
  rax = (s64)(s32)M32((rsi + 0xca0));
  rax = (u32)(M32((r12 + rax * 4 + 0x799790 + ((u64)ext::DAT_180799790 - (u64)&__ImageBase - 0x799790))));
  M32((rsi + 0x1e78)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e301;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180167f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm6);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm7);
L_18016e301:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799368));
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  rbx = (u64)0x800000000000000ull;
  M64((rbp + 0x1d0)) = (u64)(rbx);
  M64((rbp + 0x1d8)) = (u64)(r14);
  r9 = (rbp + 0x1d0);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x1e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x1e8)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e382;
  { u64 a_ = M64((rbp + 0x1e0)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e3c9;
L_18016e382:;
  M64((rbp + 0x1f0)) = (u64)(rbx);
  M64((rbp + 0x1f8)) = (u64)(r14);
  r9 = (rbp + 0x1f0);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x200);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x208)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e3c9;
  { u64 a_ = M64((rbp + 0x200)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)((u32)0x400u);
  if (zf) goto L_18016e3ce;
L_18016e3c9:;
  rdi = (u32)((u32)0x800u);
L_18016e3ce:;
  { u64 a_ = M64((u64)ext::DAT_1807e71e8), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e6a0;
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71a4));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71a0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016e409;
  if (!zf) goto L_18016e409;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016e409;
  if (zf) goto L_18016e463;
L_18016e409:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1807e71c0));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807e71bc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016e427;
  if (!zf) goto L_18016e427;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016e427;
  if (zf) goto L_18016e463;
L_18016e427:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71b8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71b4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016e445;
  if (!zf) goto L_18016e445;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016e445;
  if (zf) goto L_18016e463;
L_18016e445:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016e6a0;
  if (!zf) goto L_18016e6a0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016e6a0;
  if (!zf) goto L_18016e6a0;
L_18016e463:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71a8));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71ac));
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  rdx = (rsp + 0x60);
  { u32 a_ = M32((rsi + 0x14)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e4a9;
  rcx = (rbp + 0x5a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  goto L_18016e4c6;
L_18016e4a9:;
  rcx = (rbp + 0x5b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
L_18016e4c6:;
  rcx = rax;
  rax = (u64)ext::DAT_18088fdac;
  M64((rsp + 0x50)) = (u64)(rax);
  M32((rsp + 0x48)) = (u32)((u32)r14);
  rax = (u64)ext::DAT_18088fda8;
  M64((rsp + 0x40)) = (u64)(rax);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rax = (u64)ext::DAT_18088fda0;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_18088fd90;
  r8 = (u64)ext::DAT_18088fd84;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_18088fd50) = (u32)((u32)rax);
  rcx = M64((u64)ext::DAT_18088fd70);
  { u64 a_ = rcx, b_ = M64((u64)ext::DAT_18088fda0); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e5bd;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016e5bd;
  { u8 a_ = M8((u64)ext::DAT_180b6b12e), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e5bd;
  { u8 a_ = M8((u64)ext::DAT_180b6b12f), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e5bd;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e745;
  rax = M64((rcx + 0x20));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e745;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016e745;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807e71a8));
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180799360)));
  _mm_store_ss(MF((u64)ext::DAT_1807e71f4), xmm0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807e71ac));
  xmm1 = xmm2;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180799364)));
  _mm_store_ss(MF((u64)ext::DAT_1807e71f8), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm3);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm2);
  goto L_18016e655;
L_18016e5bd:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1807e71a8));
  xmm2 = xmm4;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180799360)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71f4));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1807e71f4), xmm0);
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_1807e71ac));
  xmm3 = xmm5;
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180799364)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71f8));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_1807e71f8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18080364c));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180896be0));
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016e645;
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm4);
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm5);
L_18016e645:;
  _mm_store_ss(MF((u64)ext::DAT_18080364c), xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180896be0), xmm3);
L_18016e655:;
  rax = (u32)(M32((u64)ext::DAT_18088fd84));
  M32((u64)ext::DAT_18088fd54) = (u32)((u32)rax);
  rdx = (u64)ext::DAT_18088fd90;
  rcx = (u64)ext::DAT_18088fd60;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18088fda0);
  M64((u64)ext::DAT_18088fd70) = (u64)(rcx);
  rax = (u32)(M32((u64)ext::DAT_18088fda8));
  M32((u64)ext::DAT_18088fd78) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_18088fdac));
  M32((u64)ext::DAT_18088fd7c) = (u32)((u32)rax);
  goto L_18016e745;
L_18016e6a0:;
  rdx = (rsp + 0x60);
  { u32 a_ = M32((rsi + 0x14)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e6ca;
  rcx = (rbp + 0x4b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  goto L_18016e6e7;
L_18016e6ca:;
  rcx = (rbp + 0x4c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
L_18016e6e7:;
  rcx = rax;
  rax = (u64)ext::DAT_18088fd7c;
  M64((rsp + 0x50)) = (u64)(rax);
  M32((rsp + 0x48)) = (u32)((u32)r14);
  rax = (u64)ext::DAT_18088fd78;
  M64((rsp + 0x40)) = (u64)(rax);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rax = (u64)ext::DAT_18088fd70;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_18088fd60;
  r8 = (u64)ext::DAT_18088fd54;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801663e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18088fd70);
  M32((u64)ext::DAT_18088fd50) = (u32)((u32)rax);
L_18016e745:;
  M32((u64)ext::DAT_1807e71b0) = (u32)((u32)0x3f800000u);
  M64((u64)ext::DAT_1807e71e8) = (u64)(rcx);
  rdi = (u64)0x800000000000000ull;
  M64((rbp + 0x210)) = (u64)(rdi);
  M64((rbp + 0x218)) = (u64)(r14);
  r9 = (rbp + 0x210);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x220);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x228)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e7a6;
  { u64 a_ = M64((rbp + 0x220)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016e8ab;
L_18016e7a6:;
  rcx = (s64)(s32)M32((u64)ext::DAT_180888c58);
  rax = (u32)(M32((u64)ext::DAT_18088fd50));
  M32((r12 + rcx * 4 + 0x88fdb0 + ((u64)ext::DAT_18088fdb0 - (u64)&__ImageBase - 0x88fdb0))) = (u32)((u32)rax);
  rcx = (s64)(s32)M32((u64)ext::DAT_180888c58);
  rax = (u32)(M32((u64)ext::DAT_18088fd54));
  M32((r12 + rcx * 4 + 0x88feb0 + ((u64)ext::DAT_18088feb0 - (u64)&__ImageBase - 0x88feb0))) = (u32)((u32)rax);
  rcx = (s64)(s32)M32((u64)ext::DAT_180888c58);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rax = (u64)ext::DAT_18088ffb0;
  rcx = rcx + rax;
  rdx = (u64)ext::DAT_18088fd60;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((u64)ext::DAT_180888c58);
  rax = M64((u64)ext::DAT_18088fd70);
  M64((r12 + rcx * 8 + 0x8903b0 + ((u64)ext::DAT_1808903b0 - (u64)&__ImageBase - 0x8903b0))) = (u64)(rax);
  rcx = (s64)(s32)M32((u64)ext::DAT_180888c58);
  rax = (u32)(M32((u64)ext::DAT_18088fd78));
  M32((r12 + rcx * 4 + 0x8905b0 + ((u64)ext::DAT_1808905b0 - (u64)&__ImageBase - 0x8905b0))) = (u32)((u32)rax);
  rcx = (s64)(s32)M32((u64)ext::DAT_180888c58);
  rax = (u32)(M32((u64)ext::DAT_18088fd7c));
  M32((r12 + rcx * 4 + 0x890630 + ((u64)ext::DAT_180890630 - (u64)&__ImageBase - 0x890630))) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180888c58));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016e840;
  rax = (u32)((u32)rax - 1);
  goto L_18016e843;
L_18016e840:;
  rax = (u32)((u32)r14);
L_18016e843:;
  rbx = (s64)(s32)(u32)rax;
  rax = (u32)(M32((u64)ext::DAT_18088fd50));
  M32((r12 + rbx * 4 + 0x88fe30 + ((u64)ext::DAT_18088fe30 - (u64)&__ImageBase - 0x88fe30))) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_18088fd54));
  M32((r12 + rbx * 4 + 0x88ff30 + ((u64)ext::DAT_18088ff30 - (u64)&__ImageBase - 0x88ff30))) = (u32)((u32)rax);
  rcx = rbx;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rax = (u64)ext::DAT_1808901b0;
  rcx = rcx + rax;
  rdx = (u64)ext::DAT_18088fd60;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_18088fd70);
  M64((r12 + rbx * 8 + 0x8904b0 + ((u64)ext::DAT_1808904b0 - (u64)&__ImageBase - 0x8904b0))) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_18088fd78));
  M32((r12 + rbx * 4 + 0x8906b0 + ((u64)ext::DAT_1808906b0 - (u64)&__ImageBase - 0x8906b0))) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_18088fd7c));
  M32((r12 + rbx * 4 + 0x890730 + ((u64)ext::DAT_180890730 - (u64)&__ImageBase - 0x890730))) = (u32)((u32)rax);
L_18016e8ab:;
  M64((rbp + 0x230)) = (u64)(rdi);
  M64((rbp + 0x238)) = (u64)(r14);
  r9 = (rbp + 0x230);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x240);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)0x7u);
  rbx = (u64)ext::DAT_180803650;
  { u64 a_ = M64((rbp + 0x248)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e95e;
  { u64 a_ = M64((rbp + 0x240)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016e95e;
  rdi = rdi | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)rdi);
  r8 = (u32)((r12 + 0x62));
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  r8 = (u32)((r12 + 0x63));
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x2210)) = (u32)((u32)r14);
  goto L_18016f6c1;
L_18016e95e:;
  if (F6LStep() != 1.0f) {      // F6 60Hz (C1-C3 / Power Slash): sample the stroke on 30 Hz instants only
    if (F6CN30() == 0) {
      s_f6BrushEdge |= M64((u64)ext::DAT_180b6ad20) & 0x800000000000000ull;
      goto L_18016f6ba;
    }
    s_f6BrushAd20 = M64((u64)ext::DAT_180b6ad20);
    M64((u64)ext::DAT_180b6ad20) = s_f6BrushAd20 | s_f6BrushEdge;
    s_f6BrushMerged = 1;
    s_f6BrushEdge = 0;
    if (s_f6BrushTipValid) {
      _mm_store_ss(MF((u64)ext::DAT_1807e71a0), _mm_set_ss(s_f6BrushTipX));
      _mm_store_ss(MF((u64)ext::DAT_1807e71a4), _mm_set_ss(s_f6BrushTipY));
    }
    s_f6BrushTipPending = 1;
  }
  rbx = (u32)(M32((u64)ext::DAT_1807e71e4));
  { u32 a_ = (u32)rbx, b_ = (u32)0x600u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016f62c;
  rax = (u32)(M32((u64)ext::DAT_180896bec));
  rax = (u32)((u32)rax - 1);
  M32((u64)ext::DAT_180896bec) = (u32)((u32)rax);
  rdi = (u64)ext::DAT_180803650;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18016e99e;
  rax = (u32)((rbx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18016e99e;
  rax = (u64)(s64)(s32)rax;
  rcx = rax * (u64)0xb0ull;
  M8((rcx + rdi + 0x1)) = (u8)(M8((rcx + rdi + 0x1)) | (u8)0x8u);
L_18016e99e:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71a0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016ea79;
  if (!zf) goto L_18016ea79;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71a4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180799364)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016ea79;
  if (!zf) goto L_18016ea79;
  r9 = (u64)0x800000000000000ull;
  M64((rbp + 0x250)) = (u64)(r9);
  M64((rbp + 0x258)) = (u64)(r14);
  r9 = (rbp + 0x250);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x260);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x268)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016ea6b;
  { u64 a_ = M64((rbp + 0x260)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016ea6b;
  rbx = (u32)(M32((u64)ext::DAT_1807e71e4));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016f633;
  rax = (u32)((rbx - 0x1));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  rax = rax + rdi;
  { u8 a_ = M8((rax)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016f633;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799368));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x10))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016f633;
  M8((rax + 0x1)) = (u8)(M8((rax + 0x1)) | (u8)0x4u);
  _mm_store_ss(MF((rax + 0x10)), xmm0);
  goto L_18016f633;
L_18016ea6b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  rbx = (u32)(M32((u64)ext::DAT_1807e71e4));
L_18016ea79:;
  M32((u64)ext::DAT_180896bec) = (u32)((u32)0x1eu);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016ead2;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  { u32 a_ = M32((u64)ext::DAT_180b6b15c), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016ead2;
  { u32 a_ = M32((u64)ext::DAT_180b6b14c), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016eaaa;
  { u32 a_ = M32((u64)ext::DAT_180b6b150), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016ead2;
L_18016eaaa:;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1807e71d8)));
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807e71d4)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18016eb09;
L_18016ead2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  _mm_store_ss(MF((u64)ext::DAT_1807e71d4), xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1807e71d8), xmm0);
  rdx = (u32)((u32)0xffffffc0u);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((u64)ext::DAT_1807e71e4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180799360));
L_18016eb09:;
  rax = (s64)(s32)(u32)rbx;
  r14 = rax * (u64)0xb0ull;
  rbx = (u64)ext::DAT_180803650;
  r14 = r14 + rbx;
  M8((r14)) = (u8)((u8)0x3u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799368));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1807997fc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)((cf | zf)));
  M8((r14 + 0x2)) = (u8)((u8)rax);
  M32((r14 + 0xc)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((r14 + 0x10)), xmm0);
  _mm_store_ss(MF((r14 + 0x4)), xmm2);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  _mm_store_ss(MF((r14 + 0x8)), xmm0);
  rax = (s64)(s32)M32((rsi + 0xca0));
  rdi = ((u64)&__ImageBase);
  rax = (u32)(M32((rdi + rax * 4 + 0x799790 + ((u64)ext::DAT_180799790 - (u64)&__ImageBase - 0x799790))));
  M32((r14 + 0xa0)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0xa4)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0xa5)) = (u8)((u8)rax);
  M8((r14 + 0xa6)) = (u8)((u8)r15);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807e71a4));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180799364)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e71a0));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180799360)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm12;
  rcx = (rbp + 0x350);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x350);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  rax = (u64)_mm_cvttss_si64(xmm0);
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((r14 + 0xa7)) = (u8)((u8)rax);
  rax = M64((u64)ext::DAT_18088fd70);
  M64((r14 + 0xa8)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180896be4));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016ec6e;
  rcx = (u32)((rax + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0xcb8)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016ec65;
  rcx = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  rax = M64((u64)ext::DAT_180b205c0);
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x16u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016ec39;
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016ec45;
L_18016ec39:;
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016ec7b;
L_18016ec45:;
  M32((rsi + 0xcc8)) = (u32)((u32)0x1u);
  M32((u64)ext::DAT_180896be4) = (u32)((u32)0x1u);
  rcx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016ec7b;
L_18016ec65:;
  M32((u64)ext::DAT_180896be4) = (u32)((u32)r13);
  goto L_18016ec7b;
L_18016ec6e:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)r13 : (u32)rax);
  M32((u64)ext::DAT_180896be4) = (u32)((u32)rax);
L_18016ec7b:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016ed50;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016ed50;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0x4)));
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  xmm1 = _mm_load_ss(MF((r14 + 0x8)));
  _mm_store_ss(MF((rbp - 0x6c)), xmm1);
  rcx = (rbp + 0x640);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x660);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x6a0)) = (u32)((u32)0x43800000u);
  M32((rbp + 0x6a4)) = (u32)((u32)0x43600000u);
  M32((rbp + 0x688)) = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((r14 + 0x10)));
  xmm0 = _mm_div_ss(xmm0, xmm15);
  _mm_store_ss(MF((rbp + 0x680)), xmm0);
  rax = rax | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (rbp + 0x640);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r12);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180167f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x6c)));
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm1);
  if (s_f6BrushMerged) { M64((u64)ext::DAT_180b6ad20) = s_f6BrushAd20; s_f6BrushMerged = 0; }   // F6 M3
  goto L_18016f6c8;
L_18016ed50:;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  rdx = (rbp - 0x80);
  rcx = (rbp + 0x4d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016f0a2;
  rdx = (rbp + 0x270);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180167640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r14 = (u32)((u32)rbx);
  rdi = (u32)((u32)rbx);
  rax = (u32)(M32((u64)ext::DAT_1807e71e4));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016f028;
  rbx = (u64)ext::DAT_180803654;
  rsi = rsi | (u64)0xffffffffffffffffull;
L_18016edd0:;
  { u8 a_ = M8((rbx - 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016ee71;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm12;
  xmm2 = _mm_load_ss(MF((rbx + 0x4)));
  xmm1 = _mm_load_ss(MF((rbx)));
  rcx = (rbp + 0x360);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x6c0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x360);
  rcx = (rbp + 0x6e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x270);
  rcx = (rbp + 0x720);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x708)) = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((rbx + 0xc)));
  xmm0 = _mm_div_ss(xmm0, xmm15);
  _mm_store_ss(MF((rbp + 0x700)), xmm0);
  M64((rsp + 0x28)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (rbp + 0x6c0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r12);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 + 1);
  rax = (u32)(M32((u64)ext::DAT_1807e71e4));
L_18016ee71:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0xb0ull;
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016edd0;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rbp + 0x9a0));
  if (zf) goto L_18016f026;
  rcx = (rbp + 0x740);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x270);
  rcx = (rbp + 0x760);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x788)) = (u32)((u32)0x1u);
  r15 = r15 | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (rbp + 0x740);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r15 + 0x41));
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdi = (u32)((u32)rbx);
  r13 = (u32)(M8((u64)ext::DAT_180888c58));
  M32((rbp + 0x9a0)) = (u32)((u32)r13);
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016f01e;
  r14 = (u64)ext::DAT_180888dcc;
  r12 = (u32)((r15 + 0x3));
L_18016ef07:;
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016ef1e;
  r15 = (u32)((s32)(s16)M16((r14 + 0x40)));
  rax = (u32)((s32)(s16)M16((r14)));
  r15 = (u32)((u32)r15 - (u32)rax);
  r15 = (u32)((u32)r15 + 1);
L_18016ef1e:;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016efc7;
  r13 = (u64)ext::DAT_180803650;
L_18016ef38:;
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_180888c58); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016efb5;
  rcx = (u32)((s32)(s16)M16((r14)));
  rax = (u32)((s32)(s16)M16((r14 + 0x40)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016efb5;
  rax = (u32)((rcx + rbx));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0xb0ull;
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x4)));
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + r13 + 0x8)));
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  M32((rbp - 0x58)) = (u32)((u32)0x48bfb2a0u);
  M32((rbp - 0x54)) = (u32)((u32)0x42c80000u);
  r8 = (rbp - 0x60);
  rdx = (rbp + 0x370);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rdi);
  rdx = (rbp + 0x370);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180170fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016efb5:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016ef38;
  r13 = (u32)(M32((rbp + 0x9a0)));
L_18016efc7:;
  rcx = (rbp + 0x7c0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbp + 0x80f)) = (u8)((u8)rdi);
  M32((rbp + 0x808)) = (u32)((u32)0x1u);
  r15 = r15 | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (rbp + 0x7c0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r15 + 0x5f));
  rcx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  r14 = r14 + r12;
  { u32 a_ = (u32)rdi, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rbx = (u32)((r15 + 0x1));
  if ((sf != of)) goto L_18016ef07;
  r12 = (u32)((r15 + 0x8));
L_18016f01e:;
  r13 = (u32)((u32)0x2u);
  goto L_18016f02c;
L_18016f026:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18016f028:;
  r15 = r15 | (u64)0xffffffffffffffffull;
L_18016f02c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180167f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x80)));
  _mm_store_ss(MF((u64)ext::DAT_180799360), xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  _mm_store_ss(MF((u64)ext::DAT_180799364), xmm1);
  if (!F6LTick30()) goto L_18016f6ba;   // F6: brush 30f periodic SFX 0x74 + counter at 30 Hz only
  rcx = (u32)(M32((rsi + 0x21dc)));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f097;
  r9 = (u32)((u32)r15);
  r8 = (u32)((u32)0x74u);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016f097:;
  M32((rsi + 0x21dc)) = (u32)(M32((rsi + 0x21dc)) + 1);   // F6: gated by F6LTick30 above
  goto L_18016f6ba;
L_18016f0a2:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsi + 0x21dc)) = (u32)((u32)rdi);
  { u32 a_ = M32((rsi + 0xc84)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016f38c;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { u32 a_ = M32((u64)ext::DAT_180896be8), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f223;
  M32((u64)ext::DAT_180896be8) = (u32)((u32)0x1u);
  { u32 a_ = M32((u64)ext::DAT_1807e71e4), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18016f223;
  rbx = (u64)ext::DAT_180803654;
  r15 = r15 | (u64)0xffffffffffffffffull;
L_18016f0f0:;
  { u8 a_ = M8((rbx - 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016f20c;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm12;
  xmm2 = _mm_load_ss(MF((rbx + 0x4)));
  xmm1 = _mm_load_ss(MF((rbx)));
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x48)) = (u32)((u32)0x48bfb2a0u);
  M32((rbp + 0x4c)) = (u32)((u32)0x42480000u);
  r8 = (rbp + 0x40);
  rdx = (rbp + 0x380);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x3b0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x380);
  rcx = (rbp + 0x3d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x3f8)) = (u32)((u32)0x1u);
  M8((rbx - 0x4)) = (u8)(M8((rbx - 0x4)) & (u8)0xfdu);
  xmm6 = _mm_load_ss(MF((rbx + 0xc)));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm6));
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); r8 = (u32)(r_); }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((rbx + 0x4)));
  xmm0 = _mm_load_ss(MF((rbx)));
  { u64 v_ = LIFT_CALL(ext::FUN_18017df10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016f196;
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  rdx = (u32)((rax + 0x49));
  goto L_18016f1d8;
L_18016f196:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016f1d3;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (rbp + 0x3b0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)r13);
  M32((rsp + 0x20)) = (u32)((u32)0x101u);
  { u8 a_ = M8((rbx + 0xa1)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18016f1cc;
  rdx = (u32)((r8 + 0x4c));
  goto L_18016f1f2;
L_18016f1cc:;
  rdx = (u32)((u32)0x50u);
  goto L_18016f1ff;
L_18016f1d3:;
  rdx = (u32)((u32)0x59u);
L_18016f1d8:;
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)0x101u);
  r9 = (rbp + 0x3b0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)r13);
L_18016f1f2:;
  xmm6 = _mm_div_ss(xmm6, xmm15);
  _mm_store_ss(MF((rbp + 0x3f0)), xmm6);
L_18016f1ff:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_18016f20c:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0xb0ull;
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_1807e71e4); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016f0f0;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18016f223:;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm12;
  xmm2 = _mm_load_ss(MF((r14 + 0x8)));
  xmm1 = _mm_load_ss(MF((r14 + 0x4)));
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x58)) = (u32)((u32)0x48bfb2a0u);
  M32((rbp + 0x5c)) = (u32)((u32)0x42480000u);
  r8 = (rbp + 0x50);
  rdx = (rbp + 0x390);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x430);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x390);
  rcx = (rbp + 0x450);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x478)) = (u32)((u32)0x1u);
  M8((r14)) = (u8)(M8((r14)) & (u8)0xfdu);
  xmm6 = _mm_load_ss(MF((r14 + 0x10)));
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_div_ss(xmm0, xmm15);
  _mm_store_ss(MF((rbp + 0x470)), xmm0);
  r8 = (u32)((u32)_mm_cvttss_si32(xmm6));
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); r8 = (u32)(r_); }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((r14 + 0x8)));
  xmm0 = _mm_load_ss(MF((r14 + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18017df10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016f2fc;
  r15 = r15 | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)0x101u);
  r9 = (rbp + 0x430);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax + 0x49));
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016f414;
L_18016f2fc:;
  xmm6 = _mm_div_ss(xmm6, xmm15);
  _mm_store_ss(MF((rbp + 0x470)), xmm6);
  { u32 a_ = M32((rsi + 0xe20)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f347;
  { u32 a_ = M32((rsi + 0xcb8)), b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f347;
  r15 = r15 | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)0x101u);
  r9 = (rbp + 0x430);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r15 + 0x5a));
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016f414;
L_18016f347:;
  r15 = r15 | (u64)0xffffffffffffffffull;
  r9 = (rbp + 0x430);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)r13);
  M64((rsp + 0x28)) = (u64)(r15);
  M32((rsp + 0x20)) = (u32)((u32)0x101u);
  { u8 a_ = M8((r14 + 0xa5)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18016f37d;
  rdx = (u32)((r15 + 0x4d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016f414;
L_18016f37d:;
  rdx = (u32)((u32)0x50u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016f414;
L_18016f38c:;
  rcx = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  rax = M64((u64)ext::DAT_180b205c0);
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x16u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f3a6;
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016f3b2;
L_18016f3a6:;
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016f408;
L_18016f3b2:;
  rbx = (u32)(M32((rsi + 0xcb8)));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18016f408;
  { u32 a_ = M32((u64)ext::DAT_180896be4), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f408;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r14 + 0x10)))));
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); r8 = (u32)(r_); }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((r14 + 0x8)));
  xmm0 = _mm_load_ss(MF((r14 + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18017df10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r15 = r15 | (u64)0xffffffffffffffffull;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016f414;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016f414;
  M32((rsi + 0xc84)) = (u32)((u32)rbx);
  goto L_18016f414;
L_18016f408:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r15 = r15 | (u64)0xffffffffffffffffull;
L_18016f414:;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  _mm_store_ss(MF((rbp - 0x4c)), xmm1);
  M32((rbp - 0x44)) = (u32)((u32)0x42480000u);
  r8 = (rbp - 0x50);
  rdx = (rbp + 0x4e0);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (r14 + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x2210)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f49f;
  M32((rsi + 0x2210)) = (u32)((u32)0x1u);
  r9 = (u32)((u32)r15);
  r8 = (u32)((u32)0x65u);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016f49f:;
  rax = (u64)0x800000000000000ull;
  M64((rbp + 0x60)) = (u64)(rax);
  M64((rbp + 0x68)) = (u64)(rdi);
  r9 = (rbp + 0x60);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x280);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  { u64 a_ = rax, b_ = M64((rbp + 0x68)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x288)) = (u64)(rax);
  if (!zf) goto L_18016f5e8;
  { u64 a_ = M64((rbp + 0x280)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f5e8;
  rbx = (u32)(M32((u64)ext::DAT_1807e71e4));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016f5e8;
  rax = (u32)((rbx - 0x1));
  rcx = (s64)(s32)(u32)rax;
  rdi = rcx * (u64)0xb0ull;
  r15 = (u64)ext::DAT_180803650;
  M8((rdi + r15 + 0x1)) = (u8)(M8((rdi + r15 + 0x1)) & (u8)0xfdu);
  rax = ((u64)&__ImageBase);
  M8((rdi + rax + 0x845650 + ((u64)ext::DAT_180845650 - (u64)&__ImageBase - 0x845650))) = (u8)((u8)0x1u);
  xmm0 = _mm_load_ss(MF((rdi + r15 + 0xc)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xc))));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rdi + rax + 0x84565c + ((u64)ext::DAT_18084565c - (u64)&__ImageBase - 0x84565c))), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + r15 + 0x10)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x10))));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rdi + rax + 0x845660 + ((u64)ext::DAT_180845660 - (u64)&__ImageBase - 0x845660))), xmm0);
  xmm3 = _mm_load_ss(MF((r14 + 0x4)));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + r15 + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rdi + rax + 0x845654 + ((u64)ext::DAT_180845654 - (u64)&__ImageBase - 0x845654))), xmm0);
  xmm1 = _mm_load_ss(MF((r14 + 0x8)));
  xmm2 = xmm1;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + r15 + 0x8))));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  _mm_store_ss(MF((rdi + rax + 0x845658 + ((u64)ext::DAT_180845658 - (u64)&__ImageBase - 0x845658))), xmm2);
  rax = (u32)(M32((r14 + 0xa0)));
  r14 = ((u64)&__ImageBase);
  M32((rdi + r14 + 0x8456f0 + ((u64)ext::DAT_1808456f0 - (u64)&__ImageBase - 0x8456f0))) = (u32)((u32)rax);
  { u32 a_ = M32((rsi + 0xc84)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016f5d6;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((r9 + 0x5));
  xmm0 = xmm3;
  { u64 v_ = LIFT_CALL(ext::FUN_18017df10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016f5d6;
  M8((rdi + r14 + 0x845653 + ((u64)ext::DAT_180845653 - (u64)&__ImageBase - 0x845653))) = (u8)((u8)0x78u);
L_18016f5d6:;
  rax = (u32)(M32((rdi + r15 + 0x14)));
  M32((rdi + r14 + 0x845664 + ((u64)ext::DAT_180845664 - (u64)&__ImageBase - 0x845664))) = (u32)((u32)rax);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  goto L_18016f622;
L_18016f5e8:;
  M8((r14 + 0x1)) = (u8)(M8((r14 + 0x1)) | (u8)0x3u);
  r9 = (u32)((u32)r15);
  r8 = (u32)((u32)0x64u);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((u64)ext::DAT_1807e71e4));
L_18016f622:;
  rbx = (u32)((u32)rbx + 1);
  M32((u64)ext::DAT_1807e71e4) = (u32)((u32)rbx);
  goto L_18016f633;
L_18016f62c:;
  M8((u64)ext::DAT_1808455a1) = (u8)(M8((u64)ext::DAT_1808455a1) | (u8)r13);
L_18016f633:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71a0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180799360)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016f6ba;
  if (!zf) goto L_18016f6ba;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e71a4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180799364)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016f6ba;
  if (!zf) goto L_18016f6ba;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016f6ba;
  rdi = rdi | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)rdi);
  r8 = (u32)((rdi + 0x6a));
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  r8 = (u32)((rdi + 0x6b));
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x2210)) = (u32)((u32)r14);
L_18016f6ba:;
  if (s_f6BrushMerged) { M64((u64)ext::DAT_180b6ad20) = s_f6BrushAd20; s_f6BrushMerged = 0; }   // F6 M3
  rbx = (u64)ext::DAT_180803650;
L_18016f6c1:;
  rdi = ((u64)&__ImageBase);
L_18016f6c8:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)0x800000000000000ull;
  M64((rbp + 0x70)) = (u64)(rax);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rbp + 0x78)) = (u64)(r15);
  r9 = (rbp + 0x70);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x290);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad08);
  { u64 a_ = rax, b_ = M64((rbp + 0x78)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x298)) = (u64)(rax);
  if (!zf) goto L_18016f725;
  { u64 a_ = M64((rbp + 0x290)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016f7ed;
L_18016f725:;
  rax = (u32)(M32((u64)ext::DAT_180888c58));
  rax = (u32)((u32)rax - 1);
  r8 = (s64)(s32)(u32)rax;
  rdx = (s64)(s16)M16((rdi + r8 * 2 + 0x888e0c + ((u64)ext::DAT_180888e0c - (u64)&__ImageBase - 0x888e0c)));
  rax = (u32)((s32)(s16)M16((rdi + r8 * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18016f7ed;
  rcx = rdx * (u64)0xb0ull;
  rax = (u32)((s32)(s16)M16((rdi + r8 * 2 + 0x888dcc + ((u64)ext::DAT_180888dcc - (u64)&__ImageBase - 0x888dcc))));
  rdx = (u32)((u32)rdx - (u32)rax);
  rax = (u32)((rdx + 0x1));
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180799800));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180799804));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
L_18016f780:;
  xmm3 = _mm_load_ss(MF((rcx + rbx + 0x10)));
  xmm2 = _mm_load_ss(MF((rcx + rbx + 0xc)));
  xmm1 = xmm3;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm0 = xmm6;
  xmm0 = _mm_max_ss(xmm0, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rcx + rbx + 0xc)), xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016f7b3;
  _mm_store_ss(MF((rcx + rbx + 0xc)), xmm3);
L_18016f7b3:;
  xmm0 = _mm_load_ss(MF((rcx + rdi + 0x84565c + ((u64)ext::DAT_18084565c - (u64)&__ImageBase - 0x84565c))));
  xmm0 = _mm_add_ss(xmm0, xmm4);
  _mm_store_ss(MF((rcx + rdi + 0x84565c + ((u64)ext::DAT_18084565c - (u64)&__ImageBase - 0x84565c))), xmm0);
  xmm1 = _mm_load_ss(MF((rcx + rdi + 0x845660 + ((u64)ext::DAT_180845660 - (u64)&__ImageBase - 0x845660))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016f7e0;
  _mm_store_ss(MF((rcx + rdi + 0x84565c + ((u64)ext::DAT_18084565c - (u64)&__ImageBase - 0x84565c))), xmm1);
L_18016f7e0:;
  rcx = rcx - (u64)0xb0ull;
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18016f780;
L_18016f7ed:;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  _mm_store_ss(MF((u64)ext::DAT_1807e71a8), xmm0);
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  _mm_store_ss(MF((u64)ext::DAT_1807e71ac), xmm1);
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799368));
  _mm_store_ss(MF((rbp - 0x38)), xmm0);
  r14 = (u32)(M32((u64)ext::DAT_18088fd50));
  rdi = M64((u64)ext::DAT_18088fd70);
  rbx = (u32)(M32((u64)ext::DAT_18088fd54));
  rax = (u64)0x800000000000000ull;
  M64((rbp + 0x10)) = (u64)(rax);
  M64((rbp + 0x18)) = (u64)(r15);
  r9 = (rbp + 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x9a0)));
  rcx = (rbp + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  { u64 a_ = rax, b_ = M64((rbp + 0x18)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x2a8)) = (u64)(rax);
  if (!zf) goto L_18016f8a5;
  { u64 a_ = M64((rbp + 0x2a0)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f8a5;
  rcx = (u32)(M32((u64)ext::DAT_18089708c));
  rdx = (u32)(M32((u64)ext::DAT_180897090));
  r8 = M64((u64)ext::DAT_180897098);
  goto L_18016f8b9;
L_18016f8a5:;
  rcx = (u32)((u32)rbx);
  M32((u64)ext::DAT_18089708c) = (u32)((u32)rbx);
  rdx = (u32)((u32)r14);
  M32((u64)ext::DAT_180897090) = (u32)((u32)rdx);
  r8 = rdi;
L_18016f8b9:;
  rax = (u32)(M32((u64)ext::DAT_180888c58));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = zf ? r15 : r8;
  M64((u64)ext::DAT_180897098) = (u64)(r8);
  r9 = (u64)0x800000000000000ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = M64((u64)ext::DAT_180b6ad00);
  if ((!zf & (sf == of))) goto L_18016fcde;
  rax = rax & r9;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016f9f9;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016f9f9;
  rax = M64((rsi + 0x70)) | openkami::CheatBrushExtra();
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f918;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18016fb2c;
  { u32 a_ = (u32)r14, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016fb2c;
L_18016f918:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f930;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f930;
  r12 = (u32)((u32)0x3u);
  goto L_18016fb2f;
L_18016f930:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x17u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f948;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f948;
  r12 = (u32)((u32)0x6u);
  goto L_18016fb2f;
L_18016f948:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f966;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016f95b;
  { u32 a_ = (u32)r14, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f966;
L_18016f95b:;
  r12 = (u32)((u32)0x1u);
  goto L_18016fb2f;
L_18016f966:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016f978;
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016f978;
  r12 = (u32)((u32)r13);
  goto L_18016fb2f;
L_18016f978:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x1eu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f990;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f990;
  r12 = (u32)((u32)0x4u);
  goto L_18016fb2f;
L_18016f990:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x14u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f9a8;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f9a8;
  r12 = (u32)((u32)0x5u);
  goto L_18016fb2f;
L_18016f9a8:;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f9b9;
  r12 = (u32)((u32)0x8u);
  goto L_18016fb2f;
L_18016f9b9:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016f9da;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016f9da;
  r12 = (u32)((u32)0xau);
  goto L_18016fb2f;
L_18016f9da:;
  rax = (u32)((u32)0x10bu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016fb2f;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  r12 = (u32)(cf ? (u32)r13 : (u32)r12);
  goto L_18016fb2f;
L_18016f9f9:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fb2f;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18016fb18;
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016fb18;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016fafc;
  { u32 a_ = (u32)rdx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016fafc;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fa53;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fb2f;
  { u64 a_ = M64((rdi + 0x40)), b_ = (u64)0x400ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fb2f;
  r12 = (u32)((u32)0x3u);
  goto L_18016fb2f;
L_18016fa53:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fa80;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x17u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fb2f;
  { u64 a_ = M64((rdi + 0x40)), b_ = (u64)0x8000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fb2f;
  r12 = (u32)((u32)0x6u);
  goto L_18016fb2f;
L_18016fa80:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fab9;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x14u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fb2f;
  { u64 a_ = M64((rdi + 0x40)), b_ = (u64)0x100000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fb2f;
  rax = M64((rdi + 0x18));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fab1;
  { u8 a_ = M8((rax + 0x14)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016fb2f;
L_18016fab1:;
  r12 = (u32)((u32)0x5u);
  goto L_18016fb2f;
L_18016fab9:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fad4;
  { u64 a_ = M64((rdi + 0x40)), b_ = (u64)0x1000000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  r12 = (u32)((u32)r15);
  r12 = (r12 & ~0xffull) | (u8)((u8)(!zf));
  r12 = (u32)((u32)r12 + (u32)0x7u);
  goto L_18016fb2f;
L_18016fad4:;
  { u64 a_ = M64((rdi + 0x40)), b_ = (u64)0x800000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fb2f;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18016fb2f;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016fb2f;
  r12 = (u32)((u32)0xau);
  goto L_18016fb2f;
L_18016fafc:;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fb2f;
  { u64 a_ = M64((rdi + 0x40)), b_ = (u64)0x100ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fb2f;
  r12 = (u32)((u32)0x1u);
  goto L_18016fb2f;
L_18016fb18:;
  rax = (u32)(M32((rsi + 0x70)) | (u32)openkami::CheatBrushExtra());
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fb2f;
  { u64 a_ = M64((rdi + 0x40)), b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fb2f;
L_18016fb2c:;
  r12 = (u32)((u32)r15);
L_18016fb2f:;
  { u32 a_ = M32((rsi + 0x21d8)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016fda5;
  { u64 a_ = r8, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016fda5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016fda5;
  if (!zf) goto L_18016fda5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18016fda5;
  if (!zf) goto L_18016fda5;
  { u32 a_ = M32((u64)ext::DAT_180b6b14c), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016fda5;
  { u32 a_ = M32((u64)ext::DAT_180b6b150), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016fda5;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fda5;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016fda5;
  { u32 a_ = (u32)r12, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18016fda5;
  rax = (u32)((u32)0x579u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)r12) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fda5;
  rdx = (rbp + 0x4f0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801675a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x500);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ef70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp - 0x40);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x78)) = (u32)((u32)r15);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a9c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016fc91;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180799814));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016fda5;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079980c));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180799810));
  xmm6 = _mm_min_ss(xmm6, xmm1);
  rdx = (rbp + 0x510);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = xmm6;
  rdx = (rbp + 0x520);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180799360)));
  _mm_store_ss(MF((u64)ext::DAT_1807e71a8), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x74)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180799364)));
  _mm_store_ss(MF((u64)ext::DAT_1807e71ac), xmm1);
  goto L_18016fda5;
L_18016fc91:;
  rdx = (rbp + 0x530);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801675a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x540);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ef70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  _mm_store_ss(MF((u64)ext::DAT_1807e71a8), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x74)));
  _mm_store_ss(MF((u64)ext::DAT_1807e71ac), xmm1);
  goto L_18016fda5;
L_18016fcde:;
  rax = rax & r9;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016fda5;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18016fda5;
  rax = M64((rsi + 0x70)) | openkami::CheatBrushExtra();
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd13;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18016fd08;
  { u32 a_ = (u32)r14, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016fd13;
L_18016fd08:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  r12 = (u32)((u32)r14);
  goto L_18016fda8;
L_18016fd13:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd28;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd28;
  r12 = (u32)((u32)0x3u);
  goto L_18016fda5;
L_18016fd28:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x17u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd3d;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd3d;
  r12 = (u32)((u32)0x6u);
  goto L_18016fda5;
L_18016fd3d:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd58;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18016fd50;
  { u32 a_ = (u32)r14, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016fd58;
L_18016fd50:;
  r12 = (u32)((u32)0x1u);
  goto L_18016fda5;
L_18016fd58:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18016fd67;
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016fd67;
  r12 = (u32)((u32)r13);
  goto L_18016fda5;
L_18016fd67:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x1eu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd7c;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd7c;
  r12 = (u32)((u32)0x4u);
  goto L_18016fda5;
L_18016fd7c:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x14u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd91;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18016fd91;
  r12 = (u32)((u32)0x5u);
  goto L_18016fda5;
L_18016fd91:;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)r12);
  r12 = (u32)((u32)0x8u);
  rax = (u32)(cf ? (u32)r12 : (u32)rax);
  r12 = (u32)((u32)rax);
L_18016fda5:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_18016fda8:;
  rax = (u32)((u32)r12);
  rcx = (rax + rax * 2);
  rax = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rax + rcx * 4 + 0x6759a0 + ((u64)ext::DAT_1806759a0 - (u64)&__ImageBase - 0x6759a0))));
  _mm_store_ss(MF((u64)ext::DAT_1808909c0), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rcx * 4 + 0x6759a4 + ((u64)ext::DAT_1806759a4 - (u64)&__ImageBase - 0x6759a4))));
  _mm_store_ss(MF((u64)ext::DAT_1808909c4), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rcx * 4 + 0x6759a8 + ((u64)ext::DAT_1806759a8 - (u64)&__ImageBase - 0x6759a8))));
  _mm_store_ss(MF((u64)ext::DAT_1808909c8), xmm0);
  { u32 a_ = (u32)r12, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016fea6;
  rcx = (rbp + 0x5c0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  _mm_store_ss(MF((rbp + 0x5e0)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180799364));
  _mm_store_ss(MF((rbp + 0x5e4)), xmm1);
  M32((rbp + 0x608)) = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808909c0));
  _mm_store_ss(MF((rbp + 0x5f0)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1808909c4));
  _mm_store_ss(MF((rbp + 0x5f4)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1808909c8));
  _mm_store_ss(MF((rbp + 0x5f8)), xmm0);
  rax = rax | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (rbp + 0x5c0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax + 0x5e));
  rcx = (u32)((u32)r13);
  if (F6LStep() != 0.5f || F6CN30() != 0 || F6EstAllOneFrame((u32)rcx, (int)rdx))   // F6: spawn brush hover swirl (bank 2, id 0x5d) once per 30 Hz frame unless all-1-frame EST
    { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r12, b_ = M32((u64)ext::DAT_180799808); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016fea6;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r13; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u32 a_ = (u32)r13; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r13);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18016fea6:;
  M32((u64)ext::DAT_180799808) = (u32)((u32)r12);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180181030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18016fec4;
L_18016feb6:;
  M32((rsi + 0xc84)) = (u32)((u32)r15);
  M64((rsi + 0xc90)) = (u64)(r14);
L_18016fec4:;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_18016fecd:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ad4));
  { u64 a_ = M64((rsi + 0x21d0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016ff44;
  rbx = (rsi + 0xce0);
  rdi = (u32)((u32)0x3u);
L_18016fef0:;
  r8 = M64((rbx));
  { u8 a_ = M8((r8 + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18016ff3a;
  { u32 a_ = M32((r8 + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016ff3a;
  r8 = M64((r8 + 0xa8));
  rdx = (rbp + 0x550);
  rcx = M64((rsi + 0x21d0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016ff3a;
  rax = M64((rbx));
  M8((rax + 0xe36)) = (u8)((u8)0x2u);
L_18016ff3a:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18016fef0;
L_18016ff44:;
  r15 = r14;
  r14 = (rsi + 0xce0);
  r12 = (u32)((u32)0x3u);
L_18016ff54:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdi = (rsi + 0xce0);
L_18016ff60:;
  rcx = M64((r14));
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18016ffb9;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18016ffb9;
  { u64 a_ = r15, b_ = rbx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_18016ffb9;
  r8 = M64((rdi));
  r8 = M64((r8 + 0xa8));
  rdx = (rbp + 0x560);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18016ffb9;
  rax = M64((r14));
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18016ffb9;
  M8((rax + 0xe36)) = (u8)((u8)0x2u);
L_18016ffb9:;
  rbx = rbx + 1;
  rdi = rdi + (u64)0x8ull;
  { u64 a_ = rbx, b_ = (u64)0x3ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18016ff60;
  r15 = r15 + 1;
  r14 = r14 + (u64)0x8ull;
  { u64 a_ = r12, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r12 = r_; }
  if (!zf) goto L_18016ff54;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsi + 0xe20)) = (u32)((u32)rdi);
  r15 = r15 | (u64)0xffffffffffffffffull;
  M32((rsi + 0xcb8)) = (u32)((u32)r15);
  M32((rsi + 0x216c)) = (u32)((u32)rdi);
  M64((rsi + 0x2180)) = (u64)(rdi);
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017028f;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
L_180170021:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x308u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180170045;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x309u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180170203;
L_180170045:;
  rcx = M64((rbx));
  xmm8 = _mm_load_ss(MF((rcx + 0x10f4)));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  xmm6 = _mm_load_ss(MF((rcx + 0x4)));
  r8 = M64((rbx));
  rax = M64((r8 + 0xa8));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180170203;
  r14 = M64((rbp));
  rcx = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017018a;
  xmm1 = _mm_sub_ss(xmm1, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017018a;
  r8 = r8 + (u64)0x10f0ull;
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x2c)) = (u32)((u32)0x0u);
  rdi = M64((rbx));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1140)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180170139;
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r14 + 0xe50))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180170219;
  if (!zf) goto L_180170219;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e3210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180170219;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180170219;
  goto L_180170203;
L_180170139:;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017018a;
  rax = M64((r14 + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18017018a;
  rdx = (rbp + 0x570);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = xmm11;
  rdx = (rbp + 0x580);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18017018a:;
  rdi = (rsi + 0xce0);
  r14 = (u32)((u32)0x3u);
L_1801701a0:;
  rcx = M64((rdi));
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801701f9;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801701f9;
  r8 = M64((rbx));
  r8 = r8 + (u64)0x10f0ull;
  rdx = (rbp + 0x80);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x84)) = (u32)((u32)0x0u);
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801701f9;
  rax = M64((rdi));
  M8((rax + 0xe36)) = (u8)((u8)0x2u);
L_1801701f9:;
  rdi = rdi + (u64)0x8ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1801701a0;
L_180170203:;
  rbx = rbx + (u64)0x8ull;
  rax = M64((u64)ext::DAT_1809c6c18);
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017028d;
  goto L_180170021;
L_180170219:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x308u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18017023e;
  rdx = (u32)((u32)0x6u);
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180170248;
L_18017023e:;
  M32((rsi + 0x216c)) = (u32)((u32)0x1u);
L_180170248:;
  rdi = M64((rbx));
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rax + 0xa0));
  rdx = (rbp + 0x590);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x2170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  M64((rsi + 0x2180)) = (u64)(rax);
L_18017028d:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18017028f:;
  { u32 a_ = M32((rsi + 0x18)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801703c9;
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rdx = (u32)((u32)0x4u);
  rcx = M64((rax + rcx * 8));
  rax = (u32)(M32((rdx + rcx)));
  { u32 a_ = M32((u64)ext::DAT_180897108), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801702f6;
  rcx = (u64)ext::DAT_180897108;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180897108), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801702f6;
  rcx = (u64)ext::DAT_1808970a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180166eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e620;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180897108;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801702f6:;
  rax = (u32)(M32((rsi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180170348;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180170330;
  rax = (u32)((u32)rax + (u32)0xfffffffdu);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180170396;
  rcx = M64((rsi + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017038f;
  rdx = (rbp);
  rcx = M64((rsi + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp)));
  goto L_180170383;
L_180170330:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x20);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180170396;
L_180170348:;
  rcx = M64((rsi + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18017038f;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x20);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x3a0);
  rcx = M64((rsi + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x3a0)));
L_180170383:;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  _mm_store_ss(MF((rsi + 0x30)), xmm0);
  goto L_180170396;
L_18017038f:;
  M32((rsi + 0x30)) = (u32)((u32)rdi);
  M64((rsi + 0x40)) = (u64)(rdi);
L_180170396:;
  { u32 f6n_ = F6LN30(); u32 a_ = M32((rsi + 0x1c)); M32((rsi + 0x1c)) = (u32)(F6LStep() != 1.0f && f6n_ > a_ ? 0u : a_ - f6n_); }   // F6: brush persistent effect timer in 30 Hz frames
  { u32 a_ = M32((rsi + 0x1c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801703c9;
  { u32 a_ = M32((rsi + 0x18)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801703bb;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)((rdx + 0xf));
  r8 = (u32)((rdx + 0x6));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801703bb:;
  M64((rsi + 0x18)) = (u64)((u64)0x0ull);
  M32((rsi + 0x30)) = (u32)((u32)rdi);
  M32((rsi + 0x48)) = (u32)((u32)rdi);
L_1801703c9:;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0xc80)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180170400;
L_1801703e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801703e0;
  goto L_18017041a;
L_180170400:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180170400;
L_18017041a:;
  r11 = (rsp + 0xa58);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x18)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x28)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x38)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x48)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x58)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x68)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x78)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x88)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0x98)));
  rsp = r11;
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
LIFT_STUB(FUN_18016c7e0)
